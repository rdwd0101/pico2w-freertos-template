add_executable(${ProjectName}
    main.cpp
)

target_include_directories(${ProjectName} PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}
)

add_subdirectory(${CMAKE_CURRENT_LIST_DIR}/lib)

target_link_libraries(${ProjectName}
    pico_stdlib 
    FreeRTOS-Kernel-Heap4 
    hardware_adc
    wifiheatmapdl-pico-freertos-lib
    )

pico_add_extra_outputs(${ProjectName})
# Initialize BTStack Header
pico_btstack_make_gatt_header(${ProjectName} PRIVATE
        ${CMAKE_CURRENT_LIST_DIR}/ble/monitor.gatt
)
pico_enable_stdio_usb(${ProjectName} 1)
pico_enable_stdio_uart(${ProjectName} 0)