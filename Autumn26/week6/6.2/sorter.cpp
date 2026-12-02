#include <iostream>
#include <string>
#include <vector>
#include <fstream>

int search_vector(std::string word, const std::vector<std::string>& list)
{
    std::cout << "RAN SEARCH VECTOR" << std::endl;

    for (int i = 0; i < list.size(); i++)
    {
        std::cout << list[i] << " " << word << std::endl;

        if (list[i] == word)
        {
            return 1;
        }       
    }
    return 0;
}



void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout)
{
    //iterate over vin1, remove duplicate instances

    for (int i = 0; i < vin1.size(); i++)
    {
        if (!search_vector(vin1[i], vout))
        {
            vout.push_back(vin1[i]);
        }
    }
 
    for (int i = 0; i < vin2.size(); i++)
    {
        if (!search_vector(vin2[i], vout))
        {
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout)
{
    for (int i = 0; i < vin1.size(); i++)
    {
        std::cout << i << std::endl;

        if (search_vector(vin1[i], vin2)) {
            vout.push_back(vin1[i]);
        }
    }
}

int main(){
    std::ifstream w1;
    w1.open(("warehouse1.txt"));
    std::vector<std::string> v1;

    std::string tmp;
    while (w1 >> tmp) {
        v1.push_back(tmp);
    }
    w1.close();


    std::ifstream w2;
    w2.open(("warehouse2.txt"));
    std::vector<std::string> v2;

    while (w2 >> tmp) {
        v2.push_back(tmp);
    }

    w2.close();
  



    std::vector<std::string> vout;
    union_vector(v1, v2, vout);

    std::ofstream outfileUnion;
    outfileUnion.open("union.txt");

    for (int i = 0; i < vout.size(); i++)
    {
        outfileUnion << vout[i] << std::endl;
    }

    outfileUnion.close();



    std::cout << "FINISHED UNION" << std::endl;



    std::vector<std::string> vout2;
    intersection_vector(v1, v2, vout2);

    std::ofstream outfileIntersect;
    outfileIntersect.open("Intersect.txt");

    for (int i = 0; i < vout2.size(); i++)
    {
        outfileIntersect << vout2[i] << std::endl;
    }

    outfileIntersect.close();
}