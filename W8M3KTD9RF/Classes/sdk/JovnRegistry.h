//
//  JovnRegistry.h
//  W8M3KTD9RF-iOS
//
//
#import "JovnSlotPayload.h"
#import <Foundation/Foundation.h>

@interface JovnRegistry : NSObject
@property (nonatomic) int rankIndex;
+(instancetype) jovnShared;
-(void) storePayload:(JovnSlotPayload *) payload forUnit:(NSString *)unitKey;
-(JovnSlotPayload *) payloadForUnit:(NSString *)unitKey;
@end
