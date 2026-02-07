#include <SFML/Graphics.hpp>
using namespace sf;

const int HEIGHT_MAP = 8; //размер карты высота 
const int WIDTH_MAP = 20; //размер карты ширина
const int WIDTH_MAP_TILE = 61;
const int HEIGHT_MAP_TILE = 61;
// i - ice
// f - fish
// h - hole
sf::String TileMap[HEIGHT_MAP] = {
        "ssssssssssssssssssss",
        "siiiifihiiifiiifihis",
        "siiiiiiiiiiiiiiiiiis",
        "sihiifihiiiliiihiiis",
        "sihiiihiiiihiiiiihis",
        "sifhiifhifihiiiiiiis",
        "siifiiihiiiiiihiiiis",
        "ssssssssssssssssssss"
};