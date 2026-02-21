# EdgeRail Giant Project (GP)

An end-to-end, very large reference implementation covering embedded protocols, host tools, CI-ready tests, and service layers. Designed to map to your resume topics: STM32 drivers (simulated), RTOS-style app logic, bootloader flows (UDS/ISO-TP), bench automation, Linux packet I/O, APIs, security placeholders, and CI/CD.

**This repository is intentionally large** with thousands of lines of real code across many modules so you can publish it one-by-one and keep adding hardware integrations later.

## Build (host simulation)
```
cmake -S firmware -B build && cmake --build build
ctest --test-dir build --output-on-failure
./build/sim_app
```

## Host tools
```
cmake -S host/diag-cli -B build && cmake --build build
./build/diagcli --did F190 --file firmware/tests/fixtures/vin.csv
```

## Python tools
```
python3 -m venv .venv && source .venv/bin/activate
pip install -r python-tools/requirements.txt
python python-tools/flasher.py --file firmware/tests/fixtures/app_chunk.bin
```
