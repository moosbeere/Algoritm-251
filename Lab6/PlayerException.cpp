#include <stdexcept>

enum class PlayerError {
    NEGATIVE,
    BIG,
    ZERO
};

class PlayerException :public std::exception {
private:

    PlayerError code;

public:

    PlayerException(PlayerError code) : code(code) {}
    const char* what() const throw() override {
        if (code == PlayerError::NEGATIVE) return "Health < 0";
        else if (code == PlayerError::BIG) return "Health > 100";
        else if (code == PlayerError::ZERO) return "Health = 0";
    }
};