#include "action.h"
#include "vec.h"

class Move : public Action {
public:
    Move(vec());
    Result perform(Engine& engine, std::shared_ptr<Entity> entity) override;
};

Result Move::perform(Engine& engine, std::shared_ptr<Entity> entity) {
return success();
}
