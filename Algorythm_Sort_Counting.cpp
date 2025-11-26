#include <iostream>
#include <Windows.h>

void count_sort(int* arr, int size)
{
	int* tmp_arr = new int[size] {};

	for (int i = 0; i < size; i++)
		tmp_arr[arr[i]] += 1;

	int tmp_count = 10;

	for (int i = 0; i < size; i++)
	{
		while (tmp_arr[tmp_count] == 0)
			tmp_count++;

		arr[i] = tmp_count;
		tmp_arr[tmp_count] -= 1;
	}

	delete[] tmp_arr;
}

void print_array(const int* arr, int size, const std::string& label)
{
	std::cout << label;
	for (int i = 0; i < size; ++i)
		std::cout << arr[i] << ' ';

	std::cout << std::endl;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "Russian");

	int arr1[]{ 19, 14, 22, 22, 17, 22, 13, 21, 20, 24, 18, 10, 17, 16, 17, 20, 22, 11, 20, 16, 14, 13, 10, 22, 18, 14, 16, 24, 19, 17 };
	int arr2[]{ 16, 17, 14, 20, 22, 20, 17, 22, 16, 19, 23, 24, 20, 22, 21, 18, 14, 16, 17, 21, 10, 11, 19, 23, 11, 11, 17, 17, 11, 21, 17, 11, 17, 16, 12, 11, 16, 22, 23, 16 };
	int arr3[]{ 21, 15, 19, 18, 23, 12, 18, 18, 19, 23, 12, 20, 15, 22, 21, 18, 19, 20, 12, 16, 20, 14, 17, 13, 10, 23, 19, 14, 10, 22, 19, 12, 24, 23, 22, 15, 13, 22, 18, 18, 11, 23, 24, 17, 10 };

	print_array(arr1, (sizeof(arr1) / sizeof(arr1[0])), "Исходный массив:\t");

	count_sort(arr1, (sizeof(arr1) / sizeof(arr1[0])));

	print_array(arr1, (sizeof(arr1) / sizeof(arr1[0])), "Отсортированный массив:\t");
	std::cout << std::endl;

	print_array(arr2, (sizeof(arr2) / sizeof(arr2[0])), "Исходный массив:\t");

	count_sort(arr2, (sizeof(arr2) / sizeof(arr2[0])));

	print_array(arr2, (sizeof(arr2) / sizeof(arr2[0])), "Отсортированный массив:\t");
	std::cout << std::endl;

	print_array(arr3, (sizeof(arr3) / sizeof(arr3[0])), "Исходный массив:\t");

	count_sort(arr3, (sizeof(arr3) / sizeof(arr3[0])));

	print_array(arr3, (sizeof(arr3) / sizeof(arr3[0])), "Отсортированный массив:\t");
	std::cout << std::endl;
}
