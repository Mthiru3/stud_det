#ifndef STUDENT_H
#define STUDENT_H

typedef struct student {
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} ST;

// Function Prototypes
void stud_add(ST **ptr);
void stud_del(ST **ptr);
void stud_show(ST *ptr);
void stud_mod(ST *ptr);
void stud_save(ST *ptr);
void stud_sort(ST **ptr);
void stud_reverse(ST **ptr);
void delete_all(ST **ptr);
ST* load_from_file();

#endif
