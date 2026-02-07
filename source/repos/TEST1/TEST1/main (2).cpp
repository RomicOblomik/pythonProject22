#include <SFML/Graphics.hpp>
#include <iostream>
#include "map.h"
#include "view.h"
#include "player.h"
using namespace sf;
int main()

{
	Image map_image;
	map_image.loadFromFile("images/map.png");//Создаем объект текстуры, грузим туда изображение:
	Texture map_texture;
	map_texture.loadFromImage(map_image);
	Sprite map_sprite;
	map_sprite.setTexture(map_texture);
	Player player1("images/horse.png", 50, 25, 80, 80);
	//player1.x = 50;
	//player1.direction = 1;
	//std::cout << player1.x << "\n";
	//std::cout << player1.direction << "\n";
	RenderWindow window(VideoMode(640, 480), "The Game!");
	view.reset(sf::FloatRect(0, 0, 400, 300));
	/*
	hero_sprite.setScale(-1, 1);
	hero_sprite.setScale(2, 2);// увеличит в 2 раза

	hero_sprite.setScale(0.5, 0.5);//уменьшит в 2 раза

	hero_sprite.setScale(1, -1);//отразит по вертикали

	hero_sprite.setScale(2, 1);// растянет по горизонтали

	hero_sprite.setScale(1, 2);// растянет по вертикали
	hero_sprite.setRotation(90);//повернули на 90 градусов*/
	Clock clock;
	float hero_time = 0;
	float current_rec = 0;
	while (window.isOpen())

	{
		float time = clock.getElapsedTime().asMicroseconds();
		clock.restart();
		//std::cout << time << "\n";
		time = time / 1000;
		Event event;

		while (window.pollEvent(event))

		{
			if (event.type == Event::Closed)
				window.close();
		}
		if (Keyboard::isKeyPressed(Keyboard::Right))

		{

			player1.direction = 0;

			player1.speed = 0.1;

			current_rec += time * 0.005;

			if (current_rec > 4)

				current_rec -= 4;

			// hero_sprite.move( -0.1*time, 0 ); - заменим на update 

			player1.sprite.setTextureRect(IntRect(80 * int(current_rec), 160, 80, 80));
			getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
		}

		if (Keyboard::isKeyPressed(Keyboard::Left))

		{

			player1.direction = 1;

			player1.speed = 0.1;

			current_rec += time * 0.005;

			if (current_rec > 4)

				current_rec -= 4;

			player1.sprite.setTextureRect(IntRect(80 * int(current_rec), 80, 80, 80));
			getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
		}

		if (Keyboard::isKeyPressed(Keyboard::Up))

		{

			player1.direction = 3;

			player1.speed = 0.1;

			current_rec += time * 0.005;

			if (current_rec > 4)

				current_rec -= 4;

			player1.sprite.setTextureRect(IntRect(80 * int(current_rec), 240, 80, 80));
			getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
		}
		if (Keyboard::isKeyPressed(Keyboard::Down))

		{

			player1.direction = 2;

			player1.speed = 0.1;

			current_rec += time * 0.005;

			if (current_rec > 4)

				current_rec -= 4;

			player1.sprite.setTextureRect(IntRect(80 * int(current_rec), 0, 80, 80));
			getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
		}

		player1.update(time);
		view_map(time);
		window.setView(view);
		window.clear(Color(213, 186, 139));
		for (int i = 0; i < HEIGHT_MAP; i++)

			for (int j = 0; j < WIDTH_MAP; j++)

			{

				if (TileMap[i][j] == 'h')

					map_sprite.setTextureRect(IntRect(64 * 0, 0, 64, 64));

				if (TileMap[i][j] == 'g')

					map_sprite.setTextureRect(IntRect(64 * 1, 0, 64, 64));

				if (TileMap[i][j] == 'l')

					map_sprite.setTextureRect(IntRect(64 * 2, 0, 64, 64));

				if (TileMap[i][j] == 's')

					map_sprite.setTextureRect(IntRect(64 * 3, 0, 64, 64));
				map_sprite.setPosition(j * 64, i * 64);
				window.draw(map_sprite);
			};
		window.draw(player1.sprite);
		window.display();
	}
	return 0;
}