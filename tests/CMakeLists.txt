add_executable(chatty_tests ApplicationTests.cpp mocks/MockOutput.h)
target_include_directories(chatty_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(chatty_tests PRIVATE chatty_app chatty_warnings)

add_test(NAME unit.application COMMAND chatty_tests)

# Smoke-Test: das eigentliche Programm startet und beendet sich mit Exitcode 0.
# (Bewusst ohne PASS_REGULAR_EXPRESSION, da diese den Exitcode ignorieren wuerde.)
add_test(NAME smoke.main_exits_cleanly COMMAND chatty)
