//
//  BMWCNetworkEnvironment.h
//  BMWebContainer
//
//  Created by banma-0561 on 2023/11/3.
//
/// BMWC 网络环境
typedef enum : NSUInteger {
    // debug(预留)
    BMWCNetworkEnvironmentDebug = 1000,
    // 预发（测试环境使用）
    BMWCNetworkEnvironmentQA = 1001,
    // 正式（生产环境使用）
    BMWCNetworkEnvironmentRelease = 1002,
} BMWCNetworkEnvironment;

/// BMWC 网络环境
typedef enum : NSUInteger {
    // 奇瑞雄狮(星纪元)
    BMWCCheryXS = 1,
    // 奇瑞瑶光（HI 星途）
    BMWCCheryYG = 2,
    // 奇瑞风云（奇瑞汽车）
    BMWCCheryFengYun = 3,
    // icar
    BMWCCheryICar = 4,
    // Apollo
    BMWCCheryApollo = 5
} BMWCOemType;
