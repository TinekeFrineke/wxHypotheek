

add_library(wxBase STATIC)

target_sources(wxBase
  PUBLIC
    include/wxBase/RcAboutbox.h
    include/wxBase/RcExtraAflossingen.h
    include/wxBase/RcHypotheekDialog.h
    include/wxBase/RcInvoerDialog.h
    include/wxBase/RcLastenNatasjaDialog.h
    include/wxBase/RcNieuweExtraAflossing.h
    include/wxBase/RcOverviewDialog.h

  PRIVATE
    src/RcAboutbox.cpp
    src/RcExtraAflossingen.cpp
    src/RcHypotheekDialog.cpp
    src/RcInvoerDialog.cpp
    src/RcLastenNatasjaDialog.cpp
    src/RcNieuweExtraAflossing.cpp
    src/RcOverviewDialog.cpp
)

target_include_directories(wxBase PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_include_directories(wxBase PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include/wxBase
)

target_link_libraries(wxBase PRIVATE wx::core wx::base)
