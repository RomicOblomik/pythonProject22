#include <map2.h>
#include <view2.h>
#include <player2.h>

using namespace sf;

class Player;

int main() {
    Font font;
    font.loadFromFile("RaviPrakash-Regular.tff");
    Text text("", font, 20);
    text.setFillColor(sf::Color::Black);
    text.setStyle(sf::Text::Bold | sf::Text::Underlined);
    Text textGameOver("", font, 40);
    textGameOver.setFillColor(Color::Blue);
    textGameOver.setStyle(sf::Text::Bold | sf::Text::Underlined);

    Image map_image;
    map_image.loadFromFile("ice.png");
    Texture map_texture;
    map_texture.loadFromImage(map_image);
    Sprite map_sprite;
    map_sprite.setTexture(map_texture);

    Player player1("images1/penguins.png", 100, 100, 57, 58);
    RenderWindow window(VideoMode(640, 480), "The Game!");

    ViewPlayer view1(0, 0);
    view1.view.reset(sf::FloatRect(0, 0, 400, 300));
    
    Clock clock;
    Clock gameTimeClock;
    int gameTime = 0;

	float current_rec = 0;
    
	while (window.isOpen()) {
        
		float time = clock.getElapsedTime().asMicroseconds();

        bool win = true;
        for (int i = 0; i < HEIGHT_MAP; i++) {
            for (int j = 0; j < WIDTH_MAP; j++) {
                if (TileMap[i][j] == 'f') {
                    win = false;
                }
            }
        }
        
        if (player1.playerScore > 1 ) { 
            textGameOver.setString("Game over!");
            textGameOver.setPosition(view1.view.getCenter().x, view1.view.getCenter().y);
            view1.view.move(0.1, 0);
            view1.view.zoom(1.0001);
        }
        else if (win)
        {
            textGameOver.setString("You win!");
            textGameOver.setPosition(view1.view.getCenter().x, view1.view.getCenter().y);
            view1.view.move(0.01, 0);
            view1.view.zoom(0.9999);
        }
        else {
            gameTime = gameTimeClock.getElapsedTime().asMilliseconds();

        }

		clock.restart();
		time = time / 1000;
		Event event;

		while (window.pollEvent(event))

		{
			if (event.type == Event::Closed) {
				window.close();
            }
		}



        if ( (player1.lives > 0 ) && !win) {
            if (Keyboard::isKeyPressed(Keyboard::Right)) {
                player1.setDirection(0);
                player1.setSpeed(0.1);
                

                current_rec += time * 0.005;

                if (current_rec > 4) {
                    current_rec -= 4;
                }
            }

            if (Keyboard::isKeyPressed(Keyboard::Left)) {
                player1.setDirection(1);
                player1.setSpeed(0.1);

                current_rec += time * 0.005;

                if (current_rec > 4) {
                    current_rec -= 4;
                }
            }

            if (Keyboard::isKeyPressed(Keyboard::Up)) {
                player1.setDirection(3);
                player1.setSpeed(0.1); 
                current_rec += time * 0.005;

                if (current_rec > 4) {
                    current_rec -= 4;
                }
            }
            if (Keyboard::isKeyPressed(Keyboard::Down)) {
                player1.setDirection(2);
                player1.setSpeed(0.1);
                current_rec += time * 0.005;

                if (current_rec > 4) {
                    current_rec -= 4;
                }
            }

            view1.getPlayerCoordinateForView(player1.getPlayerY(), player1.getPlayerX());
        }

	player1.update(time);
        view1.viewMap(time);
        window.setView(view1.view);
	window.clear(Color(1, 98, 188));

        for (int i = 0; i <HEIGHT_MAP; i++) {
            for (int j = 0; j < WIDTH_MAP; j++) {
                if (TileMap[i][j] == 'f') {
                    map_sprite.setTextureRect(IntRect(61*0, 0, 61, 61));
                }

                if (TileMap[i][j] == 'i') {
                    map_sprite.setTextureRect(IntRect(61*0, 0, 62, 61));
                }

                if (TileMap[i][j] == 'h') {
                    map_sprite.setTextureRect(IntRect(61*0, 0, 61, 61));
                }

                if (TileMap[i][j] == 's') {
                    map_sprite.setTextureRect(IntRect(61*3, 0, 61, 61));
                }

                map_sprite.setPosition(j * 61, i * 61);
                window.draw(map_sprite);
            }
        }


	window.draw(player1.getSprite());
        text.setString("Score: " + std::to_string(player1.playerScore) + "\nLives: " + std::to_string(player1.lives) + "\nTime: " + std::to_string(gameTime)); //задает строку тексту
        text.setPosition(view1.view.getCenter().x +120, view1.view.getCenter().y - 150);
        window.draw(text);
        window.draw(textGameOver);

	window.display();
	}

    return 0;
}