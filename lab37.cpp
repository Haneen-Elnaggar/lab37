
#include <iostream>
using namespace std;

int main()
{
	int A[3];
	A[1] = 5;
	A[2] = 3;

	A[1] = A[1] + A[2];
	A[2] = A[1] - A[2];
	A[1] = A[1] - A[2];

	cout << A[1] << endl;
	cout << A[2] << endl;

	return 0;
}

