#ifndef STUDENT_H
#define STUDENT_H

#define MAXSTUDENT 100

typedef struct {
    char name[40];
    int id;
    char class_[100];
    int score[6];
}Student;

void addation_student(Student student[],int *count);
void delete_student(Student student[],int *count);
void modify_student(Student student[],int count);
void search_student(Student student[],int count);
void list_student(Student student[],int count);
void add_to_file(Student student[],int count);
void download_RAM(Student student[],int *count);

#endif