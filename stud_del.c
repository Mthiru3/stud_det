#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

void stud_del(ST **ptr) {
    if (*ptr == NULL) {
        printf("List is empty!\n");
        return;
    }

    char choice;
    printf("\n**** DELETE SUB-MENU ****\n");
    printf("R/r : Enter Rollno to Delete\n");
    printf("N/n : Enter Name to Delete\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &choice);

    ST *temp = *ptr, *prev = NULL;

    if (choice == 'R' || choice == 'r') {
        int roll;
        printf("Enter Rollno: ");
        scanf("%d", &roll);

        while (temp != NULL && temp->rollno != roll) {
            prev = temp;
            temp = temp->next;
        }
    } else if (choice == 'N' || choice == 'n') {
        char name[50];
        printf("Enter Name: ");
        scanf(" %[^\n]s", name);

        // Find matches
        int count = 0;
        temp = *ptr;
        while (temp != NULL) {
            if (strcmp(temp->name, name) == 0) {
                printf("Match found: Roll No %d | Name: %s\n", temp->rollno, temp->name);
                count++;
            }
            temp = temp->next;
        }

        if (count == 0) {
            printf("No record found with that name.\n");
            return;
        } else {
            int roll;
            printf("Enter the specific Roll No to delete: ");
            scanf("%d", &roll);
            temp = *ptr;
            while (temp != NULL && temp->rollno != roll) {
                prev = temp;
                temp = temp->next;
            }
        }
    }

    if (temp == NULL) {
        printf("Record not found.\n");
        return;
    }

    // Unlink the node
    if (prev == NULL) *ptr = temp->next;
    else prev->next = temp->next;

    free(temp);
    printf("Record deleted successfully.\n");
}
