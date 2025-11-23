target_include_directories(${CMAKE_PROJECT_NAME} PRIVATE
        Core/Inc/Driver
)

target_sources(${CMAKE_PROJECT_NAME} PRIVATE
        Core/Src/Driver/tftlcd.c
)
