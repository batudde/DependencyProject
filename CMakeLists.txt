# CMake sürüm gereksinimi
cmake_minimum_required(VERSION 3.15)

# Proje adı ve dili
project(DependencyProject LANGUAGES CXX)

# CMakeProject4’ün derlenmiş çıktısının bulunduğu klasör
# (TeamCity agent makinesindeki yol)
set(ModularBuildDir "C:/TeamCity/buildAgent/work/b39e65bf02e262d3/build")

# Header dosyalarının yolu
include_directories(
    "${ModularBuildDir}/AppLib/include"
    "${ModularBuildDir}/CoreLib/include"
    "${ModularBuildDir}/MathLib/include"
)

# DLL’lerin ve .lib dosyalarının olduğu klasör
link_directories(
    "${ModularBuildDir}/AppLib/Release"
    "${ModularBuildDir}/CoreLib/Release"
    "${ModularBuildDir}/MathLib/Release"
)

# Executable hedefi ve kaynak dosyası
add_executable(DependencyProject DependencyProject.cpp)

# AppLib, CoreLib ve MathLib kütüphanelerini linkle
target_link_libraries(DependencyProject
    PRIVATE
        AppLib        # AppLogic içeren DLL/.lib
        CoreLib       # Logger içeren DLL/.lib
        MathLib       # Calculator içeren DLL/.lib
)
