//
//  JovnAheadBuffer.h
//  W8M3KTD9RF-iOS
//
//

#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface JovnAheadBuffer : NSObject
+(instancetype) jovnShared;
-(void) primeSlots:(NSString *)bonusId bridgeId:(NSString *)bridgeId fullscreenId:(NSString *)fullscreenId memberId:(NSString *)memberId;
-(WindMillRewardVideoAd *) bufferedBonusAd;
-(WindMillIntersititialAd *) bufferedBridgeAd;
-(WindMillIntersititialAd *) bufferedFullscreenAd;
-(NSString *) activeBridgeKey;
-(NSString *) activeFullscreenKey;
@end
