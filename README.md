# SmartSystemAgent

A C++ desktop command dispatcher with a separate Python voice prototype. The command loop parses an action and its arguments, then asks the device manager to route the request to a registered module.

| Source | Responsibility |
| --- | --- |
| [main.cpp](src/main.cpp) | Registers battery, brightness, volume, media, voice, application, Wi-Fi and Bluetooth modules |
| [CommandParser.cpp](src/CommandParser.cpp) | Trims input and handles quoted arguments such as `Speak "Hello team"` |
| [voice_input.py](voice_input.py) | Experiments with speech input and simulated device responses |

## Test the parser

With a C++17 compiler, run from the repository root:

```sh
g++ -std=c++17 src/CommandParser.cpp tests/parser.cpp -o parser-test
./parser-test
```

The test checks whitespace, numeric arguments, quoted phrases and exit handling without launching the desktop application. A successful run exits silently.

## Desktop development

Use a Windows C++17 toolchain for the device modules. Build from the source under `src/` and use headers under `include/`. The Python prototype imports NumPy, sounddevice and SpeechRecognition. Its printed device responses are demonstrations. Test device-specific behavior separately.

The repository includes earlier compiled outputs and a Vosk model. Ignore rules cover future untracked build artifacts and local model folders.
