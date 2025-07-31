// main.cpp — Programın giriş noktası
#include <iostream>                         // std::cout için
#include "AppLib/AppLogic.h"                // AppLib içindeki AppLogic sınıfı

int main() {
    // AppLogic nesnesi oluşturuyoruz
    AppLib::AppLogic logic;

    // Run() ile toplama işlemini yapıp logluyoruz
    logic.Run();

    return 0;                               // Programı sonlandır
}
