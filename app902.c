#include <stdio.h>
#include <windows.h>
int main(){
      SetConsoleOutputCP(65001);
      int birthYear;
      int remainingYears; 
      printf("ให้ป้อนข้อมูลปีเกิดของคุณ(AD): ");
      scanf("%d", &birthYear);

          remainingYears = birthYear%12;
          printf("ปีที่เกิดของคุณคือ: %d\n",birthYear);

             switch (remainingYears){
                case 0:printf("ปีของคุณตรงกับวอก\n");break;
                case 1: printf("ปีของคุณตรงกับระกา\n");break;
                case 2: printf("ปีของคุณตรงกับจอ\n");break;
                case 3: printf("ปีของคุณตรงกับกุน\n");break;
                case 4: printf("ปีของคุณตรงกับชวด\n");break;
                case 5: printf("ปีของคุณตรงกับฉลู\n");break;
                case 6: printf("ปีของคุณตรงกับขาล\n");break;
                case 7: printf("ปีของคุณตรงกับเถาะ\n");break;
                case 8: printf("ปีของคุณตรงกับมะโรง\n");break;
                case 9: printf("ปีของคุณตรงกับมะเส็ง\n");break;
                case 10: printf("ปีของคุณตรงกับมะเมีย\n");break;
                case 11: printf("ปีของคุณตรงกับใะแม\n");break;
      }
    
      return 0;
}