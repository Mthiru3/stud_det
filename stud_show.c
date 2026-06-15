#include <stdio.h>
#include "student.h"

void stud_show(ST *ptr) {
    if (ptr == NULL) {
        printf("\nList is empty!\n");
        return;
    }

    printf("\n%-10s %-20s %-10s\n", "Roll No", "Name", "Percentage");
    printf("--------------------------------------------\n");

    while (ptr != NULL) {
        printf("%-10d %-20s %-10.2f\n", ptr->rollno, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }
    printf("--------------------------------------------\n");
}
