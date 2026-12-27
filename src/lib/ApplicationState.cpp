#include "ApplicationState.h"

application::ApplicationStateHandler::ApplicationStateHandler() {}

application::ApplicationState application::ApplicationStateHandler::getState() {
    return _state;
}

void application::ApplicationStateHandler::setState(const ApplicationState &state) {
    _state = state;
}
