typedef struct {
    char name[100];
    float grade;
    int passed; //1 = yes, 0 = no
} Student;

typedef struct {
    int total_students;
    Student *students;
} Class;

typedef struct {
    float std_dev;
    float p_std_dev;
    float s_std_dev;
} StdDev;

int fetching(char *argv[], Class *class);
float mean(Class class);
float median(Class class);
StdDev std_dev(Class class, const float mean);
void pass_rate(Class class);