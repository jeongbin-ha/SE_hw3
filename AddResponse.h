/*
 * AddResponse.h
 * 기능 : AddResponse(control), AddResponseUI(boundary) 클래스 정의
 */

#ifndef ADDRESPONSE_H
#define ADDRESPONSE_H

#include <fstream>
#include "Survey.h"

using namespace std;

/*
 * 클래스 이름 : AddResponse
 * 기능 : 설문 응답 등록 비즈니스 로직을 담당하는 컨트롤 클래스
 */
class AddResponse {
private:
    SurveyCollection* pSurveyCollection; // 설문 컬렉션 포인터

public:
    AddResponse(SurveyCollection* p);
    ~AddResponse();

    /*
     * 함수 이름 : addNewResponse
     * 기능 : 해당 설문에 새로운 응답을 추가한다.
     * 인자 : char* topic -> 설문 주제
     *        int option -> 응답 항목 번호
     * 반환값 : void
     */
    void addNewResponse(char* topic, int option);
};

/*
 * 클래스 이름 : AddResponseUI
 * 기능 : 설문 응답 등록 파일 입출력을 담당하는 바운더리 클래스
 */
class AddResponseUI {
private:
    ifstream* in_fp;           // 입력 파일 포인터
    ofstream* out_fp;          // 출력 파일 포인터
    AddResponse* pAddResponse; // 컨트롤 객체 포인터

public:
    AddResponseUI(ifstream* in, ofstream* out, AddResponse* p);
    ~AddResponseUI();

    /*
     * 함수 이름 : createNewResponse
     * 기능 : 파일에서 응답 정보를 읽고 등록 결과를 파일에 쓴다.
     * 반환값 : void
     */
    void createNewResponse();
};

#endif
