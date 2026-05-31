// Написать функцию генерации email. 

#include <iostream> 
#include <cstdlib> 
#include <ctime> 

using namespace std; 

void generate_email(char* email, int length) { 
    char letters[] = "abcdefghijklmnopqrstuvwxyz0123456789"; 
    int letters_count = 36; 

    int name_len = rand() % 8 + 3; 
    for (int i = 0; i < name_len; i++) { 
        email[i] = letters[rand() % letters_count]; 

    } 

    email[name_len] = '@'; 

    int domain_len = rand() % 6 + 3; 
    for (int i = 0; i < domain_len; i++) { 
        email[name_len + 1 + i] = letters[rand() % letters_count]; 

    } 

    email[name_len + 1 + domain_len] = '.'; 
     
    char domains[][5] = {"com", "ru", "net", "org", "ua"}; 
    int domain_type = rand() % 5; 

    for (int i = 0; domains[domain_type][i] != '\0'; i++) { 
        email[name_len + 2 + domain_len + i] = domains[domain_type][i]; 

    } 

    email[name_len + 2 + domain_len + 3] = '\0'; 

} 

int main() { 
    srand(time(NULL)); 

    char email[100]; 

    generate_email(email, 100); 

    cout << email << endl; 


    return 0; 

} 