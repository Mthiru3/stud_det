#include <stdio.h>
#include "student.h"

void stud_save(ST *ptr) {
    FILE *fp = fopen("student_det.txt", "a");
    while (ptr) {
        fwrite(ptr, sizeof(ST) - sizeof(ST*), 1, fp);
        ptr = ptr->next;
    }
    fclose(fp);
    printf("Database Saved.\n");
}
