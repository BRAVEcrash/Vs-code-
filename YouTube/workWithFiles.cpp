#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main() 
{
    // ofstream file("test.txt" , ios_base::out);
    // if(file.is_open()){
    //   file << "Hello World!";
    //   file.close();
    // }
    ifstream file("test.txt");
    if (file.is_open()){
      //string temp;
      char temp[100];
      file.getline(temp, 100);
      //file >> temp;
      cout << temp << endl;
      file.close();
      }
    return 0;
}