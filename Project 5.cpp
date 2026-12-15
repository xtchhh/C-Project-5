#include <iostream>
#include <fstream>
#include <string>
#include <array>
#include <algorithm>

struct Person {

    std::string firstName;
    std::string lastName;
    int score;
};

std::array <Person, 3> people;
std::ifstream inStream;
std::ofstream outStream;

//custom sort comparator
bool sortByNumber(Person& a, Person& b)
{
    return a.score < b.score;
}

void HandleInput(std::ifstream& in, std::string fileName)
{
    in.open(fileName);

    for (int i = 0; i < people.size(); i++)
    {
        in >> people[i].firstName >> people[i].lastName >> people[i].score;
    }

    std::sort(people.begin(), people.end(), sortByNumber);

    inStream.close();

}

void HandleOutput(std::ofstream& out, std::string fileName)
{
    out.open(fileName);

    for (int i = 0; i < people.size(); i++)
    {
        out << people[i].firstName << " " << people[i].lastName << " " << people[i].score << std::endl;
    }

    out.close();
}

void DisplayMessage(std::string message, std::ostream& os)
{
    os << message;
}

int main()
{
    HandleInput(inStream, "data.dat");
    HandleOutput(outStream, "sorted.dat");
    DisplayMessage("Sorted!", std::cout);

    return 0;
}
