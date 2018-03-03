#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    Playlist songs{"A", "B"};
    auto a = songs.begin(), b = songs.begin();
    assert(*a++ == "A" && *b == "A");
    assert(*a++ == "B" && a == songs.end());
    Playlist empty{};
    assert(empty.begin() == empty.end());
}
