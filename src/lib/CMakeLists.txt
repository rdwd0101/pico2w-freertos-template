add_library(wifiheatmapdl-pico-freertos-lib STATIC
        ApplicationState.cpp
)

target_include_directories(wifiheatmapdl-pico-freertos-lib PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_features(wifiheatmapdl-pico-freertos-lib PUBLIC c_std_17)