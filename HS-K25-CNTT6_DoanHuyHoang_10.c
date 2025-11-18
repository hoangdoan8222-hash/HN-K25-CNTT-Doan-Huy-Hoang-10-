#include <stdio.h>
#define MAX 100

int main() {
    int a[MAX], n = 0, chon;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va gia tri cac phan tu\n");
        printf("2. In cac phan tu trong mang\n");
        printf("3. Tinh tong so chan va so le\n");
        printf("4. In cac phan tu co index chan\n");
        printf("5. Them 1 phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai vi tri nhap vao\n");
        printf("7. Sap xep mang tang dan (Selection Sort)\n");
        printf("8. Kiem tra ton tai (Binary Search)\n");
        printf("9. In cac phan tu >= k\n");
        printf("10. Dua so duong truoc, so am sau (giu thu tu)\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        if (chon == 1) {
            do {
                printf("Nhap so luong phan tu (1..%d): ", MAX);
                scanf("%d", &n);
            } while (n < 1 || n > MAX);
            for (int i = 0; i < n; i++) {
                printf("a[%d] = ", i);
                scanf("%d", &a[i]);
            }
        }

        else if (chon == 2) {
            printf("Mang: ");
            for (int i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
        }

        else if (chon == 3) {
            int tongChan = 0, tongLe = 0;
            for (int i = 0; i < n; i++) {
                if (a[i] % 2 == 0) tongChan += a[i];
                else tongLe += a[i];
            }
            printf("Tong so chan = %d, tong so le = %d\n", tongChan, tongLe);
        }

        else if (chon == 4) {
            printf("Cac phan tu co index chan: ");
            for (int i = 0; i < n; i += 2)
                printf("%d ", a[i]);
            printf("\n");
        }

        else if (chon == 5) {
            if (n >= MAXN) {
                printf("Mang da day!\n");
            } else {
                int x;
                printf("Nhap phan tu can them vao dau: ");
                scanf("%d", &x);
                for (int i = n; i > 0; i--) a[i] = a[i - 1];
                a[0] = x;
                n++;
                printf("Da them %d vao dau mang.\n", x);
            }
        }

        else if (chon == 6) {
            int vt;
            printf("Nhap vi tri can xoa (0..%d): ", n - 1);
            scanf("%d", &vt);
            if (vt < 0 || vt >= n) printf("Vi tri khong hop le!\n");
            else {
                for (int i = vt; i < n - 1; i++) a[i] = a[i + 1];
                n--;
                printf("Da xoa phan tu tai vi tri %d.\n", vt);
            }
        }

        else if (chon == 7) {
            for (int i = 0; i < n - 1; i++) {
                int min = i;
                for (int j = i + 1; j < n; j++)
                    if (a[j] < a[min]) min = j;
                int tmp = a[i];
                a[i] = a[min];
                a[min] = tmp;
            }
            printf("Da sap xep tang dan.\n");
        }

        else if (chon == 8) {
            int x;
            printf("Nhap phan tu can tim: ");
            scanf("%d", &x);

            // s?p x?p tru?c khi tìm nh? phân
            for (int i = 0; i < n - 1; i++) {
                int min = i;
                for (int j = i + 1; j < n; j++)
                    if (a[j] < a[min]) min = j;
                int tmp = a[i];
                a[i] = a[min];
                a[min] = tmp;
            }

            int left = 0, right = n - 1, found = 0;
            while (left <= right) {
                int mid = (left + right) / 2;
                if (a[mid] == x) { found = 1; break; }
                else if (a[mid] < x) left = mid + 1;
                else right = mid - 1;
            }
            if (found) printf("%d co ton tai trong mang!\n", x);
            else printf("%d khong ton tai trong mang!\n", x);
        }

        else if (chon == 9) {
            int k;
            printf("Nhap k: ");
            scanf("%d", &k);
            printf("Cac phan tu >= %d: ", k);
            for (int i = 0; i < n; i++)
                if (a[i] >= k) printf("%d ", a[i]);
            printf("\n");
        }

        else if (chon == 10) {
            int b[MAX], j = 0;
            for (int i = 0; i < n; i++)
                if (a[i] >= 0) b[j++] = a[i];
            for (int i = 0; i < n; i++)
                if (a[i] < 0) b[j++] = a[i];
            for (int i = 0; i < n; i++) a[i] = b[i];
            printf("Da sap xep: so duong truoc, so am sau.\n");
        }

        else if (chon == 0) {
            printf("Thoat chuong trinh.\n");
        }
  else {
            printf("Lua chon khong hop le!\n");
        }

    } while (chon != 0);

    return 0;
}
      




