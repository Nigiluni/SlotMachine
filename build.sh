#!/bin/sh

[ -d ./build/ ] || mkdir ./build/

gcc -std=c17 -Wall -Wextra -Werror src/main.c -o build/slots
