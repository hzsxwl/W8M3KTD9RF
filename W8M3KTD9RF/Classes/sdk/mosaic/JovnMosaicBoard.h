//
//  JovnMosaicBoard.h
//  W8M3KTD9RF-iOS
//
//
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JovnMosaicBoard;
@class JovnMosaicAd;
@protocol JovnMosaicBoardDelegate <NSObject>
@optional
- (void)jovnMosaicBoardDidRender:(JovnMosaicBoard *)mosaicBoard;
- (void)jovnMosaicBoardDidFailToRender:(NSError *)error;
- (void)jovnMosaicBoardWillExpose;
- (void)jovnMosaicBoardDidTap;
- (void)jovnMosaicBoardDidRejectWithReason:(NSString *) reason;

@end
@interface JovnMosaicBoard : NSObject
+ (instancetype)makeBoard;

@property(nonatomic) CGRect frame;
@property (nonatomic, weak) id<JovnMosaicBoardDelegate> listener;
@property (nonatomic, weak) UIViewController *hostScreen;
- (void)bindWith:(JovnMosaicAd *)mosaicAd;
- (UIView *)surface;
@end
