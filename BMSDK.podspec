Pod::Spec.new do |s|
  s.name             = 'BMSDK'
  s.version          = '3.2.8'
  s.summary          = 'BM Web Container / 充电 H5 容器 SDK（奇瑞）'
  s.description      = <<-DESC
    二进制 SDK，包含 BMWebContainer 及 WindVane、扫码、网络等依赖。
    支持 CocoaPods :git / :path 本地或远程导入。
  DESC
  s.homepage         = 'https://github.com/cogitoo/BMSDK'
  s.license          = { :type => 'Copyright', :text => 'Copyright © Banma. All rights reserved.' }
  s.author           = { 'Banma' => 'sdk@banma.com' }
  s.source           = { :git => 'https://github.com/cogitoo/BMSDK.git', :tag => s.version.to_s }

  s.ios.deployment_target = '11.0'
  s.requires_arc     = true
  s.static_framework = true

  # WindVaneAPI 只用顶层一份，避免与 WindVane/ 下重复链接
  s.vendored_frameworks = [
    'BMWebContainer.framework',
    'BMNetworking.framework',
    'WindVaneAPI.framework',
    'RiverLogger.framework',
    'TBScanSDK.framework',
    'TBDecodeSDK.framework',
    'WindVane/WindVaneBasic.framework',
    'WindVane/WindVaneCore.framework',
    'WindVane/WindMix.framework',
    'WindVane/Windmill/WindmillBridge.framework',
    'WindVane/Windmill/WindmillWeaver.framework',
  ]

  s.resources = [
    'BMWebContainer.bundle',
    'WindMixView.bundle',
    'TBScanSDK.bundle',
    'TBDecodeSDK.bundle',
    'WindVane/WindVaneCore.framework/NebulaWK.bundle',
    'WindVane/WindVaneCore.framework/WindVaneCore.bundle',
  ]

  # 文档 1.3：必须添加的系统依赖库
  s.frameworks = %w[
    AssetsLibrary
    Photos
    PhotosUI
  ]

  s.libraries = %w[c++ z]

  s.pod_target_xcconfig = {
    'OTHER_LDFLAGS' => '-ObjC',
    'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'i386',
  }
  s.user_target_xcconfig = {
    'OTHER_LDFLAGS' => '-ObjC',
    'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'i386',
  }
end
