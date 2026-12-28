/*
	driver.cpp
	Arturo Ordonez
	10/25/14
-----------------------------------
|Main driver file for matrix class|
-----------------------------------
*/
#include "matrix.h"

int main()
{
	cout << "Matrix Addition-Multiplication:\n";

	Matrix m;

	m.display(0);
	
	cout << "\n";

	m.display(1);
	cout << setw(2);
	for(int i = 0; i < 15; i++)
		cout << "-";
	cout << "\n";	
	
	cout << "\nAddition:\n";

	m.add();

	cout << "\n";

	cout << "\nMultiplication:\n\n";

	int length = m.len();

	for(int i = 0; i < length; i++)
	{
		for(int j = 0; j < length; j++)
		{
			m.dot(0, j);
		}

		cout << "\n";
		
		// Delete first row, then next row becomes first row
		
		m.getRow().erase(m.getRow().begin(), m.getRow().begin() + length);
	}

	cout << "\n\n";
	system("PAUSE");
	return 0;
}