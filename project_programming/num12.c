/*
 파일명: car_tax.c
 내용: 승용차 배기량과 경과년도에 따른 세금 계산 프로그램
 작성자: 현아
 작성일: 2025년 11월 19일
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void calc_car_tax(int cc, int year) {
    int unit_tax;
    double discount_rate;
    int total_tax;

    if (cc <= 800) unit_tax = 104;
    else if (cc <= 1000) unit_tax = 130;
    else if (cc <= 1600) unit_tax = 182;
    else if (cc <= 2000) unit_tax = 260;
    else if (cc <= 2500) unit_tax = 286;
    else unit_tax = 286;

    if (year < 3) discount_rate = 0.0;
    else if (year == 3) discount_rate = 0.05;
    else if (year == 4) discount_rate = 0.10;
    else if (year == 5) discount_rate = 0.15;
    else if (year == 6) discount_rate = 0.20;
    else if (year == 7) discount_rate = 0.25;
    else if (year == 8) discount_rate = 0.30;
    else if (year == 9) discount_rate = 0.35;
    else if (year == 10) discount_rate = 0.40;
    else if (year == 11) discount_rate = 0.45;
    else discount_rate = 0.50;

    total_tax = (int)(cc * unit_tax * (1.0 - discount_rate));

    printf("배기량  : %d cc\n", cc);
    printf("경과년수: %d 년\n", year);
    printf("세금총액: %d 원\n", total_tax);
}

int main() {
    int cc, year;

    printf("승용차 세금 계산 program\n\n");

    printf("승용차의 배기량(cc)을 입력하고 Enter>");
    scanf("%d", &cc);

    printf("차 구입후 경과년수를 입력하고 Enter>");
    scanf("%d", &year);

    printf("\n");
    calc_car_tax(cc, year);

    return 0;
}