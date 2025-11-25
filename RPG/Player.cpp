#include "Player.h"
#include "Math.h"

void Player::initialize()
{
	boundingRectangle.setFillColor(sf::Color::Transparent);
	boundingRectangle.setOutlineThickness(1);
	boundingRectangle.setOutlineColor(sf::Color::Red);

}

void Player::load()
{
	if (texture.loadFromFile("assets/player/textures/BODY_skeleton.png")) {

		int xIndex = 0;
		int yIndex = 0;

		sprite.setTexture(texture);
		size = sf::Vector2i(64, 64);
		sprite.setTextureRect(sf::IntRect(xIndex * size.x, yIndex * size.y, size.x, size.y));
		sprite.setPosition(sf::Vector2f(1650, 800));
		sprite.scale(sf::Vector2f(3, 3));

		boundingRectangle.setSize(sf::Vector2f(size.x * sprite.getScale().x, size.y * sprite.getScale().y));

		std::cout << "Player texture loaded" << std::endl;
	}
	else {
		std::cout << "Player texture not loaded!" << std::endl;
	}
}

void Player::update(float deltaTime, Enemy &skeleton)
{
	sf::Vector2f position = sprite.getPosition();

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
		sprite.setPosition(position + sf::Vector2f(1, 0) * speed * deltaTime);

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
		sprite.setPosition(position + sf::Vector2f(0, -1) * speed * deltaTime);

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
		sprite.setPosition(position + sf::Vector2f(-1, 0) * speed * deltaTime);

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
		sprite.setPosition(position + sf::Vector2f(0, 1) * speed * deltaTime);

	}

	if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
		bullets.push_back(sf::RectangleShape(sf::Vector2f(50, 25)));
		bullets[bullets.size() - 1].setPosition(sprite.getPosition());
	}

	for (int i = 0; i < bullets.size(); i++) {
		sf::Vector2f direction = skeleton.sprite.getPosition() - bullets[i].getPosition();
		direction = Math::normalizeVector(direction);
		bullets[i].setPosition(bullets[i].getPosition() + direction * bulletSpeed * deltaTime);
	}

	boundingRectangle.setPosition(sprite.getPosition());

	if (Math::checkRectCollision(sprite.getGlobalBounds(), skeleton.sprite.getGlobalBounds())) {
		sprite.setPosition(position);
	}
}

void Player::draw(sf::RenderWindow &window)
{
	window.draw(sprite);
	window.draw(boundingRectangle);

	for (int i = 0; i < bullets.size(); i++) {
		window.draw(bullets[i]);
	}
}
