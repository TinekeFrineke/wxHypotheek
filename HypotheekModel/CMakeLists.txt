

add_library(HypotheekModel STATIC)

target_sources(HypotheekModel
  PUBLIC
    include/HypotheekModel/framework.h
    include/HypotheekModel/Hypotheek.h
    include/HypotheekModel/HypotheekCalculation.h
    include/HypotheekModel/HypotheekData.h
    include/HypotheekModel/HypotheekDefinitions.h
    include/HypotheekModel/IHypotheek.h
    include/HypotheekModel/IHypotheekVisitor.h
    include/HypotheekModel/ObservablePercentage.h
    include/HypotheekModel/OverzichtCreator.h
    include/HypotheekModel/Percentage.h
  PRIVATE
    src/AflossingsvrijeHypotheek.cpp
    src/AflossingsvrijeHypotheek.h
    src/AnnuitaireHypotheek.cpp
    src/AnnuitaireHypotheek.h
    src/ExtraPayment.cpp
    src/ExtraPayment.h
    src/FirstEmptyPayment.cpp
    src/FirstEmptyPayment.h
    src/Hypotheek.cpp
    src/HypotheekCalculation.cpp
    src/HypotheekDefinitions.cpp
    src/HypotheekEventCollection.cpp
    src/HypotheekEventCollection.h
    src/HypotheekModel.cpp
    src/IHypotheekEvent.h
    src/IHypotheekEventCollection.h
    src/NormalPayment.cpp
    src/NormalPayment.h
    src/ObservablePercentage.cpp
    src/OverzichtCreator.cpp
    src/Percentage.cpp
)

target_include_directories(HypotheekModel PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    C:/Projects/Combined/utilities/interface
)

target_include_directories(HypotheekModel PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include/HypotheekModel
)
