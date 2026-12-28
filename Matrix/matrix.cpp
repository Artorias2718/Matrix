/*
	matrix.cpp
	Arturo Ordonez
	10/25/14
------------------------------------------
|Matrix class implementation for addition|
|and multiplication of square matrices	 |
------------------------------------------
*/

#include "matrix.h"

// Default Constructor

Matrix::Matrix()
{
	file = ifstream("data.txt", ios::binary);

	if(file.fail())
		cerr << "Error opening file";
	
	char* line = new char[1000];
		
	int val = 0;

	while(file.getline(line, 1000, '$'))
	{
		vector<int> row;
		istringstream iss(line);
		while(iss >> val)
			row.push_back(val);
		container.push_back(row);
	}
	r = container[0];				// Row matrix for dot product
	c = container[1];				// Column matrix for dot product

	delete line;
}

// Display a matrix from the container vector

void Matrix::display(int matIndex)
{
	int items = container[0].size();

	int len = this->len();

	for(int i = 0; i < items; i++)
	{
		if(i % len == 0)
			cout << "\n";
		cout << setw(5) << container[matIndex][i] << setw(5);
	}
	cout << "\n";
}

// Getter function for the row matrix

vector<int>& Matrix::getRow()
{
	return r;
}

// Getter function for the column matrix

vector<int>& Matrix::getCol()
{
	return c;
}

// Returns the length of a row (same as column length)

int Matrix::len()
{
	char* line = new char[1000];
	
	file = ifstream("data.txt");

	if(file.fail())
		cerr << "Error opening file";

	file.seekg(0);
	file.getline(line, 1000);
	
	int len = strlen(line);

	for(int i = 0; i < strlen(line); i++)
	{
		if(isspace(line[i]) != 0)
			continue;
		else if(isspace(line[i]) == 0)
			len--;
	}
	
	len++;

	delete line;
	return len;
}

// Add the two matrices together

 void Matrix::add()
{
	int mat1 = 0;
	int mat2 = 1;

	int len = this->len();

	int items = container[0].size();

	for(int i = 0; i < items; i++)
	{
		if(i % len == 0)
			cout << "\n";
		 cout << setw(5) << container[mat1][i] + container[mat2][i] << setw(5);
	}
}

// Compute the dot product between
// the first row of row matrix and
// each column of the column matrix

void Matrix::dot(int rIdx, int cIdx)
{
	int dot = 0;

	int temp = 0;
	int len = this->len();

	for(int i = rIdx; i < len;)
	{
		for(int j = cIdx; j < c.size(); j += len)
		{
			temp += r[i] * c[j];
			i += 1;
		}
		dot = temp;
	}
	cout << setw(5) << dot << setw(5);
}