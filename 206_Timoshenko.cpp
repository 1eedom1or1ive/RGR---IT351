// Дан двухмерный массив 5×5.Найти сумму модулей отрицательных  
// нечетных элементов. 

#include <iostream> 
#include <cmath> 

using namespace std; 

int main() { 
    int arr[5][5]; 

    for (int i = 0; i < 5; i++) { 
        for (int j = 0; j < 5; j++) { 
            cin >> arr[i][j]; 

        } 

    } 

    int sum = 0; 

    for (int i = 0; i < 5; i++) { 
        for (int j = 0; j < 5; j++) { 
            if (arr[i][j] < 0 && arr[i][j] % 2 != 0) { 
                sum = sum + abs(arr[i][j]); 

            } 

        } 

    } 

    cout << sum << endl; 

    return 0; 

} 