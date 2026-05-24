/*
 * SurveyManagement.h
 * 기능 : SurveyManagement 클래스 정의
 */

#ifndef SURVEYMANAGEMENT_H
#define SURVEYMANAGEMENT_H

#include <fstream>
#include "Survey.h"

using namespace std;

#define INPUT_FILE_NAME "input.txt"
#define OUTPUT_FILE_NAME "output.txt"

/*
 * 클래스 이름 : SurveyManagement
 * 기능 : 파일 입출력과 메뉴 처리를 통해 시스템 전체를 관리하는 클래스
 */
class SurveyManagement {
private:
    ifstream in_fp;                      // 입력 파일 스트림
    ofstream out_fp;                     // 출력 파일 스트림
    SurveyCollection* pSurveyCollection; // 설문 컬렉션 포인터

public:
    SurveyManagement();
    ~SurveyManagement();

    /*
     * 함수 이름 : doTask
     * 기능 : 입력 파일의 메뉴를 읽고 해당 기능을 수행한다.
     * 반환값 : void
     */
    void doTask();

    /*
     * 함수 이름 : program_exit
     * 기능 : 프로그램 종료 결과를 파일에 쓴다.
     * 반환값 : void
     */
    void program_exit();
};

#endif
