#pragma once
#include <SFML/Graphics.hpp>

class Enemy
{
private:
	sf::Texture texture;
	sf::Vector2i size;

	sf::RectangleShape boundingRectangle;

public:
	sf::Sprite sprite;

public:
	void initialize();
	void load();
	void update(float deltaTime);
	void draw(sf::RenderWindow& window);

};