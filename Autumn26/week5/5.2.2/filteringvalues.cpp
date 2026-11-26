#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){

    for (int i = 0; i < vin.size(); i++)
    {
        if (vin[i] < t)
        {
            vout.push_back(vin[i]);
        }   
    }
}

int main(){
    std::vector<double> v = {0, 1, 3, 5, 7, 19, 123, 1355};
    int t = 20;
    std::vector<double> vout; 

    filter_v(v, t, vout);

    for (int i = 0; i < vout.size(); i++)
    {
        std::cout << vout[i] << std::endl;
    }

}