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
// *  Header Name: BMURLSessionManager.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>
#import "BMURLRequestSerialization.h"
#import "BMURLResponseSerialization.h"
#import "BMSecurityPolicy.h"

NS_ASSUME_NONNULL_BEGIN

@interface BMURLSessionManager : NSObject <
    NSURLSessionDelegate,
    NSURLSessionTaskDelegate,
    NSURLSessionDataDelegate,
    NSURLSessionDownloadDelegate,
    NSSecureCoding,
    NSCopying>

/**
 * @property session
 */
@property (readonly, nonatomic, strong) NSURLSession *session;

/**
 * @property operationQueue
 */
@property (readonly, nonatomic, strong) NSOperationQueue *operationQueue;

/**
 * @property responseSerializer
 */
@property (nonatomic, strong) id <BMURLResponseSerialization> responseSerializer;

/**
 * @property securityPolicy
 */
@property (nonatomic, strong) BMSecurityPolicy *securityPolicy;

#if !TARGET_OS_WATCH
//@property (readwrite, nonatomic, strong) BMNetworkReachabilityManager *reachabilityManager;
#endif

/**
 * @property tasks
 */
@property (readonly, nonatomic, strong) NSArray <NSURLSessionTask *> *tasks;

/**
 * @property dataTasks
 */
@property (readonly, nonatomic, strong) NSArray <NSURLSessionDataTask *> *dataTasks;

/**
 * @property uploadTasks
 */
@property (readonly, nonatomic, strong) NSArray <NSURLSessionUploadTask *> *uploadTasks;

/**
 * @property downloadTasks
 */
@property (readonly, nonatomic, strong) NSArray <NSURLSessionDownloadTask *> *downloadTasks;

/**
 * @property completionQueue
 */
@property (nonatomic, strong, nullable) dispatch_queue_t completionQueue;

/**
 * @property completionGroup
 */
@property (nonatomic, strong, nullable) dispatch_group_t completionGroup;

/**
 * @property attemptsToRecreateUploadTasksForBackgroundSessions
 */
@property (nonatomic, assign) BOOL attemptsToRecreateUploadTasksForBackgroundSessions;

/**
 * @method initWithSessionConfiguration:
 */
- (instancetype)initWithSessionConfiguration:(nullable NSURLSessionConfiguration *
                                              )configuration NS_DESIGNATED_INITIALIZER;

/**
 * @method invalidateSessionCancelingTasks:
 */
- (void)invalidateSessionCancelingTasks:(BOOL)cancelPendingTasks;

/**
 * @method dataTaskWithRequest:completionHandler:
 */
- (NSURLSessionDataTask *)dataTaskWithRequest:(NSURLRequest *)request
                            completionHandler:(nullable void (^)(NSURLResponse *response,
                                                                 id _Nullable responseObject,
                                                                 NSError * _Nullable error)
                                               )completionHandler DEPRECATED_ATTRIBUTE;

/**
 * @method dataTaskWithRequest:uploadProgress:downloadProgress:completionHandler:
 */
- (NSURLSessionDataTask *)dataTaskWithRequest:(NSURLRequest *)request
                               uploadProgress:(nullable void (^)(NSProgress *uploadProgress)
                                               )uploadProgressBlock
                             downloadProgress:(nullable void (^)(NSProgress *downloadProgress)
                                               )downloadProgressBlock
                            completionHandler:(nullable void (^)(NSURLResponse *response,
                                                                 id _Nullable responseObject,
                                                                 NSError * _Nullable error)
                                               )completionHandler;

/**
 * @method uploadTaskWithRequest:fromFile:progress:completionHandler:
 */
- (NSURLSessionUploadTask *)uploadTaskWithRequest:(NSURLRequest *)request
                                         fromFile:(NSURL *)fileURL
                                         progress:(nullable void (^)(NSProgress *uploadProgress)
                                                   )uploadProgressBlock
                                completionHandler:(nullable void (^)(NSURLResponse *response,
                                                                     id _Nullable responseObject,
                                                                     NSError  * _Nullable error)
                                                   )completionHandler;

/**
 * @method uploadTaskWithRequest:fromData:progress:completionHandler:
 */
- (NSURLSessionUploadTask *)uploadTaskWithRequest:(NSURLRequest *)request
                                         fromData:(nullable NSData *)bodyData
                                         progress:(nullable void (^)(NSProgress *uploadProgress)
                                                   )uploadProgressBlock
                                completionHandler:(nullable void (^)(NSURLResponse *response,
                                                                     id _Nullable responseObject,
                                                                     NSError * _Nullable error)
                                                   )completionHandler;

/**
 * @method uploadTaskWithStreamedRequest:progress:completionHandler:
 */
- (NSURLSessionUploadTask *)uploadTaskWithStreamedRequest:(NSURLRequest *)request
                                                 progress:(nullable
                                                           void (^)(NSProgress *uploadProgress)
                                                           )uploadProgressBlock
                                        completionHandler:(nullable
                                                           void (^)(NSURLResponse *response,
                                                                    id _Nullable responseObject,
                                                                    NSError * _Nullable error)
                                                           )completionHandler;

/**
 * @method downloadTaskWithRequest:progress:destination:completionHandler:
 */
- (NSURLSessionDownloadTask *)downloadTaskWithRequest:(NSURLRequest *)request
                                             progress:(nullable
                                                       void (^)(NSProgress *downloadProgress)
                                                       )downloadProgressBlock
                                          destination:(nullable NSURL * (^)(NSURL *targetPath,
                                                                            NSURLResponse *response)
                                                       )destination
                                    completionHandler:(nullable
                                                       void (^)(NSURLResponse *response,
                                                                NSURL * _Nullable filePath,
                                                                NSError * _Nullable error)
                                                       )completionHandler;

/**
 * @method downloadTaskWithResumeData:progress:destination:completionHandler:
 */
- (NSURLSessionDownloadTask *)downloadTaskWithResumeData:(NSData *)resumeData
                                                progress:(nullable
                                                          void (^)(NSProgress *downloadProgress)
                                                          )downloadProgressBlock
                                             destination:(nullable
                                                          NSURL * (^)(NSURL *targetPath,
                                                                      NSURLResponse *response)
                                                          )destination
                                       completionHandler:(nullable
                                                          void (^)(NSURLResponse *response,
                                                                   NSURL * _Nullable filePath,
                                                                   NSError * _Nullable error)
                                                          )completionHandler;

/**
 * @method uploadProgressForTask:
 */
- (nullable NSProgress *)uploadProgressForTask:(NSURLSessionTask *)task;

/**
 * @method downloadProgressForTask:
 */
- (nullable NSProgress *)downloadProgressForTask:(NSURLSessionTask *)task;

/**
 * @method setSessionDidBecomeInvalidBlock:
 */
- (void)setSessionDidBecomeInvalidBlock:(nullable void (^)(NSURLSession *session,
                                                           NSError *error))block;

/**
 * @method setSessionDidReceiveAuthenticationChallengeBlock:
 */
- (void)setSessionDidReceiveAuthenticationChallengeBlock:(nullable
                                                          NSURLSessionAuthChallengeDisposition (^)
                                                          (NSURLSession *session,
                                                           NSURLAuthenticationChallenge *challenge,
                                                           NSURLCredential * _Nullable
                                                           __autoreleasing * _Nullable credential)
                                                          )block;

/**
 * @method setTaskNeedNewBodyStreamBlock:
 */
- (void)setTaskNeedNewBodyStreamBlock:(nullable NSInputStream * (^)(NSURLSession *session,
                                                                    NSURLSessionTask *task))block;

/**
 * @method setTaskWillPerformHTTPRedirectionBlock:
 */
- (void)setTaskWillPerformHTTPRedirectionBlock:(nullable NSURLRequest * _Nullable (^)
                                                (NSURLSession *session,
                                                 NSURLSessionTask *task,
                                                 NSURLResponse *response,
                                                 NSURLRequest *request))block;

/**
 * @method setTaskDidReceiveAuthenticationChallengeBlock:
 */
- (void)setTaskDidReceiveAuthenticationChallengeBlock:(nullable
                                                       NSURLSessionAuthChallengeDisposition (^)
                                                       (NSURLSession *session,
                                                        NSURLSessionTask *task,
                                                        NSURLAuthenticationChallenge *challenge,
                                                        NSURLCredential * _Nullable
                                                        __autoreleasing * _Nullable credential)
                                                       )block;

/**
 * @method setTaskDidSendBodyDataBlock:
 */
- (void)setTaskDidSendBodyDataBlock:(nullable void (^)(NSURLSession *session,
                                                       NSURLSessionTask *task,
                                                       int64_t bytesSent,
                                                       int64_t totalBytesSent,
                                                       int64_t totalBytesExpectedToSend))block;

/**
 * @method setTaskDidCompleteBlock:
 */
- (void)setTaskDidCompleteBlock:(nullable void (^)(NSURLSession *session,
                                                   NSURLSessionTask *task,
                                                   NSError * _Nullable error))block;

/**
 * @method setDataTaskDidReceiveResponseBlock:
 */
- (void)setDataTaskDidReceiveResponseBlock:(nullable NSURLSessionResponseDisposition (^)
                                            (NSURLSession *session,
                                             NSURLSessionDataTask *dataTask,
                                             NSURLResponse *response))block;

/**
 * @method setDataTaskDidBecomeDownloadTaskBlock:
 */
- (void)setDataTaskDidBecomeDownloadTaskBlock:(nullable
                                               void (^)(NSURLSession *session,
                                                        NSURLSessionDataTask *dataTask,
                                                        NSURLSessionDownloadTask *downloadTask)
                                               )block;

/**
 * @method setDataTaskDidReceiveDataBlock:
 */
- (void)setDataTaskDidReceiveDataBlock:(nullable void (^)(NSURLSession *session,
                                                          NSURLSessionDataTask *dataTask,
                                                          NSData *data))block;

/**
 * @method setDataTaskWillCacheResponseBlock:
 */
- (void)setDataTaskWillCacheResponseBlock:(nullable NSCachedURLResponse * (^)
                                           (NSURLSession *session,
                                            NSURLSessionDataTask *dataTask,
                                            NSCachedURLResponse *proposedResponse))block;

/**
 * @method setDidFinishEventsForBackgroundURLSessionBlock:
 */
- (void)setDidFinishEventsForBackgroundURLSessionBlock:(nullable
                                                        void (^)(NSURLSession *session))block;

/**
 * @method setDownloadTaskDidFinishDownloadingBlock:
 */
- (void)setDownloadTaskDidFinishDownloadingBlock:(nullable NSURL * _Nullable (^)
                                                  (NSURLSession *session,
                                                   NSURLSessionDownloadTask *downloadTask,
                                                   NSURL *location))block;

/**
 * @method setDownloadTaskDidWriteDataBlock:
 */
- (void)setDownloadTaskDidWriteDataBlock:(nullable
                                          void (^)(NSURLSession *session,
                                                   NSURLSessionDownloadTask *downloadTask,
                                                   int64_t bytesWritten,
                                                   int64_t totalBytesWritten,
                                                   int64_t totalBytesExpectedToWrite))block;

/**
 * @method setDownloadTaskDidResumeBlock:
 */
- (void)setDownloadTaskDidResumeBlock:(nullable
                                       void (^)(NSURLSession *session,
                                                NSURLSessionDownloadTask *downloadTask,
                                                int64_t fileOffset,
                                                int64_t expectedTotalBytes))block;

@end

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidResumeNotification;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteNotification;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidSuspendNotification;

FOUNDATION_EXPORT NSString * const BMURLSessionDidInvalidateNotification;

FOUNDATION_EXPORT NSString * const BMURLSessionDownloadTaskDidFailToMoveFileNotification;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteResponseDataKey;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteSerializedResponseKey;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteResponseSerializerKey;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteAssetPathKey;

FOUNDATION_EXPORT NSString * const BMNetworkingTaskDidCompleteErrorKey;

NS_ASSUME_NONNULL_END

