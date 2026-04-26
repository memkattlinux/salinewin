#!/bin/bash
clear



mkdir -p bin
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound1.cpp -o bin/play1 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound2.cpp -o bin/play2 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound3.cpp -o bin/play3 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound4.cpp -o bin/play4 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound5.cpp -o bin/play5 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound6.cpp -o bin/play6 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound7.cpp -o bin/play7 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound8.cpp -o bin/play8 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound9.cpp -o bin/play9 -lSDL2
g++ -std=c++11 -I. -O3 `sdl2-config --cflags --libs` sound10.cpp -o bin/play10 -lSDL2
