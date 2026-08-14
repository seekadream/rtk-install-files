#pragma once

#include <ctime>
#include <cassert>
#include <cmath>
#include <utility>
#include <vector>
#include <algorithm> 
#include <cstdlib>
#include <memory>
#include <iostream>

#include <Eigen/Dense>

#include <opencv2/opencv.hpp>
#include <opencv2/core/eigen.hpp>
#include <opencv2/highgui/highgui.hpp>
#include <cv_bridge/cv_bridge.h>

#include <pcl/point_cloud.h>
#include <pcl/point_types.h>
#include <pcl/filters/voxel_grid.h>
#include <pcl_conversions/pcl_conversions.h>

#include "nanoflann.hpp"
#include "KDTreeVectorOfVectorsAdaptor.h"

#include "tictoc.h"

using namespace Eigen;
using namespace nanoflann;

using std::cout;
using std::endl;
using std::make_pair;

using std::atan2;
using std::cos;
using std::sin;

using SCPointType = pcl::PointXYZI; // using xyz only. but a user can exchange the original bin encoding function (i.e., max height) to max intensity (for detail, refer 20 ICRA Intensity Scan Context)
using KeyMat = std::vector<std::vector<float> >;
using InvKeyTree = KDTreeVectorOfVectorsAdaptor< KeyMat, float >;


// namespace SC2
// {

void coreImportTest ( void );


// sc param-independent helper functions 
float rad2deg(float radians);
float deg2rad(float degrees);
float xy2theta( const float & _x, const float & _y );
MatrixXd circshift( MatrixXd &_mat, int _num_shift );
std::vector<float> eig2stdvec( MatrixXd _eigmat );


// 多通道描述子，包含高度、密度、高度均值三个通道
struct SCDescriptor {
    Eigen::MatrixXd height;   // 通道0：最大高度
    Eigen::MatrixXd density;  // 通道1：点密度
    Eigen::MatrixXd mean_z;   // 通道2：高度均值
};

class SCManager
{
public:
    SCManager( ) = default;

    SCDescriptor makeScancontext( pcl::PointCloud<SCPointType> & _scan_down );
    Eigen::MatrixXd makeRingkeyFromScancontext( const SCDescriptor &_desc );
    Eigen::MatrixXd makeSectorkeyFromScancontext( const SCDescriptor &_desc );

    int fastAlignUsingVkey ( MatrixXd & _vkey1, MatrixXd & _vkey2 );
    double distDirectSC ( const SCDescriptor &_sc1, const SCDescriptor &_sc2 );
    std::pair<double, int> distanceBtnScanContext ( SCDescriptor &_sc1, SCDescriptor &_sc2 );

    // User-side API
    void makeAndSaveScancontextAndKeys( pcl::PointCloud<SCPointType> & _scan_down );
    std::pair<int, float> detectLoopClosureID( void );

public:
    const double LIDAR_HEIGHT = 2.0;

    const int    PC_NUM_RING = 20;    // 原论文值，配合80m量程
    const int    PC_NUM_SECTOR = 120;
    const double PC_MAX_RADIUS = 80.0; // 机械雷达典型量程
    const double PC_UNIT_SECTORANGLE = 360.0 / double(PC_NUM_SECTOR);
    const double PC_UNIT_RINGGAP = PC_MAX_RADIUS / double(PC_NUM_RING);

    // 多通道距离权重
    const double W_HEIGHT  = 0.5;
    const double W_DENSITY = 0.3;
    const double W_MEANZ   = 0.2;

    // tree
    const int    NUM_EXCLUDE_RECENT = 50;
    const int    NUM_CANDIDATES_FROM_TREE = 10;

    // loop thres
    const double SEARCH_RATIO = 0.1;
    const double SC_DIST_THRES = 0.2; // 多通道后适当放宽

    // config
    const int    TREE_MAKING_PERIOD_ = 50;
    int          tree_making_period_conter = 0;

    // data
    std::vector<double> polarcontexts_timestamp_;
    std::vector<SCDescriptor> polarcontexts_;
    std::vector<Eigen::MatrixXd> polarcontext_invkeys_;
    std::vector<Eigen::MatrixXd> polarcontext_vkeys_;

    KeyMat polarcontext_invkeys_mat_;
    KeyMat polarcontext_invkeys_to_search_;
    std::unique_ptr<InvKeyTree> polarcontext_tree_;

}; // SCManager

// } // namespace SC2

