#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void stud_add(ST **ptr) {
    ST *new_node = (ST *)malloc(sizeof(ST));
    int roll = 1;
    ST *temp;

    // Finding least positive available rollno
    while (1) {
        temp = *ptr;
        int found = 0;
        while (temp) {
            if (temp->rollno == roll) { found = 1; break; }
            temp = temp->next;
        }
        if (!found) break;
        roll++;
    }

    new_node->rollno = roll;
    printf("Roll No assigned: %d\nEnter Name: ", roll);
    scanf(" %[^\n]s", new_node->name);
    printf("Enter Percentage: ");
    scanf("%f", &new_node->percentage);

    // Sorted insertion by rollno
    if (*ptr == NULL || (*ptr)->rollno > new_node->rollno) {
        new_node->next = *ptr;
        *ptr = new_node;
    } else {
        ST *curr = *ptr;
        while (curr->next && curr->next->rollno < new_node->rollno) curr = curr->next;
        new_node->next = curr->next;
        curr->next = new_node;
    }
}
