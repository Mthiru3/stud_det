#include <stdio.h>
#include <string.h>
#include "student.h"

void stud_sort(ST **ptr) {
    if (*ptr == NULL || (*ptr)->next == NULL) return;

    char choice;
    printf("\nN/n : Sort with Name\nP/p : Sort with Percentage\nChoice: ");
    scanf(" %c", &choice);

    // Simple Bubble Sort for Linked List
    ST *i, *j;
    int swapped;
    
    for (i = *ptr; i->next != NULL; i = i->next) {
        for (j = *ptr; j->next != NULL; j = j->next) {
            int condition = 0;
            if (choice == 'N' || choice == 'n') {
                if (strcmp(j->name, j->next->name) > 0) condition = 1;
            } else {
                if (j->percentage < j->next->percentage) condition = 1;
            }

            if (condition) {
                // Swap data instead of nodes for simplicity
                int tempRoll = j->rollno;
                float tempPerc = j->percentage;
                char tempName[50];
                strcpy(tempName, j->name);

                j->rollno = j->next->rollno;
                j->percentage = j->next->percentage;
                strcpy(j->name, j->next->name);

                j->next->rollno = tempRoll;
                j->next->percentage = tempPerc;
                strcpy(j->next->name, tempName);
            }
        }
    }
    printf("List sorted.\n");
}
