#include <stdio.h>

int main() {
    int ngay, thang, nam, hopLe = 1;

    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);

    // Kiem tra nam nhuan
    int namNhuan = 0;
    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
        namNhuan = 1;
    }

    // Kiem tra thang hop le
    if (thang < 1 || thang > 12) {
        hopLe = 0;
    } else {
        // Kiem tra ngay hop le theo tung thang
        if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
            if (ngay < 1 || ngay > 31)
                hopLe = 0;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            if (ngay < 1 || ngay > 30)
                hopLe = 0;
        } else if (thang == 2) {
            if (namNhuan == 1) {
                if (ngay < 1 || ngay > 29)
                    hopLe = 0;
            } else {
                if (ngay < 1 || ngay > 28)
                    hopLe = 0;
            }
        }
    }

    // In ket qua
    if (hopLe == 1)
        printf("Ngay thang nam hop le\n");
    else
        printf("Ngay thang nam khong hop le\n");

    return 0;
}
