#include<stdio.h>
#include<stdlib.h>

struct student{
    int roll;
    char name[50];
    float marks;
};

int n = 0;
struct student *k = NULL;

void InsertStudent(){

    int i;

    if(k != NULL){
        free(k);   
    }

    printf("Enter the number of students: ");
    scanf("%d",&n);

    k = (struct student *)malloc(n * sizeof(struct student));

    if(k == NULL){
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the student data:\n");

    for(i = 0; i < n; i++){

        printf("\nStudent [%d]\n", i+1);

        printf("Name : ");
        scanf(" %49[^\n]", (k+i)->name);

        printf("Roll : ");
        scanf("%d", &(k+i)->roll);

        printf("Marks: ");
        scanf("%f", &(k+i)->marks);
    }
}

void display(){

    int i, j;
    struct student temp;

    if(k == NULL || n == 0){
        printf("No data to display!\n");
        return;
    }

   
    for(i = 0; i < n-1; i++){
        for(j = 0; j < n-i-1; j++){

            if(k[j].roll > k[j+1].roll){
                temp = k[j];
                k[j] = k[j+1];
                k[j+1] = temp;
            }
        }
    }

    printf("\n--- Student List (Sorted by Roll) ---\n");

    for(i = 0; i < n; i++){

        printf("\nStudent [%d]\n", i+1);
        printf("Name : %s\n", (k+i)->name);
        printf("Roll : %d\n", (k+i)->roll);
        printf("Marks: %.2f\n", (k+i)->marks);
    }
}
void displaymarks(){

    int i, j;
    struct student temp;

    if(k == NULL || n == 0){
        printf("No data to display!\n");
        return;
    }

   
    for(i = 0; i < n-1; i++){
        for(j = 0; j < n-i-1; j++){

            if(k[j].marks < k[j+1].marks){
                temp = k[j];
                k[j] = k[j+1];
                k[j+1] = temp;
            }
        }
    }

    printf("\n--- Student List (Sorted by marks) ---\n");

    for(i = 0; i < n; i++){

        printf("\nStudent [%d]\n", i+1);
        printf("Name : %s\n", (k+i)->name);
        printf("Roll : %d\n", (k+i)->roll);
        printf("Marks: %.2f\n", (k+i)->marks);
    }
}

int main(){

    int choice;

    while(1){

        printf("\n---------- MENU ----------\n");
        printf("1. Insert\n");
        printf("2. Display\n");
        printf("3. Display by the marks\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){

            case 1: InsertStudent(); break;

            case 2: display(); break;   

            case 3: displaymarks();break;

            case 4:
                if(k != NULL)
                    free(k);
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }
}
