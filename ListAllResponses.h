/*
 * ListAllResponses.h
 * 기능 : ListAllResponses(control), ListAllResponsesUI(boundary) 클래스 정의
 */

#ifndef LISTALLRESPONSES_H
#define LISTALLRESPONSES_H

#include <fstream>
#include "Survey.h"

using namespace std;

#define MAX_RESULT 4096

/*
 * 클래스 이름 : ListAllResponses
 * 기능 : 응답한 설문 조회 비즈니스 로직을 담당하는 컨트롤 클래스
 */
class ListAllResponses {
private:
    SurveyCollection* pSurveyCollection; // 설문 컬렉션 포인터
    char result[MAX_RESULT];             // 조회 결과 문자열

public:
    ListAllResponses(SurveyCollection* p);
    ~ListAllResponses();

    /*
     * 함수 이름 : getAllResponses
     * 기능 : 모든 설문과 응답 정보를 문자열로 만들어 반환한다.
     * 반환값 : char* - 조회 결과 문자열
     */
    char* getAllResponses();
};

/*
 * 클래스 이름 : ListAllResponsesUI
 * 기능 : 응답한 설문 조회 파일 출력을 담당하는 바운더리 클래스
 */
class ListAllResponsesUI {
private:
    ofstream* out_fp;                        // 출력 파일 포인터
    ListAllResponses* pListAllResponses;     // 컨트롤 객체 포인터

public:
    ListAllResponsesUI(ofstream* out, ListAllResponses* p);
    ~ListAllResponsesUI();

    /*
     * 함수 이름 : listAllResponses
     * 기능 : 모든 응답 정보를 파일에 쓴다.
     * 반환값 : void
     */
    void listAllResponses();
};

#endif
