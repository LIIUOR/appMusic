cmake_minimum_required(VERSION 3.15)
project(MyMusicApp)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets Multimedia)
qt_standard_project_setup()
add_executable(exe main.cpp PlayerWidget.cpp MainWindow.cpp)
target_link_libraries(exe PRIVATE Qt6::Core Qt6::Gui Qt6::Widgets Qt6::Multimedia)
target_compile_features(exe PUBLIC cxx_std_23)
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG        063de7e9578f82b369302001269680b4b1553359
)
FetchContent_MakeAvailable(googletest)
enable_testing()