#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;

const int HEIGHT = 8;
const int WEIGHT = 10;

String TileMap[HEIGHT_MAP] = {
"ssssssssss",
"sggggggggs",
"sgghgggggs",
"sggghggggs",
"sggggggggs",
"sggggglggs",
"sgllgggggs",
"ssssssssss"
};


int main()
{
	RenderWindow window(Videomode(1000, 1000), "sandbox");
	Image skin;
	skin.loadFromFile("stone.png");
	Texture skintxt;
	skintxt.loadFromImage(skin);
	Sprite skinspr;
	skinspr.setTexture(skintxt);

	Image mapim;
	mapim.loadFromFile("mapimage.jpeg");
	Texture maptxt;
	maptxt.loadFromImage(mapim);
	Sprite mapspr;
	mapspr.setTexture(maptxt);

	while (window.isOpen())
	{
		float time = clock.getElapsedTime().asMicroseconds();
		clock.restart();
		time = time / 1000;
		hero_time += time;
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
		}
		if (Keyboard::isKeyPressed(Keyboard::W)) {
			skinspr.move(0, -0.1 * time);
		}
		if (Keyboard::isKeyPressed(Keyboard::S)) {
			skinspr.move(0, 0.1 * time);
		}
		if (Keyboard::isKeyPressed(Keyboard::D)) {
			skinspr.move(0.1 * time, 0);
		}
		if (Keyboard::isKeyPressed(Keyboard::A)) {
			skinspr.move(-0.1 * time, 0);
		}

		for (int i=0; i < HEIGHT; i++) {
			for (int j=0; j < WEIGHT; j++) {
				if (Tilemap[i][j] == "h") {
					mapspr.setTextureRect(IntRect(375 * 0, 0, 375, 375));
				}
				if (Tilemap[i][j] == "g") {
					mapspr.setTextureRect(IntRect(375 * 1, 0, 375, 375))
				}
				if (Tilemap[i][j] == "l") {
					mapspr.setTextureRect(IntRect(375 * 2, 0, 375, 375))
				}
				if (Tilemap[i][j] == "s") {
					mapspr.setTextureRect(IntRect(375 * 3, 0, 375, 375))
				mapspr.setPosition(j * 375, i * 375);
				window.draw(mapspr);
			}
		}
		window.display();
		window.skinspr();
	}
	return 0;
}