#include "unity.h"
#include "../lib/ApplicationState.h"

void setUp(void) {
    // Reset test state before each test case
}

void tearDown(void) {
    // Clean up after each test case
}

void test_applicationstatehandler_holds_value_correctly(void) {
    application::ApplicationStateHandler state;
    TEST_ASSERT_EQUAL(state.getState(), application::ApplicationState::INITIALIZING);
    state.setState(application::ApplicationState::IDLE);
    TEST_ASSERT_EQUAL(state.getState(), application::ApplicationState::IDLE);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_applicationstatehandler_holds_value_correctly);
    return UNITY_END();
}