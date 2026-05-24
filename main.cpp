/*
 * main.cpp
 * 기능 : 프로그램 진입점
 */

#include "SurveyManagement.h"

/*
 * 함수 이름 : main
 * 기능 : SurveyManagement 객체를 생성하고 프로그램을 시작한다.
 * 반환값 : int - 프로그램 종료 코드
 */
int main() {
    SurveyManagement surveyManagement;
    surveyManagement.doTask();
    return 0;
}
