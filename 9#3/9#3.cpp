#include <iostream>
#include <random>
#include <time.h>
#include <string>
using namespace std;

// دالة إرجاع رقم عشوائي بين minVal و maxVal
int getRandomNumber(int minVal, int maxVal)
{
    int i = rand() % (maxVal - minVal + 1) + minVal;
    return i;
}

// دالة تعبئة المصفوفة بالقيم العشوائية
void fillArray(int matrix[3][3])
{
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            matrix[row][col] = getRandomNumber(1, 10);
        }
    }
}

// دالة طباعة المصفوفة
void printArray(int matrix[3][3])
{
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            printf(" %0*d ", 2, matrix[row][col]);

        }
        cout << "\n";
    }
}
void middrow(int matrix[3][3],int row)
{
    int irow = row / 2;
    
        for (int col = 0; col < 3; col++)
        {
            printf(" %0*d ", 2, matrix[irow][col]);

        }
        cout << "\n";
    
}
void middacol(int matrix[3][3],int col)
{
    int icol = col / 2;

    for (int row = 0; row < 3; row++)
    {
      
        
        printf(" %0*d ", 2, matrix[row][icol]);

            cout << "\n";

       
    }
}
int main()
{
    srand(time(0));
    int matrix[3][3];
    fillArray(matrix);
    printArray(matrix);
    cout << "______________\n";
    middrow(matrix,3);
    cout << "________________\n";
    middacol(matrix,3);
    return 0;
}