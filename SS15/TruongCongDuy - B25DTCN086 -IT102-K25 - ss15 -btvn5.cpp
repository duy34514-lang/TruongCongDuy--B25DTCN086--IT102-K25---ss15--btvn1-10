#include <stdio.h>
int timPhanTuNhieuNhat(int arrays[], int size) {
    int i, j, count;
    int maxCount = 0;
    int most;
    for (i = 0; i < size; i++) {
        count = 1;
        for (j = i + 1; j < size; j++) {
            if (arrays[i] == arrays[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            most = arrays[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", most);
    printf("So lan xuat hien: %d\n", maxCount);
    return most;
}

int main() {
    int arr[] = {1, 2, 2, 3, 4, 2, 5, 3, 3, 3, 1};
    int size = sizeof(arr) / sizeof(int);
    timPhanTuNhieuNhat(arr, size);
    return 0;
}

