add_library(wxUi STATIC)

target_include_directories(wxUi PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_include_directories(wxUi PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include/wxUi
)

target_sources(wxUi
  PUBLIC
    include/wxUi/wxAboutBox.h
    include/wxUi/wxExtraAflossingen.h
    include/wxUi/wxHypotheekDialog.h
    include/wxUi/wxHypotheekFrame.h
    include/wxUi/wxInvoerDialog.h
    include/wxUi/wxLastenNatasjaDialog.h
    include/wxUi/wxNieuweExtraAflossing.h
    include/wxUi/wxOverviewDialog.h
  PRIVATE
    src/wxAboutBox.cpp
    src/wxExtraAflossingen.cpp
    src/wxHypotheekDialog.cpp
    src/wxHypotheekFrame.cpp
    src/wxInvoerDialog.cpp
    src/wxLastenNatasjaDialog.cpp
    src/wxNieuweExtraAflossing.cpp
    src/wxOverviewDialog.cpp
)

target_link_libraries(wxUi PRIVATE wx::core wx::base wxBase)
