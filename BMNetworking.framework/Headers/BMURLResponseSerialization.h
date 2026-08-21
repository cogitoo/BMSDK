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
// *  Header Name: BMURLResponseSerialization.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>

NS_ASSUME_NONNULL_BEGIN

@protocol BMURLResponseSerialization <NSObject, NSSecureCoding, NSCopying>

/**
 * @method responseObjectForResponse:data:error:
 */
- (nullable id)responseObjectForResponse:(nullable NSURLResponse *)response
                                    data:(nullable NSData *)data
                                   error:(NSError * _Nullable __autoreleasing *
                                          )error NS_SWIFT_NOTHROW;

@end

/**
 * @class BMHTTPResponseSerializer
 */
@interface BMHTTPResponseSerializer : NSObject <BMURLResponseSerialization>

/**
 * @method init
 */
- (instancetype)init;

/**
 * @propety stringEncoding
 */
@property (nonatomic, assign) NSStringEncoding stringEncoding DEPRECATED_MSG_ATTRIBUTE(
    "The string encoding is never used. BMHTTPResponseSerializer only validates status codes and \
    content types but does not try to decode the received data in any way.");

/**
 * @method serializer
 */
+ (instancetype)serializer;

/**
 * @property acceptableStatusCodes
 */
@property (nonatomic, copy, nullable) NSIndexSet *acceptableStatusCodes;

/**
 * @property acceptableContentTypes
 */
@property (nonatomic, copy, nullable) NSSet <NSString *> *acceptableContentTypes;

/**
 * @method validateResponse:data:error:
 */
- (BOOL)validateResponse:(nullable NSHTTPURLResponse *)response
                    data:(nullable NSData *)data
                   error:(NSError * _Nullable __autoreleasing *)error;

@end

#pragma mark - BMJSONResponseSerializer

/**
 * @class BMJSONResponseSerializer
 */
@interface BMJSONResponseSerializer : BMHTTPResponseSerializer

/**
 * @method init
 */
- (instancetype)init;

/**
 * @property readingOptions
 */
@property (nonatomic, assign) NSJSONReadingOptions readingOptions;

/**
 * @property removesKeysWithNullValues
 */
@property (nonatomic, assign) BOOL removesKeysWithNullValues;

/**
 * @method serializerWithReadingOptions:
 */
+ (instancetype)serializerWithReadingOptions:(NSJSONReadingOptions)readingOptions;

@end

#pragma mark - BMXMLParserResponseSerializer

/**
 * @class BMXMLParserResponseSerializer
 */
@interface BMXMLParserResponseSerializer : BMHTTPResponseSerializer

@end

#pragma mark - BMXMLDocumentResponseSerializer

#ifdef __MAC_OS_X_VERSION_MIN_REQUIRED

/**
 * @class BMXMLDocumentResponseSerializer
 */
@interface BMXMLDocumentResponseSerializer : BMHTTPResponseSerializer

/**
 * @method init
 */
- (instancetype)init;

/**
 * @property options
 */
@property (nonatomic, assign) NSUInteger options;

/**
 * @method serializerWithXMLDocumentOptions:
 */
+ (instancetype)serializerWithXMLDocumentOptions:(NSUInteger)mask;

@end

#endif

#pragma mark - BMPropertyListResponseSerializer

/**
 * @class BMPropertyListResponseSerializer
 */
@interface BMPropertyListResponseSerializer : BMHTTPResponseSerializer

/**
 * @method init
 */
- (instancetype)init;

/**
 * @property format
 */
@property (nonatomic, assign) NSPropertyListFormat format;

/**
 * @property readOptions
 */
@property (nonatomic, assign) NSPropertyListReadOptions readOptions;

/**
 * @method serializerWithFormat:readOptions:
 */
+ (instancetype)serializerWithFormat:(NSPropertyListFormat)format
                         readOptions:(NSPropertyListReadOptions)readOptions;

@end

#pragma mark - BMImageResponseSerializer

/**
 * @class BMImageResponseSerializer
 */
@interface BMImageResponseSerializer : BMHTTPResponseSerializer

#if TARGET_OS_IOS || TARGET_OS_TV || TARGET_OS_WATCH
/**
 * @property imageScale
 */
@property (nonatomic, assign) CGFloat imageScale;

/**
 * @property automaticallyInflatesResponseImage
 */
@property (nonatomic, assign) BOOL automaticallyInflatesResponseImage;
#endif

@end

#pragma mark - BMCompoundResponseSerializer

/**
 * @class BMCompoundResponseSerializer
 */
@interface BMCompoundResponseSerializer : BMHTTPResponseSerializer

/**
 * @property responseSerializers
 */
@property (readonly, nonatomic, copy) NSArray <id<BMURLResponseSerialization>> *responseSerializers;

/**
 * @method compoundSerializerWithResponseSerializers:
 */
+ (instancetype)compoundSerializerWithResponseSerializers:(NSArray <id<BMURLResponseSerialization>
                                                           > *)responseSerializers;

@end

FOUNDATION_EXPORT NSString * const BMURLResponseSerializationErrorDomain;

FOUNDATION_EXPORT NSString * const BMNetworkingOperationFailingURLResponseErrorKey;

FOUNDATION_EXPORT NSString * const BMNetworkingOperationFailingURLResponseDataErrorKey;

NS_ASSUME_NONNULL_END
