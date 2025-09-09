#include <stdio.h>

int main() {
    int start, stop;

    // รับค่าจากผู้ใช้
    printf("Enter start number: ");
    scanf("%d", &start);

    printf("Enter stop number: ");
    scanf("%d", &stop);

    // ตรวจสอบความสัมพันธ์ระหว่าง start และ stop
    if (start < stop) {
        // กรณี start < stop : แสดงลำดับปกติ
        printf("Start number is %d and stop number is %d\n", start, stop);
        printf("---------------\n");
        printf("Sequence from start to stop: ");
        for (int i = start; i <= stop; i++) {
            printf("%d ", i);
        }
        printf("\nThank you.\n");
    }
    else if (start == stop) {
        // กรณี start == stop : แจ้งเตือน
        printf("Your Start number is equal to Stop number, please try again!\n");
    }
    else {
        // กรณี start > stop : แจ้งเตือน
        printf("Your Start number is greater than Stop number, please try again!\n");
    }

    return 0;
}
