// Check whether a given element exists in a set.


#include<iostream>
#include<set>
using namespace std;
int main() {

	set<int> s = {1,2,3,4,5,6,7,8,9,10};

	int mydata=70;

	auto it = s.find(mydata);


	if(it != s.end()){
		cout<<"Element found\n";
	}else {
		cout<<"Element not found\n";
	}

}
