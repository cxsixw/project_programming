/*
 파일명: salary_calc.c
 내용: 호봉, 배우자, 부양가족 수에 따른 사원 봉급 및 세금 계산 프로그램
 작성자: 현아
 작성일: 2025년 11월 19일
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/* 함수 원형 선언 (main이 위에 오기 위해 필요) */
void calc_salary(int hobong, int spouse, int family);

int main() {
    int hobong, spouse, family;

    printf("봉급계산 program\n");
    printf("호봉수, 배우자 유무(1,0), 부양가족을 입력\n");
    printf("각 데이터는 space로 구분합니다.\n");
    printf("호봉이 0이면 종료합니다.\n\n");

    while (1) {
        printf("자료입력후 Enter>");
        scanf("%d %d %d", &hobong, &spouse, &family);

        if (hobong == 0) {
            break;
        }

        calc_salary(hobong, spouse, family);
        printf("\n");
    }

    return 0;
}

void calc_salary(int hobong, int spouse, int family) {
    int bonbong, basic_deduction, tax_base;
    int tax = 0;
    int total_payment;

    bonbong = 800000 + (hobong - 1) * 42000;
    basic_deduction = 1000000 + (spouse * 20000) + (family * 10000);

    if (bonbong > basic_deduction) {
        tax_base = bonbong - basic_deduction;
    }
    else {
        tax_base = 0;
    }

    if (tax_base > 0) {
        if (tax_base < 100000) {
            tax = (int)(tax_base * 0.05) - 3000;
        }
        else if (tax_base < 200000) {
            tax = (int)(tax_base * 0.15) - 5000;
        }
        else if (tax_base < 300000) {
            tax = (int)(tax_base * 0.20) - 10000;
        }
        else {
            tax = (int)(tax_base * 0.30) - 20000;
        }

        if (tax < 0) tax = 0;

        tax = (tax / 10) * 10; // 10원 미만 절사
    }

    total_payment = bonbong - tax;

    printf("본봉      : %8d원\n", bonbong);
    printf("기초공제액: %8d원\n", basic_deduction);
    printf("과세표준액: %8d원\n", tax_base);
    printf("세금      : %8d원\n", tax);
    printf("지급액    : %8d원\n", total_payment);
}