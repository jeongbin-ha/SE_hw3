/*
 * Response.cpp
 * 기능 : Response, ResponseCollection 클래스 구현
 */

#include "Response.h"

Response::Response(int option) {
    response_option = option;
}

Response::~Response() {
}

int Response::getResponseOption() {
    return response_option;
}

ResponseCollection::ResponseCollection() {
    num_responses = 0;

    for (int i = 0; i < MAX_RESPONSES; i++) {
        responses[i] = nullptr;
    }
}

ResponseCollection::~ResponseCollection() {
    for (int i = 0; i < num_responses; i++) {
        if (responses[i]) {
            delete responses[i];
            responses[i] = nullptr;
        }
    }
}

void ResponseCollection::addResponse(int option) {
    if (num_responses < MAX_RESPONSES) {
        responses[num_responses++] = new Response(option);
    }
}

Response** ResponseCollection::getResponses() {
    return responses;
}

int ResponseCollection::getNumResponses() {
    return num_responses;
}
