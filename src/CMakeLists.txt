add_executable(appmain
    main/server.cpp
    main/npu_station.cpp
)

target_link_libraries(appmain PRIVATE libmqtt)

target_include_directories(appmain PRIVATE  
${CMAKE_CURRENT_SOURCE_DIR}/../src/include/algoritm
${CMAKE_CURRENT_SOURCE_DIR}/../src/include/core
${CMAKE_CURRENT_SOURCE_DIR}/../src/include/msg
)
