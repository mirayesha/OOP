#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void generatePassword(int length) {
    char password[length + 1]; // +1 for null-terminator

    char characters[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";

    int charSetSize = sizeof(characters) - 1; // exclude null terminator

    srand(time(NULL));

    for (int i = 0; i < length; i++) {
        int index = rand() % charSetSize;
        password[i] = characters[index];
    }

    password[length] = '\0'; // null-terminate the string

    printf("Generated Password: %s\n", password);
}

int main() {
    int length;

    printf("Enter desired password length: ");
    scanf("%d", &length);

    if (length <= 0) {
        printf("Invalid length. Please enter a positive number.\n");
        return 1;
    }

    generatePassword(length);

    return 0;
}
