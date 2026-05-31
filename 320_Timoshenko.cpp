// Дана строка, состоящая из слов, разделенных символами,  
// которые перечислены во второй строке. Показать все слова. 

#include <iostream> 

using namespace std; 

int main() { 
    char text[1000]; 
    char delimiters[100]; 

    cin.getline(text, 1000); 
    cin.getline(delimiters, 100); 

    bool is_delim[256] = {false}; 

    for (int i = 0; delimiters[i] != '\0'; i++) { 

        is_delim[(unsigned char)delimiters[i]] = true; 

    } 

    char word[100]; 

    int word_len = 0; 


    for (int i = 0; text[i] != '\0'; i++) { 
        if (!is_delim[(unsigned char)text[i]]) { 
            word[word_len] = text[i]; 
            word_len++; 

        } else { 

            if (word_len > 0) { 
                word[word_len] = '\0'; 
                cout << word << endl; 
                word_len = 0; 

            } 

        } 

    } 

    if (word_len > 0) { 
        word[word_len] = '\0'; 
        cout << word << endl; 

    } 

    return 0; 

} 