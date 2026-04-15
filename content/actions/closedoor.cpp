#include "closedoor.h"
#include "engine.h"
#include "entity.h"

Result CloseDoor::perform(Engine& engine, std::shared_ptr<Entity> entity) {
    bool closed_any_doors = false;
    std::vector<Vec> neighbors = engine.dungeon.neighbors(entity->get_position());
    for (Vec position : neighbors) {
        Tile tile = engine.dungeon.get_tile(position);
         if (tile.has_door() && tile.door->is_open()) {
             tile.door->close();
             closed_any_doors = true;
         }
    }
}
