#include <iostream>

using namespace std;

void createArray(int* a, int size);
void print(int* a, int size);
int count(int* a, int size);
int sum(int* a, int size);
void replace(int* a, int size);


int main()
{
	srand(time(nullptr));

	int a[25];

	createArray(a, 25);
	print(a, 25);

	cout << "Count: " << count(a, 25) << endl;
	cout << "Sum: " << sum(a, 25) << endl;

	replace(a, 25);
	print(a, 25);

	return 0;
}

void createArray(int* a, int size)
{
	for (int i = 0; i < size; i++)
		a[i] = rand() % 25 - 11;
}

void print(int* a, int size)
{
	for (int i = 0; i < size; i++)
		cout << a[i] << " ";
	cout << endl;
}

int count(int* a, int size)
{
	int res = 0;
	for (int i = 0; i < size; i++)
	{
		if (a[i] < 0 && !(i % 3 == 0))
			res++;
	}
	return res;
}

int sum(int* a, int size)
{
	int res = 0;
	for (int i = 0; i < size; i++)
	{
		if (a[i] < 0 && !(i % 3 == 0))
			res += a[i];
	}
	return res;
}

void replace(int* a, int size)
{
	for (int i = 0; i < size; i++)
	{
		if (a[i] < 0 && !(i % 3 == 0))
			a[i] = 0;
	}
}
