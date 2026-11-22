#include <stdio.h>

int main(){
    int marks;
    char grade;

    printf("Enter the marks: ");
    scanf("%d",&marks);

    if(marks<0 || marks>100){
        printf("Invalid Input\n");
        return 0;
    }

    switch(marks/10){
        case 10:
        case 9:
        case 8:
            grade='A';
            break;

        case 7:
        case 6:
            grade='B';
            break;

        case 5:
            grade='C';
            break;

        case 4:
            grade='D';
            break;

        default:
            grade='F';
    }

    printf("Your grade is: %c\n",grade);

    return 0;
}
