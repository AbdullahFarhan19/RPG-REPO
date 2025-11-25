#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>

#include"Enemy.h"

class Player
{
private:
	sf::Texture texture;

	float bulletSpeed = 0.75f;
	float speed = 0.75f;
	std::vector<sf::RectangleShape> bullets;

	sf::RectangleShape boundingRectangle;

	sf::Vector2i size;

public:
	sf::Sprite sprite;

public:
	void initialize();
	void load();
	void update(float deltaTime, Enemy& skeleton);
	void draw(sf::RenderWindow &window);
};