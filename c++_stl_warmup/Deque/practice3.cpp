#include<iostream>
#include<deque>
#include<string>
using namespace std;

int main() {


	string str="Apple";

	deque<char> q(str.begin(), str.end()); 

	int k=3;

	for(int i=0; i<k; i++){

		char a =  q.front();
		q.pop_front();
		q.push_back(a);
	}

	for(char c:q){
		cout<<c;
	}

}
