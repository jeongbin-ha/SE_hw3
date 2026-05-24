/*
 * AddResponse.cpp
 * 기능 : AddResponse(control), AddResponseUI(boundary) 클래스 구현
 */

#include "AddResponse.h"

AddResponse::AddResponse(SurveyCollection* p) {
    pSurveyCollection = p;
}

AddResponse::~AddResponse() {
}

void AddResponse::addNewResponse(char* topic, int option) {
    Survey* survey = pSurveyCollection->getSurvey(topic); // 해당 설문 검색

    if (survey != nullptr) {
        survey->addNewResponse(option); // 설문에 응답 추가
    }
}

AddResponseUI::AddResponseUI(ifstream* in, ofstream* out, AddResponse* p) {
    in_fp = in;
    out_fp = out;
    pAddResponse = p;
}

AddResponseUI::~AddResponseUI() {
}

void AddResponseUI::createNewResponse() {
    char topic[MAX_STRING];
    int option = 0;

    /*
     * 파일에서 설문 주제와 응답 항목 번호를 읽는다.
     */
    *in_fp >> topic >> option;

    *out_fp << "2. 설문 응답" << endl;
    *out_fp << "> " << topic << " " << option << endl;
    *out_fp << endl;

    pAddResponse->addNewResponse(topic, option); // 컨트롤에 위임
}
