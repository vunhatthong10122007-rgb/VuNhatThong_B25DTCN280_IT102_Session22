#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

Student a[100];
int n = 0;

void add() {
    if (n >= 100) return;

    Student sv1;
    getchar();
    printf("Nhap ten: ");
    fgets(sv1.name, 50, stdin);
    sv1.name[strcspn(sv1.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &sv1.age);

    printf("Nhap diem: ");
    scanf("%f", &sv1.grade);

    a[n] = sv1;
    n++;
}

void show() {
    if (n == 0) {
        printf("Chua co du lieu\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("%d. %s - %d tuoi - %.2f diem\n", i + 1, a[i].name, a[i].age, a[i].grade);
    }
}

void avg() {
    if (n == 0) {
        printf("Khong co du lieu\n");
        return;
    }

    float t = 0;
    for (int i = 0; i < n; i++) t += a[i].grade;
    printf("Diem trung binh: %.2f\n", t / n);
}

int main() {
    int c;
    do {
        printf("\n1. Nhap\n2. Hien thi\n3. Trung binh\n0. Thoat\nChon: ");
        scanf("%d", &c);

        if (c == 1) add();
        else if (c == 2) show();
        else if (c == 3) avg();

    } while (c != 0);

    return 0;
}

