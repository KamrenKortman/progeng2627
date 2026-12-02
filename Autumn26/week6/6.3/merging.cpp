#include <iostream>
#include <vector>


void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged) 
{
    int pointerA = 0;
    int pointerB = 0;

    //compare both pointered values

    while (pointerA + pointerB < v1.size() + v2.size()) {

        if (pointerA >= v1.size()) {
            merged.push_back(v2[pointerB]);
            pointerB++; 
        }       
        else if (pointerB >= v2.size()) {
            merged.push_back(v1[pointerA]);
            pointerA++; 
        }   
        else if (v1[pointerA] <= v2[pointerB]) {
            merged.push_back(v1[pointerA]);
            pointerA++;
        } 
        else {
            merged.push_back(v2[pointerB]);
            pointerB++;
        }
    }
}


int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);

    for (int i = 0; i < 7; i++)
    {
        std::cout << out[i] << std::endl;
    }
    


    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }
}