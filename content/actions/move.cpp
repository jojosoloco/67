#include "move.h"

#include "engine.h"
#include "entity.h"

Move::Move(Vec direction)
    : direction(direction){}


Result Move::perform(Engine& engine, std::shared_ptr<Entity> entity) {
    entity->change_direction(direction);
    Vec new_position = entity->get_position() + direction;
    if (!engine.dungeon.within_bounds(new_position)) {
        return failure();
    }
    Tile& tile = engine.dungeon.get_tile(new_position);
    if (!tile.is_walkable()) {
        return failure();
    }

    entity->move_to(new_position);
    return success();
}