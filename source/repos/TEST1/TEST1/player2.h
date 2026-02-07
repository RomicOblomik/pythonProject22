#include <SFML/Graphics.hpp>

using namespace sf;

class Player {
    private:
        float x, y;
    public:
        String file_name;
        Image image;
        Texture texture;
        Sprite sprite;
        float dx, dy;
        float width, height;
        int direction;
        float speed;
        int playerScore, lives;

        Player(String F, float X, float Y, float W, float H) {
            file_name = F;
            x = X;
            y = Y;
            width = W;
            height = H;
            dx = 0;
            dy = 0;
            direction = 0;
            speed = 0;
            playerScore = 0;
            lives = 0;

            image.loadFromFile(file_name);
            texture.loadFromImage(image);
            sprite.setTexture(texture); 
            sprite.setTextureRect(IntRect(0, 0, width, height));
            sprite.setPosition(x, y);
            sprite.setScale(-1, 2);
        }

        void update(float time) {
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
            default:
                break;
            }

            x += dx;
            y += dy;

            interactionWithMap();

            sprite.setPosition(x, y); 
        }

        void setSpeed(float S) {
            speed = S;
        }

        void setDirection(int D) {
            direction = D;
        }

        Sprite getSprite() {
            return sprite;
        }

        float getPlayerX() {
            return x;
        }

        float getPlayerY() {
            return y;
        }

        void interactionWithMap() {
            for (int i = y / HEIGHT_MAP_TILE; i < (y + height) / HEIGHT_MAP_TILE; i++) {
                for (int j = x / WIDTH_MAP_TILE; j<(x + width) / WIDTH_MAP_TILE; j++) {
                    if (TileMap[i][j] == 's') {
                        if (dy > 0) {
                            y = i * HEIGHT_MAP_TILE - height;
                        }
                        if (dy < 0) {
                            y = i * HEIGHT_MAP_TILE + height + 5;
                        }
                        if (dx > 0) {
                            x = j * WIDTH_MAP_TILE - width;
                        }
                        if (dx < 0) {
                            x = j * WIDTH_MAP_TILE + width + 5;
                        }
                    }

                    if (TileMap[i][j] == 'f') {
                        TileMap[i][j] = 'h';
                    }

                    if (TileMap[i][j] == 'h') {
                        lives--;
                        TileMap[i][j] = 'i';
                    }
                }
            }
        }
};