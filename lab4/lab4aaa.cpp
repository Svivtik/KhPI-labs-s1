#include <.\SFML-2.6.2\include\SFML\Graphics.hpp>
#include <cmath>
#include <vector>

int main()
{
    const int width = 1200;
    const int height = 600;
    const float zoom = 80.0f; // Масштаб: пикселей на 1 радиан
    const float offsetX = width / 2;
    const float offsetY = height / 2;

    sf::RenderWindow window(sf::VideoMode(width, height), "Graph Plotter - sin(x)");

    sf::VertexArray graph(sf::LineStrip);

    for (float x = -width; x < width; x += 0.5f)
    {
        float realX = x / zoom;
        float y = std::sin(realX);

        graph.append(sf::Vertex(
            sf::Vector2f(realX * zoom + offsetX, -y * zoom + offsetY),
            sf::Color::Cyan
        ));
    }

    // Оси
    sf::RectangleShape xAxis(sf::Vector2f(width, 2));
    xAxis.setFillColor(sf::Color::White);
    xAxis.setPosition(0, offsetY);

    sf::RectangleShape yAxis(sf::Vector2f(2, height));
    yAxis.setFillColor(sf::Color::White);
    yAxis.setPosition(offsetX, 0);

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::Black);
        window.draw(xAxis);
        window.draw(yAxis);
        window.draw(graph);
        window.display();
    }
    return 0;
}
