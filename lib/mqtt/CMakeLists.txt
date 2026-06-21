#lib/mqtt/CMakeLists.txt
add_library(libmqtt STATIC
    src/mqtt.cpp
)

target_include_directories(libmqtt PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<iNSTALL_INTERFACE:include>
)

target_compile_features(libmqtt PUBLIC cxx_std_20)
target_link_libraries(libmqtt PRIVATE some_other_lib)
