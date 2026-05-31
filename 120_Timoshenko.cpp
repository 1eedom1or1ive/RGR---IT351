// Задание: Дано n точек на плоскости. Найдите круг минимального радиуса  
// с центром в одной из точек, внутри которого и на границе находилось  
// бы ровно m точек. 

#include <iostream> 
#include <cmath> 

using namespace std; 

int main() { 
    int n, m; 
    cin >> n >> m; 

    double x[100], y[100]; 
    for (int i = 0; i < n; i++) { 
        cin >> x[i] >> y[i]; 
    } 
    
    double min_r = -1; 
    for (int i = 0; i < n; i++) { 
        double r[100]; 
        int k = 0; 

        for (int j = 0; j < n; j++) { 
            double d = sqrt((x[j] - x[i]) * (x[j] - x[i]) +  
                           (y[j] - y[i]) * (y[j] - y[i])); 

            r[k] = d; 
            k++; 
        } 

        for (int a = 0; a < k - 1; a++) { 
            for (int b = 0; b < k - a - 1; b++) { 
                if (r[b] > r[b + 1]) { 
                    double t = r[b]; 
                    r[b] = r[b + 1]; 
                    r[b + 1] = t; 
                } 
            } 
        } 

        double tek_r = r[m - 1]; 

        int count = 0; 
        for (int j = 0; j < n; j++) { 
            double d = sqrt((x[j] - x[i]) * (x[j] - x[i]) +  
                           (y[j] - y[i]) * (y[j] - y[i])); 
            if (d <= tek_r) { 
                count++; 
            } 
        } 

        if (count == m) { 
            if (min_r == -1 || tek_r < min_r) { 
                min_r = tek_r; 
            } 
        } 
    }

    cout << min_r << endl; 

    return 0; 

} 