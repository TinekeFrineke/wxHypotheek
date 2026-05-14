cmake_minimum_required(VERSION 3.23)

project(wxHypotheek)

add_executable(wxHypotheek WIN32)

target_compile_definitions(wxHypotheek PRIVATE
    UNICODE
    _UNICODE
)

find_package(wxWidgets CONFIG REQUIRED)
target_link_libraries(wxHypotheek PRIVATE
    wx::core wx::base wxBase)

target_sources(wxHypotheek
  PRIVATE
    Application/main.cpp
    Application/wxHypotheek.cpp
    Application/wxHypotheek.h
    Application/wxHypotheekFrame.cpp
    Application/wxHypotheekFrame.h
)

target_include_directories(wxHypotheek PRIVATE
    ${CMAKE_SOURCE_DIR}
)

add_subdirectory(WxBase)
