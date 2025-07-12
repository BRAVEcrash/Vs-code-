#include <iostream>
#include <string>
using namespace std;

class Building {
private:
  int year;
  string type;
public:
  void set_data(int y, string t) {
  year = y;
  type = t;
  }
  void get_info() {
    cout << "Туре: " << type << "Year: " << year << endl;
  }
};
  

int main() 
{
    Building school;
    school.set_data(2000, "sch# Tereshkova  ");
    school.get_info();
    
    Building house;
    house.set_data(2010, "home# 210  ");
    house.get_info();
    return 0;
}