#include "songs.h"
#include "global_state.h"
#include "buzzer.h"

int jojo_song_melody_length = 32;
MelodyNote jojo_song_melody[] = {
    {Note::Fsharp, Figure::quarterNote},
    {Note::Silence, Figure::eighthNote},
    {Note::F, Figure::quarterNote},
    {Note::Silence, Figure::quarterNote},
    {Note::D, Figure::sixteenthNote},
    {Note::E, Figure::sixteenthNote},
    {Note::F, Figure::eighthNote},
    {Note::F, Figure::sixteenthNote},
    {Note::E, Figure::eighthNote},
    {Note::E, Figure::sixteenthNote},
    {Note::D, Figure::eighthNote},
    {Note::Csharp, Figure::eighthNote},
    {Note::Csharp, Figure::sixteenthNote},
    {Note::D, Figure::eighthNote},
    {Note::D, Figure::sixteenthNote},
    {Note::E, Figure::eighthNote},
    {Note::Fsharp, Figure::quarterNote},
    {Note::Silence, Figure::eighthNote},
    {Note::B, Figure::quarterNote},
    {Note::B, Figure::eighthNote},
    {Note::B, Figure::eighthNote},
    {Note::Csharp, Figure::eighthNote},
    {Note::D, Figure::eighthNote},
    {Note::D, Figure::sixteenthNote},
    {Note::E, Figure::eighthNote},
    {Note::E, Figure::sixteenthNote},
    {Note::D, Figure::eighthNote},
    {Note::Csharp, Figure::eighthNote},
    {Note::Csharp, Figure::sixteenthNote},
    {Note::A, Figure::eighthNote},
    {Note::A, Figure::sixteenthNote},
    {Note::G, Figure::eighthNote}};

int zelda_time_song_melody_length = 17;
MelodyNote zelda_time_song_melody[] = {
    {Note::A, Figure::quarterNote},
    {Note::D, Figure::halfNote},
    {Note::F, Figure::quarterNote},
    // 2
    {Note::A, Figure::quarterNote},
    {Note::D, Figure::halfNote},
    {Note::F, Figure::quarterNote},
    // 3
    {Note::A, Figure::eighthNote},
    {Note::C5, Figure::eighthNote},
    {Note::B, Figure::quarterNote},
    {Note::G, Figure::quarterNote},
    {Note::F, Figure::eighthNote},
    {Note::G, Figure::eighthNote},
    // 4
    {Note::A, Figure::quarterNote},
    {Note::D, Figure::quarterNote},
    {Note::C, Figure::eighthNote},
    {Note::E, Figure::eighthNote},
    {Note::D, Figure::halfNote},
};

Song songs[] = {
    {jojo_song_melody, jojo_song_melody_length, "goldWind"},
    {zelda_time_song_melody, zelda_time_song_melody_length, "timeSong"}};
int songs_length = 2;

Song *current_song = &songs[0];
int current_song_index = 0;