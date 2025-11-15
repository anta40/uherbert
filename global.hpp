#ifndef GLOBAL_HPP
#define GLOBAL_HPP

#include <windows.h>

// Global program wide values
namespace global {
    // The argument passed to WinMain() (set by WinMain in main.cpp)
    extern HINSTANCE hinstance;

}

namespace direction {
    enum type { up, down, left, right };
}

#endif // GLOBAL_HPP
