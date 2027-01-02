// REFERENCE SOLUTION (instructor only)
#include <iostream>
#include <string>
#include <vector>

struct Song {
    std::string title{};
    int plays{};
};

Song* songAt(std::vector<Song>& songs, int number) {
    if (number < 1 || number > static_cast<int>(songs.size())) {
        return nullptr;
    }
    return &songs[number - 1];
}

void playSong(Song* song) {
    if (song == nullptr) {
        return;
    }
    song->plays += 1;
}

int main() {
    std::vector<Song> songs{{"Harbor", 4}, {"Drift", 12}};
    playSong(songAt(songs, 2));
    playSong(songAt(songs, 9));
    std::cout << songs[1].title << " " << songs[1].plays << "\n";
}
