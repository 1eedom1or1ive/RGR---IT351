// Куб состоит из n^3 прозрачных и непрозрачных элементарных 	 // кубиков. Имеется ли хотя бы один просвет по каждому из трех  
// Если это так, вывести координаты каждого просвета. 

#include <iostream> 

using namespace std; 

int main() { 
    int n; 
    cin >> n; 

    int cube[10][10][10]; 

    for (int i = 0; i < n; i++) { 
        for (int j = 0; j < n; j++) { 
            for (int k = 0; k < n; k++) { 
                cin >> cube[i][j][k]; 
            } 

        } 

    }

    int clear_x[10], clear_y[10], clear_z[10]; 
    int count_x = 0, count_y = 0, count_z = 0; 

    for (int i = 0; i < n; i++) { 
        bool has_clear = true; 
        for (int j = 0; j < n && has_clear; j++) { 
            for (int k = 0; k < n && has_clear; k++) { 
                if (cube[i][j][k] == 0) { 
                    has_clear = false; 
                } 

            } 

        } 

        if (has_clear) { 
            clear_x[count_x] = i; 
            count_x++; 
        } 

    } 

    for (int j = 0; j < n; j++) { 
        bool has_clear = true; 
        for (int i = 0; i < n && has_clear; i++) { 
            for (int k = 0; k < n && has_clear; k++) { 
                if (cube[i][j][k] == 0) { 
                    has_clear = false; 
                } 
            } 
        } 

        if (has_clear) { 
            clear_y[count_y] = j; 
            count_y++; 
        } 
    } 

    for (int k = 0; k < n; k++) { 
        bool has_clear = true; 
        for (int i = 0; i < n && has_clear; i++) { 
            for (int j = 0; j < n && has_clear; j++) { 
                if (cube[i][j][k] == 0) { 
                    has_clear = false; 
                } 

            } 

        } 

        if (has_clear) { 
            clear_z[count_z] = k; 
            count_z++; 

        } 

    } 

    if (count_x > 0 && count_y > 0 && count_z > 0) { 
        for (int i = 0; i < count_x; i++) { 
            for (int j = 0; j < count_y; j++) { 
                for (int k = 0; k < count_z; k++) { 
                    cout << clear_x[i] << " " << clear_y[j] << " " << clear_z[k] << endl; 

                } 

            } 

        } 

    } else { 

        cout << -1 << endl; 

    } 

    return 0; 

} 

 