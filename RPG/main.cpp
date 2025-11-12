#include <SFML/Graphics.hpp>

int main()
{
	sf::ContextSettings settings;
	settings.antialiasingLevel = 10;
	sf::RenderWindow window(sf::VideoMode(800, 600), "RPG");
	sf::CircleShape shape(50.0f, 4);
	shape.setFillColor(sf::Color::Green);
	shape.setPosition(sf::Vector2f(100, 100));
	shape.setOutlineThickness(10);
	shape.setOutlineColor(sf::Color::White);

	sf::RectangleShape shape2(sf::Vector2f(200, 1));
	shape2.setPosition(sf::Vector2f(200, 400));
	shape2.setFillColor(sf::Color::Cyan);
	//shape2.setOutlineThickness(5);
	//shape2.setOutlineColor(sf::Color::Yellow);
	shape2.setOrigin(shape2.getSize() / 2.0f);
	shape2.setRotation(180);

	while (window.isOpen()) {
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed) {
				window.close();
			}
			window.clear(sf::Color::Black);
			window.draw(shape);
			window.draw(shape2);
			window.display();
		}
	}

		return 0;
}