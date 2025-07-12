#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct Point{
  int x, y;
};

struct Tree {
  string name;
  int ages;
  bool is_alive;
  float height;
  Point place;
  
  void get_info(){
    cout << "Name: " << name << " Ages:" << ages << endl;
  }
};

int main() 
{
    Tree dub;
    dub.name = "Дуб";
    dub.ages = 24;
    dub.place.x = 100;
    dub.place.y = 10;
    
    Tree yelka;
    yelka.name = "YEL";
    yelka.ages = 5;
    yelka.place.x = 50;
    yelka.place.y = 10;
    
    //cout << dub.place << "-" << yelka.place;
    dub.get_info();
    yelka.get_info();
    return 0;
}