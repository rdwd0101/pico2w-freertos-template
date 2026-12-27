add_library(pico2w-freertos-template-lib STATIC
        ApplicationState.cpp
)

target_include_directories(pico2w-freertos-template-lib PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_features(pico2w-freertos-template-lib PUBLIC c_std_17)
