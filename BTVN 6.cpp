#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void searchStudent(struct Student students[], int size, char keyword[]) {
    for(int i = 0; i < size; i++) {
        if(strcmp(students[i].name, keyword) == 0) {
            printf("\nHoc sinh duoc tim thay:\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten: %s\n", keyword);
}

int main() {
    struct Student students[5];
    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar();

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
        getchar();

        printf("\n");
    }

    char keyword[50];
    printf("Nhap ten hoc sinh can tim: ");
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    searchStudent(students, 5, keyword);

}
