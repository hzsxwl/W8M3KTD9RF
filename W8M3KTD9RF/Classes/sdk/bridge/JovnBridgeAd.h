//
//  JovnBridgeAd.h
//  W8M3KTD9RF-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JovnAdSpec;
@protocol JovnBridgeAdDelegate <NSObject>
@optional
-(void) jovnBridgeAdDidLoad:(NSString *) placementKey;
-(void) jovnBridgeAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) jovnBridgeAdDidStart;
-(void) jovnBridgeAdDidComplete;
-(void) jovnBridgeAdDidTap;
-(void) jovnBridgeAdDidDismiss;
-(void) jovnBridgeAdDidSkip;

@end

@interface JovnBridgeAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JovnBridgeAdDelegate> listener;

- (instancetype)initWithSpec:(JovnAdSpec *)spec;
- (BOOL)isPresentable;
- (void)prepare;
- (void)presentOn:(UIViewController *)hostScreen;
@end
