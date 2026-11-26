#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){

    for (int i = 0; i < vin.size(); i++)
    {
        if (vin[i] == n){
            return i;
        }
    }

    return -1;
}

int main(){
    std::vector<int> v1 = {0, 1, 2, 3, 4, 5};
    std::vector<int> v2 = {1329, 3718, 5185, 9184, 1738};

    std::cout << search_vector(3, v1) << std::endl;
    std::cout << search_vector(1738, v2) << std::endl;
    std::cout << search_vector(1738, v1) << std::endl;

}