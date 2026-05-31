// Задание: В массиве в порядке убывания заданы достоинства  
// купюр валютной системы некоторой страны. Реализуйте выдачу заданной суммы s минимальным количеством купюр. 

#include <iostream> 

using namespace std; 

int main() { 
    int n, s; 
    cin >> n; 

    int a[100]; 
    for (int i = 0; i < n; i++) { 
        cin >> a[i]; 

    } 

    cin >> s; 
    int count[100] = {0}; 
    int remaining = s; 

    for (int i = 0; i < n; i++) { 
        if (remaining >= a[i]) { 
            count[i] = remaining / a[i]; 
            remaining = remaining % a[i]; 
        } 

    } 

    if (remaining > 0) { 
        cout << -1 << endl; 
    } else { 
        for (int i = 0; i < n; i++) { 
            if (count[i] > 0) { 
                cout << a[i] << ":" << count[i] << " "; 
            } 

        } 
        cout << endl; 
    } 
    return 0; 
} 
