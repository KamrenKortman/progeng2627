#include <iostream>

bool isPrime(int n){
    
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0) 
        {
            return false;
        }
    }

    return true;
}

int main() {
    int a, b;
    std::cin >> a >> b;

    if (!isPrime(a)){
        a++;
    }
    if (!isPrime(b)){
        b--;
    }

    for (int i = a; i < b; i++)
    {
        if (isPrime(i)){
            std::cout << i << std::endl;
        }
    }
    
}