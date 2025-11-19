#include <stdio.h>
#include <string.h>
typedef struct  {
    char name[50];
    int age;
    float grade;
}Student;
int main(){
    Student student1={};
    printf("nhap ten hoc sinh: ");
    fgets(student1.name,50,stdin);
    student1.name[strcspn(student1.name,"\n")]=0;
    printf("nhap tuoi hoc sinh: ");
    scanf("%d",&student1.age);
    getchar();
    printf("nhap diem cua hoc sinh: ");
    scanf("%f",&student1.grade);
    printf("___________thong tin hoc sinh_____________\n");
    printf("ho va ten: %s |tuoi: %d |diem: %.2f ",student1.name,student1.age,student1.grade);

}