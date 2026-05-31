// Задание: Сформировать матрицу, в каждой строке которой находится  
// ровно один ноль на случайном месте. 

#include <iostream> 
#include <cstdlib> 
#include <ctime> 

using namespace std; 

int main() { 
    int n, m; 
    cin >> n >> m; 

    srand(time(NULL)); 

    int matrix[100][100]; 

    for (int i = 0; i < n; i++) { 
        for (int j = 0; j < m; j++) { 
            matrix[i][j] = 1; 
        } 

    } 

    for (int i = 0; i < n; i++) { 
        int zero_pos = rand() % m; 
        matrix[i][zero_pos] = 0; 
    } 

    for (int i = 0; i < n; i++) { 
        for (int j = 0; j < m; j++) { 
            cout << matrix[i][j] << " "; 
        } 

        cout << endl; 
    } 

    return 0; 
} 