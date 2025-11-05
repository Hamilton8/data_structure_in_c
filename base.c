#include <stdio.h>

int main(void) {

    struct nameType {
        char firstName[20];
        char middleName[20];
        char lastName[20];
    };
    struct person {
        struct nameType name;
        int birthday[2];
        struct nameType parents;
        int income;
        int numChildren;
        char address[20];
        char city[20];
        char state[20];
        int age;
    };
    return 0;
}