#include <iostream>
#include <stdlib.h>

using namespace std;
/*Написать функцию, принимающую адреса трех переменных типа float(значения вводятся с клавиатуры) 
и меняющую значения этих переменных(используя указатели) так, чтобы переменная чей адрес был передан первым получила минимальное значение, 
а переменная, чей адрес был передан последним получила максимальное значение, 
а вторая переменная получила среднее по величине значение из трех(оставшееся не использованным значение)*/


void Mix_numbers(float* num1, float* num2, float* num3);

int main()
{
    system("chcp 1251 >NUL");

  

    float num1 = 3.0f, num2 = 2.0f, num3 = 1.0f;
    bool check = true;

    while (check)

    {
        system("cls");
        cout << "Программа перетасовки чисел" << endl;
        cout << "Введите 3 значения: " << endl << "Ввод: ";
        cin >> num1; cin >> num2; cin >> num3;
        system("cls");
        cout << "Введенные значения: " << endl;
        cout << num1 << ", " << num2 << ", " << num3 << ", " << endl;


        Mix_numbers(&num1, &num2, &num3);
        cout << "Отсортированные значения: " << endl;
        cout << num1 << ", " << num2 << ", " << num3 << ", " << endl;
        cout << R"(Желаете ввести еще числа?
0 - НЕТ
1 - ДА
Ввод: )"; cin >> check;


    }

    cout << "Завершение программы" << endl;
    system("pause >NULL");


}

//                    3           2          1
void Mix_numbers(float* num1, float* num2, float* num3)
{
    float temp = 0.0f;
    //подобие пузырьковой сортировки, где сравнивает соседнее значение
    while (true)
    {

        if (*num3 < *num2)
        {
            temp = *num3;
            *num3 = *num2;
            *num2 = temp;
        }
  

        if (*num2 < *num1)
        {
            temp = *num2;
            *num2 = *num1;
            *num1 = temp;

        }

        else break;


    }
}
