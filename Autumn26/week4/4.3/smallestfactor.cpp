
#include <iostream>

int smallest_factor(int n){
    
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0) 
        {
            return i;
        }
    }

    return n;
}

int main() {
    std::cout << smallest_factor(5) << std::endl;
    std::cout << smallest_factor(16);
}