#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    for (const auto& song : Playlist{"Intro", "Finale"}) std::cout << song << '\n';
}
