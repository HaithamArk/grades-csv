#include <stdio.h>
#include <stdlib.h>
#include "header.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("The file path is missing or incorrect.\n");
        return -1;
    }

    Class class;
    class.total_students = 0;
    class.students = malloc(1 * sizeof(Student));
    fetching(argv, &class);

    
    //  Stats
    float mean1 = mean(class);
    printf("The mean is: %.2f\n", mean1);
    float median1 = median(class);
    printf("The median is: %.2f\n", median1);
    StdDev std1 = std_dev(class, mean1);
    printf("The population standard deviation is: %.2f\n", std1.p_std_dev);
    printf("The sample standard deviation is: %.2f\n", std1.s_std_dev);
    pass_rate(class);
    
    free(class.students);
    return 0;
}