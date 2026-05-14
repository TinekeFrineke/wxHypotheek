

add_executable(wxHypotheek WIN32)

target_sources(wxHypotheek
  PRIVATE
    main.cpp
    wxHypotheek.cpp
    wxHypotheek.h
    wxHypotheekFrame.cpp
    wxHypotheekFrame.h
)

target_include_directories(wxHypotheek PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)


target_link_libraries(wxHypotheek PRIVATE wx::core wx::base wxBase)
