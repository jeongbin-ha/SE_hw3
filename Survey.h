/*
 * Survey.h
 * 기능 : Survey, SurveyCollection 클래스 정의
 */

#ifndef SURVEY_H
#define SURVEY_H

#include "Response.h"

#define MAX_SURVEYS 100

/*
 * 클래스 이름 : Survey
 * 기능 : 설문 데이터를 저장하고 관리하는 엔티티 클래스
 */
class Survey {
private:
    char topic[MAX_STRING];                  // 설문 주제
    int num_options;                         // 객관식 항목 수
    ResponseCollection* pResponseCollection; // 응답 컬렉션 포인터

public:
    Survey(char* t, int n);
    ~Survey();

    /*
     * 함수 이름 : getTopic
     * 기능 : 설문 주제를 반환한다.
     * 반환값 : char* - 설문 주제 문자열
     */
    char* getTopic();

    /*
     * 함수 이름 : addNewResponse
     * 기능 : 새로운 응답을 ResponseCollection에 추가한다.
     * 인자 : int option -> 응답 항목 번호
     * 반환값 : void
     */
    void addNewResponse(int option);

    /*
     * 함수 이름 : getResponseCollection
     * 기능 : ResponseCollection 포인터를 반환한다.
     * 반환값 : ResponseCollection* - 응답 컬렉션 포인터
     */
    ResponseCollection* getResponseCollection();
};

/*
 * 클래스 이름 : SurveyCollection
 * 기능 : Survey 객체들을 관리하는 컬렉션 엔티티 클래스
 */
class SurveyCollection {
private:
    Survey* surveys[MAX_SURVEYS]; // Survey 포인터 배열
    int num_surveys;              // 저장된 설문 수

public:
    SurveyCollection();
    ~SurveyCollection();

    /*
     * 함수 이름 : addSurvey
     * 기능 : 새로운 설문을 컬렉션에 추가한다.
     * 인자 : char* topic -> 설문 주제
     *        int num_options -> 객관식 항목 수
     * 반환값 : void
     */
    void addSurvey(char* topic, int num_options);

    /*
     * 함수 이름 : getSurvey
     * 기능 : 주제로 특정 Survey를 찾아 반환한다.
     * 인자 : char* topic -> 검색할 설문 주제
     * 반환값 : Survey* - 찾은 Survey 포인터, 없으면 nullptr
     */
    Survey* getSurvey(char* topic);

    /*
     * 함수 이름 : getSurveys
     * 기능 : 저장된 모든 Survey 포인터 배열을 반환한다.
     * 반환값 : Survey** - Survey 포인터 배열
     */
    Survey** getSurveys();

    /*
     * 함수 이름 : getNumSurveys
     * 기능 : 저장된 설문 수를 반환한다.
     * 반환값 : int - 설문 수
     */
    int getNumSurveys();
};

#endif
