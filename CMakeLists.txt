cmake_minimum_required(VERSION 3.23)

project(wxHypotheek)

add_compile_definitions(
    UNICODE
    _UNICODE
)

find_package(wxWidgets CONFIG REQUIRED)

add_subdirectory(wxBase)
add_subdirectory(wxHypotheek)
add_subdirectory(wxUi)
