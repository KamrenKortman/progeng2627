
#include <iostream>
#include <vector>

int min_vector_element(const std::vector<double>& vin) {

    int smallestValue = vin[0];
    int valueIndex = 0;

    if (vin.size() == 0)
    {
        return -1;
    }
    

    for(int i = 1; i < vin.size(); i++)
    {
        if (vin[i] < smallestValue){
            smallestValue = vin[i];
            valueIndex = i;
        }
    }
    
    return valueIndex;
}

int main(){
    
    std::vector<double> v1 = {0, 2, 4, 6};
    std::vector<double> v2 = {15, 12, 4, 6};
    std::vector<double> v3 = {4, 4, 4, 4};

    std::cout << min_vector_element(v1) << std::endl;
    std::cout << min_vector_element(v2) << std::endl;
    std::cout << min_vector_element(v3) << std::endl;

}