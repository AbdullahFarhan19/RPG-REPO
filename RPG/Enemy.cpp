#include "Enemy.h"
#include <iostream>

void Enemy::initialize(){
	boundingRectangle.setFillColor(sf::Color::Transparent);
	boundingRectangle.setOutlineColor(sf::Color::Green);
	boundingRectangle.setOutlineThickness(1);

}
void Enemy::load() {
	if (texture.loadFromFile("assets/skeleton/textures/BODY_skeleton.png")) {

		int xIndex = 0;
		int yIndex = 2;

		sprite.setTexture(texture);
		sprite.setPosition(sf::Vector2f(400, 200));

		boundingRectangle.setPosition(sprite.getPosition());

		sprite.setTextureRect(sf::IntRect(xIndex * 64, yIndex * 64, 64, 64));
		sprite.scale(sf::Vector2f(2, 2));
		size = sf::Vector2i(64, 64);

		boundingRectangle.setSize(sf::Vector2f(size.x * sprite.getScale().x, size.y * sprite.getScale().y));

		std::cout << "Image loaded!" << std::endl;

	}
	else {
		std::cout << "Image not loaded" << std::endl;
	}
}
void Enemy::update(float deltaTime) {

}
void Enemy::draw(sf::RenderWindow& window) {
	window.draw(sprite);
	window.draw(boundingRectangle);
}
