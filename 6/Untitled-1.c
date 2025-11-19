#include <stdio.h>
#include <string.h>

typedef struct
{
    char name[50];
    int age;
    float grade;
} Student;

void timKiemTheoTen(Student students[], int size, const char *tenCanTim)
{
    int found = 0;
    for (int i = 0; i < size; i++)
    {
        if (strcmp(students[i].name, tenCanTim) == 0)
        {
            printf("Tim thay hoc sinh:\n");
            printf("Ten: %s | Tuoi: %d | Diem TB: %.2f\n",
                   students[i].name, students[i].age, students[i].grade);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("Khong tim thay hoc sinh co ten '%s'\n", tenCanTim);
    }
}

int main()
{
    Student students[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
        getchar();
    }

    char tenTim[50];
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(tenTim, sizeof(tenTim), stdin);
    tenTim[strcspn(tenTim, "\n")] = 0;

    timKiemTheoTen(students, 5, tenTim);

    return 0;
}