#
# Be sure to run `pod lib lint W8M3KTD9RF.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#

Pod::Spec.new do |s|
  s.name             = 'W8M3KTD9RF'
  s.version          = '5.4.1'
  s.summary          = 'sdk W8M3KTD9RF.'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!

  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC

  s.homepage         = 'https://github.com/hzsxwl/W8M3KTD9RF'
  # s.screenshots     = 'www.example.com/screenshots_1', 'www.example.com/screenshots_2'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { '3318596470@qq.com' => '3318596470@qq.com' }
  s.source           = { :git => 'https://github.com/hzsxwl/W8M3KTD9RF.git', :tag => s.version.to_s }
  # s.social_media_url = 'https://twitter.com/<TWITTER_USERNAME>'

  s.ios.deployment_target = '11.0'

  s.source_files = 'W8M3KTD9RF/Classes/**/*'
  s.public_header_files = ['W8M3KTD9RF/Classes/**/JovnAdFacade.h', 'W8M3KTD9RF/Classes/**/JovnAdKernel.h', 'W8M3KTD9RF/Classes/**/JovnAdSpec.h', 'W8M3KTD9RF/Classes/**/JovnOpenerAd.h', 'W8M3KTD9RF/Classes/**/JovnBridgeAd.h', 'W8M3KTD9RF/Classes/**/JovnBonusAd.h', 'W8M3KTD9RF/Classes/**/JovnStripAd.h', 'W8M3KTD9RF/Classes/**/JovnMosaicAd.h', 'W8M3KTD9RF/Classes/**/JovnMosaicBatch.h', 'W8M3KTD9RF/Classes/**/JovnMosaicBoard.h']
  s.vendored_libraries = 'W8M3KTD9RF/Libraries/libW8M3KTD9RF-iOS.a'

  s.frameworks = "Foundation","UIKit","MobileCoreServices","CoreGraphics","Security","SystemConfiguration","CoreTelephony","AdSupport","CoreData","StoreKit","AVFoundation","MediaPlayer","CoreMedia","WebKit","Accelerate","CoreLocation","AVKit","MessageUI","QuickLook","AudioToolBox","JavaScriptCore","CoreMotion","Photos"
  s.libraries = "z","resolv.9","sqlite3","c++","c++abi"
  s.dependency 'ToBid-iOS/GDTAdapter','5.5.3'
  s.dependency 'ToBid-iOS/AdScopeAdapter','5.5.3'
  s.static_framework = true
end
