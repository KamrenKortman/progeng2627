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

    std::vector<int> indicies;

    int total = 0;
    for (int i = 0; i < n; i++){

        if (v[i] == t){
            total++;
            indicies.push_back(i);
        }
    }

    if (total == 0) {
        std::cout << "There are no values of " << t << std::endl;
    }
    else{
        std::cout << "There are " << total << "values in the vector" << std::endl;
    }

    for (int i = 0; i < total; i++)
    {
        std::cout << indicies[i] << std::endl;
    }
}