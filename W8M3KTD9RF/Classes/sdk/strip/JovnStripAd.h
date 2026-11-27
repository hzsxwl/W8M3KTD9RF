//
//  JovnStripAd.h
//  W8M3KTD9RF-iOS
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
@class JovnAdSpec;
@class JovnStripAd;

NS_ASSUME_NONNULL_BEGIN

@protocol JovnStripAdDelegate <NSObject>

@optional

- (void)jovnStripAdDidAutoReload:(JovnStripAd *)stripAd;

- (void)jovnStripAdAutoReloadFailed:(NSError *)error;

- (void)jovnStripAdDidLoad:(JovnStripAd *)stripAd;

- (void)jovnStripAdDidFailToLoad:(NSError *)error;

- (void)jovnStripAdDidAppear;

- (void)jovnStripAdDidTap;

- (void)jovnStripAdWillExitApp;

- (void)jovnStripAdWillEnterFullscreen;
- (void)jovnStripAdDidExitFullscreen;
- (void)jovnStripAdDidDetach;
@end

@interface JovnStripAd : NSObject

@property (nonatomic, weak) id<JovnStripAdDelegate> listener;

@property (nonatomic, weak) UIViewController *hostScreen;

@property (nonatomic) BOOL autoAnimate;

@property (nonatomic, assign) CGSize measureSize;
@property(nullable, nonatomic,copy) UIColor *fillColor;

- (instancetype)initWithSpec:(JovnAdSpec *)spec;

- (instancetype)initWithSpec:(JovnAdSpec *)spec
                 desiredSize:(CGSize)desiredSize;

- (void)prepare;
- (BOOL)isPresentable;
- (UIView *)surface;
@end
NS_ASSUME_NONNULL_END
