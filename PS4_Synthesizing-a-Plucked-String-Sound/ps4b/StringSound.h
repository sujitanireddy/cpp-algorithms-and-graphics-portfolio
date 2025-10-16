/*
 * Copyright 2021 Anireddy Sujit Reddy
 * All rights reserved.
 */
#include <iostream>
#include "CircularBuffer.h"
#include <vector>
#include <SFML/System.hpp>
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>

class StringSound {
 public:
    explicit StringSound(double frequency);
    explicit StringSound(std::vector<sf::Int16> init);
    StringSound(const StringSound &obj) {}
    ~StringSound();
    void pluck();
    void tic();
    sf::Int16 sample();
    int time();

 private:
    CircularBuffer *buffer{};
    int _time;
    int blen;
};
