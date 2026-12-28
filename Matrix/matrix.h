/*
	matrix.h
	Arturo Ordonez
	10/25/14
------------------------
|Defines a matrix class|
------------------------
*/

#ifndef MATRIX_H
#define MATRIX_H

#include <vector>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

class Matrix
{
private:
	vector<vector<int>> container;			// Hold matrix data
	ifstream file;							// Input file
	vector<int> r;							// Matrix Rows
	vector<int> c;							// Matrix Columns
public:
	Matrix();								// Default constructor
	void display(int matIndex);				// Display matrix data

	vector<int> &getRow();					// Access row vector outside of class
	vector<int> &getCol();					// Access column vector outside of class

	int len();								// Return row/column length
	void add();								// Add matrices
	void dot(int rIdx, int cIdx);			// Dot product of a row and column
};

#endif