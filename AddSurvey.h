/*
 * AddSurvey.h
 * 기능 : AddSurvey(control), AddSurveyUI(boundary) 클래스 정의
 */

#ifndef ADDSURVEY_H
#define ADDSURVEY_H

#include <fstream>
#include "Survey.h"

using namespace std;

/*
 * 클래스 이름 : AddSurvey
 * 기능 : 설문 등록 비즈니스 로직을 담당하는 컨트롤 클래스
 */
class AddSurvey {
private:
    SurveyCollection* pSurveyCollection; // 설문 컬렉션 포인터

public:
    AddSurvey(SurveyCollection* p);
    ~AddSurvey();

    /*
     * 함수 이름 : addNewSurvey
     * 기능 : 새로운 설문을 SurveyCollection에 추가한다.
     * 인자 : char* topic -> 설문 주제
     *        int num_options -> 객관식 항목 수
     * 반환값 : void
     */
    void addNewSurvey(char* topic, int num_options);
};

/*
 * 클래스 이름 : AddSurveyUI
 * 기능 : 설문 등록 파일 입출력을 담당하는 바운더리 클래스
 */
class AddSurveyUI {
private:
    ifstream* in_fp;       // 입력 파일 포인터
    ofstream* out_fp;      // 출력 파일 포인터
    AddSurvey* pAddSurvey; // 컨트롤 객체 포인터

public:
    AddSurveyUI(ifstream* in, ofstream* out, AddSurvey* p);
    ~AddSurveyUI();

    /*
     * 함수 이름 : createNewSurvey
     * 기능 : 파일에서 설문 정보를 읽고 등록 결과를 파일에 쓴다.
     * 반환값 : void
     */
    void createNewSurvey();
};

#endif
