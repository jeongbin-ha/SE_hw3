/*
 * AddSurvey.cpp
 * 기능 : AddSurvey(control), AddSurveyUI(boundary) 클래스 구현
 */

#include "AddSurvey.h"

AddSurvey::AddSurvey(SurveyCollection* p) {
    pSurveyCollection = p;
}

AddSurvey::~AddSurvey() {
}

void AddSurvey::addNewSurvey(char* topic, int num_options) {
    pSurveyCollection->addSurvey(topic, num_options); // 컬렉션에 설문 추가
}

AddSurveyUI::AddSurveyUI(ifstream* in, ofstream* out, AddSurvey* p) {
    in_fp = in;
    out_fp = out;
    pAddSurvey = p;
}

AddSurveyUI::~AddSurveyUI() {
}

void AddSurveyUI::createNewSurvey() {
    char topic[MAX_STRING];
    int num_options = 0;

    /*
     * 파일에서 설문 주제와 항목 수를 읽는다.
     */
    *in_fp >> topic >> num_options;

    *out_fp << "1. 설문 등록" << endl;
    *out_fp << "> " << topic << " " << num_options << endl;
    *out_fp << endl;

    pAddSurvey->addNewSurvey(topic, num_options); // 컨트롤에 위임
}
