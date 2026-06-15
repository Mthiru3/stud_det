#include <stdio.h>
#include <stdlib.h>
#include "student.h"

ST* load_from_file() {
    FILE *fp = fopen("student.dat", "rb");
    
    // If file doesn't exist, start with an empty list
    if (fp == NULL) {
        printf("No existing database found. Starting fresh.\n");
        return NULL;
    }

    ST *head = NULL, *temp = NULL;

    while (1) {
        // Allocate memory for a new node
        ST *newNode = (ST*)malloc(sizeof(ST));
        if (newNode == NULL) break;

        /* Read the data directly into the struct. 
           We subtract the size of the 'next' pointer because 
           we don't want to load old memory addresses. */
        if (fread(newNode, sizeof(ST) - sizeof(ST*), 1, fp) != 1) {
            free(newNode);
            break;
        }

        newNode->next = NULL;

        // Link it to our new linked list
        if (head == NULL) {
            head = newNode;
        } else {
            temp->next = newNode;
        }
        temp = newNode;
    }

    fclose(fp);
    printf("Data loaded from student.dat successfully.\n");
    return head;
}
