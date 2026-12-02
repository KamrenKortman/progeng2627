#include <iostream>
#include <string>
#include <vector>

// for std::pair
#include <utility>

std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}

bool is_palindrome(std::string s){
    // complete this function

    std::string mainString;
    for (int i = 0; i < s.size(); i++)
    {
        if (char_to_string(s[i]) != char_to_string(' ')){
            mainString.push_back(s[i]);
        }
    }
    

    std::string substring1;
    std::string substring2;

    int iterations = (mainString.size() / 2) + (mainString.size() % 2);
    for (int i = 0; i < iterations; i++)
    {   
        substring1.push_back(mainString[i]);
        substring2.push_back(mainString[mainString.size() - 1 - i]);
    }

    return substring1 == substring2;
}

int main(){

    std::vector<std::pair<std::string, bool>> test_cases = 
    {
        {"a man a plan a canal panama", true}, 
        {"a man plan a canal panama", false},
        {"a toyota", true},
        {"never odd or even", true},
        {"never even or odd", false}
    };

    for(int i = 0; i < test_cases.size(); i++){
        // each variable of type std::pair has two fields called first and second

        bool test = is_palindrome(test_cases[i].first);

        if(test == test_cases[i].second){
            std::cout << "passed" << std::endl;
        }
        else{
            std::cout << "FAILED" << std::endl;
            std::cout << test_cases[i].first << std::endl;
            std::cout << "expected: " << test_cases[i].second << std::endl;
            std::cout << "got: " << test << std::endl;
        }
    }
}