#include <SFML/Graphics.hpp>
int main()
{
	// Create a window of 800 by 600 pixels
	sf::RenderWindow window(
		sf::VideoMode(800, 600),
		"My First SFML Window"
	);
	// Create a circle with radius 50
		sf::CircleShape circle(50);
	// Set the circle's color to green
	circle.setFillColor(sf::Color::Green);
	// Set the position of the circle
	circle.setPosition(350, 250);
	// Game loop
	while (window.isOpen())
	{
		// Handle window events
		sf::Event event;
		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed)
			{
				window.close();
			}
		}
		// Clear the window
		window.clear(sf::Color::Black);
		// Draw the circle
		window.draw(circle);
		// Display everything on the screen
		window.display();
	}
	return 0;
}