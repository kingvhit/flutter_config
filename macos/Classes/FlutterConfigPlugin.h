#import <FlutterMacOS/FlutterMacOS.h>

@interface FlutterConfigPlugin : NSObject<FlutterPlugin>
+ (NSDictionary *)env;
+ (NSString *)envFor: (NSString *)key;
@end
