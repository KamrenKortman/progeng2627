#include <iostream>
#include <vector>

int main() { 
    std::cout << "Enter the length of the vector: ";
    int n;
    std::cin >> n;

    std::vector<int> v; 

    int a;
    for (int i = 0; i < n; i++){
        std::cout << "Enter a value: ";
        std::cin >> a;
        v.push_back(a);
    }

    
    int t;
    std::cin >> t;

    int total = 0;
    for (int i = 0; i < n; i++){

        if (v[i] == t){
            total++;       
        }
    }

    std::cout << total << std::endl;
}