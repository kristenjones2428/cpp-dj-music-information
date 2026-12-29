
#include <iostream>
#include <string>

using namespace std;

int main()
{
    string songTitle = "Midnight Groove";
    string artistName = "DJ Harmony";
    int releaseYear = 2026;
    string Genre = "R&B";
    int bpm = 100;
    double songRating = 4.8;
    char musicKey = 'A';
    bool isFavorite = true;

    cout << "Song title: " << songTitle << endl;
    cout << "Artist: " << artistName << endl;
    cout << "Release year: " << releaseYear << endl;
    cout << "Genre: " << Genre << endl;
    cout << "BPM: " << bpm << endl;
    cout << "Rating: " << songRating << endl;
    cout << "Music key: " << musicKey << endl;
    cout << "Favorite song: "
        << boolalpha << isFavorite << endl;

    return 0;
}
