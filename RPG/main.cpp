#include <SFML/Graphics.hpp>

#include"Player.h"
#include"Enemy.h"

int main()
{
	//INITALIZE

	sf::ContextSettings settings;
	settings.antialiasingLevel = 10;
	sf::RenderWindow window(sf::VideoMode(1920, 1080), "RPG", sf::Style::Default, settings);
	window.setVerticalSyncEnabled(true);

	Player player;
	player.initialize();
	Enemy skeleton;
	skeleton.initialize();

	///INITIALIZE

	//-------------------------------------------------------LOAD----------------------------------------------------------------

	player.load();
	skeleton.load();

	sf::Clock clock;

	//------------------------------------------------------/LOAD----------------------------------------------------------------

	//Main Game Loop

	while (window.isOpen()) {

		//-------------------------------------------------------UPDATE----------------------------------------------------------

		sf::Time deltaTimeTimer = clock.restart();
		float deltaTime = deltaTimeTimer.asMilliseconds();

		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed) {
				window.close();
			}
			}
			
		skeleton.update(deltaTime);
		player.update(deltaTime, skeleton);

		//------------------------------------------------------/UPDATE----------------------------------------------------------
	
		//-------------------------------------------------------DRAW------------------------------------------------------------

			window.clear(sf::Color::Black);
			player.draw(window);
			skeleton.draw(window);
			window.display();

		 //------------------------------------------------------/DRAW------------------------------------------------------------

		}
	
		return 0;
}