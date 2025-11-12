#include <stdio.h>

int timKiemNhiPhan(int arrays[], int size, int x) {
    int left = 0, right = size - 1, mid;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arrays[mid] == x)
            return mid;
        else if (arrays[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}
int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 13, 15};
    int size = sizeof(arr) / sizeof(int);
    int x, kq;

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    kq = timKiemNhiPhan(arr, size, x);

    if (kq != -1)
        printf("Tim thay %d tai chi so %d\n", x, kq);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}

