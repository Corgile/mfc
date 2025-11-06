cmake_minimum_required(VERSION 3.20)
project(OnvifSimulator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 要用 VS 的 MFC 支持
add_executable(${PROJECT_NAME} WIN32
    App.cc App.hh
    MainFrame.cc MainFrame.hh
    LeftNav.cc LeftNav.hh
    PageBase.cc PageBase.hh
    DevicePage.cc DevicePage.hh
    ConfigPage.cc ConfigPage.hh
    StatsPage.cc StatsPage.hh
    LogPage.cc LogPage.hh
    SettingsPage.cc SettingsPage.hh
    resource.hh
    resource.rc
)

# 在 Visual Studio 中启用 MFC（会把 /D "_AFXDLL" 加上）
set_target_properties(${PROJECT_NAME} PROPERTIES
    VS_USE_MFC "ON"
)

# 编译选项
if(MSVC)
  target_compile_options(${PROJECT_NAME} PRIVATE /W4 /permissive-)
endif()

# 链接
target_link_libraries(${PROJECT_NAME} PRIVATE user32 gdi32)
