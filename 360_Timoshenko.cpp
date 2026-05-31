// Написать программу, которая осуществляет сравнение двух строк.   

#include <iostream> 
 
using namespace std; 
 
int str_compare(const char* str1, const char* str2) { 
    int i = 0; 
     
    while (str1[i] != '\0' && str2[i] != '\0') { 
        if (str1[i] != str2[i]) { 
            return str1[i] - str2[i]; 
        } 
        i++; 
    } 
     
    return str1[i] - str2[i]; 
} 
 
int main() { 
    char str1[100]; 
    char str2[100]; 
     
    cin.getline(str1, 100); 
    cin.getline(str2, 100); 
     
    int result = str_compare(str1, str2); 
     
    if (result == 0) { 
        cout << "Строки равны" << endl; 
    } else if (result < 0) { 
        cout << "Первая строка меньше второй" << endl; 
    } else { 
        cout << "Первая строка больше второй" << endl; 
    } 
     
    return 0; 
} 