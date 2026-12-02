#include <vector>
#include <string>
#include <iostream>


//removes a instance from a list
std::vector<std::string> removeFromList(const std::string word, std::vector<std::string> list){
    std::vector<std::string> output;

    for (int i = 0; i < list.size(); i++)
    {
        if (word != list[i]) {
            output.push_back(list[i]);
        }
    }

    return output;
}


int main(){
    std::vector<std::string> biglist = {"apple", "banan", "lemon"};
    biglist = removeFromList("apple", biglist);



    for (int i = 0; i < biglist.size(); i++)
    {
        std::cout << biglist[i] << std::endl;
    }
    
}