#include <iostream>
double* create_array(int size)
{
    double* arr = new double[size]();
    return arr;
}
int main()
{
    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    double* Arr = create_array(size);
    std::cout << "Массив: ";
    for (int i = 0; i < size; i++)
    {
        std::cout << Arr[i] << " ";
    }
    delete[] Arr;
    return 0;
}

