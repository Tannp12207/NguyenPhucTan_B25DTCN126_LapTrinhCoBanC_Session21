#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Address{
	char street[50];
	char city[50];
	int zip;
};

struct Person{
	char name[100];
	int age;
	struct Address adr;
};

int main() {
	struct Person person1;
	printf("Nhap ten: ");
	fgets(person1.name, sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name, "\n")] = '\0';
	printf("Nhap tuoi: ");
	scanf("%d",&person1.age);
	getchar();
	printf("Nhap pho: ");
	fgets(person1.adr.street,sizeof(person1.adr.street),stdin);
	person1.adr.street[strcspn(person1.adr.street,"\n")]='\0';
	printf("Nhap thanh pho: ");
	fgets(person1.adr.city,sizeof(person1.adr.city),stdin);
	person1.adr.city[strcspn(person1.adr.city,"\n")]='\0';
	printf("Nhap ma buu dien: ");
    scanf("%d", &person1.adr.zip);
    printf("\nThong tin nguoi dung\n");
    printf("|  Ten: %s  |  Tuoi: %d  |\n", person1.name, person1.age);
    printf("|  Duong: %s  |  Thanh pho: %s  |  Zip: %d  |\n",person1.adr.street, person1.adr.city, person1.adr.zip);
}
