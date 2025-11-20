#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int searchStudent(struct Student students[], int size, char targetName[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, targetName) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    struct Student students[5];
    char searchName[50];

    for (int i = 0; i < 5; i++) {
        printf("Nhap ten hoc sinh %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);

        getchar();
        printf("\n");
    }

    printf("Nhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    int index = searchStudent(students, 5, searchName);

    if (index != -1) {
        printf("\nTen: %s\n", students[index].name);
        printf("Tuoi: %d\n", students[index].age);
        printf("Diem trung binh: %.2f\n", students[index].grade);
    } else {
        printf("\nKhong tim thay hoc sinh!\n");
    }

    return 0;
}

