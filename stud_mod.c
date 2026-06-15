#include <stdio.h>
#include <string.h>
#include "student.h"

void stud_mod(ST *ptr) {
    if (ptr == NULL) {
        printf("List is empty!\n");
        return;
    }

    char choice, mod_choice;
    int s_roll;
    char s_name[50];
    ST *temp = ptr;
    ST *found_node = NULL;

    // Fig. 3: Search Menu
    printf("\nEnter which record to search for modification\n");
    printf("R/r : To search Rollno\nN/n : To search Name\nChoice: ");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r') {
        printf("Enter Rollno: ");
        scanf("%d", &s_roll);
        while (temp) {
            if (temp->rollno == s_roll) { found_node = temp; break; }
            temp = temp->next;
        }
    } else if (choice == 'N' || choice == 'n') {
        printf("Enter Name: ");
        scanf(" %[^\n]s", s_name);
        
        // Count matches
        int count = 0;
        temp = ptr;
        while (temp) {
            if (strcmp(temp->name, s_name) == 0) {
                printf("Found: Roll No %d | Name: %s\n", temp->rollno, temp->name);
                count++;
                found_node = temp; // Temporarily store
            }
            temp = temp->next;
        }

        if (count > 1) {
            printf("Multiple records found. Enter the specific Rollno to modify: ");
            scanf("%d", &s_roll);
            temp = ptr;
            while (temp) {
                if (temp->rollno == s_roll) { found_node = temp; break; }
                temp = temp->next;
            }
        }
    }

    if (!found_node) {
        printf("Record not found!\n");
        return;
    }

    // Fig. 4: Modification Menu
    printf("\nEnter which field to modify\n");
    printf("N/n : Name\nP/p : Percentage\nChoice: ");
    scanf(" %c", &mod_choice);

    if (mod_choice == 'N' || mod_choice == 'n') {
        printf("Enter New Name: ");
        scanf(" %[^\n]s", found_node->name);
    } else if (mod_choice == 'P' || mod_choice == 'p') {
        printf("Enter New Percentage: ");
        scanf("%f", &found_node->percentage);
    }
    printf("Record updated successfully.\n");
}
