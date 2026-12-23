#include <iostream>
#include "core/PlayerState.hpp"

int main() {
	PlayerState player{};
	player.id = 1;
	player.position = {10, 20, 30};

	std::cout << player.position.x << '\n';

	return 0;
}