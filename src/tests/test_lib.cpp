#include "unity.h"
#include "../lib/ApplicationState.h"

void setUp(void) {
    // Reset test state before each test case
}

void tearDown(void) {
    // Clean up after each test case
}

void test_applicationstatehandler_holds_value_correctly(void) {
    wifiheatmapdl::ApplicationStateHandler state;
    TEST_ASSERT_EQUAL(state.getState(), wifiheatmapdl::ApplicationState::INITIALIZING);
    state.setState(wifiheatmapdl::ApplicationState::IDLE);
    TEST_ASSERT_EQUAL(state.getState(), wifiheatmapdl::ApplicationState::IDLE);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_applicationstatehandler_holds_value_correctly);
    return UNITY_END();
}