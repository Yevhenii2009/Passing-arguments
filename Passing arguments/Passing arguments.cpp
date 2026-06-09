#include <iostream>
#include "Passing arguments.h"
using namespace std;

void change(int x)
{
	x = 100;
}

void reset_point(int* ip) {
	*ip = 0;
}

void reset_ref(int& value)
{
	value = 0;
}

void swapNumbers(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}