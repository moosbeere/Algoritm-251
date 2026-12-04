#pragma once

template <typename T>
class Player
{
private:
	T health;
public:
	Player(T health)
	{
		this->health = health;
	}

	void setHealth(T health)
	{
		this->health = health;
	}

	T getHealth() {
		return this->health;
	}

	Player operator +(Player p) {
		return Player(p.getHealth() + health);
	}
	void test(Player* p) {

		if (p == nullptr) return;

		std::cout << p->getHealth() << "\n";
	}
};

