/*
 파일명: water_bill.c
 내용: 세대수와 월 사용량에 따른 수도 요금 계산 프로그램 (상수도, 하수도 누진세 적용)
 작성자: 현아
 작성일: 2025년 11월 19일
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void calc_water_bill(int total_usage, int households) {
    double avg_usage = (double)total_usage / households;
    int base_fee = 1080;
    int water_fee = 0;
    int sewer_fee = 0;
    int support_fee;
    int total_bill;

    double usage_calc = avg_usage;

    // 상수도 요금 계산 (누진세)
    if (usage_calc > 50) {
        water_fee += (int)((usage_calc - 50) * 790);
        usage_calc = 50;
    }
    if (usage_calc > 40) {
        water_fee += (int)((usage_calc - 40) * 570);
        usage_calc = 40;
    }
    if (usage_calc > 30) {
        water_fee += (int)((usage_calc - 30) * 510);
        usage_calc = 30;
    }
    if (usage_calc > 10) {
        water_fee += (int)((usage_calc - 10) * 320);
        usage_calc = 10;
    }
    if (usage_calc > 0) {
        water_fee += (int)(usage_calc * 190);
    }

    // 하수도 요금 계산 (누진세)
    usage_calc = avg_usage;
    if (usage_calc > 50) {
        sewer_fee += (int)((usage_calc - 50) * 580);
        usage_calc = 50;
    }
    if (usage_calc > 30) {
        sewer_fee += (int)((usage_calc - 30) * 380);
        usage_calc = 30;
    }
    if (usage_calc > 0) {
        sewer_fee += (int)(usage_calc * 160);
    }

    water_fee = base_fee + water_fee;
    support_fee = (int)(avg_usage * 130);

    // 전체 세대 합산
    water_fee *= households;
    sewer_fee *= households;
    support_fee *= households;

    total_bill = water_fee + sewer_fee + support_fee;

    printf("\n수도요금 청구서\n\n");
    printf("평균사용  : %10.1fm3\n", avg_usage);
    printf("총세대수  : %10d세대\n\n", households);
    printf("사용요금  : %10d원\n", water_fee + sewer_fee + support_fee - 1080 * households); // 단순 참고용 합계
    printf("기본요금  : %10d원\n", base_fee * households);
    printf("상수요금  : %10d원\n", water_fee);
    printf("하수요금  : %10d원\n", sewer_fee);
    printf("물부담금  : %10d원\n", support_fee);
    printf("납부요금  : %10d원\n", total_bill);
}

int main() {
    int total_usage, households;

    printf("수도요금 청구서 출력 program\n\n");
    printf("수도사용량(m3)을 입력하고 Enter>");
    scanf("%d", &total_usage);
    printf("세대수를 입력하고 Enter>");
    scanf("%d", &households);

    calc_water_bill(total_usage, households);

    return 0;
}