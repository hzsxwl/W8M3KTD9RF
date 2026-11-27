//
//  JovnBonusAd.h
//  W8M3KTD9RF-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JovnAdSpec;
@protocol JovnBonusAdDelegate <NSObject>

@required

-(void) jovnBonusAdDidEarn:(NSString *_Nonnull) transactionId;

@optional
-(void) jovnBonusAdDidLoad:(NSString *) placementKey;
-(void) jovnBonusAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) jovnBonusAdDidStart;
-(void) jovnBonusAdDidComplete;
-(void) jovnBonusAdDidTap;
-(void) jovnBonusAdDidDismiss;
-(void) jovnBonusAdDidSkip;
-(void) jovnBonusAdDidFailToPlay:(NSString *) placementKey error:(NSError *)error;

@end

@interface JovnBonusAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JovnBonusAdDelegate> listener;

- (instancetype)initWithSpec:(JovnAdSpec *)spec;
- (BOOL)isPresentable;
- (void)prepare;
- (void)presentOn:(UIViewController *)hostScreen withExtras:(NSDictionary<NSString *, NSString *> * _Nullable)extras;
@end
