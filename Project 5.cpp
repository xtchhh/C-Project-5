#include <iostream>
#include <fstream>
#include <string>
#include <array>

struct Person {

    std::string name;
    int score;
};

std::array <Person, 3> people;
std::ifstream inStream;
std::ofstream outStream;
std::string fileName = "data.dat";

void HandleFile(std::ifstream& is, std::string& fileToOpen)
{
    is.open(fileToOpen);
}

std::string Read(std::istream& is, std::string& out)
{
    is >> out;

    return out;
}

int Read(std::istream& is, int& out)
{
    is >> out;

    return out;
}

void HandleFile(std::ifstream& is)
{
    is.close();
}

void Fee()
{
    for (int i = 0; i < people.size(); i++)
    {

    }
}

int main()
{
    HandleFile(inStream, fileName);

    auto bro = Read(std::getline(inStream, fileName), people[0].score);

    std::cout << bro;

    HandleFile(inStream);
}