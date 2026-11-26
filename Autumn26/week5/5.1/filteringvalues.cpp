#include <iostream>
#include <vector>

int main() { 
    int n;
    std::cin >> n;

    std::vector<int> v; 

    int a;
    for (int i = 0; i < n; i++){
        std::cin >> a;
        v.push_back(a);
    }

    int t;
    std::cin >> t;

    for (int i = 0; i < n; i++){
        if (v[i] < t){
            std::cout << v[i] << std::endl;
        }
    }
    
}