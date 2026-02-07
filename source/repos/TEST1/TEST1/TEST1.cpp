/*#include <SFML/Graphics.hpp>
#include <iostream>
#pragma once
using namespace sf;
const int HEIGHT_MAP = 8;//размер карты высота 
const int WIDTH_MAP = 20;//размер карты ширина 
const int WIDTH_MAP_TILE = 64;
const int HEIGHT_MAP_TILE = 64;
sf::String TileMap[HEIGHT_MAP] = {
"ssssssssssssssssssss",
"sgggghglggggggghglgs",
"sggggggggggggggggggs",
"slllghglggglgggggggs",
"sglgggllggglgggggggs",
"sghlgghlghglgggggggs",
"sgghggllgggggglggggs",
"ssssssssssssssssssss"

};



#pragma once
#include <SFML/Audio.hpp>
class Player

{
private:

	float x, y; //координаты игрока х и у
public:
	String file_name; //имя файла 
	Image image;//объект изображения 
	Texture texture;//объект текстуры
	Sprite sprite;//объект спрайта 
	float width, height;//ширина, высота 
	int direction; //направление движения игрока
	float speed;//скорость
	float dx, dy;//ускорение (по х и по у)
	int lives;
	int score;
	int time;
	Player(String F, float X, float Y, float W, float H)
	{
		score = 0;
		lives = 5;
		file_name = F;
		x = X; y = Y;
		width = W; height = H;
		dx = 0; dy = 0;
		speed = 0; direction = 0;
		image.loadFromFile(file_name);//загрузили файл в изображение 
		//image.createMaskFromColor(Color(158, 129, 117));
		texture.loadFromImage(image);//загружаем изображение в текстуру 
		sprite.setTexture(texture);//устанавливаем текстуру спрайту 
		sprite.setTextureRect(IntRect(0, 0, width, height)); //вырезаем первый костюм 
		sprite.setPosition(x, y);
	}
	void interactionWithMap()

	{
		for (int i = y / HEIGHT_MAP_TILE; i < (y + height) / HEIGHT_MAP_TILE; i++)

			for (int j = x / WIDTH_MAP_TILE; j < (x + width) / WIDTH_MAP_TILE; j++)
			{
				if (TileMap[i][j] == 's')
				{
					if (dy > 0)
						y = i * HEIGHT_MAP_TILE - height;
					std::cout << "Привет";
					if (dy < 0)
						y = i * HEIGHT_MAP_TILE + HEIGHT_MAP_TILE;
					if (dx > 0)
						x = j * WIDTH_MAP_TILE - width;
					if (dx < 0)
						x = j * WIDTH_MAP_TILE + WIDTH_MAP_TILE;
				}

				if (TileMap[i][j] == 'h')
				{
					TileMap[i][j] = 'g';
					int randomX = 1 + rand() % (WIDTH_MAP - 2);
					int randomY = 1 + rand() % (HEIGHT_MAP - 2);
					TileMap[randomY][randomX] = 'h';
					score++;
				}

				if (TileMap[i][j] == 'l')
				{
					lives--;
					TileMap[i][j] = 'g';
				}

			}
	}
	void update(float time)
	{
		switch (direction)
		{
		case 0:
			dx = speed * lives;
			dy = 0;
			break;

		case 1:
			dx = -speed * lives;
			dy = 0;
			break;

		case 2:
			dx = 0;
			dy = speed * lives;
			break;

		case 3:
			dx = 0;
			dy = -speed * lives;
			break;
		}
		x += dx * time;
		y += dy * time;
		speed = 0;

		sprite.setPosition(x, y);
	}
	float getPlayerX()
	{
		return x;
	}
	float getPlayerY()
	{
		return y;
	}
};

#pragma once
sf::View view;
void getPlayerCoordinateForView(float x, float y)

{
	if (x < 200)
		x = 200;//левая сторона
	if (x > 425)
		x = 425;//правая сторона
	if (y < 150)
		y = 150;//верхняя сторона
	if (y > 350)
		y = 350;//нижняя сторона
	view.setCenter(x + 10, y + 10);

}
// функция перемещения камеры
void view_map(float time)
{
	if (Keyboard::isKeyPressed(Keyboard::D))
		view.move(0.1 * time, 0);
	if (Keyboard::isKeyPressed(Keyboard::S))
		view.move(0, 0.1 * time);
	if (Keyboard::isKeyPressed(Keyboard::A))
		view.move(-0.1 * time, 0);
	if (Keyboard::isKeyPressed(Keyboard::W))
		view.move(0, -0.1 * time);
	if (Keyboard::isKeyPressed(Keyboard::R))
		view.setRotation(90);
	if (Keyboard::isKeyPressed(Keyboard::U))
		view.zoom(1.0001f);
	if (Keyboard::isKeyPressed(Keyboard::Y))
		view.zoom(0.9999f);
	if (Keyboard::isKeyPressed(Keyboard::I))
		view.setSize(640, 480);
	if (Keyboard::isKeyPressed(Keyboard::Q))
		view.setViewport(sf::FloatRect(0, 0, 0.5f, 1));
}

using namespace sf;
int main()
{
	Image map_image;
	map_image.loadFromFile("map3.png");//Создаем объект текстуры, грузим туда изображение:
	Texture map_texture;
	map_texture.loadFromImage(map_image);
	Sprite map_sprite;
	map_sprite.setTexture(map_texture);
	Player player1("horse.png", 50, 25, 80, 80);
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
/*	Clock clock;
	float hero_time = 0;
	float current_rec = 0;

	Font font;
	if (!font.loadFromFile("arial.ttf")) {
		std::cout << "Не удалось загрузить файл";
		return 1;
	}

	Text text;
	text.setFont(font);
	text.setString("Score: ");
	text.setCharacterSize(24);
	text.setFillColor(Color::White);
	text.setPosition(100, 100);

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

				if (TileMap[i][j] == 'g') {
					map_sprite.setTextureRect(IntRect(64 * 1, 0, 64, 64));
				}
				if (TileMap[i][j] == 'l') {
					map_sprite.setTextureRect(IntRect(64 * 2, 0, 64, 64));
				}
				if (TileMap[i][j] == 's')

					map_sprite.setTextureRect(IntRect(64 * 3, 0, 64, 64));
				map_sprite.setPosition(j * 64, i * 64);
				window.draw(map_sprite);
			};
		window.draw(player1.sprite);
		text.setString("Score: " + std::to_string(player1.score) + "\nLives: " + std::to_string(player1.lives));//задает строку тексту
		std::to_string(player1.lives);
		text.setPosition(view.getCenter().x + 120, view.getCenter().y - 150);
		window.draw(text);
		window.display();
	}
	return 0;
}




#include <algorithm> // наверху файла, если еще нет

void interactionWithMap()
{

	int top    = std::max(0,               y / HEIGHT_MAP_TILE);
	int bottom = std::min(HEIGHT_MAP,     (y + height) / HEIGHT_MAP_TILE);
	int left   = std::max(0,               x / WIDTH_MAP_TILE);
	int right  = std::min(WIDTH_MAP,      (x + width) / WIDTH_MAP_TILE);

	for (int i = top; i < bottom; ++i)
	{
		for (int j = left; j < right; ++j)
		{
			if (TileMap[i][j] == 's')
			{
				if (dy > 0)  y = i * HEIGHT_MAP_TILE - height;
				if (dy < 0)  y = i * HEIGHT_MAP_TILE + HEIGHT_MAP_TILE;
				if (dx > 0)  x = j * WIDTH_MAP_TILE - width;
				if (dx < 0)  x = j * WIDTH_MAP_TILE + WIDTH_MAP_TILE;
			}
			if (TileMap[i][j] == 'h')
			{
				TileMap[i][j] = 'g';
				int randomX = 1 + rand() % (WIDTH_MAP  - 2);
				int randomY = 1 + rand() % (HEIGHT_MAP - 2);
				TileMap[randomY][randomX] = 'h';
				score++;
			}

			if (TileMap[i][j] == 'l')
			{
				lives--;
				TileMap[i][j] = 'g';
			}
		}
	}
}


*/
//#include <SFML/Graphics.hpp>
//#include <iostream>
//#pragma once
//using namespace sf;
//
//const int HEIGHT_MAP = 8; //размер карты высота 
//const int WIDTH_MAP = 20; //размер карты ширина
//const int WIDTH_MAP_TILE = 61;
//const int HEIGHT_MAP_TILE = 61;
//// i - ice
//// f - fish
//// h - hole
//sf::String TileMap[HEIGHT_MAP] = {
//		"ssssssssssssssssssss",
//		"siiiifihiiifiiifihis",
//		"siiiiiiiiiiiiiiiiiis",
//		"sihiifihiiiliiihiiis",
//		"sihiiihiiiihiiiiihis",
//		"sifhiifhifihiiiiiiis",
//		"siifiiihiiiiiihiiiis",
//		"ssssssssssssssssssss"
//};
//
//class ViewPlayer {
//public:
//	View view;
//
//	ViewPlayer(float x, float y) {
//		int dx = x;
//		int dy = y;
//	}
//	void getPlayerCoordinateForView(float x, float y) {
//		if (x < 200) {
//			x = 200;
//		}
//		if (x > 975) {
//			x = 975;
//		}
//		if (y < 150) {
//			y = 150;
//		}
//		if (y > 350) {
//			y = 350;
//		}
//		view.setCenter(x + 10, y + 10);
//	}
//
//	void viewMap(float time) {
//		if (Keyboard::isKeyPressed(Keyboard::W)) {
//			view.move(0, -0.1 * time);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::A)) {
//			view.move(-0.1 * time, 0);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::S)) {
//			view.move(0, 0.1 * time);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::D)) {
//			view.move(0.1 * time, 0);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::U)) {
//			view.zoom(1.0001f);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::Y)) {
//			view.zoom(0.9999f);
//		}
//		if (Keyboard::isKeyPressed(Keyboard::I)) {
//			view.setSize(640, 480);
//		}
//
//	}
//};
//
//
//class Player {
//private:
//	float x, y;
//public:
//	String file_name;
//	Image image;
//	Texture texture;
//	Sprite sprite;
//	float dx, dy;
//	float width, height;
//	int direction;
//	float speed;
//	int playerScore, lives;
//
//	Player(String F, float X, float Y, float W, float H) {
//		file_name = F;
//		x = X;
//		y = Y;
//		width = W;
//		height = H;
//		dx = 0;
//		dy = 0;
//		direction = 0;
//		speed = 300;
//		playerScore = 0;
//		lives = 3;
//
//		image.loadFromFile(file_name);
//		texture.loadFromImage(image);
//		sprite.setTexture(texture);
//		sprite.setTextureRect(IntRect(0, 0, width, height));
//		sprite.setPosition(x, y);
//		sprite.setScale(-1, 2);
//	}
//
//	void update(float time) {
//		dx = 0;
//		dy = 0;
//
//		if (Keyboard::isKeyPressed(Keyboard::Right)) {
//			dx = speed;
//			direction = 0; 
//		}
//		else if (Keyboard::isKeyPressed(Keyboard::Left)) {
//			dx = -speed;
//			direction = 1; 
//		}
//		else if (Keyboard::isKeyPressed(Keyboard::Up)) {
//			dy = -speed;
//			direction = 2; 
//		}
//		else if (Keyboard::isKeyPressed(Keyboard::Down)) {
//			dy = speed;
//			direction = 3; 
//		}
//
//		x += dx * time;
//		y += dy * time;
//
//		interactionWithMap();
//
//		sprite.setPosition(x+30, y);
//	}
//
//	void setSpeed(float S) {
//		speed = S;
//	}
//
//	void setDirection(int D) {
//		direction = D;
//	}
//
//	Sprite getSprite() {
//		return sprite;
//	}
//
//	float getPlayerX() {
//		return x;
//	}
//
//	float getPlayerY() {
//		return y;
//	}
//
//	void interactionWithMap() {
//		for (int i = y / HEIGHT_MAP_TILE; i < (y + height) / HEIGHT_MAP_TILE; i++) {
//			for (int j = x / WIDTH_MAP_TILE; j < (x + width) / WIDTH_MAP_TILE; j++) {
//				if (TileMap[i][j] == 's') {
//					if (dy > 0) {
//						y = i * HEIGHT_MAP_TILE - height;
//					}
//					if (dy < 0) {
//						y = i * HEIGHT_MAP_TILE + height + 5;
//					}
//					if (dx > 0) {
//						x = j * WIDTH_MAP_TILE - width;
//					}
//					if (dx < 0) {
//						x = j * WIDTH_MAP_TILE + width + 5;
//					}
//				}
//
//				if (TileMap[i][j] == 'f') {
//					playerScore += 1;
//					TileMap[i][j] = 'h';
//				}
//
//				if (TileMap[i][j] == 'h') {
//					lives--;
//					TileMap[i][j] = 'i';
//				}
//			}
//		}
//	}
//};
//
//using namespace sf;
//
//int main() {
//	Font font;
//	font.loadFromFile("arial.ttf");
//	Text text("", font, 20);
//	text.setFillColor(sf::Color::Black);
//	text.setStyle(sf::Text::Bold | sf::Text::Underlined);
//	Text textGameOver("", font, 40);
//	textGameOver.setFillColor(Color::Blue);
//	textGameOver.setStyle(sf::Text::Bold | sf::Text::Underlined);
//
//	Image map_image;
//	map_image.loadFromFile("images1/ice.png");
//	Texture map_texture;
//	map_texture.loadFromImage(map_image);
//	Sprite map_sprite;
//	map_sprite.setTexture(map_texture);
//
//	Player player1("images1/penguins.png", 100, 100, 57, 58);
//	RenderWindow window(VideoMode(640, 480), "The Game!");
//
//	ViewPlayer view1(0, 0);
//	view1.view.reset(sf::FloatRect(0, 0, 400, 300));
//
//	Clock clock;
//	Clock gameTimeClock;
//	int gameTime = 0;
//
//	float current_rec = 0;
//
//	while (window.isOpen()) {
//
//		float time = clock.getElapsedTime().asMilliseconds();
///*
//		bool win = true;
//		for (int i = 0; i < HEIGHT_MAP; i++) {
//			for (int j = 0; j < WIDTH_MAP; j++) {
//				if (TileMap[i][j] == 'f') {
//					win = false;
//				}
//			}
//		}
//
//		if (player1.playerScore > 1) {
//			textGameOver.setString("Game over!");
//			textGameOver.setPosition(view1.view.getCenter().x, view1.view.getCenter().y);
//			view1.view.move(0.1, 0);
//			view1.view.zoom(1.0001);
//		}
//		else if (win)
//		{
//			textGameOver.setString("You win!");
//			textGameOver.setPosition(view1.view.getCenter().x, view1.view.getCenter().y);
//			view1.view.move(0.01, 0);
//			view1.view.zoom(0.9999);
//		}
//		else {
//			gameTime = gameTimeClock.getElapsedTime().asMilliseconds();
//
//		}
//		*/
//
//		clock.restart();
//		time = time / 1000;
//		Event event;
//
//		while (window.pollEvent(event))
//
//		{
//			if (event.type == Event::Closed) {
//				window.close();
//			}
//		}
//
//
//		//if ((player1.lives > 0) && win) {
//			if (Keyboard::isKeyPressed(Keyboard::Right)) {
//				current_rec += time * 0.005;
//				if (current_rec > 4) {
//					current_rec -= 4;
//				}
//				player1.sprite.setTextureRect(IntRect(58.5 * int(current_rec), 57, 58.5, 57));
//				view1.getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
//			}
//
//			if (Keyboard::isKeyPressed(Keyboard::Left)) {
//				current_rec += time * 0.005;
//				if (current_rec > 4) {
//					current_rec -= 4;
//				}
//				player1.sprite.setTextureRect(IntRect(58.5 * int(current_rec), 120, 58.5, 57));
//				view1.getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
//			}
//
//			if (Keyboard::isKeyPressed(Keyboard::Up)) {
//				current_rec += time * 0.005;
//				if (current_rec > 4) {
//					current_rec -= 4;
//				}
//				player1.sprite.setTextureRect(IntRect(58.5 * int(current_rec), 173, 58.5, 171));
//				view1.getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
//			}
//			if (Keyboard::isKeyPressed(Keyboard::Down)) {
//				current_rec += time * 0.005;
//				if (current_rec > 4) {
//					current_rec -= 4;
//				}
//				player1.sprite.setTextureRect(IntRect(58.5 * int(current_rec), 0, 58.5, 57));
//				view1.getPlayerCoordinateForView(player1.getPlayerX(), player1.getPlayerY());
//			}
//			player1.update(time);
//			view1.viewMap(time);
//			window.setView(view1.view);
//			window.clear(Color(1, 98, 188));
//
//			for (int i = 0; i < HEIGHT_MAP; i++) {
//				for (int j = 0; j < WIDTH_MAP; j++) {
//					if (TileMap[i][j] == 'f') {
//						map_sprite.setTextureRect(IntRect(61 * 1, 0, 61, 61));
//					}
//
//					if (TileMap[i][j] == 'i') {
//						map_sprite.setTextureRect(IntRect(61 * 0, 0, 62, 61));
//					}
//
//					if (TileMap[i][j] == 'h') {
//						map_sprite.setTextureRect(IntRect(61 * 2, 0, 61, 61));
//					}
//
//					if (TileMap[i][j] == 's') {
//						map_sprite.setTextureRect(IntRect(61 * 3, 0, 61, 61));
//					}
//
//					map_sprite.setPosition(j * 61, i * 61);
//					window.draw(map_sprite);
//				}
//			}
//
//			window.draw(player1.getSprite());
//			text.setString("Score: " + std::to_string(player1.playerScore));
//			text.setPosition(100, 200);
//			window.draw(text);
//			window.draw(textGameOver);
//			window.draw(map_sprite);
//			window.display();
//		}
//
//		return 0;
//	}
