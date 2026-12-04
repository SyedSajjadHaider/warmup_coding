#include<iostream>
using namespace std;

constexpr int add(int a, int b) {
       	return a+b;
}

int main() {

	constexpr int compileTime = add(2,3);

	int x;
	cin>>x;
	int runtime = add(x,10);

	cout<<compileTime<<runtime;

	return 0;

}
