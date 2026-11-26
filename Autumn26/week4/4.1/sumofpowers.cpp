#include <iostream>

int mypow(int base, int exponent){
    int result = 1;

    for (int i = 0; i < exponent; i++)
    {
        result = result * base;
    }
    
    return result;
}


int main(){
    int x;
    int n;

    std::cin >> x;
    std::cin >> n;

    int total = 0;

    for (int i = 1; i < n + 1; i++)
    {
        total = total + mypow(x, i);
    }
    
    std::cout << total;
}