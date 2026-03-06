//// ДЗ   реалізувати фукції видалення і пошуку
///  запустити проект через cmd  передати в параметри назву файлу ("date.dat")  в файлі стартовий масив дат. 
#include <iostream>
#include <string>

using namespace std;

struct Employee
{
    string surname;
    int age;
};

void showAll(Employee* arr, int size)
{
    for (int i = 0; i < size; i++)
        cout << i + 1 << ". " << arr[i].surname << " " << arr[i].age << endl;
}

void deleteEmployee(Employee*& arr, int& size, int index)
{
    if (index < 0 || index >= size)
        return;

    Employee* temp = new Employee[size - 1];

    int j = 0;

    for (int i = 0; i < size; i++)
    {
        if (i != index)
        {
            temp[j] = arr[i];
            j++;
        }
    }

    delete[] arr;
    arr = temp;

    size--;
}

void searchSurname(Employee* arr, int size, string surname){
    for (int i = 0; i < size; i++){
        if (arr[i].surname == surname){
            cout << "Found: "
                << arr[i].surname << " "
                << arr[i].age << endl;
        }
    }
}

int main()
{
    int size = 3;

    Employee* arr = new Employee[size]
    {
        {"Ivanov",25},
        {"Petrov",30},
        {"Sidorov",28}
    };
    cout << "All employees:\n";
    showAll(arr, size);

    cout << "\nSearch Petrov:\n";
    searchSurname(arr, size, "Petrov");

    cout << "\nDelete employee 2\n";
    deleteEmployee(arr, size, 1);

    cout << "\nAfter delete:\n";
    showAll(arr, size);

    delete[] arr;

    return 0;
}


///  запустити проект через cmd  передати в параметри назву файлу ("date.dat")  в файлі стартовий масив дат.
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Employee
{
    string surname;
    int age;
};

int main(int argc, char* argv[])
{
    if (argc < 2)
    {
        cout << "Enter file name!\n";
        return 1;
    }

    string filename = argv[1];
    ifstream file(filename);

    if (!file)
    {
        cout << "File not found\n";
        return 1;
    }
    int size;
    file >> size;
    Employee* arr = new Employee[size];
    for (int i = 0; i < size; i++)
        file >> arr[i].surname >> arr[i].age;
    cout << "Employees from file:\n";
    for (int i = 0; i < size; i++)
        cout << arr[i].surname << " " << arr[i].age << endl;
    delete[] arr;

    return 0;
}