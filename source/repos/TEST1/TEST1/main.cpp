//#include <SFML/Graphics.hpp>
//using namespace sf;
//
//
//int main()
//{
//    RenderWindow window(VideoMode(500, 500), "SFML works!");
//    ConvexShape polygon;
//    RectangleShape line(Vector2f(43, 2));
//    RectangleShape line2(Vector2f(41, 2));       // добавление сглаживани€ дл€ продвинутых(тема дл€ следующего урока)
//    line.setFillColor(Color::Red);         // сделать домик
//    line.rotate(90);
//    line.setPosition(250, 250);
//    line.setOutlineThickness(3);
//    line.setOutlineColor(Color::Red);
//
//    polygon.setPointCount(4);
//    polygon.setPoint(0, Vector2f(0, 0));
//    polygon.setPoint(1, Vector2f(140, 0));
//    polygon.setPoint(2, Vector2f(170, 100));
//    polygon.setPoint(3, Vector2f(-10, 100));
//    polygon.setFillColor(Color::Magenta);
//    polygon.setPosition(170, 100);
//    
//    
//    line2.setFillColor(Color::Red);
//    line2.rotate(180);
//    line2.setPosition(270, 275);
//    line2.setOutlineThickness(3);
//    line2.setOutlineColor(Color::Red);
//
//    CircleShape shape(100.f);
//    CircleShape triangle(100, 3);
//    CircleShape rectangle(100, 4);
//    CircleShape windows(30, 4);
//    CircleShape bg(400, 4);
//
//    bg.setFillColor(Color::Green);
//    bg.rotate(45);
//    bg.setPosition(250, 60);
//
//    windows.setFillColor(Color::Cyan);
//    windows.rotate(45);
//    windows.setPosition(250, 230);
//    windows.setOutlineThickness(4);
//    windows.setOutlineColor(Color::Red);
//
//    rectangle.setFillColor(Color::Blue);
//    rectangle.setPosition(250, 130);
//    rectangle.rotate(45);
//    rectangle.setOutlineThickness(4);
//    rectangle.setOutlineColor(Color::Cyan);
//
//    triangle.setFillColor(Color::Magenta);
//    triangle.setPosition(150, 55);
//    triangle.setOutlineThickness(3);
//    triangle.setOutlineColor(Color::Magenta);
//
//    shape.setFillColor(Color::Green);
//    shape.setOutlineThickness(50);
//    shape.setOutlineColor(Color(0,0,0,50));
//    shape.setPosition(250,250);
//
//    while (window.isOpen())
//    {
//        Event event;
//        while (window.pollEvent(event))
//        {
//            if (event.type == Event::Closed)
//                window.close();
//        }
//        window.clear(Color(255,255,255));
//        //window.draw(shape);
//        window.draw(bg);
//        window.draw(rectangle);
//        //window.draw(triangle);
//        window.draw(windows);
//        window.draw(line);
//        window.draw(line2);
//        window.draw(polygon);
//        window.display();
//    }
//    return 0;
//}
// 
//#include <iostream>
//#include <SFML/Graphics.hpp>
//using namespace sf;
//using namespace std;
//
//class Player {
//	public:
//	String filename;
//	Image img;
//	Texture txt;
//	Sprite spr;
//	float x;
//	float y;
//	float width;
//	float height;
//	int direction;
//	float speed;
//	float d_x;
//	float d_y;
//	Player(String F, float X, float Y, float width, float height){
//		filename = F;
//		x = X;
//		y = Y;
//		width = 80;
//		height = 80;
//		img.loadFromFile(F);
//		txt.loadFromImage(img);
//		spr.setTexture(txt);
//		spr.setTextureRect(IntRect(0, 0, width, height));
//		spr.setPosition(x, y);
//	}
//	void update(float time)
//	{
//		switch (direction)
//		{
//		case 0:
//			d_x = speed;
//			d_y = 0;
//			break;
//		case 1:
//			d_x = -speed;
//			d_y = 0;
//			break;
//		case 2:
//			d_x = 0;
//			d_y = speed;
//			break;
//		case 3:
//			d_x = 0;
//			d_y = -speed;
//			break;
//		}
//		x += d_x * time;
//		y += d_y * time;
//		speed = 0;
//		spr.setPosition(x, y);
//	}
//};
//
//
/*
	int main() {
	renderwindow window(videomode(700, 700), "desert");
	convexshape polygon;
	circleshape sky(800, 4);
	circleshape sun(50.f);
	circleshape mountain(200, 3);
	circleshape cactus(25, 4);
	float speed = 0.3;
	float speedcac = 0.01;
	float direction = -1;
	float direction1 = -1;

	player player1("horse.png", 50, 50, 80, 80);
	player player2("stone.png", 110, 110, 100, 100);
	

	polygon.setpointcount(11);
	polygon.setpoint(0, vector2f(0, 0));
	polygon.setpoint(1, vector2f(50, 0));
	polygon.setpoint(2, vector2f(50, 100));
	polygon.setpoint(3, vector2f(70, 100));
	polygon.setpoint(4, vector2f(70, 50));
	polygon.setpoint(5, vector2f(100, 50));
	polygon.setpoint(6, vector2f(100, 150));
	polygon.setpoint(7, vector2f(50, 150));
	polygon.setpoint(8, vector2f(50, 250));
	polygon.setpoint(9, vector2f(0, 250));
	polygon.setpoint(10, vector2f(0, 0));
	polygon.setposition(170, 400);
	polygon.setfillcolor(color::green);

	mountain.setfillcolor(color(214, 128, 58));
	mountain.setposition(350, 117);

	sun.setfillcolor(color::red);
	sun.setposition(50, 50);

	sky.setfillcolor(color::yellow);
	sky.rotate(45);
	sky.setposition(200, -150);

	image stonehead;
	stonehead.loadfromfile("stone.png");
	texture stone2;
	stone2.loadfromimage(stonehead);
	sprite stone3;
	stone3.settexture(stone2);
	stone3.settexturerect(intrect(0,90,90,90));
	stone3.setposition(500, 500);

	image horse;
	horse.loadfromfile("horse.png");
	texture horse1;
	horse1.loadfromimage(horse);
	sprite horse2;
	horse2.settexture(horse1);
	horse2.settexturerect(intrect(0,160,80,80));
	horse2.setposition(300, 400);

	clock clock;
	float hero_time = 0;
	float animate = 0;
	float speeds = 10.f;


	while (window.isopen()) {
		float time = clock.getelapsedtime().asmicroseconds();
		float frames = 0;
		hero_time += time;
		clock.restart();
		float dt = time /1000;
		float deltatime = time / 1000.0f;
		event event;
		while (window.pollevent(event)) {
			if (event.type == event::closed) {
				window.close();
			}
			if (polygon.getposition().x > 182) {
				direction1 = -1;
				polygon.scale(-1.f, 1.f);
			}
			if (polygon.getposition().x < 180) {
				direction1 = 1;
				polygon.scale(1.f, 1.f);
			}
			if (sun.getposition().x > 800) {
				direction = -1;
			}
			if (sun.getposition().x < -150) {
				direction = 1;
			}
			if (keyboard::iskeypressed(keyboard::d)) {
				player1.move(2, 0);

				player1.direction = 1;
				player1.speed = 0.1;
				frames += time * 0.005;
				player1.spr.settexturerect(intrect(80 * int(frames), 160, 80, 80));
				if (frames > 4) {
					frames -= 4;
					player1.update(time);
				}
			}
			if (keyboard::iskeypressed(keyboard::w)) {
				player1.direction = 0;
				player1.speed = 0.2;
				frames += dt * 1000;
				player1.spr.settexturerect(intrect(80 * int(frames), 240, 80, 80));
				if (frames > 4) {
					frames -= 4;
					player1.update(time);
				}
			}
			if (keyboard::iskeypressed(keyboard::left)){
				horse2.move(-2, 0);
				horse2.settexturerect(intrect(0,80,80,80));
				/*polygon.setfillcolor(color::black);
			}
			if (keyboard::iskeypressed(keyboard::right)) {
				horse2.move(2, 0);
				frames += dt * 0.005;
				horse2.settexturerect(intrect(80 * int(frames), 160, 80, 80));
			}
			if (keyboard::iskeypressed(keyboard::up)) {
				horse2.move(0, -2);
				horse2.settexturerect(intrect(0,240,80,80));
			}
			if (keyboard::iskeypressed(keyboard::down)) {
				horse2.move(0, 2);
				horse2.settexturerect(intrect(0,0,80,80));
			}
			if (hero_time > 10000)
			{
				player1.spr.setposition(320, 240);
				hero_time = hero_time - 10000;

			}
		}
		sun.move(speed * direction, 0);
		polygon.move(speedcac * direction1, 0);
		window.clear(color::cyan);
		window.draw(sky);
		window.draw(sun);
		window.draw(mountain);
		window.draw(polygon);
		window.draw(horse2);
		window.draw(player1.spr);
		window.draw(player2.spr);
		window.display();
	}
	return 0;
}
*/

/*
#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;

const int titlesize = 64;
const int HEIGHT = 8;
const int WIDTH = 10;

String TileMap[HEIGHT] = {
"ssssssssss",
"sggggggggs",
"sgghgggggs",
"sggggggggs",
"sggggggggs",
"sggggglggs",
"sggggggggs",
"ssssssssss"
};

sf::View view;
void getPlayerCoordinateForView(float x, float y)
{
	if (x < 200)
		x = 200;//лева€ сторона
	if (x > 425)
		x = 425;//права€ сторона
	if (y < 150)
		y = 150;//верхн€€ сторона
	if (y > 350)
		y = 350;//нижн€€ сторона
	view.setCenter(x + 10, y + 10);
}
// функци€ перемещени€ камеры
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

void Collisiontest(sf::FloatRect& rect,
	float dx, float dy,
	const sf::String TileMap[],
	int mapHeight)
{
	// 1. фиксируем границы по старой позиции
	int leftTile = rect.left / titlesize;
	int rightTile = (rect.left + rect.width) / titlesize;
	int topTile = rect.top / titlesize;
	int bottomTile = (rect.top + rect.height) / titlesize;

	for (int i = topTile; i <= bottomTile; ++i)
	{
		if (i < 0 || i >= mapHeight) continue;

		for (int j = leftTile; j <= rightTile; ++j)
		{
			if (j < 0 || j >= (int)TileMap[i].getSize()) continue;

			sf::Uint32 block = TileMap[i][j];

			// твЄрдые блоки
			if (block == 's' || block == 'g')
			{
				if (dx > 0)  // шли вправо, ударились справа
					rect.left = j * titlesize - rect.width;

				if (dx < 0)  // шли влево
					rect.left = j * titlesize + titlesize;

				if (dy > 0)  // падали вниз
					rect.top = i * titlesize - rect.height;

				if (dy < 0)  // прыгали вверх
					rect.top = i * titlesize + titlesize;
			}
		}
	}
}

void Collision(FloatRect& herorect, float dx, float dy, const sf::String TileMap[], int mapheight) {
	for (int i = herorect.top / titlesize; i < (herorect.top + herorect.height) / titlesize; i++)
	{
		if (i < 0 || i >= mapheight) continue;
		for (int j = herorect.left / titlesize; j < (herorect.left + herorect.width) / titlesize; j++)
		{
			if (i < 0 || i >= (int)TileMap[i].getSize()) continue;
			if (j < 0 || j >= (int)TileMap[i].getSize()) continue;
			sf::Uint32 block = TileMap[i][j];
			if (block == 's' || block == 'g') {
				if (dx > 0) {
					herorect.left = j * titlesize - herorect.width;
				}
				if (dx < 0) {
					herorect.left = j * titlesize + titlesize;
				}
				if (dy > 0) {
					herorect.top = i * titlesize - herorect.height;
				}
				if (dy < 0) {
					herorect.top = i * titlesize + titlesize;
				}
			}
		}
	}
};

class Camera{
	public:
		float savezoom = 1.0f;
		float saverotate = 1.0f;
		View view;
		Camera(float width, float height) {
			view.reset(FloatRect(0,0,width,height));
		}
			void track(const Sprite& target) {
				view.setCenter(target.getPosition());
			}
			void apply(RenderWindow& window) {
				window.setView(view);
			}
			void zoom(float zooming) {
				savezoom *= zooming;
				view.zoom(zooming);
			}
			void rotate(float rotate) {
				saverotate *= rotate;
				view.rotate(rotate);
			}

};

int main()
{
	RenderWindow window(VideoMode(640, 480), "The Game!");
	Image hero_image;
	hero_image.loadFromFile("horse.png");
	Texture hero_texture;
	hero_texture.loadFromImage(hero_image);
	Sprite hero_sprite;
	hero_sprite.setTexture(hero_texture);
	hero_sprite.setTextureRect(IntRect(0, 160, 80, 80));
	hero_sprite.setPosition(50, 25);

	Image stone_image;
	stone_image.loadFromFile("stone.png");
	Texture stone_txt;
	stone_txt.loadFromImage(stone_image);
	Sprite stone_spr;
	stone_spr.setTexture(stone_txt);
	stone_spr.setTextureRect(IntRect(0, 180, 90, 90));

	Font font;
	if (!font.loadFromFile("arial.ttf")) {
		std::cout << "Ќе удалось загрузить файл";
		return 1;
	}
	Text text;
	text.setFont(font);
	text.setString("Score: ");
	text.setCharacterSize(24);
	text.setFillColor(Color::White);
	text.setPosition(100, 100);

	Image mapimage;
	mapimage.loadFromFile("map3.png");
	Texture maptxt;
	maptxt.loadFromImage(mapimage);
	Sprite mapspr;
	mapspr.setTexture(maptxt);

	Camera cam(400, 300);

	FloatRect herorect(50, 25, 90, 90);

	Clock clock;
	float hero_time = 0;
	float current_rec = 0;
	sf::FloatRect rect(100, 100, 90, 90);
	while (window.isOpen())
	{
		float time = clock.getElapsedTime().asMicroseconds();
		clock.restart();
		//std::cout << time << "\n";
		time = time / 1000;
		hero_time += time;
		Event event;
		float dx = 0;
		float dy = 0;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
		}
		if (Keyboard::isKeyPressed(Keyboard::Z)) {
			cam.zoom(0.99f);
		}
		if (Keyboard::isKeyPressed(Keyboard::T)) {
			cam.rotate(0.10f);
		}
		if (Keyboard::isKeyPressed(Keyboard::Y)) {
			cam.rotate(-0.10f);
		}
		if (Keyboard::isKeyPressed(Keyboard::X)) {
			cam.zoom(1.01f);
		}
		if (Keyboard::isKeyPressed(Keyboard::O)) {
			dx = 0.1f * time;
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			rect.left += dx;
			Collisiontest(rect, dx, 0, TileMap, 8);
			rect.top += dy;
			Collisiontest(rect, 0, dy, TileMap, 8);
			stone_spr.setPosition(rect.left, rect.top);
			
		}


		if (Keyboard::isKeyPressed(Keyboard::A))
		{;
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			stone_spr.move(-0.1 * time, 0);
			stone_spr.setTextureRect(IntRect(int(current_rec) * 90, 90, 90, 90));
		}
		if (Keyboard::isKeyPressed(Keyboard::D))
		{
			stone_spr.move(0.1 * time, 0);
			stone_spr.setTextureRect(IntRect(int(current_rec) * 90, 180, 90, 90));
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
		}
		if (Keyboard::isKeyPressed(Keyboard::S))
		{
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			stone_spr.move(0, 0.1 * time);
			stone_spr.setTextureRect(IntRect(int(current_rec) * 90, 0, 90, 90));
		}
		if (Keyboard::isKeyPressed(Keyboard::W))
		{
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			stone_spr.move(0, -0.1 * time);
			stone_spr.setTextureRect(IntRect(int(current_rec) * 90, 270, 90, 90));
		}
		if (Keyboard::isKeyPressed(Keyboard::Right))
		{
			hero_sprite.move(0.1 * time, 0);
			hero_sprite.setTextureRect(IntRect(int(current_rec) * 80, 160, 80, 80));
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
		}
		if (Keyboard::isKeyPressed(Keyboard::Left))
		{
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			hero_sprite.move(-0.1 * time, 0);
			hero_sprite.setTextureRect(IntRect(int(current_rec) * 80, 80, 80, 80));
		}
		if (Keyboard::isKeyPressed(Keyboard::Up))
		{
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			hero_sprite.move(0, -0.1 * time);
			hero_sprite.setTextureRect(IntRect(int(current_rec) * 80, 240, 80, 80));
		}

		if (Keyboard::isKeyPressed(Keyboard::Down))
		{
			current_rec += time * 0.005;
			if (current_rec > 4)
				current_rec -= 4;
			hero_sprite.move(0, 0.1 * time);
			hero_sprite.setTextureRect(IntRect(int(current_rec) * 80, 0, 80, 80));
		}
		if (Mouse::isButtonPressed(Mouse::Left))
		{
			hero_sprite.setPosition(0, 0);
		}
		if (Mouse::isButtonPressed(Mouse::Right))
		{
			hero_sprite.setColor(Color::Green);
		}
		if (hero_time > 10000)
		{
			hero_sprite.setPosition(320, 240);
			hero_time = hero_time - 10000;
		}
		cam.track(stone_spr);

		window.clear();
		for (int i = 0; i < HEIGHT; i++)
			for (int j = 0; j < WIDTH; j++)
			{
				if (TileMap[i][j] == 'h')
					mapspr.setTextureRect(IntRect(64 * 0, 0, 64, 64));
				if (TileMap[i][j] == 'g')
					mapspr.setTextureRect(IntRect(64 * 1, 0, 64, 64));
				if (TileMap[i][j] == 'l')
					mapspr.setTextureRect(IntRect(64 * 2, 0, 64, 64));
				if (TileMap[i][j] == 's')
					mapspr.setTextureRect(IntRect(64 * 3, 0, 64, 64));
				mapspr.setPosition(j * 64, i * 64);
				window.draw(mapspr);
			};
		cam.apply(window);
		window.draw(hero_sprite);
		window.draw(stone_spr);
		window.draw(text);
		window.display();
	}
	return 0;
}
*/

#include <SFML/Graphics.hpp>
#include <iostream>


using namespace sf;

const int WINDOW_WIDTH = 1260;
const int WINDOW_HEIGHT = 720;
const int WIDTH_MAP = 21;//размер карты ширина
const int HEIGHT_MAP = 12;//размер карты высота

class Player{   //дописать класс player
public:
	Player();

	void draw(RenderWindow& window);

	void update(float dt);
private:
	Image playerim;
	Texture playertxt;
	Sprite player_sprite;

	void init();
};
/*
void Player::move() {
	if (Keyboard::isKeyPressed(Keyboard::D)) {
		current_rec += time * 0.005;
		if (current_rec > 4)
			current_rec -= 4;
		player_sprite.move(0.1 * time, 0);
		player_sprite.setTextureRect(IntRect(int(current_rec) * 90, 90, 90, 90));
	}

	if (Keyboard::isKeyPressed(Keyboard::A)) {
		current_rec += time * 0.005;
		if (current_rec > 4)
				current_rec -= 4;
		player_sprite.move(-0.1 * time, 0);
		player_sprite.setTextureRect(IntRect(int(current_rec) * 90, 90, 90, 90));
	}
	if (Keyboard::isKeyPressed(Keyboard::W)) {
		current_rec += time * 0.005;
		if (current_rec > 4)
			current_rec -= 4;
		player_sprite.move(0, -0.1 * time);
		player_sprite.setTextureRect(IntRect(int(current_rec) * 90, 90, 90, 90));
	}

	if (Keyboard::isKeyPressed(Keyboard::S)) {
		current_rec += time * 0.005;
		if (current_rec > 4)
			current_rec -= 4;
		player_sprite.move(0, 0.1 * time);
		player_sprite.setTextureRect(IntRect(int(current_rec) * 90, 90, 90, 90));
	}
};
*/
void Player::update(float dt) {
	float speed = 150.f;
	float current_rec = 0;
	bool moving = false;
	if (Keyboard::isKeyPressed(Keyboard::W)) {
		current_rec += dt * 8.f;
		if (current_rec >= 4.f) {
			current_rec = 0.f;
			player_sprite.setTextureRect(IntRect(int(current_rec) * 120, 120, 80, 120));
			player_sprite.move(0.f, -speed * dt);
		}
	}
	if (Keyboard::isKeyPressed(Keyboard::S)) {
		//player_sprite.move(0.f, speed * dt);
		current_rec += dt * 1000;
		if (current_rec >= 4.f) {
			int current_rec -= 4;
			std::cout << current_rec;
			player_sprite.setTextureRect(IntRect(int(current_rec) * 120, 120, 80, 120));
		}
	}
	if (Keyboard::isKeyPressed(Keyboard::D)) {
		player_sprite.move(speed * dt, 0.f);
	}
	if (Keyboard::isKeyPressed(Keyboard::A)) {
		player_sprite.move(-speed * dt, 0.f);
	}
	//player_sprite.move(0.f, 0.1f * direction);
};

void Player::draw(RenderWindow& window) {
	window.draw(player_sprite);
};

void Player::init() {
	playerim.loadFromFile("player1.png");
	playertxt.loadFromImage(playerim);
	player_sprite.setTexture(playertxt);
	player_sprite.setPosition(100, 100);
};

Player::Player() {
	init();
};


class View {
public:
private:
};

class Map {
public:
	Map();

	void draw(RenderWindow& window);

private:
	Image mapim;
	Texture maptxt;
	Sprite map_sprite;
	sf::String TileMap[HEIGHT_MAP] = {
	"sssssssssssssssssssss",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sgggggggggggggggggggs",
	"sssssssssssssssssssss"
	};
	//Player player; //создаем обьект игрока на карт

	void init();
};

class Engine {
public:
	RenderWindow window;
	Player player;
	Map map;
	Engine();
	void draw();

	void loop();

	//void update();

	void init();

};

void Map::init(){
	mapim.loadFromFile("textures.jpg");
	maptxt.loadFromImage(mapim);
	map_sprite.setTexture(maptxt);
};

void Map::draw(RenderWindow& window) {
	for (int i=0; i < HEIGHT_MAP; i++)
		for (int j = 0; j < WIDTH_MAP; j++) {
			if (TileMap[i][j] == 's') {
				map_sprite.setTextureRect(IntRect(0, 0, 60, 60));
			}
			if (TileMap[i][j] == 'g') {
				map_sprite.setTextureRect(IntRect(0, 60, 60, 60));
			}
			map_sprite.setPosition(j * 60, i * 60);
			window.draw(map_sprite);
		}
};

Map::Map() {
	init();
};

void Engine::loop() {
	Clock clock;
	while (window.isOpen()) {
		float dt = clock.restart().asSeconds();
		Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed)
				window.close();
		}
		player.update(dt);
		draw();
	}
};

void Engine::draw() {
	window.clear(Color::White);
	map.draw(window);
	player.draw(window);
	window.display();
};

Engine::Engine() {
	window.create(VideoMode(1260, 720), "labirint");
	window.setFramerateLimit(60);
};



int main()
{
	Engine engine;
	engine.loop();
	return 0;
}
