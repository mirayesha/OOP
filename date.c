#include <stdio.h>

int isLeap(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
}

int getDaysInMonth(int month, int year) {
    int days[] = {31, (isLeap(year) ? 29 : 28), 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31};
    return days[month - 1];
}

int main() {
    int d, m, y;
    printf("Enter date (DD-MM-YYYY): ");
    scanf("%d-%d-%d", &d, &m, &y);

    if (y < 1 || m < 1 || m > 12 || d < 1 || d > getDaysInMonth(m, y)) {
        printf("Invalid Date\n");
        return 0;
    }

    // Zeller’s Congruence for day of week
    if (m < 3) {
        m += 12;
        y--;
    }
    int k = y % 100;
    int j = y / 100;
    int h = (d + (13 * (m + 1)) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;

    switch (h) {
        case 0: printf("Saturday\n"); break;
        case 1: printf("Sunday\n"); break;
        case 2: printf("Monday\n"); break;
        case 3: printf("Tuesday\n"); break;
        case 4: printf("Wednesday\n"); break;
        case 5: printf("Thursday\n"); break;
        case 6: printf("Friday\n"); break;
    }

    return 0;
}
