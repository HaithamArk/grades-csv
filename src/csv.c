// extracting data from csv files
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "header.h"

void student(char line[], Class *class, int student_number) {
    char name[100];
    int grade;
    // Separating the name from the grade
    int length = 0;
    int name_len = 0;
    while (line[length] != '\0') {
        if (line[length] == ',') {
            length++;
            continue;
        } else if (line[length] >= '0' && line[length] <= '9') {
            if (line[length+1] == '\n') {
                grade = (line[length] - '0');
            } else {
                if (line[length+2] == '\n') {
                    grade = (line[length] - '0') * 10 + (line[length+1] - '0');
                } else grade = (line[length] - '0') * 100 + (line[length+1] - '0') * 10 + (line[length+2] - '0');
            }
            break;
        } else {
            name[name_len] = line[length];
            name_len++;
        }
        length++;
    }
    name[name_len] = '\0';
    strcpy(class->students[student_number].name, name);
    class->students[student_number].grade = grade;
    if (grade > 50) {
        class->students[student_number].passed = 1;
    } else class->students[student_number].passed = 0;
}

int fetching(char *argv[], Class *class) {
    FILE *f = fopen(argv[1] ,"r");
    if (f == NULL) {
        printf("Error: Could not open the file.\n");
        return -1;
    }
    class->total_students = 0;

    // getting the number of students.
    char student_data[200];
    int student_number = 0;
    while (fgets(student_data, 200, f) != NULL) {
        // checking the name
        if (student_data[0] == ',') {
            continue;
        }
        // Getting the length of the line
        int length = 0;
        while (student_data[length] != '\0') {
            length++;
        }
        // checking the grade
        for (int i = 0; i < length; i++) {
            if (student_data[i] >= '0' && student_data[i] <= '9') {
                class->total_students += 1;
                Student *temp = realloc(class->students, class->total_students*sizeof(Student));
                class->students = temp;
                student(student_data, class, student_number);
                student_number++;
                break;
            }
        }
    }
    fclose(f);
    return 0;
}