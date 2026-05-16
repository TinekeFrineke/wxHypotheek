

add_executable(wxHypotheek WIN32)

target_sources(wxHypotheek
  PRIVATE
    main.cpp
    wxHypotheek.cpp
    wxHypotheek.h
)

target_include_directories(wxHypotheek PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(wxHypotheek PRIVATE
    wx::core
    wx::base
    wxUi
    wxBase
    $<$<CONFIG:Debug>:C:/Projects/Combined/utilities/bin/vs2022/x64/Debug/Utilities.lib>
    $<$<CONFIG:Release>:C:/Projects/Combined/utilities/bin/vs2022/x64/Release/Utilities.lib>
)
