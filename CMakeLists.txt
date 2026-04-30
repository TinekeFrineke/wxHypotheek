cmake_minimum_required(VERSION 3.23)

project(wxHypotheek)

add_executable(wxHypotheek WIN32)

target_compile_definitions(wxHypotheek PRIVATE
    UNICODE
    _UNICODE
)

find_package(wxWidgets CONFIG REQUIRED)
target_link_libraries(wxHypotheek PRIVATE wx::core wx::base)

target_sources(wxHypotheek
  PRIVATE
    Application/main.cpp
    Application/wxHypotheek.cpp
    Application/wxHypotheek.h
    Application/wxHypotheekFrame.cpp
    Application/wxHypotheekFrame.h
    Hypotheek/RcAboutbox.cpp
    Hypotheek/RcAboutbox.h
    Hypotheek/RcExtraAflossingen.cpp
    Hypotheek/RcExtraAflossingen.h
    Hypotheek/RcHypotheekDialog.cpp
    Hypotheek/RcHypotheekDialog.h
    Hypotheek/RcInvoerDialog.cpp
    Hypotheek/RcInvoerDialog.h
    Hypotheek/RcLastenNatasjaDialog.cpp
    Hypotheek/RcLastenNatasjaDialog.h
    Hypotheek/RcNieuweExtraAflossing.cpp
    Hypotheek/RcNieuweExtraAflossing.h
    Hypotheek/RcOverviewDialog.cpp
    Hypotheek/RcOverviewDialog.h

)

target_include_directories(wxHypotheek PRIVATE
    ${CMAKE_SOURCE_DIR}
)