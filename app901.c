#include <stdio.h>
#include <windows.h>
int main()
{
    SetConsoleOutputCP(65001); // set console output code Page to UTF-8
    int age;
    int isThai;       // 1=ใช่ ,0=ไม่ใช่
    int isRestricted; // 1=ถูกจำกัด ,0=ไม่ถูกจำกัด

    printf("---ระบบตรวจสอบสิทธิ์การลงคะแนนเสียง---\n");
    printf("คุณเป็นพลเมืองไทยหรือไม่?, (1=ใช่ ,0=ไม่ใช่): ");
    scanf("%d", &isThai);

    // ขั้นที่1:ตรวจสอบว่าสัญชาติไทยหรือไม่
    if (isThai == 1)
    {
        // ขั้นที่2:ตรวจสอบอายุและสิทธ์ในการลงคะแนนเสียง
        printf("คุณเป็นพลเมืองไทย\n");
        printf("กรุณากรอกอายุของคุณ: ");
        scanf("%d", &age);

        if (age >= 18)
        {
            // ชั้นที่3:ตรวจสอบว่าถูกจำกัดสิทธ์หรือไม่
            printf("คุณถูกจำกัดสิทธิ์หรือไม่?, (1=ใช่ ,0=ไม่ใช่): ");
            scanf("%d", &isRestricted);
            if (isRestricted == 0)
            {
                printf("คุณมีสิทธิ์ในการลงคะแนนเสียง\n");
            }
            else
            {
                printf("คุณถูกจำกัดสิทธิ์ในการลงคะแนนเสียง\n");
            }
        }
        else
        {
            printf("คุณยังไม่ถึงเกณฑ์ในการลงคะแนนเสียง\n");
        }
    }
    return 0;
}