#include<stdio.h>
#include<string.h>

struct Student {
    char name[100];
    int id;
    int mark1;
    int mark2;
    int mark3;
};

void avg_marks(struct Student s) {
    float avg = (s.mark1 + s.mark2 + s.mark3) / 3.0;
    printf("Average marks of the student is : %.2f\n", avg);
}

int main(){
    struct Student s[6];
    for(int i=0; i<6; i++){
        printf("Enter the name of the student: ");
        scanf(" %c", &s[i].name);
        printf("Enter the ID of the student: ");
        scanf("%d", &s[i].id);
        printf("Enter the marks in subject 1: ");
        scanf("%d", &s[i].mark1);
        printf("Enter the marks in subject 2: ");
        scanf("%d", &s[i].mark2);
        printf("Enter the marks in subject 3: ");
        scanf("%d", &s[i].mark3);
    }

    for(int i=0; i<6; i++){
        avg_marks(s[i]);
    }

    return 0;
}
