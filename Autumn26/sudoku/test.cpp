#include <vector>
#include <cmath>
#include <iostream>

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    // write your code here

    int len = std::sqrt(in.size());
    int subSqrLen = std::sqrt(len);

    int r = std::floor(subs / subSqrLen) * subSqrLen;
    int c = (subs % subSqrLen) * subSqrLen;


    for (int x = 0; x < subSqrLen; x++)
    {
        for (int y = 0; y < subSqrLen; y++)
        {
            out.push_back(in[twod_to_oned(x + r , y + c, len)]);
        }
    }
}

int main() {
    std::vector<int> v1 = {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    std::vector<int> vout;
    get_subsq(3, v1, vout);

    for (int i = 0; i < vout.size(); i++)
    {
        std::cout << vout[i] << std::endl;
    }
    
}