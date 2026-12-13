#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;


void allocateMemory(int*& ptr, int size)
{
    ptr = new int[size];
}


void fillArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % 100 + 1;
    }
}


void printArray(int* ptr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << ptr[i] << " ";
    }

    cout << endl;
}


void deleteArray(int*& ptr, int& size)
{
    delete[] ptr;

    ptr = nullptr;
    size = 0;
}


void addElement(int*& ptr, int& size, int element)
{
    int* newPtr = new int[size + 1];

    for (int i = 0; i < size; i++)
    {
        newPtr[i] = ptr[i];
    }

    newPtr[size] = element;

    delete[] ptr;

    ptr = newPtr;
    size++;
}


void insertElement(int*& ptr, int& size,
    int element, int index)
{
    if (index < 0 || index > size)
    {
        cout << "Incorrect index!" << endl;
        return;
    }

    int* newPtr = new int[size + 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }

    newPtr[index] = element;

    for (int i = index; i < size; i++)
    {
        newPtr[i + 1] = ptr[i];
    }

    delete[] ptr;

    ptr = newPtr;
    size++;
}


void removeElement(int*& ptr, int& size, int index)
{
    if (index < 0 || index >= size)
    {
        cout << "Incorrect index!" << endl;
        return;
    }

    int* newPtr = new int[size - 1];

    for (int i = 0; i < index; i++)
    {
        newPtr[i] = ptr[i];
    }

    for (int i = index + 1; i < size; i++)
    {
        newPtr[i - 1] = ptr[i];
    }

    delete[] ptr;

    ptr = newPtr;
    size--;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    srand(time(nullptr));

  
    int size = 5;
    int* ptr = nullptr;

   
    allocateMemory(ptr, size);

   
    fillArray(ptr, size);

    cout << "Начальный массив: ";
    printArray(ptr, size);

    
    cout << "\nДобавляем элемент 50:" << endl;

    addElement(ptr, size, 50);
    printArray(ptr, size);

   
    cout << "\nВставляем число 99 под индексом 2:" << endl;

    insertElement(ptr, size, 99, 2);
    printArray(ptr, size);

    
    cout << "\nУдаляем элемент под индексом 3:" << endl;

    removeElement(ptr, size, 3);
    printArray(ptr, size);

    
    deleteArray(ptr, size);

    cout << "\nПамять освобождена!" << endl;

    return 0;
}





































































