#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Animal {
public:
  string name;

  void eatAnm() { cout << "eat"; }
  void breath() { cout << "breath"; }
};

class Dog : public Animal {
public:
    void bark() { 
        cout << "dog can bark";
         }

    string getName() {
        return name;
    };
    void setName(string name)
    {
        this->name = name;
    };
};
int main() {
    Dog d1;
    d1.setName("german sheperd");
    cout << "my pet animal name is: " << d1.getName();
    return 0;
}
