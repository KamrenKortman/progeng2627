#include <iostream>

int maxoftwo(int a, int b){
    if (a > b){
        return a;
    }
    else{
        return b;
    }
}

int maxofthree(int a, int b, int c){
    return maxoftwo(maxoftwo(a, b), c);
}


int main(){
    std::cout << maxoftwo(4, 6) << std::endl;
    std::cout << maxofthree(7, 3, 5);
}

