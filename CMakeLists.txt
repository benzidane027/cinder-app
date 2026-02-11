cmake_minimum_required(VERSION 3.10)
project(demo)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# C++17
set(CMAKE_CXX_STANDARD 17)

# Path to Cinder
set(CINDER_PATH "/home/rooot/Cinder")


# Include Cinder
include_directories(/home/rooot/Cinder/include)
link_directories(/home/rooot/Cinder/lib/linux/x86_64/ogl/Debug/)

# Source files
file(GLOB SOURCES "src/*.cpp")

# Build executable
add_executable(demo ${SOURCES})

# Link Cinder + common libraries
target_link_libraries(demo
    cinder
    pthread
    dl
    GL
    X11
    Xi
    Xrandr
    Xxf86vm
    Xinerama
    Xcursor
    asound
    pulse
    curl
    mpg123
    sndfile
    fontconfig
)
