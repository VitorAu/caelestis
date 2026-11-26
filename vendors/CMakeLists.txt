add_subdirectory(raylib)
add_library(vendors INTERFACE)

target_link_libraries(vendors INTERFACE raylib)
