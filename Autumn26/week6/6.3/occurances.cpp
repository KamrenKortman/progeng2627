#include <iostream>
#include <string>
#include <vector>
#include <fstream>


int main() {

    std::vector<std::string> words;
    std::vector<int> wordCount;

    std::ifstream wordfile;
    wordfile.open("words.txt");

    std::string newWord;
    for (int i = 0; i < 3; i++)
    {
        wordfile >> newWord;
        words.push_back(newWord); 
        wordCount.push_back(0);
    }

    wordfile.close();





    std::ifstream textfile;
    textfile.open("text.txt");
    std::string previousWord;


    while(previousWord != newWord)
    {
        previousWord = newWord;
        textfile >> newWord;

        std::cout << newWord << std::endl;
        std::cout << previousWord << std::endl;
        
        for (int i = 0; i < words.size(); i++)
        {
            if (newWord == words[i]){
                wordCount[i]++;
            }
        }

        
    }

    textfile.close();



    std::ofstream outputFile;
    outputFile.open("outputfile.txt");

    for (int i = 0; i < words.size(); i++)
    {
        outputFile << words[i] + ": " << wordCount[i] << std::endl;
    }

    outputFile.close();
    
}