#include <SFML/Graphics.hpp>
#include <iostream>
#include <cmath>
using namespace std;
using namespace sf;

void Koch_bacillus(RenderWindow& window, Vector2f p1, Vector2f p2, int depth) {
    if (depth == 0) {
        Vertex line[] = {
            Vertex(p1, Color(204, 204, 255)),
            Vertex(p2, Color(204, 204, 255))
        };
        window.draw(line, 2, Lines);
    } else {
        Vector2f p3 = p1 + (p2 - p1) / 3.0f;
        Vector2f p4 = p1 + (p2 - p1) * 2.0f / 3.0f;

        float dx = p4.x - p3.x;
        float dy = p4.y - p3.y;

        float cos60 = 0.5f;
        float sin60 = 0.866025404f;

        float x5 = p3.x + dx * cos60 - dy * sin60;
        float y5 = p3.y + dx * sin60 + dy * cos60;
        Vector2f p5(x5, y5);

        Koch_bacillus(window, p1, p3, depth - 1);
        Koch_bacillus(window, p3, p5, depth - 1);
        Koch_bacillus(window, p5, p4, depth - 1);
        Koch_bacillus(window, p4, p2, depth - 1);
    }
}

int main() {
    float x1, y1, x2, y2;

    while (true) {
        cout << "Enter the coordinates of the first point (x1 y1): ";
        cin >> x1 >> y1;

        cout << "Enter the coordinates of the second point (x2 y2): ";
        cin >> x2 >> y2;

        if (x1 == x2 && y1 == y2) {
            cout << "Points must be different!\n\n";
        } else {
            break;
        }
    }

    int depth;
    while (true) {
        cout << "Enter recursion depth (0 to 10): ";
        cin >> depth;

        if (depth < 0 || depth > 10) {
            cout << "Depth must be between 0 and 10!\n\n";
        } else {
            break;
        }
    }

    RenderWindow window(VideoMode(800, 800), "Koch Curve - Recursive");
    window.setFramerateLimit(60);

    float dx = x2 - x1;
    float dy = y2 - y1;
    float length = sqrt(dx * dx + dy * dy);

    float centerX = (x1 + x2) / 2.0f;
    float centerY = (y1 + y2) / 2.0f;

    float marginPercent = 0.3f;
    float viewSize = length * (1.0f + 2.0f * marginPercent);

    View view;
    view.setCenter(centerX, centerY);
    view.setSize(viewSize, -viewSize);
    window.setView(view);

    Vertex xAxis[] = {
        Vertex(Vector2f(-10000.0f, 0.0f), Color(0, 51, 102)),
        Vertex(Vector2f(10000.0f, 0.0f), Color(0, 51, 102))
    };

    Vertex yAxis[] = {
        Vertex(Vector2f(0.0f, -10000.0f), Color(0, 51, 102)),
        Vertex(Vector2f(0.0f, 10000.0f), Color(0, 51, 102))
    };

    while (window.isOpen()) {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed)
                window.close();
        }

        window.clear(Color(8, 69, 126));

        window.draw(xAxis, 2, Lines);
        window.draw(yAxis, 2, Lines);

        Koch_bacillus(window, Vector2f(x1, y1), Vector2f(x2, y2), depth);

        window.display();
    }

    return 0;
}