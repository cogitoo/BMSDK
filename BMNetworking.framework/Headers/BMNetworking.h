///***************************************************************************************
// *
// *  Project:        BMNetworking
// *
// *  Copyright ©     2014-2018 Banma Technologies Co.,Ltd
// *                  All rights reserved.
// *
// *  This software is supplied only under the terms of a license agreement,
// *  nondisclosure agreement or other written agreement with Banma Technologies
// *  Co.,Ltd. Use, redistribution or other disclosure of any parts of this
// *  software is prohibited except in accordance with the terms of such written
// *  agreement with Banma Technologies Co.,Ltd. This software is confidential
// *  and proprietary information of Banma Technologies Co.,Ltd.
// *
// ***************************************************************************************
// *
// *  Header Name: BMNetworking.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <UIKit/UIKit.h>

//! Project version number for BMNetworking.
FOUNDATION_EXPORT double BMNetworkingVersionNumber;

//! Project version string for BMNetworking.
FOUNDATION_EXPORT const unsigned char BMNetworkingVersionString[];

// In this header, you should import all the public headers of your framework using statements like #import <BMNetworking/PublicHeader.h>

#if __has_include(<BMNetorking/BMNetworking.h>)
#   import <BMNetworking/BMURLSessionManager.h>
#   import <BMNetworking/BMHTTPSessionManager.h>
#   import <BMNetworking/BMSecurityPolicy.h>
#   import <BMNetworking/BMURLRequestSerialization.h>
#   import <BMNetworking/BMURLResponseSerialization.h>
#   import <BMNetworking/BMNetworkReachabilityManager.h>
#else
#   import "BMURLSessionManager.h"
#   import "BMHTTPSessionManager.h"
#   import "BMSecurityPolicy.h"
#   import "BMURLRequestSerialization.h"
#   import "BMURLResponseSerialization.h"
#   import "BMNetworkReachabilityManager.h"
#endif
