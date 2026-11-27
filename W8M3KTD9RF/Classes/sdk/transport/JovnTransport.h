//
//  JovnTransport.h
//  W8M3KTD9RF-iOS
//
//
#import <Foundation/Foundation.h>

typedef void(^JovnTransportReplyBlock)(NSData * _Nullable data, NSURLResponse * _Nullable response, NSError * _Nullable error);

@interface JovnTransport : NSObject

+ (void)submitToURL:(NSString *)urlString
             payload:(NSDictionary *)payload
               reply:(JovnTransportReplyBlock)reply;

+ (void)pullConfigFor:(NSString *) clientId;

@end
