#include <stdio.h>
#include <string.h>
typedef struct
{
    char street[100];
    char city[50];
    int zip;
} Address;
typedef struct
{
    char name[50];
    int age;
    Address address;
} Person;
int main()
{
    Address address = {};
    Person person1 = {};
    printf("nhap ho va ten: ");
    fgets(person1.name, sizeof(person1.name), stdin);
    person1.name[strcspn(person1.name, "\n")] = 0;
    printf("nhap tuoi: ");
    scanf("%d", &person1.age);
    getchar();
    printf("nhap ten thanh pho: ");
    fgets(address.city, sizeof(address.city), stdin);
    address.city[strcspn(address.city, "\n")] = 0;
    printf("nhap ten duong: ");
    fgets(address.street, sizeof(address.street), stdin);
    address.street[strcspn(address.street, "\n")] = 0;
    printf("nhap ma zip: ");
    scanf("%d", &address.zip);
    printf("___________________thong tin_________________ \n");
    printf("ho va ten: %s |tuoi: %d |thanh pho: %s |duong: %s |ma zip: %d ", person1.name, person1.age, address.city, address.street, address.zip);
}