#include<iostream>

using namespace std;

int main()
{
	char op ;
	double number1 ;
	double number2 ;
	double result ;
	
	cout << "********CALCULATOR****** \n" ;
	
	cout << "enter either ( + - * /) " ;
	cin >> op ;
	
	cout << "Enter number1 :"  ;
	cin >> number1 ;
	
	cout << " enter number2 :" ;
	cin >> number2 ;
	
	switch (op) {
		case'+' :
			result = number1 + number2 ;
			cout << "result : " << result << '\n';
			break;
			
		case'-' :
			result = number1 - number2 ;
			cout << "result : " << result << '\n';
			break;
			
	    case'*' :
			result = number1 * number2 ;
			cout << "result : " << result << '\n';
			break;
			
		case'/' :
			result = number1 / number2 ;
			cout << "result : " << result << '\n';
			break;
		default :
			cout << "That was not a valid responce \n"	;		
			break;
	}
	
	cout << "********************************";	
	
	return 0;
}
