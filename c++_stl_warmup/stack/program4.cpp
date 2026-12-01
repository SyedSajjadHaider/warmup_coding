#include<iostream>
#include<stack>
#include<cctype>
using namespace std;

int calculate(string& mystr){
	
	stack<int> s;

	int result=0;

	for(char ch:mystr){

		if( isspace(ch) )
			continue;
	
		if(isdigit(ch)){
			s.push(ch - '0');				
		}else {
			if(s.size() < 2){
				return -1;
			}else{
				int b = s.top(); s.pop();
				int a = s.top(); s.pop();

				switch(ch){
				
				case '+':
					result = a+b;
					break;
				case '-':
					result= a-b;
					break;
				case '*':
					result= a*b;
					break;
				case '/':
					if(b==0)
						return -1;
					result=a/b;
					break;
				default:
					return -1;
				
				}
				s.push(result);
			}
		
		}
	
	}
	return s.top();

}

int main() {

	string str = "345*+2-6*3/1+4-7*2+8*9/3-5*6+7-2*3+4*5-8/2+9+";
	cout<<calculate(str);

}
