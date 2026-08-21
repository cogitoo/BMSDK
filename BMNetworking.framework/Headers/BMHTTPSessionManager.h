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
// *  Header Name: BMHTTPSessionManager.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>
#import "BMURLSessionManager.h"

NS_ASSUME_NONNULL_BEGIN

/**
 * @class BMHTTPSessionManager
 */
@interface BMHTTPSessionManager : BMURLSessionManager <NSSecureCoding, NSCopying>

/**
 * @property baseURL
 */
@property (nonatomic, strong, readonly, nullable) NSURL *baseURL;

/**
 * @property requestSerializer
 */
@property (nonatomic, strong)
    BMHTTPRequestSerializer <BMURLRequestSerialization> *requestSerializer;

/**
 * Creates and returns a 'BMHttpSessionManager' object
 */
+ (BMHTTPSessionManager *)manager;

/**
 * Initializes a 'BMHttpSessionManager' object with specified url
 *
 * @param url - The base URL for the HTTP client.
 * @return The newly-initialized HTTP client.
 * @see initWithBaseURL: sessionConfiguration:
 */
- (instancetype)initWithBaseURL:(nullable NSURL *)url;

/**
 * Initializes a 'BMHttpSessionManager' object with specified url
 *
 * @param url - The base URL for the HTTP client.
 * @param configuration - The configuration used to create the managed session.
 * @return The newly-initialized HTTP client.
 */
- (instancetype)initWithBaseURL:(nullable NSURL *)url
           sessionConfiguration:(nullable NSURLSessionConfiguration
                                 *)configuration NS_DESIGNATED_INITIALIZER;

/**
 * GET METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param downloadProgress - Request download progress callback
 * @param success - Request success callback
 * @param failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)GET:(NSString *)URLString
                            parameters:(nullable id)parameters
                              progress:(nullable
                                        void (^)(NSProgress *downloadProgress))downloadProgress
                               success:(nullable void (^)(NSURLSessionDataTask *task,
                                                          id _Nullable responseObject))success
                               failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                          NSError *error))failure;

/**
 * HEAD METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)HEAD:(NSString *)URLString
                             parameters:(nullable id)parameters
                                success:(nullable void (^)(NSURLSessionDataTask *task))success
                                failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                           NSError *error))failure;

/**
 * POST METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param uploadProgress - Request upload progress callback
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)POST:(NSString *)URLString
                             parameters:(nullable id)parameters
                               progress:(nullable
                                         void (^)(NSProgress *uploadProgress))uploadProgress
                                success:(nullable void (^)(NSURLSessionDataTask *task,
                                                           id _Nullable responseObject))success
                                failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                           NSError *error))failure;

/** FORM POST METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param block - Prepare form data
 * @param uploadProgress - Request upload progress callback
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)POST:(NSString *)URLString
                             parameters:(nullable id)parameters
              constructingBodyWithBlock:(nullable void (^)(id <BMMultipartFormData> formData))block
                               progress:(nullable
                                         void (^)(NSProgress *uploadProgress))uploadProgress
                                success:(nullable void (^)(NSURLSessionDataTask *task,
                                                           id _Nullable responseObject))success
                                failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                           NSError *error))failure;

/** PUT METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)PUT:(NSString *)URLString
                            parameters:(nullable id)parameters
                               success:(nullable void (^)(NSURLSessionDataTask *task,
                                                          id _Nullable responseObject))success
                               failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                          NSError *error))failure;

/** PATCH METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)PATCH:(NSString *)URLString
                              parameters:(nullable id)parameters
                                 success:(nullable void (^)(NSURLSessionDataTask *task,
                                                            id _Nullable responseObject))success
                                 failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                            NSError *error))failure;

/**
 * DELETE METHOD
 *
 * @param URLString - Request url
 * @param parameters - Request parameters
 * @param success - Request success callback
 * @pram failure - Request failure callback
 * @return 'NSURLSessionDataTask' object
 */
- (nullable NSURLSessionDataTask *)DELETE:(NSString *)URLString
                               parameters:(nullable id)parameters
                                  success:(nullable void (^)(NSURLSessionDataTask *task,
                                                             id _Nullable responseObject))success
                                  failure:(nullable void (^)(NSURLSessionDataTask * _Nullable task,
                                                             NSError *error))failure;

NS_ASSUME_NONNULL_END

@end
