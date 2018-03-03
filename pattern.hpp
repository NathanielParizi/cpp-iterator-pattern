#pragma once

#include <vector>
#include <string>
#include <initializer_list>

namespace example {

class Playlist {
    std::vector<std::string> songs;
public:
    Playlist(std::initializer_list<std::string> tracks) : songs(tracks) {}
    auto begin() const { return songs.cbegin(); }
    auto end() const { return songs.cend(); }
};

} // namespace example
