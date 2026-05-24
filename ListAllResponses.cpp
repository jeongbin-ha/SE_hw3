/*
 * ListAllResponses.cpp
 * 기능 : ListAllResponses(control), ListAllResponsesUI(boundary) 클래스 구현
 */

#include "ListAllResponses.h"
#include <cstring>
#include <cstdio>

ListAllResponses::ListAllResponses(SurveyCollection* p) {
    pSurveyCollection = p;
    memset(result, 0, MAX_RESULT);
}

ListAllResponses::~ListAllResponses() {
}

char* ListAllResponses::getAllResponses() {
    memset(result, 0, MAX_RESULT); // 결과 초기화

    Survey** surveys = pSurveyCollection->getSurveys();
    int num_surveys = pSurveyCollection->getNumSurveys();

    /*
     * 모든 설문을 순회하며 각 응답 정보를 결과 문자열에 추가한다.
     */
    for (int i = 0; i < num_surveys; i++) {
        char* topic = surveys[i]->getTopic();
        ResponseCollection* rc = surveys[i]->getResponseCollection();
        Response** responses = rc->getResponses();
        int num_responses = rc->getNumResponses();

        for (int j = 0; j < num_responses; j++) {
            int option = responses[j]->getResponseOption();

            char line[MAX_STRING * 2];
            snprintf(line, sizeof(line), "> %s %d\n", topic, option);
            strncat(result, line, MAX_RESULT - strlen(result) - 1);
        }
    }

    return result;
}

ListAllResponsesUI::ListAllResponsesUI(ofstream* out, ListAllResponses* p) {
    out_fp = out;
    pListAllResponses = p;
}

ListAllResponsesUI::~ListAllResponsesUI() {
}

void ListAllResponsesUI::listAllResponses() {
    *out_fp << "3. 응답한 설문 조회" << endl;

    char* result = pListAllResponses->getAllResponses(); // 컨트롤에서 결과 받기

    *out_fp << result; // 결과를 파일에 쓰기
    *out_fp << endl;
}
