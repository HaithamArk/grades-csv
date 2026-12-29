#include "header.h"
#include <stdio.h>
#include <math.h>

float mean(Class class) {
    float total_grade = 0, mean;
    for (int i = 0; i < class.total_students; i++) {
        total_grade += class.students[i].grade;
    }

    mean = total_grade / class.total_students;
    return mean;
}

float median(Class class) {
    float median;
    float notes[class.total_students];
    int track[class.total_students];
    for (int i = 0; i < class.total_students; i++) {
        track[i] = -1; // -1 is not used, 1 is used.
    }
    
    for (int i = 0; i < class.total_students; i++) {
        int index_of_min = -1;
        float min = 0;

        for (int j = 0; j < class.total_students; j++) {
                if (track[j] == 1) {
                    // we used it.
                    continue;
                }
                if (index_of_min == -1 || class.students[j].grade < min) {
                    min = class.students[j].grade;
                    index_of_min = j;
                }
            }
            track[index_of_min] = 1;
            notes[i] = min;
    }

    for (int i = 0; i < class.total_students; i++) {
        printf("%.2f - ", notes[i]);
    }

    if (class.total_students % 2 != 0) {
        median = notes[(class.total_students) / 2];
    } else {
        median = (notes[class.total_students / 2] + notes[((class.total_students) - 1) / 2]) / 2;
    }

    return median;
}

StdDev std_dev(Class class, const float mean) {
    StdDev stddev;
    // standard deviation
    float stdDev = 0;
    for (int i = 0; i < class.total_students; i++) {
        stdDev += (class.students[i].grade - mean) * (class.students[i].grade - mean);
    }
    stddev.std_dev = stdDev;

    // Population standard deviation
    float p_std_dev;
    p_std_dev = sqrt(stdDev / class.total_students);
    stddev.p_std_dev = p_std_dev;

    // Simple population deviation
    float s_std_dev;
    s_std_dev = sqrt(stdDev / (class.total_students - 1));
    stddev.s_std_dev = s_std_dev;

    return stddev;
}

void pass_rate(Class class) {
    float pass_value;
    printf("Enter the minimum passing grade: "); scanf("%f", &pass_value);

    int passed = 0, failed = 0;
    float f_rate, p_rate;

    for (int i = 0; i < class.total_students; i++) {
        if (class.students[i].grade >= pass_value) {
            passed++;
        } else failed++;
    }

    p_rate = ( (float) passed / class.total_students) * 100;
    f_rate = 100 - p_rate;


    printf("Pass rate: %.2f (%d students)\n", p_rate, passed);
    printf("Fail rate: %.2f (%d students)\n", f_rate, failed);
}