#include <iostream>

using namespace std;

#define COUNT 10

int main(){

    int values[COUNT] = {1,2,3,4,5,6,7,8,9,10};

    /* C */ 
    for (size_t i = 0; i < COUNT; ++i) { 
        printf("%d\n", values[i]); 
    } 

    // C++: range-based for 
    for (const auto value : values) { 
        std::cout << value << '\n'; 
    } 

    return 0;
}

//g++ -Wall -Wextra -Wpedantic -O0 VPD_Laba02/foreach.cpp -o VPD_Laba02/foreach_O0.exe && ./VPD_Laba02/foreach_O0.exe