//
//  JovnMosaicBatch.h
//  W8M3KTD9RF-iOS
//
//
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JovnAdSpec;
@class JovnMosaicAd;
@class JovnMosaicBatch;

NS_ASSUME_NONNULL_BEGIN
@protocol JovnMosaicBatchDelegate <NSObject>

@optional
- (void)jovnMosaicBatchDidLoad:(JovnMosaicBatch *)mosaicBatch;
- (void)jovnMosaicBatchDidFailToLoad:(NSError *)error;

@end


@interface JovnMosaicBatch : NSObject

@property (nonatomic, weak) id<JovnMosaicBatchDelegate> listener;

@property (nonatomic, assign, readwrite) CGSize measureSize;

- (instancetype)initWithSpec:(JovnAdSpec *)spec;

- (void)fetchWithCount:(NSInteger)count;

- (NSArray<JovnMosaicAd *> * _Nullable)collectAll;

@end

NS_ASSUME_NONNULL_END
