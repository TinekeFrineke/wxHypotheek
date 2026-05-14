

project(wxBase)

add_library(wxBase STATIC)

target_sources(wxBase
  PRIVATE
    RcAboutbox.cpp
    RcAboutbox.h
    RcExtraAflossingen.cpp
    RcExtraAflossingen.h
    RcHypotheekDialog.cpp
    RcHypotheekDialog.h
    RcInvoerDialog.cpp
    RcInvoerDialog.h
    RcLastenNatasjaDialog.cpp
    RcLastenNatasjaDialog.h
    RcNieuweExtraAflossing.cpp
    RcNieuweExtraAflossing.h
    RcOverviewDialog.cpp
    RcOverviewDialog.h
)

target_link_libraries(wxBase PRIVATE wx::core wx::base)
