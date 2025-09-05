#include <iostream>
#include <fstream>
#include <string>
using namespace std;

unsigned long simpleChecksum(const string& filename)
{
    ifstream file(filename, ios::binary);
    if (!file.is_open())
    {
        std::cerr << "Error: File can not open!";
        return 1;
    }

    unsigned long checksum = 0;
    char byte;
    while (file.get(byte))
    {
        checksum += static_cast<unsigned char>(byte); //Add byte
    }
    file.close();
    return checksum;
}

int main()
{
    string filename;
    std::cout << "Enter file name: ";
    cin >> filename;

    unsigned long checksum = simpleChecksum(filename);
    if (checksum == 0)
    {
        return 1;
    }
    std::cout << "Checksum: " << checksum << endl;

    //Example verification
    std::cout << "Recalculating to Verify!";
    if (checksum == simpleChecksum(filename))
    {
        std::cout << "File is intact!";
    }
    else
    {
        std::cout << "File has been modified!";
    }
    return 0;
}
