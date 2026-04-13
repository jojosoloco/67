#pragma once

#include <memory>

class Entity;
class Action;
class Engine;

namespace Heroes {
void make_wizard(std::shared_ptr<Entity> hero);
void make_elf(std::shared_ptr<Entity> hero);
void make_dragon(std::shared_ptr<Entity> hero);
}
