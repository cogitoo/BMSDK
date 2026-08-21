//
//  WVTristate.h
//  Core
//
//  Created by lianyu on 2020/11/9.
//  Copyright © 2020 WindVane. All rights reserved.
//

// 表示三态的枚举，OC 里 BOOL 就是使用 signed char 表示的。
typedef NS_ENUM(signed char, WVTristate) {
	WVTristateNO = 0,     // 表示 否。
	WVTristateYES = 1,    // 表示 是。
	WVTristateNotSure = 2 // 表示 不确定。
};
