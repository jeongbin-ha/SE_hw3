/*
 * SurveyManagement.cpp
 * 기능 : SurveyManagement 클래스 구현
 */

#include "SurveyManagement.h"
#include "AddSurvey.h"
#include "AddResponse.h"
#include "ListAllResponses.h"

SurveyManagement::SurveyManagement() {
    in_fp.open(INPUT_FILE_NAME);
    out_fp.open(OUTPUT_FILE_NAME);
    pSurveyCollection = new SurveyCollection();
}

SurveyManagement::~SurveyManagement() {
    if (in_fp.is_open()) {
        in_fp.close();
    }
    if (out_fp.is_open()) {
        out_fp.close();
    }
    if (pSurveyCollection) {
        delete pSurveyCollection;
        pSurveyCollection = nullptr;
    }
}

void SurveyManagement::doTask() {
    int menu = 0;
    int is_program_exit = 0;

    while (!is_program_exit) {
        in_fp >> menu; // 입력 파일에서 메뉴 번호 읽기

        switch (menu) {
        case 1: {
            /*
             * 설문 등록: control, boundary 객체를 생성하고 기능을 수행한다.
             */
            AddSurvey* pAddSurvey = new AddSurvey(pSurveyCollection);
            AddSurveyUI* pAddSurveyUI = new AddSurveyUI(&in_fp, &out_fp, pAddSurvey);
            pAddSurveyUI->createNewSurvey();
            delete pAddSurveyUI;
            delete pAddSurvey;
            break;
        }
        case 2: {
            /*
             * 설문 응답: control, boundary 객체를 생성하고 기능을 수행한다.
             */
            AddResponse* pAddResponse = new AddResponse(pSurveyCollection);
            AddResponseUI* pAddResponseUI = new AddResponseUI(&in_fp, &out_fp, pAddResponse);
            pAddResponseUI->createNewResponse();
            delete pAddResponseUI;
            delete pAddResponse;
            break;
        }
        case 3: {
            /*
             * 응답 조회: control, boundary 객체를 생성하고 기능을 수행한다.
             */
            ListAllResponses* pListAllResponses = new ListAllResponses(pSurveyCollection);
            ListAllResponsesUI* pListAllResponsesUI = new ListAllResponsesUI(&out_fp, pListAllResponses);
            pListAllResponsesUI->listAllResponses();
            delete pListAllResponsesUI;
            delete pListAllResponses;
            break;
        }
        case 4:
            program_exit();
            is_program_exit = 1;
            break;
        default:
            break;
        }
    }
}

void SurveyManagement::program_exit() {
    out_fp << "4. 종료" << endl;
}
