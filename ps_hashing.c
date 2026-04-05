#include <stdio.h>
#include <string.h>

unsigned long long hash(char *str) {
    unsigned long long hash = 5381;
    int c;

    while ((c = *str++))
        hash = ((hash << 5) + hash) + c;

    return hash;
}

int main() {
    char username[50], password[50];

    char storedUser[] = "admin";
    unsigned long long storedHash = 210714636441; // hash of "hello"

    printf("Username: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    if (strcmp(username, storedUser) == 0 && hash(password) == storedHash) {
        printf("Login Successful\n");
    } else {
        printf("Invalid Username or Password\n");
    }

    return 0;
}