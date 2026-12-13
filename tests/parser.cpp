#include "../include/CommandParser.h"
#include <cassert>

int main() {
    assert(parseCommand("  ").first.empty());
    const auto brightness = parseCommand("  SetBrightness 70  ");
    assert(brightness.first == "SetBrightness" && brightness.second == "70");
    const auto speech = parseCommand("Speak \"Hello team\"");
    assert(speech.first == "Speak" && speech.second == "Hello team");
    assert(parseCommand("exit").second.empty());
}
