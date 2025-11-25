#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    char phoneNumber[15];
    char email[50];
} Contact;

Contact ds[100];
int n = 0;

void add() {
    if (n >= 100) return;

    Contact c1;
    getchar();
    printf("Ten: ");
    fgets(c1.name, 50, stdin);
    c1.name[strcspn(c1.name, "\n")] = 0;

    printf("S?T: ");
    fgets(c1.phoneNumber, 15, stdin);
    c1.phoneNumber[strcspn(c1.phoneNumber, "\n")] = 0;

    printf("Email: ");
    fgets(c1.email, 50, stdin);
    c1.email[strcspn(c1.email, "\n")] = 0;

    ds[n] = c1;
    n++;
}

void show() {
    if (n == 0) {
        printf("Ch?a co lien h? nao\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("%d. %s - %s - %s\n", i + 1, ds[i].name, ds[i].phoneNumber, ds[i].email);
    }
}

void search() {
    if (n == 0) {
        printf("Danh sach tr?ng\n");
        return;
    }

    getchar();
    char key[50];
    printf("Nh?p ten c?n tim: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].name, key) == 0) {
            printf("Tim th?y: %s - %s - %s\n", ds[i].name, ds[i].phoneNumber, ds[i].email);
            found = 1;
        }
    }

    if (!found) printf("Khong tim th?y ai ten '%s'\n", key);
}

void del() {
    if (n == 0) {
        printf("Khong co gi ?? xoa\n");
        return;
    }

    getchar();
    char key[50];
    printf("Nh?p ten c?n xoa: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = 0;

    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].name, key) == 0) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf("Khong tim th?y ?? xoa\n");
        return;
    }

    for (int i = pos; i < n - 1; i++) {
        ds[i] = ds[i + 1];
    }

    n--;
    printf("Xoa thanh cong\n");
}

int main() {
    int c;
    do {
        printf("\n1. Them lien h?\n2. Hi?n th?\n3. Tim ki?m theo ten\n4. Xoa theo ten\n0. Thoat\nCh?n: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                add();
                break;
            case 2:
                show();
                break;
            case 3:
                search();
                break;
            case 4:
                del();
                break;
            case 0:
                printf("Thoat nhaa...\n");
                break;
            default:
                printf("Nh?p gi l? v?y bro :))\n");
        }

    } while (c != 0);

    return 0;
}

