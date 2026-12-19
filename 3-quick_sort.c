#include "sort.h"

/**
 * swap_ints - swaps two integers in an array and prints the array
 * @array: the array
 * @size: size of the whole array
 * @a: index of the first element
 * @b: index of the second element
 */
static void swap_ints(int *array, size_t size, int a, int b)
{
	int tmp;

	if (array[a] == array[b])
		return;
	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions an array using the Lomuto scheme
 * @array: the array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition (the pivot)
 *
 * Return: final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, i, j);
		}
	}
	swap_ints(array, size, i + 1, high);
	return (i + 1);
}

/**
 * quick_sort_rec - recursively sorts a partition of an array
 * @array: the array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition
 */
static void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, p - 1);
		quick_sort_rec(array, size, p + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 *              using the Quick sort algorithm (Lomuto partition)
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (int)size - 1);
}
