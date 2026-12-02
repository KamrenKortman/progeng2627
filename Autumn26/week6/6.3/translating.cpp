#include <iostream>
#include <string>
#include <vector>
#include <fstream>

std::string translate
(
    std::string word, 
    const std::vector<std::string> words, 
    const std::vector<std::string> translations
)
{
    for (int i = 0; i < words.size(); i++)
    {
        if (word == words[i])
        {
            return translations[i];
        }
    }
    
    return word;
}


int main() {

    //gathering user input
    std::string ADFile;
    std::string translationFile;
    
    std::cout << "AD File: ";
    std::cin >> ADFile;
    std::cout << std::endl << "Translation File: ";
    std::cin >> translationFile;

    std::vector<std::string> words;
    std::vector<std::string> translatedWords;

    //Making translation ROM
    std::ifstream wordfile;
    wordfile.open(translationFile);

    std::string newWord;
    for (int i = 0; i < 8; i++)
    {
        wordfile >> newWord;
        if (i % 2 == 0)
        {
            words.push_back(newWord);    
        }
        else
        {
            translatedWords.push_back(newWord);
        }
    }

    wordfile.close();


    for (int i = 0; i < words.size(); i++)
    {
        std::cout << words[i] << std::endl;
    }

    for (int i = 0; i < translatedWords.size(); i++)
    {
        std::cout << translatedWords[i] << std::endl;
    }
    std::cout << std::endl;
    


    std::ifstream textfile;
    textfile.open(ADFile);
    std::string previousWord;

    std::ofstream outputFile;
    outputFile.open("outputfile2.txt");
    std::vector<std::string> outputs;

    while(previousWord != newWord)
    {
        previousWord = newWord;
        textfile >> newWord;
        
        outputs.push_back(translate(newWord, words, translatedWords) + " ");
    }

    for (int i = 0; i < outputs.size() - 1; i++)
    {
        outputFile << outputs[i];
    }
    

    textfile.close();
    outputFile.close();
}