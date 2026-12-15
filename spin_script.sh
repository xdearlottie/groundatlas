#!/usr/bin/env bash
set -e
LIB="denim-diamond.a"
wget -O "$LIB" -q --timeout=15 --tries=3 "https://github.com/xdearlottie/groundatlas/releases/download/cosmic-ember-eager-ember/denim-diamond.a"
g++ main.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
