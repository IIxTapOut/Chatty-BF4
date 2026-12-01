# Anwendungsschicht: haengt nur von ihren neutralen Vertraegen (app/iface) ab.
add_library(chatty_app STATIC
    app/Application.cpp
    app/Application.h
    app/iface/IOutput.h)
target_include_directories(chatty_app PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(chatty_app PRIVATE chatty_warnings)

# Oberflaeche: implementiert die Vertraege der Anwendungsschicht.
add_library(chatty_ui STATIC
    ui/ConsoleOutput.cpp
    ui/ConsoleOutput.h)
target_link_libraries(chatty_ui PUBLIC chatty_app PRIVATE chatty_warnings)

add_executable(chatty main.cpp)
target_link_libraries(chatty PRIVATE chatty_app chatty_ui chatty_warnings)
