#include <stdio.h>

int main() {
    double sum = 0.0;
    int count = 0;
    int number; 

    printf("Chuong trinh tinh tong va trung binh cong mot day so.\n");
    printf("Nhap cac so nguyen, nhap '0' de ket thuc va xem ket qua.\n");
    printf("----------------------------------------------------------\n");

    do {
        printf("Nhap so (0 de ket thuc): ");
        if (scanf("%d", &number) != 1) {
            printf("Loi nhap lieu. Vui long nhap mot so nguyen.\n");
            while (getchar() != '\n');
            continue;
        }

        if (number == 0) {
            break; 
        }

        sum += number;
        count++;

    } while (1); 

    printf("----------------------------------------------------------\n");


    if (count > 0) {
        double average = sum / count;
        printf("Tong cua day so la: %.2f\n", sum);
        printf("So luong so da nhap (khong tinh so 0) la: %d\n", count);
        printf("Trung binh cong cua day so la: %.2f\n", average);
    } else {
        printf("Khong co so nao duoc nhap de tinh toan (ban da nhap 0 ngay lap tuc).\n");
    }

    return 0;
}