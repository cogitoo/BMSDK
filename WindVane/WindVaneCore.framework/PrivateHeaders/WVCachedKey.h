//
//  WVCachedKey.h
//  Basic
//
//  Created by lianyu.ysj on 2018/1/18.
//  Copyright © 2018年 WindVane. All rights reserved.
//

#import <Foundation/Foundation.h>

// 将一些用到的私有 API 统一加密

// 锁屏的事件，为了在 iOS8 上对 WebGL 做保护，需要监听锁屏事件
#define WV_CACHEDKEY_SCREENLOCK (wvGetKey(0))
// WKBrowsingContextController 类，为了另 WKWebView 支持 NSURLProtocol 拦截，需要用到这个类
#define WV_CACHEDKEY_WKBROWSINGCONTEXTCONTROLLER (wvGetKey(1))
// 注册自定义 scheme 到 WKWebView
#define WV_CACHEDKEY_REGISTERWKSCHEME (wvGetSelector(2))
// 反注册自定义 scheme 到 WKWebView
#define WV_CACHEDKEY_UNREGISTERWKSCHEME (wvGetSelector(3))
// 设置 WKWebView 的 SafeArea 行为
#define WV_CACHEDKEY_WKSAFEAREAEDGE (wvGetSelector(4))
// 发送同步 XHR 时，NSURLProtocol 的线程 RunLoopMode，为了避免 WebThread 没有响应
#define WV_CACHEDKEY_SYNC_RUNLOOPMODE (wvGetKey(5))
// WKWebView 的 NSURLProtocol 拦截加载器。
#define WV_CACHEDKEY_WK_CUSTOM_PROTOCOL_LOADER (wvGetKey(6))
// WKWebView 的 ScrollView 类型。
#define WV_CACHEDKEY_WKSCROLLVIEW (wvGetKey(7))
// WKWebView 的内容 View。
#define WV_CACHEDKEY_WKCONTENTVIEW (wvGetKey(8))
// 唤起键盘前的校验方法。
#define WV_CACHEDKEY_WEBVIEW_KEYBOARD (wvGetSelector(9))
// 唤起键盘前的旧校验方法。
#define WV_CACHEDKEY_WEBVIEW_KEYBOARD_OLD (wvGetSelector(10))
// iOS 12.2 唤起键盘的方法。
#define WV_CACHEDKEY_WEBVIEW_KEYBOARD_12_2 (wvGetSelector(11))
// WKWebView 清除历史记录的方法。
#define WV_CACHEDKEY_WKWEBVIEW_REMOVE_HISTORY (wvGetSelector(12))
// WKURLSchemeTask 对象的重定向方法。
#define WV_CACHEDKEY_WKURLSCHEMETASK_REDIRECTION (wvGetSelector(13))
// WKWebView 判断是否需要处理 URLScheme。
#define WV_CACHEDKEY_WKWEBVIEW_HANDLE_URLSCHEME (wvGetSelector(14))
// NSURLProtocol 线程名称。
#define WV_CACHEDKEY_NSURLPROTOCOL_THREAD_NAME (wvGetKey(15))
// WKWebView 的日历组件。
#define WV_CACHEDKEY_WKWEBVIEW_DATETIMEPICKER (wvGetKey(16))
// WKWebView 禁用资源加载统计的接口。
#define WV_CACHEDKEY_SET_RES_LOAD_STATISTICS_ENABLED (wvGetSelector(17))

/**
 返回指定索引的 Key。
 
 @param index CachedKey 的索引。
 @return 指定索引的 CachedKey。
 */
NSString * _Nullable wvGetKey(NSUInteger index);

/**
 返回指定索引的 CachedKey 对应的 SEL。
 
 @param index CachedKey 的索引。
 @return 指定索引的 CachedKey 对应的 SEL。
 */
SEL _Nullable wvGetSelector(NSUInteger index);
