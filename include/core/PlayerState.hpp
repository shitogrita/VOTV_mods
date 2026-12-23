#pragma once
#include <cstdint>

struct Vector3 {
	float x{};
	float y{};
	float z{};
};

struct PlayerState {
	uint32_t id{};
	Vector3 position;
	Vector3 rotation;
};