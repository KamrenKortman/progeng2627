#include <vector>
#include <iostream>
#include <string>

//prints the grid for testing
void printGrid(std::vector<std::string> grid) {
    for (int i = 0; i < grid.size(); i++)
    {
        std::cout << grid[i] << std::endl;
    }
    
}

//evaluates all '#' against 'a' cases
char compareCharacters(char char1, char char2) {
    
    if (char1 == char2)
    {
        return char1;
    }
    else{

        if (char1 != '#') //Note: '' for chars, "" for strings
        {
            return char1;
        }
        else
        {
            return char2;
        }
    }   
}

//takes 2 similar sized grids and then merges them based on # or characters
std::vector<std::string> mergeGrids(const std::vector<std::string> mainGrid, const std::vector<std::string> grid2) {
    
    std::vector<std::string> outputGrid;
    std::string outputRow;

    for (int row = 0; row < mainGrid.size(); row++)
    {
        for (int col = 0; col < mainGrid[0].size(); col++)
        {
            outputRow = outputRow + compareCharacters(mainGrid[row][col], grid2[row][col]);
        }

        outputGrid.push_back(outputRow);
        outputRow = "";
    }
    
    return outputGrid;
}

//Returns the index of the start of the word in a string.
int wordInString(std::string row, std::string word) {
    //iterate through the row string
    //compare each letter 
    // if a matching letter is found inc the word pointer
    // reset if a wrong letter is detected
    // if the word pointer = word.len then mark as found

    int wordPointer = 0;

    for (int i = 0; i < row.size(); i++)
    {
        if (row[i] == word[wordPointer]){
            //Starting letter found!

            wordPointer++;
            if (wordPointer == (word.size()))
            {
                return (i + 1 - word.size());
            }
        }
        else{
            wordPointer = 0;
        }
    }

    return -1;
}

//returns a ##apple### string from some parameters
std::string hashmapGenerator(int startingIndex, std::string word, int rowLength) {
    std::string outputHashmap = "";
    if (startingIndex != -1) //The word was in that row
    {
        //Construct Hashmaps!
        for (int i = 0; i < startingIndex; i++)
        {
            outputHashmap = outputHashmap + "#";
        }

        outputHashmap = outputHashmap + word;

        for (int i = startingIndex + word.size(); i < rowLength; i++)
        {
            outputHashmap = outputHashmap + "#";
        }
    }
    else
    {
        for (int i = 0; i < rowLength; i++)
        {
            outputHashmap = outputHashmap + "#";
        }
    }

    return outputHashmap;
}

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

//Main wordsearch solver function
void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{

    //Then we can remove words we find later on
    not_found = words;

    std::vector<std::vector<std::string>> hashmapGrids;
    std::vector<std::string> newHashMapGrid;

    std::vector<std::vector<std::string>> columnHashmapGrids;
    std::vector<std::string> columnsGrid; //This is a grid of the columns.
    std::string currentColumn;


    //finds all the column strings of a grid    
    for (int columnIndex = 0; columnIndex < grid[0].size(); columnIndex++)
    {
        for (int rowIndex = 0; rowIndex < grid.size(); rowIndex++)
        {
            currentColumn = currentColumn + grid[rowIndex][columnIndex];
        }
        columnsGrid.push_back(currentColumn);
        currentColumn = ""; 
    }

    for (int wordIndex = 0; wordIndex < words.size(); wordIndex++)
    {
        //for every word, try every row. This ensures that row 
        std::string word = words[wordIndex];

        for (int rowIndex = 0; rowIndex < grid[0].size(); rowIndex++)
        {
            std::string nextRow = columnsGrid[rowIndex];
            int wordStartingIndex = wordInString(nextRow, word);
            newHashMapGrid.push_back(hashmapGenerator(wordStartingIndex, word, grid.size()));
            
            if (wordStartingIndex != -1)
            {      
                not_found = removeFromList(word, not_found);
            }
        }
        
        columnHashmapGrids.push_back(newHashMapGrid);
        newHashMapGrid.clear();
    }


    //rotate column solutions back to normal orientation
    //for every grid in the hashmapGrids vector
    for (int gridIndex = 0; gridIndex < columnHashmapGrids.size(); gridIndex++)
    {
        std::vector<std::string> currentGrid = columnHashmapGrids[gridIndex];
        std::vector<std::string> rotatedGrid;


        for (int columnIndex = 0; columnIndex < currentGrid[0].size(); columnIndex++)
        {
            for (int rowIndex = 0; rowIndex < currentGrid.size(); rowIndex++)
            {
                currentColumn = currentColumn + currentGrid[rowIndex][columnIndex];
            }
            rotatedGrid.push_back(currentColumn);
            currentColumn = ""; 
        }

        hashmapGrids.push_back(rotatedGrid);
        rotatedGrid.clear();
    }

    //solve all rows, still appending to hashmapGrids vector
    for (int wordIndex = 0; wordIndex < words.size(); wordIndex++)
    {
        //for every word, try every row. This ensures that row 
        std::string word = words[wordIndex];

        for (int rowIndex = 0; rowIndex < grid.size(); rowIndex++)
        {
            std::string nextRow = grid[rowIndex];
            int wordStartingIndex = wordInString(nextRow, word);
            newHashMapGrid.push_back(hashmapGenerator(wordStartingIndex, word, grid[0].size()));

            if (wordStartingIndex != -1)
            {   
                not_found = removeFromList(word, not_found);
            }
        }
        
        hashmapGrids.push_back(newHashMapGrid);
        newHashMapGrid.clear();
    }


    //merge ALL entries into the hasmapGrids vector to create the outputgrid
    solution = hashmapGrids[0];
    for (int i = 1; i < hashmapGrids.size(); i++)
    {
        solution = mergeGrids(solution, hashmapGrids[i]);
    }
}
    

    







//imported main + testing code.
int main() {
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }
}