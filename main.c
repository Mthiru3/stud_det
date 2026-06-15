#include <stdio.h>
#include <stdlib.h>
#include "student.h"

int main() {
    ST *head = load_from_file(); // Load database on startup
    char choice;

    while (1) {
        printf("\n**** STUDENT RECORD MENU ****\n");
        printf("A/a : Add New Record\nD/d : Delete A Record\nS/s : Show the List\n");
        printf("M/m : Modify A record\nV/v : Save\nE/e : Exit\n");
        printf("T/t : Sort the List\nL/l : Delete All Records\nR/r : Reverse the List\n");
        printf("Enter Your Choice: ");
        scanf(" %c", &choice);

        switch (choice) {
            case 'A': case 'a': stud_add(&head); break;
            case 'D': case 'd': stud_del(&head); break;
            case 'S': case 's': stud_show(head); break;
            case 'M': case 'm': stud_mod(head); break;
            case 'V': case 'v': stud_save(head); break;
            case 'L': case 'l': delete_all(&head); break;
            case 'R': case 'r': stud_reverse(&head); break;
            case 'T': case 't': stud_sort(&head); break;
            case 'E': case 'e': 
                printf("\nS/s : Save and Exit\nE/e : Exit Without Saving\nChoice: ");
                scanf(" %c", &choice);
                if (choice == 'S' || choice == 's') stud_save(head);
                exit(0);
        }
    }
    return 0;
}
