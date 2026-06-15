#include <stdio.h>
#include "student.h"

void stud_reverse(ST **ptr) {
    if (*ptr == NULL || (*ptr)->next == NULL) {
        printf("List is too short to reverse.\n");
        return;
    }

    ST *prev = NULL, *current = *ptr, *next = NULL;

    while (current != NULL) {
        next = current->next;  // Store next
        current->next = prev; // Reverse current node's pointer
        prev = current;       // Move pointers one position ahead
        current = next;
    }
    *ptr = prev;
    printf("The list has been reversed.\n");
}
