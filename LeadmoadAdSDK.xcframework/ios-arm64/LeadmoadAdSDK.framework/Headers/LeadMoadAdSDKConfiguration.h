//
//  LeadMoadAdSDKConfiguration.h
//  LeadMoadAdSDK
//
//  Created by youzhadoubao on 2025/9/17.
//

#import <Foundation/Foundation.h>
#import <LeadmoadAdSDK/LeadMoadAdPublicDefine.h>

NS_ASSUME_NONNULL_BEGIN

@interface LeadMoadAdSDKConfiguration : NSObject

@property (nonatomic, copy, readonly, class) NSString *sdkVersion;

@property (nonatomic, assign, readwrite) BOOL debugMode;

/// 默认LMAdLogLevelNone
@property (nonatomic, assign) LMAdLogLevel logLevel;
/// 必传
@property (nonatomic, copy) NSString * appID;
/// 可选
@property (nonatomic, copy) NSString * userId;
@property (nonatomic, copy) NSString * idfa;
/// 可选
@property (nonatomic, strong) NSNumber* latitude;
/// 可选
@property (nonatomic, strong) NSNumber* longitude;
/// 是否允许个性化广告（基于用户画像推荐），默认 NO，随广告 server 请求上报
@property (nonatomic, assign) BOOL allowPersonalizedAd;

@property (nonatomic, assign) BOOL logDirectSend;

@property (nonatomic, copy) NSString *configNativeUrl;

+ (instancetype)configuration;

@end

NS_ASSUME_NONNULL_END
