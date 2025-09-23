#include <iostream>

template <typename T, typename F>
void iter(T *array, int l, F func)
{
	for (int i = 0; i < l; i++){
		func(array[i]);
	}
}

template <typename T>
void print(const T &data)
{
	std::cout << data << std::endl;
}


template <typename T>
void inc(T &data)
{
	data++;
}


int main ()
{
	int arr[] = {1, 2, 3, 4, 5};
    std::string strArr[] = {"hello", "world", "C++"};

    std::cout << "Original int array:\n";
    iter(arr, 5, print<int>);

    std::cout << "\nIncrementing int array:\n";
    iter(arr, 5, inc<int>);

    std::cout << "\nInt array after increment:\n";
    iter(arr, 5, print<int>);

    std::cout << "\nString array:\n";
    iter(strArr, 3, print<std::string>);

    return 0;
}