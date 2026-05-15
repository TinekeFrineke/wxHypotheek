add_library(wxUi STATIC)

target_include_directories(wxUi PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_include_directories(wxUi PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include/wxUi
)

target_sources(wxUi
  PUBLIC
    include/wxUi/wxHypotheekFrame.h
  PRIVATE
    src/wxHypotheekFrame.cpp
)

target_link_libraries(wxUi PRIVATE wx::core wx::base wxBase)
