#include <stdio.h>

struct SinhVien {
    int stt;
    char hoTen[50];
    int tuoi;
    char soDienThoai[15];
    char email[50];
};

int main() {
    struct SinhVien danhSach[] = {
        {1, "Nguyen Van A", 20, "0904488481", "ahv@rikkeiacademy.com"},
        {2, "Nguyen Van B", 21, "0904488482", "bnv@rikkeiacademy.com"},
        {3, "Nguyen Van C", 22, "0904488483", "cnv@rikkeiacademy.com"},
        {4, "Nguyen Van D", 23, "0904488484", "dnv@rikkeiacademy.com"},
        {5, "Nguyen Van E", 24, "0904488485", "env@rikkeiacademy.com"},
        {6, "Nguyen Van F", 25, "0904488486", "fnv@rikkeiacademy.com"},
        {7, "Nguyen Van G", 26, "0904488487", "gnv@rikkeiacademy.com"},
        {8, "Nguyen Van H", 27, "0904488488", "hnv@rikkeiacademy.com"},
        {9, "Nguyen Van I", 28, "0904488489", "inv@rikkeiacademy.com"},
        {10, "Nguyen Van K", 21, "0904488490", "knv@rikkeiacademy.com"}
    };

    int soLuong = sizeof(danhSach) / sizeof(danhSach[0]);

    printf("| %-3s | %-15s | %-4s | %-12s | %-25s |\n", "STT", "Ho va ten", "Tuoi", "So dien thoai", "Email");
    printf("---------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < soLuong; i++) {
        printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n",
               danhSach[i].stt,
               danhSach[i].hoTen,
               danhSach[i].tuoi,
               danhSach[i].soDienThoai,
               danhSach[i].email);
    }

    return 0;
}
