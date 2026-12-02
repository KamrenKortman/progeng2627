#include <iostream>
#include <fstream>
#include <string>

// argc is the number of command line arguments
// argv is an array of C-style strings
// we'll see what this means more in detail later on

int main(int argc, char* argv[]){

    if (argc > 0){
        std::ifstream file;
        file.open(argv[1]);

        std::string tmp;
        file >> tmp;
        std::cout << tmp << std::endl;

        file.close();
    }
}