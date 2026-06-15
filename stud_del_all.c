#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void delete_all(ST **ptr) {
	char c;
    if (*ptr == NULL) {
        printf("List is already empty.\n");
        return;
    }
    printf("Are you really want to delete all\n");
    scanf(" %c",&c);
    if(c=='y'){
    ST *temp;
    while (*ptr != NULL) {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }
    printf("All records deleted successfully.\n");
    }
    else
	    printf("Exited without Delete\n");;
}
