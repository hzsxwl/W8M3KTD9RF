//
//  JovnAdKernel.h
//  W8M3KTD9RF-iOS
//
//

#import <Foundation/Foundation.h>

typedef NS_ENUM (NSInteger, JovnConsentState) {
    JovnConsentUnset = 0,
    JovnConsentGranted,
    JovnConsentRevoked,
};

@interface JovnAdKernel : NSObject
+(instancetype) jovnShared;
-(void)startWithClientId:(NSString *)clientId;
-(void)setTraceEnabled:(BOOL)enable;
-(void)applyConsentState:(JovnConsentState)status;
-(void) primeSlots:(NSString *)bonusId bridgeId:(NSString *)bridgeId fullscreenId:(NSString *)fullscreenId memberId:(NSString *)memberId;
@end
