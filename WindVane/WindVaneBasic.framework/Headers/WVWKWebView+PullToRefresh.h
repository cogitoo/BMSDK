//
//  WVWKWebView+PullToRefresh.h
//  Basic
//
//  Created by lianyu on 2020/10/28.
//  Copyright © 2020 WindVane. All rights reserved.
//

#import <WindVaneCore/WindVaneCore.h>

/**
 为 WVWKWebView 增加下拉刷新的功能。
 */
@interface WVWKWebView (PullToRefresh)

/**
 是否启用下拉刷新，默认为 NO。
 启用下拉刷新之后，才允许自定义下拉刷新的视图样式。
 */
@property (nonatomic, assign, getter=isUsePullToRefresh) BOOL usePullToRefresh;

/**
 是否使用自定义的下拉刷新组件（仅支持 SVPullToRefresh 开源库），默认为 NO，会使用 WVPullToRefresh 和 WVInfiniteScrolling。
 请在使用任何下拉刷新或上拉加载前设置，并且不要在中途修改，否则会发生错误。
 */
@property (nonatomic, assign, getter=isUseCustomPullToRefresh) BOOL useCustomPullToRefresh;

/**
 是否启用上拉加载，默认为 NO。
 启用上拉加载之后，才允许自定义上拉加载的视图样式。
 */
@property (nonatomic, assign, getter=isUseInfiniteScrolling) BOOL useInfiniteScrolling;

@end
