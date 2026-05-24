/*
 * Response.h
 * 기능 : Response, ResponseCollection 클래스 정의
 */

#ifndef RESPONSE_H
#define RESPONSE_H

#define MAX_STRING 32
#define MAX_RESPONSES 100

/*
 * 클래스 이름 : Response
 * 기능 : 설문 응답 데이터를 저장하는 엔티티 클래스
 */
class Response {
private:
    int response_option; // 응답 항목 번호

public:
    Response(int option);
    ~Response();

    /*
     * 함수 이름 : getResponseOption
     * 기능 : 응답 항목 번호를 반환한다.
     * 반환값 : int - 응답 항목 번호
     */
    int getResponseOption();
};

/*
 * 클래스 이름 : ResponseCollection
 * 기능 : Response 객체들을 관리하는 컬렉션 엔티티 클래스
 */
class ResponseCollection {
private:
    Response* responses[MAX_RESPONSES]; // Response 포인터 배열
    int num_responses;                  // 저장된 응답 수

public:
    ResponseCollection();
    ~ResponseCollection();

    /*
     * 함수 이름 : addResponse
     * 기능 : 새로운 응답을 컬렉션에 추가한다.
     * 인자 : int option -> 응답 항목 번호
     * 반환값 : void
     */
    void addResponse(int option);

    /*
     * 함수 이름 : getResponses
     * 기능 : 저장된 모든 Response 포인터 배열을 반환한다.
     * 반환값 : Response** - Response 포인터 배열
     */
    Response** getResponses();

    /*
     * 함수 이름 : getNumResponses
     * 기능 : 저장된 응답 수를 반환한다.
     * 반환값 : int - 응답 수
     */
    int getNumResponses();
};

#endif
