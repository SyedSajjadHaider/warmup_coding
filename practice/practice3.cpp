#include<iostream>
using namespace std;

class Student {

	public:
 	  Student() { cout<<"Student created"; };		  ~Student() { cout<<"Student destroyed";  }

};

int main() {

  Student *s = new Student(); // Constructor called
  delete s;

  return 0;
}
