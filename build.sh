#!/bin/sh

[ -d ./build/ ] || mkdir ./build/

gcc -std=c23 -Wall -Wextra -Werror src/main.c -o build/8ball
