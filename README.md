# BMSDK

奇瑞 iOS 充电 SDK（BMWebContainer），通过 CocoaPods `:git` / `:path` 集成。

## 仓库内容

- `*.framework` / `WindVane/` — 二进制依赖
- `*.bundle` — 资源
- `BMSDK.podspec` — CocoaPods 规格

## CocoaPods 集成

### 方式一：远程 Git（推荐）

`Podfile`：

```ruby
platform :ios, '11.0'
use_frameworks! :linkage => :static

target 'YourApp' do
  pod 'BMSDK', :git => 'https://github.com/cogitoo/BMSDK.git', :tag => '3.2.8'
  # 或跟踪主分支：
  # pod 'BMSDK', :git => 'https://github.com/cogitoo/BMSDK.git', :branch => 'main'
end
```

```bash
pod install
```

### 方式二：本地 path

```ruby
pod 'BMSDK', :path => '../bmsdk'  # 按实际路径调整
```

```bash
pod install
```

## 代码引用

```objc
#import <BMWebContainer/BMWebContainer.h>
```

## 系统依赖（文档要求）

podspec 已声明：

- `AssetsLibrary.framework`
- `Photos.framework`
- `PhotosUI.framework`

`Other Linker Flags` 需含 `-ObjC`（已在 podspec 配置）。

## 权限与白名单

定位 / 相机 / 相册，以及地图 Scheme（`baidumap`、`iosamap`、`qqmap`、`comgooglemaps`）请按接口文档配置到宿主 `Info.plist`。

## 版本

podspec：`3.2.8`（对应 SDK `3.2.8-CHERY`）
