#include <iostream>
using namespace std;

int main() {


	cout << "Enter your grade: ";

	int grade;
	cin >> grade;


	if (grade <= 90 && grade >= 80)
	{
		cout << "A";
	}
	else if (grade <= 80 && grade >= 70)
	{
		cout << "B";
	}
	else if ( grade <= 70  && grade >= 60)
	{
		cout << "C";
	}
	else if (grade <= 60 && grade>= 50 )
	{
		cout << "E";
	}
	else
	{
		cout << "F";
	}

	return 0;
}