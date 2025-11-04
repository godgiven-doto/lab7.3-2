#include "pch.h"
#include "CppUnitTest.h"
#include "../lab7.3-2/lab7.3-2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SumAboveDiagonalTests
{
	TEST_CLASS(SumAboveDiagonalTests)
	{
	public:

		TEST_METHOD(Test_SimplePositive)
		{
			int n = 3;
			int** a = new int* [n];
			for (int i = 0; i < n; i++)
				a[i] = new int[n];

			
			int data[3][3] = {
				{1,2,3},
				{4,5,6},
				{7,8,9}
			};

			for (int i = 0; i < n; i++)
				for (int j = 0; j < n; j++)
					a[i][j] = data[i][j];

			int result = SumAboveDiagonal(a, n);
			Assert::AreEqual(11, result); 

			for (int i = 0; i < n; i++) delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_WithNegatives)
		{
			int n = 3;
			int** a = new int* [n];
			for (int i = 0; i < n; i++)
				a[i] = new int[n];

			int data[3][3] = {
				{-1,-2,3},
				{4,-5,-6},
				{7,8,-9}
			};

			for (int i = 0; i < n; i++)
				for (int j = 0; j < n; j++)
					a[i][j] = data[i][j];

			int result = SumAboveDiagonal(a, n);
			
			Assert::AreEqual(11, result);

			for (int i = 0; i < n; i++) delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_SingleElementMatrix)
		{
			int n = 1;
			int** a = new int* [n];
			a[0] = new int[1];
			a[0][0] = 5;

			int result = SumAboveDiagonal(a, n);
			Assert::AreEqual(0, result); 

			delete[] a[0];
			delete[] a;
		}
	};
}