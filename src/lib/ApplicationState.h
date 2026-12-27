#pragma once

namespace wifiheatmapdl {

    enum ApplicationState {
        INITIALIZING = 0,
        IDLE,
        INVALID
    };

    class ApplicationStateHandler {
    private:
        ApplicationState _state = INITIALIZING;

    public:
        ApplicationStateHandler();
        void setState(const ApplicationState& state);
        ApplicationState getState();
    };
}
