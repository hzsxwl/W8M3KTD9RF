//
//  JovnMosaicAd.h
//  W8M3KTD9RF-iOS
//
//


#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface JovnMosaicAd : NSObject
- (instancetype)initWithVendorAd:(WindMillNativeAd *) ad;
- (WindMillNativeAd *)vendorAd;
@end
