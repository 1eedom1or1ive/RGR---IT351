// Удалить в массиве все числа, которые повторяются более двух раз. 

#include <iostream> 

using namespace std; 

int main() { 
    int n; 
    cin >> n; 

    int a[100]; 
    for (int i = 0; i < n; i++) { 
        cin >> a[i]; 

    } 

    int b[100]; 
    int count_b = 0; 

    for (int i = 0; i < n; i++) { 
        int count = 0; 
        for (int j = 0; j < n; j++) { 
            if (a[j] == a[i]) { 
                count++; 
            } 
        } 

        if (count <= 2) { 
            bool already = false; 
            for (int k = 0; k < count_b; k++) { 
                if (b[k] == a[i]) { 
                    already = true; 
                    break; 
                } 
            } 

            if (!already) { 
                for (int j = 0; j < n; j++) { 
                    if (a[j] == a[i]) { 
                        b[count_b] = a[j]; 
                        count_b++; 
                    } 

                } 

            } 

        } 

    } 

    for (int i = 0; i < count_b; i++) { 
        cout << b[i] << " "; 

    } 

    cout << endl; 
    return 0; 

} 