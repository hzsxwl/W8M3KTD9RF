#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JovnAdSpec;
@protocol JovnOpenerAdDelegate <NSObject>
@optional
-(void) jovnOpenerAdDidAppear;
-(void) jovnOpenerAdDidFailToAppear:(NSString *) placementKey error:(NSError *)error;
-(void) jovnOpenerAdDidLoad:(NSString *) placementKey;
-(void) jovnOpenerAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) jovnOpenerAdDidTap;
-(void) jovnOpenerAdDidDismiss;
-(void) jovnOpenerAdDidSkip;

@end

@interface JovnOpenerAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JovnOpenerAdDelegate> listener;
@property (nonatomic, weak) UIViewController *hostScreen;

- (instancetype)initWithSpec:(JovnAdSpec *)spec
                              extra:(NSDictionary * _Nullable)extra;
- (instancetype)initWithSpec:(JovnAdSpec *)spec;
- (BOOL)isPresentable;
-(void)prepareAndPresent;
- (void)prepare;
- (void)presentOnWindow:(UIWindow *)window;
@end
