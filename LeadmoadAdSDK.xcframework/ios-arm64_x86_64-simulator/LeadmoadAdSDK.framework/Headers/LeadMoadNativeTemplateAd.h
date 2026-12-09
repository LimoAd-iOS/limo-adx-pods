//
//  LeadMoadNativeTemplateAd.h
//  LeadmoadAdSDK
//
//  只出模版的信息流。加载成功时 template_id 一定是 4011–4015。
//  其他编号走加载失败，不回退自渲染。
//

#import <LeadmoadAdSDK/LeadMoadNativeAd.h>

NS_ASSUME_NONNULL_BEGIN

@class LeadMoadNativeTemplateAd;

@protocol LeadMoadNativeTemplateAdDelegate <NSObject>
- (void)nativeAdDidLoad:(LeadMoadNativeTemplateAd *)templateAd;
- (void)nativeAd:(LeadMoadNativeTemplateAd *)templateAd didFailToLoadWithError:(NSError *)error;

@optional
- (void)nativeAdViewDidClick:(LeadMoadNativeTemplateAd *)templateAd withView:(UIView *_Nullable)view;
- (void)nativeAdViewDidExpose:(LeadMoadNativeTemplateAd *)templateAd;
/// 关闭转点击时不回调。宿主自行移除卡片。
- (void)nativeAdViewWillClose:(LeadMoadNativeTemplateAd *)templateAd;
@end

@interface LeadMoadNativeTemplateAd : NSObject

@property (nonatomic, weak) id<LeadMoadNativeTemplateAdDelegate> delegate;
/// 必传。处理广告点击的根视图控制器。
@property (nonatomic, weak) UIViewController *rootViewController;
@property (nonatomic, assign) NSInteger maxLoadTime;
@property (nonatomic, strong, nullable) NSDictionary *localExtra;
@property (nonatomic, assign, readonly) NSInteger eCPM;
@property (nonatomic, copy, readonly, nullable) NSDictionary *material;
@property (nonatomic, strong, readonly, nullable) LeadMoadNativeObj *data;
@property (nonatomic, copy, readonly, nullable) NSString *templateId;

- (instancetype)initWithSlotId:(NSString *)slotId;
- (instancetype)initWithSlotId:(NSString *)slotId requestId:(NSString *)requestId;

- (void)loadAd;
- (void)loadAdWithToken:(NSString *)token;

/**
 点击、曝光和关闭都绑在这张视图上。
 */
- (nullable UIView *)templateViewWithWidth:(CGFloat)width;

/**
 播放静音。须在 templateViewWithWidth: 返回之后调用。
 生成视图时先按服务端 is_mute 设置，未下发则静音；这次调用会覆盖该结果并保留。
 点进落地页时临时静音，返回后恢复这次传入的状态。
 */
- (void)setMuted:(BOOL)muted;

- (void)winNotice:(NSInteger)price;
- (void)lossNotice:(LeadMoadAdBidLossInfo *)info;
- (BOOL)isReady;

@end

NS_ASSUME_NONNULL_END
