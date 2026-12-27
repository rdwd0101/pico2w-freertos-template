#include "ApplicationState.h"

wifiheatmapdl::ApplicationStateHandler::ApplicationStateHandler() {}

wifiheatmapdl::ApplicationState wifiheatmapdl::ApplicationStateHandler::getState() {
    return _state;
}

void wifiheatmapdl::ApplicationStateHandler::setState(const ApplicationState &state) {
    _state = state;
}
