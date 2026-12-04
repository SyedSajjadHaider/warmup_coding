#include<iostream>
using namespace std;
int main() {

	int *a = new int(42);
	cout<<"Value is:"<<*a<<endl;
	delete a;
	a=nullptr;

	return 0;

}
