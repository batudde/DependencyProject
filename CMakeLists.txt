# CMake sürüm gereksinimi
cmake_minimum_required(VERSION 3.15)

# Proje adı ve dili
project(DependencyProject LANGUAGES CXX)

# CMakeProject4’ün derlenmiş çıktısının bulunduğu klasör
set(ModularBuildDir "C:/TeamCity/buildAgent/work/b39e65bf02e262d3/build")

# Header dosyalarının hedefe özel include tanımı
add_executable(DependencyProject DependencyProject.cpp)

target_include_directories(DependencyProject PRIVATE
    "${ModularBuildDir}/AppLib/include"
    "${ModularBuildDir}/CoreLib/include"
    "${ModularBuildDir}/MathLib/include"
)

# DLL ve .lib dosyalarını doğrudan linkle
target_link_libraries(DependencyProject PRIVATE
    "${ModularBuildDir}/lib/AppLib/Release/AppLib.lib"
    "${ModularBuildDir}/lib/CoreLib/Release/CoreLib.lib"
    "${ModularBuildDir}/lib/MathLib/Release/MathLib.lib"
)
