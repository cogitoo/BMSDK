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
// *  Header Name: BMURLRequestSerialization.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>

#if TARGET_OS_IOS || TARGET_OS_TV
#   import <UIKit/UIKit.h>
#elif TARGET_OS_WATCH
#   import <WatchKit/WatchKit.h>
#endif

NS_ASSUME_NONNULL_BEGIN

FOUNDATION_EXPORT NSString * BMPercentEscapedStringFromString(NSString *string);

FOUNDATION_EXPORT NSString * BMQueryStringFromParameters(NSDictionary *parameters);

#pragma mark - BMURLRequestSerialization

@protocol BMURLRequestSerialization <NSObject, NSSecureCoding, NSCopying>

- (nullable NSURLRequest *)requestBySerializingRequest:(NSURLRequest *)request
                                        withParameters:(nullable id)parameters
                                                 error:(NSError * _Nullable __autoreleasing *)error NS_SWIFT_NOTHROW;

@end

#pragma mark - BMHTTPRequestQueryStringSerializationStyle

typedef NS_ENUM(NSUInteger, BMHTTPRequestQueryStringSerializationStyle) {
    BMHTTPRequestQueryStringDefaultStyle = 0,
};

@protocol BMMultipartFormData;

#pragma mark - BMHTTPRequestSerializer

/**
 * @class BMHTTPRequestSerializer
 */
@interface BMHTTPRequestSerializer : NSObject <BMURLRequestSerialization>

/**
 * @property stringEncoding
 */
@property (nonatomic, assign) NSStringEncoding stringEncoding;

/**
 * @property allowsCellularAccess
 */
@property (nonatomic, assign) BOOL allowsCellularAccess;

/**
 * @property cachePolicy
 */
@property (nonatomic, assign) NSURLRequestCachePolicy cachePolicy;

/**
 * @property HTTPShouldHandleCookies
 */
@property (nonatomic, assign) BOOL HTTPShouldHandleCookies;

/**
 * @property HTTPShouldUsePipelining
 */
@property (nonatomic, assign) BOOL HTTPShouldUsePipelining;

/**
 * @property networkServiceType
 */
@property (nonatomic, assign) NSURLRequestNetworkServiceType networkServiceType;

/**
 * @property timeoutInterval
 */
@property (nonatomic, assign) NSTimeInterval timeoutInterval;

/**
 * @property HTTPRequestHeaders
 */
@property (nonatomic, strong, readonly) NSDictionary <NSString *, NSString *> *HTTPRequestHeaders;

/**
 * @method serializer
 */
+ (instancetype)serializer;

/**
 * @method setValue:forHTTPHeaderField:
 */
- (void)setValue:(nullable NSString *)value forHTTPHeaderField:(NSString *)field;

/**
 * @method valueForHTTPHeaderField:
 */
- (nullable NSString *)valueForHTTPHeaderField:(NSString *)field;

/**
 * @method setAuthorizationHeaderFieldWithUsername:password:
 */
- (void)setAuthorizationHeaderFieldWithUsername:(NSString *)username
                                       password:(NSString *)password;

/**
 * @method clearAuthorizationHeader
 */
- (void)clearAuthorizationHeader;

/**
 * @property HTTPMethodsEncodingParametersInURI
 */
@property (nonatomic, strong) NSSet <NSString *> *HTTPMethodsEncodingParametersInURI;

/**
 * @method setQueryStringSerializationWithStyle:
 */
- (void)setQueryStringSerializationWithStyle:(BMHTTPRequestQueryStringSerializationStyle)style;

/**
 * @method setQueryStringSerializationWithBlock:
 */
- (void)setQueryStringSerializationWithBlock:(nullable
                                              NSString * (^)(NSURLRequest *request,
                                                             id parameters,
                                                             NSError * __autoreleasing *error)
                                              )block;

/**
 * @method requestWithMethod:URLString:parameters:error:
 */
- (NSMutableURLRequest *)requestWithMethod:(NSString *)method
                                 URLString:(NSString *)URLString
                                parameters:(nullable id)parameters
                                     error:(NSError * _Nullable __autoreleasing *)error;

/**
 * @method multipartFormRequestWithMethod:URLString:parameters:error:
 */
- (NSMutableURLRequest *)multipartFormRequestWithMethod:(NSString *)method
                                              URLString:(NSString *)URLString
                                             parameters:(nullable
                                                         NSDictionary <NSString *, id> *)parameters
                              constructingBodyWithBlock:(nullable
                                                         void (^)(id <BMMultipartFormData> formData)
                                                         )block
                                                  error:(NSError * _Nullable __autoreleasing *
                                                         )error;

/**
 * @method requestWithMultipartFormRequest:
 */
- (NSMutableURLRequest *)requestWithMultipartFormRequest:(NSURLRequest *)request
                             writingStreamContentsToFile:(NSURL *)fileURL
                                       completionHandler:(nullable
                                                          void (^)(NSError * _Nullable error)
                                                          )handler;

@end

#pragma mark - BMMultipartFormData

@protocol BMMultipartFormData

/**
 * @method appendPartWithFileURL:name:error:
 */
- (BOOL)appendPartWithFileURL:(NSURL *)fileURL
                         name:(NSString *)name
                        error:(NSError * _Nullable __autoreleasing *)error;

/**
 * @method appendPartWithFileURL:name:fileName:mimeType:error:
 */
- (BOOL)appendPartWithFileURL:(NSURL *)fileURL
                         name:(NSString *)name
                     fileName:(NSString *)fileName
                     mimeType:(NSString *)mimeType
                        error:(NSError * _Nullable __autoreleasing *)error;

/**
 * @method appendPartWithInputStream:name:fileName:length:mimeType:
 */
- (void)appendPartWithInputStream:(nullable NSInputStream *)inputStream
                             name:(NSString *)name
                         fileName:(NSString *)fileName
                           length:(int64_t)length
                         mimeType:(NSString *)mimeType;

/**
 * @method appendPartWithFileData:name:fileName:mimeType:
 */
- (void)appendPartWithFileData:(NSData *)data
                          name:(NSString *)name
                      fileName:(NSString *)fileName
                      mimeType:(NSString *)mimeType;

/**
 * @method appendPartWithFormData:name:
 */
- (void)appendPartWithFormData:(NSData *)data
                          name:(NSString *)name;

/**
 * @method appendPartWithHeaders:body:
 */
- (void)appendPartWithHeaders:(nullable NSDictionary <NSString *, NSString *> *)headers
                         body:(NSData *)body;

/**
 * @method throttleBandwidthWithPacketSize:delay:
 */
- (void)throttleBandwidthWithPacketSize:(NSUInteger)numberOfBytes
                                  delay:(NSTimeInterval)delay;

@end

#pragma mark - BMJSONRequestSerializer

/**
 * @class BMJSONRequestSerializer
 */
@interface BMJSONRequestSerializer : BMHTTPRequestSerializer

/**
 * @property writingOptions
 */
@property (nonatomic, assign) NSJSONWritingOptions writingOptions;

/**
 * @method serializerWithWritingOptions:
 */
+ (instancetype)serializerWithWritingOptions:(NSJSONWritingOptions)writingOptions;

@end

#pragma mark - BMPropertyListRequestSerializer

/**
 * @class BMPropertyListRequestSerializer
 */
@interface BMPropertyListRequestSerializer : BMHTTPRequestSerializer

/**
 * @property format
 */
@property (nonatomic, assign) NSPropertyListFormat format;

/**
 * @property writeOptions
 */
@property (nonatomic, assign) NSPropertyListWriteOptions writeOptions;

/**
 * serializerWithFormat:writeOptions:
 */
+ (instancetype)serializerWithFormat:(NSPropertyListFormat)format
                        writeOptions:(NSPropertyListWriteOptions)writeOptions;

@end

#pragma mark -

FOUNDATION_EXPORT NSString * const BMURLRequestSerializationErrorDomain;

FOUNDATION_EXPORT NSString * const BMNetworkingOperationFailingURLRequestErrorKey;

FOUNDATION_EXPORT NSUInteger const kBMUploadStream3GSuggestedPacketSize;

FOUNDATION_EXPORT NSTimeInterval const kBMUploadStream3GSuggestedDelay;

NS_ASSUME_NONNULL_END
