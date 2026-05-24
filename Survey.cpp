/*
 * Survey.cpp
 * 기능 : Survey, SurveyCollection 클래스 구현
 */

#include "Survey.h"
#include <cstring>

Survey::Survey(char* t, int n) {
    strncpy(topic, t, MAX_STRING - 1);
    topic[MAX_STRING - 1] = '\0';
    num_options = n;
    pResponseCollection = new ResponseCollection();
}

Survey::~Survey() {
    if (pResponseCollection) {
        delete pResponseCollection;
        pResponseCollection = nullptr;
    }
}

char* Survey::getTopic() {
    return topic;
}

void Survey::addNewResponse(int option) {
    pResponseCollection->addResponse(option);
}

ResponseCollection* Survey::getResponseCollection() {
    return pResponseCollection;
}

SurveyCollection::SurveyCollection() {
    num_surveys = 0;

    for (int i = 0; i < MAX_SURVEYS; i++) {
        surveys[i] = nullptr;
    }
}

SurveyCollection::~SurveyCollection() {
    for (int i = 0; i < num_surveys; i++) {
        if (surveys[i]) {
            delete surveys[i];
            surveys[i] = nullptr;
        }
    }
}

void SurveyCollection::addSurvey(char* topic, int num_options) {
    if (num_surveys < MAX_SURVEYS) {
        surveys[num_surveys++] = new Survey(topic, num_options);
    }
}

Survey* SurveyCollection::getSurvey(char* topic) {
    for (int i = 0; i < num_surveys; i++) {
        if (strcmp(surveys[i]->getTopic(), topic) == 0) {
            return surveys[i];
        }
    }
    return nullptr;
}

Survey** SurveyCollection::getSurveys() {
    return surveys;
}

int SurveyCollection::getNumSurveys() {
    return num_surveys;
}
