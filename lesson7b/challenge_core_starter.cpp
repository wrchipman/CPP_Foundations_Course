// STARTER (goes on the board)
#include <iostream>
#include <string>
#include <vector>

struct Song {
    std::string title{};
    int plays{};
};

Song* songAt(std::vector<Song>& songs, int number) {
    // TODO: turn away numbers that are not on the list
    // TODO: hand back the address of the chosen song
    return nullptr;
}

void playSong(Song* song) {
    // TODO: leave early when there is no song
    // TODO: count the play on the real song
}

int main() {
    std::vector<Song> songs{{"Harbor", 4}, {"Drift", 12}};
    playSong(songAt(songs, 2));
    playSong(songAt(songs, 9));
    std::cout << songs[1].title << " " << songs[1].plays << "\n";  // Drift 13
}
