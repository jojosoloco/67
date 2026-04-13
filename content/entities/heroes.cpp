#include "heroes.h"
#include "entity.h"
#include "engine.h"
#include "move.h"
#include "rest.h"


namespace Heroes {
    void make_wizard(std::shared_ptr<Entity> hero) {
        hero->set_sprite("wizard");
        hero->set_max_health(10);
    }
    void make_elf(std::shared_ptr<Entity> hero) {
        hero->set_sprite("elf");
        hero->set_max_health(10);
    }
}

std::unique_ptr<Action> behavior(Engine& engine, Entity& entity) {
    std::string key = engine.input.get_last_keypress();
    if (key == "Right" || key == "D") {
        return std::make_unique<Move>(Vec{1, 0});
    }
    if (key == "Left" || key == "A") {
        return std::make_unique<Move>(Vec{-1, 0})
    }
    if (key == "Up" || key == "W") {
        return std::make_unique<Rest>(Vec{0, 1});
    }
    if (key == "Down" || key == "S") {
        return
    }
}