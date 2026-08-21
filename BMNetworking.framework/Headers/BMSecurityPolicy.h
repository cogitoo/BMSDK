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
// *  Header Name: BMSecurityPolicy.h
// *
// *  General Description: Copyright and file header.
// *
// *  Created by Chris on 24/02/2018.
// *
// *  JiraID : ZXQAPP-110
// *
// ****************************************************************************************/

#import <Foundation/Foundation.h>
#import <Security/Security.h>

/**
 * @enum BMSSLPinningMode
 * @constant BMSSLPinningModeNone None
 * @constant BMSSLPinningModePublicKey Public key
 * @constant BMSSLPinningModeCertificate Certificate
 */
typedef NS_ENUM(NSUInteger, BMSSLPinningMode) {
    BMSSLPinningModeNone,
    BMSSLPinningModePublicKey,
    BMSSLPinningModeCertificate,
};

NS_ASSUME_NONNULL_BEGIN

/**
 * @class BMSecurityPolicy
 */
@interface BMSecurityPolicy : NSObject <NSSecureCoding, NSCopying>

/**
 * @property SSLPinningMode
 */
@property (readonly, nonatomic, assign) BMSSLPinningMode SSLPinningMode;

/**
 * @property pinnedCertificates
 */
@property (nonatomic, strong, nullable) NSSet <NSData *> *pinnedCertificates;

/**
 * @property allowInvalidCertificates
 */
@property (nonatomic, assign) BOOL allowInvalidCertificates;

/**
 * @property validatesDomainName
 */
@property (nonatomic, assign) BOOL validatesDomainName;

/**
 * @method certificatesInBundle:
 */
+ (NSSet <NSData *> *)certificatesInBundle:(NSBundle *)bundle;

/**
 * @method defaultPolicy
 */
+ (instancetype)defaultPolicy;

/**
 * @method policyWithPinningMode:
 */
+ (instancetype)policyWithPinningMode:(BMSSLPinningMode)pinningMode;

/**
 * @method policyWithPinningMode:
 */
+ (instancetype)policyWithPinningMode:(BMSSLPinningMode)pinningMode
               withPinnedCertificates:(NSSet <NSData *> *)pinnedCertificates;

/**
 * @method evaluateServerTrust:
 */
- (BOOL)evaluateServerTrust:(SecTrustRef)serverTrust
                  forDomain:(nullable NSString *)domain;

@end

NS_ASSUME_NONNULL_END
