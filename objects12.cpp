#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelParallaxPiece2r_1108 : public SystemBox
{
public:
    LevelParallaxPiece2r_1108(int x, int y) : SystemBox(x, y, LevelParallaxPiece2r_1108_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(12393);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2r_1108(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2r_1108(x, y);
}
class LevelParallaxPiece3r_1109 : public SystemBox
{
public:
    LevelParallaxPiece3r_1109(int x, int y) : SystemBox(x, y, LevelParallaxPiece3r_1109_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(12394);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3r_1109(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3r_1109(x, y);
}
class LevelParallaxPiece4r_1110 : public SystemBox
{
public:
    LevelParallaxPiece4r_1110(int x, int y) : SystemBox(x, y, LevelParallaxPiece4r_1110_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(12395);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4r_1110(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4r_1110(x, y);
}
static Image* images_enemyfiresprite_1111_0_0[4];
static Direction direction_enemyfiresprite_1111_0_0 = {0, 40, 40, 0, -1, images_enemyfiresprite_1111_0_0, 4};
static Animation anim_enemyfiresprite_1111_0 = {&direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, NULL, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0, &direction_enemyfiresprite_1111_0_0};
static Image* images_enemyfiresprite_1111_7_0[4];
static Direction direction_enemyfiresprite_1111_7_0 = {0, 50, 50, 0, 8, images_enemyfiresprite_1111_7_0, 4};
static Animation anim_enemyfiresprite_1111_7 = {&direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, NULL, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0, &direction_enemyfiresprite_1111_7_0};
static Animation * anim_array_enemyfiresprite_1111[8] = {&anim_enemyfiresprite_1111_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfiresprite_1111_7};
static Animations anim_enemyfiresprite_1111 = {8, &anim_array_enemyfiresprite_1111[0]};
static bool anim_enemyfiresprite_1111_initialized;
class EnemyFiresprite_1111 : public Active
{
public:
    EnemyFiresprite_1111(int x, int y) : Active(x, y, EnemyFiresprite_1111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Firesprite", 16);
#endif
        this->animations = &anim_enemyfiresprite_1111;
        if (!anim_enemyfiresprite_1111_initialized) {
            anim_enemyfiresprite_1111_initialized = true;
            images_enemyfiresprite_1111_0_0[0] = get_internal_image(571);
            images_enemyfiresprite_1111_0_0[1] = get_internal_image(573);
            images_enemyfiresprite_1111_0_0[2] = get_internal_image(575);
            images_enemyfiresprite_1111_0_0[3] = get_internal_image(577);
            images_enemyfiresprite_1111_7_0[0] = get_internal_image(578);
            images_enemyfiresprite_1111_7_0[1] = get_internal_image(2217);
            images_enemyfiresprite_1111_7_0[2] = get_internal_image(2218);
            images_enemyfiresprite_1111_7_0[3] = get_internal_image(2220);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(36);
        ((BallMovement*)movement)->set_deceleration(19);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemyfiresprite_1111(int x, int y)
{
    return new (Active::pool.create()) EnemyFiresprite_1111(x, y);
}
static Image* images_gimmickfireball_1112_0_0[4];
static Direction direction_gimmickfireball_1112_0_0 = {0, 50, 50, 0, -1, images_gimmickfireball_1112_0_0, 4};
static Animation anim_gimmickfireball_1112_0 = {&direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, NULL, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0, &direction_gimmickfireball_1112_0_0};
static Image* images_gimmickfireball_1112_7_0[6];
static Direction direction_gimmickfireball_1112_7_0 = {0, 25, 25, 0, 1, images_gimmickfireball_1112_7_0, 6};
static Animation anim_gimmickfireball_1112_7 = {&direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, NULL, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0, &direction_gimmickfireball_1112_7_0};
static Animation * anim_array_gimmickfireball_1112[8] = {&anim_gimmickfireball_1112_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireball_1112_7};
static Animations anim_gimmickfireball_1112 = {8, &anim_array_gimmickfireball_1112[0]};
static bool anim_gimmickfireball_1112_initialized;
class GimmickFireball_1112 : public Active
{
public:
    GimmickFireball_1112(int x, int y) : Active(x, y, GimmickFireball_1112_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fireball", 16);
#endif
        this->animations = &anim_gimmickfireball_1112;
        if (!anim_gimmickfireball_1112_initialized) {
            anim_gimmickfireball_1112_initialized = true;
            images_gimmickfireball_1112_0_0[0] = get_internal_image(1093);
            images_gimmickfireball_1112_0_0[1] = get_internal_image(1677);
            images_gimmickfireball_1112_0_0[2] = get_internal_image(6116);
            images_gimmickfireball_1112_0_0[3] = get_internal_image(6867);
            images_gimmickfireball_1112_7_0[0] = get_internal_image(1318);
            images_gimmickfireball_1112_7_0[1] = get_internal_image(1319);
            images_gimmickfireball_1112_7_0[2] = get_internal_image(1320);
            images_gimmickfireball_1112_7_0[3] = get_internal_image(1326);
            images_gimmickfireball_1112_7_0[4] = get_internal_image(1338);
            images_gimmickfireball_1112_7_0[5] = get_internal_image(1345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_gimmickfireball_1112(int x, int y)
{
    return new (Active::pool.create()) GimmickFireball_1112(x, y);
}
static Image* images_gimmickrelicpanelpiece_1113_0_0[12];
static Direction direction_gimmickrelicpanelpiece_1113_0_0 = {0, 0, 0, 0, 1, images_gimmickrelicpanelpiece_1113_0_0, 12};
static Animation anim_gimmickrelicpanelpiece_1113_0 = {&direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, NULL, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0, &direction_gimmickrelicpanelpiece_1113_0_0};
static Animation * anim_array_gimmickrelicpanelpiece_1113[1] = {&anim_gimmickrelicpanelpiece_1113_0};
static Animations anim_gimmickrelicpanelpiece_1113 = {1, &anim_array_gimmickrelicpanelpiece_1113[0]};
static bool anim_gimmickrelicpanelpiece_1113_initialized;
class GimmickRelicPanelPiece_1113 : public Active
{
public:
    GimmickRelicPanelPiece_1113(int x, int y) : Active(x, y, GimmickRelicPanelPiece_1113_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicPanelPiece", 23);
#endif
        this->animations = &anim_gimmickrelicpanelpiece_1113;
        if (!anim_gimmickrelicpanelpiece_1113_initialized) {
            anim_gimmickrelicpanelpiece_1113_initialized = true;
            images_gimmickrelicpanelpiece_1113_0_0[0] = get_internal_image(8278);
            images_gimmickrelicpanelpiece_1113_0_0[1] = get_internal_image(2145);
            images_gimmickrelicpanelpiece_1113_0_0[2] = get_internal_image(8279);
            images_gimmickrelicpanelpiece_1113_0_0[3] = get_internal_image(8280);
            images_gimmickrelicpanelpiece_1113_0_0[4] = get_internal_image(8281);
            images_gimmickrelicpanelpiece_1113_0_0[5] = get_internal_image(2148);
            images_gimmickrelicpanelpiece_1113_0_0[6] = get_internal_image(8130);
            images_gimmickrelicpanelpiece_1113_0_0[7] = get_internal_image(8253);
            images_gimmickrelicpanelpiece_1113_0_0[8] = get_internal_image(8254);
            images_gimmickrelicpanelpiece_1113_0_0[9] = get_internal_image(8271);
            images_gimmickrelicpanelpiece_1113_0_0[10] = get_internal_image(8276);
            images_gimmickrelicpanelpiece_1113_0_0[11] = get_internal_image(8277);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(3);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicpanelpiece_1113(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicPanelPiece_1113(x, y);
}
static Image* images_enemyrock_1114_0_0[1];
static Direction direction_enemyrock_1114_0_0 = {0, 50, 50, 0, 1, images_enemyrock_1114_0_0, 1};
static Animation anim_enemyrock_1114_0 = {&direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, NULL, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0, &direction_enemyrock_1114_0_0};
static Image* images_enemyrock_1114_7_0[6];
static Direction direction_enemyrock_1114_7_0 = {0, 25, 25, 0, 1, images_enemyrock_1114_7_0, 6};
static Animation anim_enemyrock_1114_7 = {&direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, NULL, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0, &direction_enemyrock_1114_7_0};
static Animation * anim_array_enemyrock_1114[8] = {&anim_enemyrock_1114_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_1114_7};
static Animations anim_enemyrock_1114 = {8, &anim_array_enemyrock_1114[0]};
static bool anim_enemyrock_1114_initialized;
class EnemyRock_1114 : public Active
{
public:
    EnemyRock_1114(int x, int y) : Active(x, y, EnemyRock_1114_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_1114;
        if (!anim_enemyrock_1114_initialized) {
            anim_enemyrock_1114_initialized = true;
            images_enemyrock_1114_0_0[0] = get_internal_image(2432);
            images_enemyrock_1114_7_0[0] = get_internal_image(1318);
            images_enemyrock_1114_7_0[1] = get_internal_image(1319);
            images_enemyrock_1114_7_0[2] = get_internal_image(1320);
            images_enemyrock_1114_7_0[3] = get_internal_image(1326);
            images_enemyrock_1114_7_0[4] = get_internal_image(1338);
            images_enemyrock_1114_7_0[5] = get_internal_image(1345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(30);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemyrock_1114(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_1114(x, y);
}
static Image* images_switchcolumnback1_1115_0_0[1];
static Direction direction_switchcolumnback1_1115_0_0 = {0, 50, 50, 0, 1, images_switchcolumnback1_1115_0_0, 1};
static Animation anim_switchcolumnback1_1115_0 = {&direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, NULL, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0, &direction_switchcolumnback1_1115_0_0};
static Animation * anim_array_switchcolumnback1_1115[1] = {&anim_switchcolumnback1_1115_0};
static Animations anim_switchcolumnback1_1115 = {1, &anim_array_switchcolumnback1_1115[0]};
static bool anim_switchcolumnback1_1115_initialized;
class SwitchColumnBack1_1115 : public Active
{
public:
    SwitchColumnBack1_1115(int x, int y) : Active(x, y, SwitchColumnBack1_1115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ColumnBack 1", 19);
#endif
        this->animations = &anim_switchcolumnback1_1115;
        if (!anim_switchcolumnback1_1115_initialized) {
            anim_switchcolumnback1_1115_initialized = true;
            images_switchcolumnback1_1115_0_0[0] = get_internal_image(2102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnback1_1115(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnBack1_1115(x, y);
}
static Image* images_switchcolumnback2_1116_0_0[1];
static Direction direction_switchcolumnback2_1116_0_0 = {0, 50, 50, 0, 1, images_switchcolumnback2_1116_0_0, 1};
static Animation anim_switchcolumnback2_1116_0 = {&direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, NULL, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0, &direction_switchcolumnback2_1116_0_0};
static Animation * anim_array_switchcolumnback2_1116[1] = {&anim_switchcolumnback2_1116_0};
static Animations anim_switchcolumnback2_1116 = {1, &anim_array_switchcolumnback2_1116[0]};
static bool anim_switchcolumnback2_1116_initialized;
class SwitchColumnBack2_1116 : public Active
{
public:
    SwitchColumnBack2_1116(int x, int y) : Active(x, y, SwitchColumnBack2_1116_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ColumnBack 2", 19);
#endif
        this->animations = &anim_switchcolumnback2_1116;
        if (!anim_switchcolumnback2_1116_initialized) {
            anim_switchcolumnback2_1116_initialized = true;
            images_switchcolumnback2_1116_0_0[0] = get_internal_image(2247);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnback2_1116(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnBack2_1116(x, y);
}
static Image* images_enemyspark_1117_0_0[6];
static Direction direction_enemyspark_1117_0_0 = {0, 100, 100, 0, -1, images_enemyspark_1117_0_0, 6};
static Image* images_enemyspark_1117_0_16[6];
static Direction direction_enemyspark_1117_0_16 = {16, 100, 100, 0, -1, images_enemyspark_1117_0_16, 6};
static Image* images_enemyspark_1117_0_24[6];
static Direction direction_enemyspark_1117_0_24 = {24, 100, 100, 0, -1, images_enemyspark_1117_0_24, 6};
static Animation anim_enemyspark_1117_0 = {&direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, NULL, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, &direction_enemyspark_1117_0_16, NULL, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, &direction_enemyspark_1117_0_24, NULL, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0, &direction_enemyspark_1117_0_0};
static Animation * anim_array_enemyspark_1117[1] = {&anim_enemyspark_1117_0};
static Animations anim_enemyspark_1117 = {1, &anim_array_enemyspark_1117[0]};
static bool anim_enemyspark_1117_initialized;
class EnemySpark_1117 : public Active
{
public:
    EnemySpark_1117(int x, int y) : Active(x, y, EnemySpark_1117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Spark", 11);
#endif
        this->animations = &anim_enemyspark_1117;
        if (!anim_enemyspark_1117_initialized) {
            anim_enemyspark_1117_initialized = true;
            images_enemyspark_1117_0_0[0] = get_internal_image(3196);
            images_enemyspark_1117_0_0[1] = get_internal_image(3194);
            images_enemyspark_1117_0_0[2] = get_internal_image(3197);
            images_enemyspark_1117_0_0[3] = get_internal_image(3198);
            images_enemyspark_1117_0_0[4] = get_internal_image(3200);
            images_enemyspark_1117_0_0[5] = get_internal_image(3199);
            images_enemyspark_1117_0_16[0] = get_internal_image(3196);
            images_enemyspark_1117_0_16[1] = get_internal_image(3194);
            images_enemyspark_1117_0_16[2] = get_internal_image(3197);
            images_enemyspark_1117_0_16[3] = get_internal_image(3198);
            images_enemyspark_1117_0_16[4] = get_internal_image(3200);
            images_enemyspark_1117_0_16[5] = get_internal_image(3199);
            images_enemyspark_1117_0_24[0] = get_internal_image(3185);
            images_enemyspark_1117_0_24[1] = get_internal_image(3188);
            images_enemyspark_1117_0_24[2] = get_internal_image(3187);
            images_enemyspark_1117_0_24[3] = get_internal_image(3202);
            images_enemyspark_1117_0_24[4] = get_internal_image(3186);
            images_enemyspark_1117_0_24[5] = get_internal_image(3201);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemyspark_1117(int x, int y)
{
    return new (Active::pool.create()) EnemySpark_1117(x, y);
}
static Image* images_breakableruinspiece_1118_0_0[1];
static Direction direction_breakableruinspiece_1118_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece_1118_0_0, 1};
static Animation anim_breakableruinspiece_1118_0 = {&direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, NULL, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0, &direction_breakableruinspiece_1118_0_0};
static Animation * anim_array_breakableruinspiece_1118[1] = {&anim_breakableruinspiece_1118_0};
static Animations anim_breakableruinspiece_1118 = {1, &anim_array_breakableruinspiece_1118[0]};
static bool anim_breakableruinspiece_1118_initialized;
class BreakableRuinsPiece_1118 : public Active
{
public:
    BreakableRuinsPiece_1118(int x, int y) : Active(x, y, BreakableRuinsPiece_1118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_1118;
        if (!anim_breakableruinspiece_1118_initialized) {
            anim_breakableruinspiece_1118_initialized = true;
            images_breakableruinspiece_1118_0_0[0] = get_internal_image(3280);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_1118(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_1118(x, y);
}
class RMBrick24_1119 : public Backdrop
{
public:
    RMBrick24_1119(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK24
        manager.frame->back_instances[BACK_ID_RM_BRICK24].push_back(this);
#endif
        image = get_internal_image(2051);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick24_1119(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick24_1119(x, y);
}
class RMBrick21_1120 : public Backdrop
{
public:
    RMBrick21_1120(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK21
        manager.frame->back_instances[BACK_ID_RM_BRICK21].push_back(this);
#endif
        image = get_internal_image(12420);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick21_1120(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick21_1120(x, y);
}
class RMBrick20_1121 : public Backdrop
{
public:
    RMBrick20_1121(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK20
        manager.frame->back_instances[BACK_ID_RM_BRICK20].push_back(this);
#endif
        image = get_internal_image(12417);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick20_1121(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick20_1121(x, y);
}
class RMBrick26_1122 : public Backdrop
{
public:
    RMBrick26_1122(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick26", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK26
        manager.frame->back_instances[BACK_ID_RM_BRICK26].push_back(this);
#endif
        image = get_internal_image(12419);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick26_1122(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick26_1122(x, y);
}
class RMBrick25_1123 : public Backdrop
{
public:
    RMBrick25_1123(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick25", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK25
        manager.frame->back_instances[BACK_ID_RM_BRICK25].push_back(this);
#endif
        image = get_internal_image(12418);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick25_1123(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick25_1123(x, y);
}
class RMBrick2_1124 : public Backdrop
{
public:
    RMBrick2_1124(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK2
        manager.frame->back_instances[BACK_ID_RM_BRICK2].push_back(this);
#endif
        image = get_internal_image(7191);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick2_1124(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick2_1124(x, y);
}
class RMColumn2_1125 : public Backdrop
{
public:
    RMColumn2_1125(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN2
        manager.frame->back_instances[BACK_ID_RM_COLUMN2].push_back(this);
#endif
        image = get_internal_image(6327);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn2_1125(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn2_1125(x, y);
}
class RMUpSign_1126 : public Backdrop
{
public:
    RMUpSign_1126(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UpSign", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UPSIGN
        manager.frame->back_instances[BACK_ID_RM_UPSIGN].push_back(this);
#endif
        image = get_internal_image(7770);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmupsign_1126(int x, int y)
{
    return new (Backdrop::pool.create()) RMUpSign_1126(x, y);
}
class RMEntrywayRight_1127 : public Backdrop
{
public:
    RMEntrywayRight_1127(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT].push_back(this);
#endif
        image = get_internal_image(8560);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayright_1127(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight_1127(x, y);
}
class RMEntrywayRight2_1128 : public Backdrop
{
public:
    RMEntrywayRight2_1128(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT2
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT2].push_back(this);
#endif
        image = get_internal_image(9608);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmentrywayright2_1128(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight2_1128(x, y);
}
class RMColumn1_1129 : public Backdrop
{
public:
    RMColumn1_1129(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN1
        manager.frame->back_instances[BACK_ID_RM_COLUMN1].push_back(this);
#endif
        image = get_internal_image(2116);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn1_1129(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn1_1129(x, y);
}
class RMColumn3_1130 : public Backdrop
{
public:
    RMColumn3_1130(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN3
        manager.frame->back_instances[BACK_ID_RM_COLUMN3].push_back(this);
#endif
        image = get_internal_image(2114);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn3_1130(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn3_1130(x, y);
}
class RMBush3_1131 : public Backdrop
{
public:
    RMBush3_1131(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH3
        manager.frame->back_instances[BACK_ID_RM_BUSH3].push_back(this);
#endif
        image = get_internal_image(12434);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush3_1131(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush3_1131(x, y);
}
class RMBrick13_1132 : public Backdrop
{
public:
    RMBrick13_1132(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK13
        manager.frame->back_instances[BACK_ID_RM_BRICK13].push_back(this);
#endif
        image = get_internal_image(6956);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick13_1132(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick13_1132(x, y);
}
class RMColumn4_1133 : public Backdrop
{
public:
    RMColumn4_1133(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN4
        manager.frame->back_instances[BACK_ID_RM_COLUMN4].push_back(this);
#endif
        image = get_internal_image(7763);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn4_1133(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn4_1133(x, y);
}
class RMBush2_1134 : public Backdrop
{
public:
    RMBush2_1134(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH2
        manager.frame->back_instances[BACK_ID_RM_BUSH2].push_back(this);
#endif
        image = get_internal_image(12432);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush2_1134(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush2_1134(x, y);
}
class RMBush1_1135 : public Backdrop
{
public:
    RMBush1_1135(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bush1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BUSH1
        manager.frame->back_instances[BACK_ID_RM_BUSH1].push_back(this);
#endif
        image = get_internal_image(12433);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbush1_1135(int x, int y)
{
    return new (Backdrop::pool.create()) RMBush1_1135(x, y);
}
class Soil1_1136 : public Backdrop
{
public:
    Soil1_1136(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_1
        manager.frame->back_instances[BACK_ID_SOIL_1].push_back(this);
#endif
        image = get_internal_image(2446);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil1_1136(int x, int y)
{
    return new (Backdrop::pool.create()) Soil1_1136(x, y);
}
class RMBrick1_1137 : public Backdrop
{
public:
    RMBrick1_1137(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK1
        manager.frame->back_instances[BACK_ID_RM_BRICK1].push_back(this);
#endif
        image = get_internal_image(7189);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick1_1137(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick1_1137(x, y);
}
class RMBrick16_1138 : public Backdrop
{
public:
    RMBrick16_1138(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK16
        manager.frame->back_instances[BACK_ID_RM_BRICK16].push_back(this);
#endif
        image = get_internal_image(12422);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick16_1138(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick16_1138(x, y);
}
class RMBrick17_1139 : public Backdrop
{
public:
    RMBrick17_1139(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK17
        manager.frame->back_instances[BACK_ID_RM_BRICK17].push_back(this);
#endif
        image = get_internal_image(12423);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick17_1139(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick17_1139(x, y);
}
class RMBrickArch_1140 : public Backdrop
{
public:
    RMBrickArch_1140(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH].push_back(this);
#endif
        image = get_internal_image(12430);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrickarch_1140(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch_1140(x, y);
}
class RMBrick4_1141 : public Backdrop
{
public:
    RMBrick4_1141(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK4
        manager.frame->back_instances[BACK_ID_RM_BRICK4].push_back(this);
#endif
        image = get_internal_image(6706);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick4_1141(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick4_1141(x, y);
}
class Soil5_1142 : public Backdrop
{
public:
    Soil5_1142(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 5", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_5
        manager.frame->back_instances[BACK_ID_SOIL_5].push_back(this);
#endif
        image = get_internal_image(3172);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil5_1142(int x, int y)
{
    return new (Backdrop::pool.create()) Soil5_1142(x, y);
}
class RMBrick18_1143 : public Backdrop
{
public:
    RMBrick18_1143(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK18
        manager.frame->back_instances[BACK_ID_RM_BRICK18].push_back(this);
#endif
        image = get_internal_image(12424);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrick18_1143(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick18_1143(x, y);
}
class RMBrick14_1144 : public Backdrop
{
public:
    RMBrick14_1144(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK14
        manager.frame->back_instances[BACK_ID_RM_BRICK14].push_back(this);
#endif
        image = get_internal_image(6769);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick14_1144(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick14_1144(x, y);
}
class RMBrick6_1145 : public Backdrop
{
public:
    RMBrick6_1145(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK6
        manager.frame->back_instances[BACK_ID_RM_BRICK6].push_back(this);
#endif
        image = get_internal_image(6391);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick6_1145(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick6_1145(x, y);
}
class RMBrick7_1146 : public Backdrop
{
public:
    RMBrick7_1146(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK7
        manager.frame->back_instances[BACK_ID_RM_BRICK7].push_back(this);
#endif
        image = get_internal_image(6564);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick7_1146(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick7_1146(x, y);
}
class RMBrick3_1147 : public Backdrop
{
public:
    RMBrick3_1147(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK3
        manager.frame->back_instances[BACK_ID_RM_BRICK3].push_back(this);
#endif
        image = get_internal_image(6768);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick3_1147(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick3_1147(x, y);
}
class RMGrass1_1148 : public Backdrop
{
public:
    RMGrass1_1148(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS1
        manager.frame->back_instances[BACK_ID_RM_GRASS1].push_back(this);
#endif
        image = get_internal_image(4047);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass1_1148(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass1_1148(x, y);
}
class Soil6_1149 : public Backdrop
{
public:
    Soil6_1149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_6
        manager.frame->back_instances[BACK_ID_SOIL_6].push_back(this);
#endif
        image = get_internal_image(2460);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_soil6_1149(int x, int y)
{
    return new (Backdrop::pool.create()) Soil6_1149(x, y);
}
class RMBrickArch2_1150 : public Backdrop
{
public:
    RMBrickArch2_1150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH2
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH2].push_back(this);
#endif
        image = get_internal_image(12431);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbrickarch2_1150(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch2_1150(x, y);
}
class RMBrick8_1151 : public Backdrop
{
public:
    RMBrick8_1151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK8
        manager.frame->back_instances[BACK_ID_RM_BRICK8].push_back(this);
#endif
        image = get_internal_image(3253);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick8_1151(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick8_1151(x, y);
}
class RMBrick5_1152 : public Backdrop
{
public:
    RMBrick5_1152(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK5
        manager.frame->back_instances[BACK_ID_RM_BRICK5].push_back(this);
#endif
        image = get_internal_image(1971);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick5_1152(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick5_1152(x, y);
}
class RMBrick10_1153 : public Backdrop
{
public:
    RMBrick10_1153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK10
        manager.frame->back_instances[BACK_ID_RM_BRICK10].push_back(this);
#endif
        image = get_internal_image(7199);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick10_1153(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick10_1153(x, y);
}
class RMBrick9_1154 : public Backdrop
{
public:
    RMBrick9_1154(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK9
        manager.frame->back_instances[BACK_ID_RM_BRICK9].push_back(this);
#endif
        image = get_internal_image(7200);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick9_1154(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick9_1154(x, y);
}
class RMPlant1_1155 : public Backdrop
{
public:
    RMPlant1_1155(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Plant1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PLANT1
        manager.frame->back_instances[BACK_ID_RM_PLANT1].push_back(this);
#endif
        image = get_internal_image(2117);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmplant1_1155(int x, int y)
{
    return new (Backdrop::pool.create()) RMPlant1_1155(x, y);
}
class Soil2_1156 : public Backdrop
{
public:
    Soil2_1156(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_2
        manager.frame->back_instances[BACK_ID_SOIL_2].push_back(this);
#endif
        image = get_internal_image(12407);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil2_1156(int x, int y)
{
    return new (Backdrop::pool.create()) Soil2_1156(x, y);
}
class Soil3_1157 : public Backdrop
{
public:
    Soil3_1157(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_3
        manager.frame->back_instances[BACK_ID_SOIL_3].push_back(this);
#endif
        image = get_internal_image(2461);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil3_1157(int x, int y)
{
    return new (Backdrop::pool.create()) Soil3_1157(x, y);
}
class RMGrass4_1158 : public Backdrop
{
public:
    RMGrass4_1158(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS4
        manager.frame->back_instances[BACK_ID_RM_GRASS4].push_back(this);
#endif
        image = get_internal_image(4165);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass4_1158(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass4_1158(x, y);
}
class Soil8_1159 : public Backdrop
{
public:
    Soil8_1159(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 8", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_8
        manager.frame->back_instances[BACK_ID_SOIL_8].push_back(this);
#endif
        image = get_internal_image(3174);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil8_1159(int x, int y)
{
    return new (Backdrop::pool.create()) Soil8_1159(x, y);
}
class RMGrass3_1160 : public Backdrop
{
public:
    RMGrass3_1160(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS3
        manager.frame->back_instances[BACK_ID_RM_GRASS3].push_back(this);
#endif
        image = get_internal_image(4090);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass3_1160(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass3_1160(x, y);
}
class RMGrass2_1161 : public Backdrop
{
public:
    RMGrass2_1161(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS2
        manager.frame->back_instances[BACK_ID_RM_GRASS2].push_back(this);
#endif
        image = get_internal_image(4048);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass2_1161(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass2_1161(x, y);
}
class RMGrass5_1162 : public Backdrop
{
public:
    RMGrass5_1162(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS5
        manager.frame->back_instances[BACK_ID_RM_GRASS5].push_back(this);
#endif
        image = get_internal_image(4166);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmgrass5_1162(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass5_1162(x, y);
}
class RMGrass6_1163 : public Backdrop
{
public:
    RMGrass6_1163(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS6
        manager.frame->back_instances[BACK_ID_RM_GRASS6].push_back(this);
#endif
        image = get_internal_image(5168);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass6_1163(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass6_1163(x, y);
}
class Soil4_1164 : public Backdrop
{
public:
    Soil4_1164(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_4
        manager.frame->back_instances[BACK_ID_SOIL_4].push_back(this);
#endif
        image = get_internal_image(2459);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_soil4_1164(int x, int y)
{
    return new (Backdrop::pool.create()) Soil4_1164(x, y);
}
class RMGrass7_1165 : public Backdrop
{
public:
    RMGrass7_1165(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS7
        manager.frame->back_instances[BACK_ID_RM_GRASS7].push_back(this);
#endif
        image = get_internal_image(5187);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass7_1165(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass7_1165(x, y);
}
class RMGrass8_1166 : public Backdrop
{
public:
    RMGrass8_1166(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS8
        manager.frame->back_instances[BACK_ID_RM_GRASS8].push_back(this);
#endif
        image = get_internal_image(5194);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass8_1166(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass8_1166(x, y);
}
class RMGrass9_1167 : public Backdrop
{
public:
    RMGrass9_1167(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS9
        manager.frame->back_instances[BACK_ID_RM_GRASS9].push_back(this);
#endif
        image = get_internal_image(5945);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass9_1167(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass9_1167(x, y);
}
class RMLadder_1168 : public Backdrop
{
public:
    RMLadder_1168(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_LADDER
        manager.frame->back_instances[BACK_ID_RM_LADDER].push_back(this);
#endif
        image = get_internal_image(2131);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_rmladder_1168(int x, int y)
{
    return new (Backdrop::pool.create()) RMLadder_1168(x, y);
}
class SwitchBase_1169 : public Backdrop
{
public:
    SwitchBase_1169(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(2509);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1169(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1169(x, y);
}
class RMBrick15_1170 : public Backdrop
{
public:
    RMBrick15_1170(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK15
        manager.frame->back_instances[BACK_ID_RM_BRICK15].push_back(this);
#endif
        image = get_internal_image(6949);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick15_1170(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick15_1170(x, y);
}
class SwitchWallBase_1171 : public Backdrop
{
public:
    SwitchWallBase_1171(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2121);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1171(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1171(x, y);
}
class Soil9_1172 : public Backdrop
{
public:
    Soil9_1172(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 9", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_9
        manager.frame->back_instances[BACK_ID_SOIL_9].push_back(this);
#endif
        image = get_internal_image(2137);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil9_1172(int x, int y)
{
    return new (Backdrop::pool.create()) Soil9_1172(x, y);
}
class Soil11_1173 : public Backdrop
{
public:
    Soil11_1173(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 11", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_11
        manager.frame->back_instances[BACK_ID_SOIL_11].push_back(this);
#endif
        image = get_internal_image(12405);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_soil11_1173(int x, int y)
{
    return new (Backdrop::pool.create()) Soil11_1173(x, y);
}
class RMUCurve_1174 : public Backdrop
{
public:
    RMUCurve_1174(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UCurve", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UCURVE
        manager.frame->back_instances[BACK_ID_RM_UCURVE].push_back(this);
#endif
        image = get_internal_image(619);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmucurve_1174(int x, int y)
{
    return new (Backdrop::pool.create()) RMUCurve_1174(x, y);
}
class Soil10_1175 : public Backdrop
{
public:
    Soil10_1175(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 10", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_10
        manager.frame->back_instances[BACK_ID_SOIL_10].push_back(this);
#endif
        image = get_internal_image(3176);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil10_1175(int x, int y)
{
    return new (Backdrop::pool.create()) Soil10_1175(x, y);
}
class Soil12_1176 : public Backdrop
{
public:
    Soil12_1176(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 12", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_12
        manager.frame->back_instances[BACK_ID_SOIL_12].push_back(this);
#endif
        image = get_internal_image(3170);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil12_1176(int x, int y)
{
    return new (Backdrop::pool.create()) Soil12_1176(x, y);
}
class RMBrick19_1177 : public Backdrop
{
public:
    RMBrick19_1177(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK19
        manager.frame->back_instances[BACK_ID_RM_BRICK19].push_back(this);
#endif
        image = get_internal_image(7196);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrick19_1177(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick19_1177(x, y);
}
class RMGateSign_1178 : public Backdrop
{
public:
    RMGateSign_1178(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_GateSign", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GATESIGN
        manager.frame->back_instances[BACK_ID_RM_GATESIGN].push_back(this);
#endif
        image = get_internal_image(7771);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmgatesign_1178(int x, int y)
{
    return new (Backdrop::pool.create()) RMGateSign_1178(x, y);
}
class RMColumn9_1179 : public Backdrop
{
public:
    RMColumn9_1179(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Column9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_COLUMN9
        manager.frame->back_instances[BACK_ID_RM_COLUMN9].push_back(this);
#endif
        image = get_internal_image(2113);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcolumn9_1179(int x, int y)
{
    return new (Backdrop::pool.create()) RMColumn9_1179(x, y);
}
class RMHandlebar_1180 : public Backdrop
{
public:
    RMHandlebar_1180(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_HANDLEBAR
        manager.frame->back_instances[BACK_ID_RM_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5120);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmhandlebar_1180(int x, int y)
{
    return new (Backdrop::pool.create()) RMHandlebar_1180(x, y);
}
static Image* images_minibossrailing2_1181_0_0[1];
static Direction direction_minibossrailing2_1181_0_0 = {0, 50, 50, 0, 1, images_minibossrailing2_1181_0_0, 1};
static Animation anim_minibossrailing2_1181_0 = {&direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, NULL, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0, &direction_minibossrailing2_1181_0_0};
static Image* images_minibossrailing2_1181_4_0[6];
static Direction direction_minibossrailing2_1181_4_0 = {0, 50, 50, 0, 1, images_minibossrailing2_1181_4_0, 6};
static Animation anim_minibossrailing2_1181_4 = {&direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, NULL, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0, &direction_minibossrailing2_1181_4_0};
static Animation * anim_array_minibossrailing2_1181[5] = {&anim_minibossrailing2_1181_0, NULL, NULL, NULL, &anim_minibossrailing2_1181_4};
static Animations anim_minibossrailing2_1181 = {5, &anim_array_minibossrailing2_1181[0]};
static bool anim_minibossrailing2_1181_initialized;
class MinibossRailing2_1181 : public Active
{
public:
    MinibossRailing2_1181(int x, int y) : Active(x, y, MinibossRailing2_1181_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Railing 2", 18);
#endif
        this->animations = &anim_minibossrailing2_1181;
        if (!anim_minibossrailing2_1181_initialized) {
            anim_minibossrailing2_1181_initialized = true;
            images_minibossrailing2_1181_0_0[0] = get_internal_image(1489);
            images_minibossrailing2_1181_4_0[0] = get_internal_image(214);
            images_minibossrailing2_1181_4_0[1] = get_internal_image(2058);
            images_minibossrailing2_1181_4_0[2] = get_internal_image(214);
            images_minibossrailing2_1181_4_0[3] = get_internal_image(267);
            images_minibossrailing2_1181_4_0[4] = get_internal_image(268);
            images_minibossrailing2_1181_4_0[5] = get_internal_image(272);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossrailing2_1181(int x, int y)
{
    return new (Active::pool.create()) MinibossRailing2_1181(x, y);
}
static Image* images_gimmickfireballturretback_1182_0_0[1];
static Direction direction_gimmickfireballturretback_1182_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturretback_1182_0_0, 1};
static Animation anim_gimmickfireballturretback_1182_0 = {&direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, NULL, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0, &direction_gimmickfireballturretback_1182_0_0};
static Image* images_gimmickfireballturretback_1182_6_0[4];
static Direction direction_gimmickfireballturretback_1182_6_0 = {0, 25, 25, 0, 1, images_gimmickfireballturretback_1182_6_0, 4};
static Image* images_gimmickfireballturretback_1182_6_16[4];
static Direction direction_gimmickfireballturretback_1182_6_16 = {16, 25, 25, 0, 1, images_gimmickfireballturretback_1182_6_16, 4};
static Animation anim_gimmickfireballturretback_1182_6 = {&direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, NULL, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, &direction_gimmickfireballturretback_1182_6_16, NULL, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0, &direction_gimmickfireballturretback_1182_6_0};
static Image* images_gimmickfireballturretback_1182_10_0[5];
static Direction direction_gimmickfireballturretback_1182_10_0 = {0, 25, 25, 4, 3, images_gimmickfireballturretback_1182_10_0, 5};
static Image* images_gimmickfireballturretback_1182_10_16[5];
static Direction direction_gimmickfireballturretback_1182_10_16 = {16, 25, 25, 4, 3, images_gimmickfireballturretback_1182_10_16, 5};
static Animation anim_gimmickfireballturretback_1182_10 = {&direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, NULL, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, &direction_gimmickfireballturretback_1182_10_16, NULL, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0, &direction_gimmickfireballturretback_1182_10_0};
static Image* images_gimmickfireballturretback_1182_11_0[5];
static Direction direction_gimmickfireballturretback_1182_11_0 = {0, 25, 25, 4, 1, images_gimmickfireballturretback_1182_11_0, 5};
static Animation anim_gimmickfireballturretback_1182_11 = {&direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, NULL, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0, &direction_gimmickfireballturretback_1182_11_0};
static Animation * anim_array_gimmickfireballturretback_1182[12] = {&anim_gimmickfireballturretback_1182_0, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireballturretback_1182_6, NULL, NULL, NULL, &anim_gimmickfireballturretback_1182_10, &anim_gimmickfireballturretback_1182_11};
static Animations anim_gimmickfireballturretback_1182 = {12, &anim_array_gimmickfireballturretback_1182[0]};
static bool anim_gimmickfireballturretback_1182_initialized;
class GimmickFireballTurretBack_1182 : public Active
{
public:
    GimmickFireballTurretBack_1182(int x, int y) : Active(x, y, GimmickFireballTurretBack_1182_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurretBack", 26);
#endif
        this->animations = &anim_gimmickfireballturretback_1182;
        if (!anim_gimmickfireballturretback_1182_initialized) {
            anim_gimmickfireballturretback_1182_initialized = true;
            images_gimmickfireballturretback_1182_0_0[0] = get_internal_image(9143);
            images_gimmickfireballturretback_1182_6_0[0] = get_internal_image(9371);
            images_gimmickfireballturretback_1182_6_0[1] = get_internal_image(9396);
            images_gimmickfireballturretback_1182_6_0[2] = get_internal_image(9397);
            images_gimmickfireballturretback_1182_6_0[3] = get_internal_image(9399);
            images_gimmickfireballturretback_1182_6_16[0] = get_internal_image(9401);
            images_gimmickfireballturretback_1182_6_16[1] = get_internal_image(9404);
            images_gimmickfireballturretback_1182_6_16[2] = get_internal_image(9405);
            images_gimmickfireballturretback_1182_6_16[3] = get_internal_image(9406);
            images_gimmickfireballturretback_1182_10_0[0] = get_internal_image(9143);
            images_gimmickfireballturretback_1182_10_0[1] = get_internal_image(9144);
            images_gimmickfireballturretback_1182_10_0[2] = get_internal_image(8993);
            images_gimmickfireballturretback_1182_10_0[3] = get_internal_image(9146);
            images_gimmickfireballturretback_1182_10_0[4] = get_internal_image(9145);
            images_gimmickfireballturretback_1182_10_16[0] = get_internal_image(9147);
            images_gimmickfireballturretback_1182_10_16[1] = get_internal_image(9148);
            images_gimmickfireballturretback_1182_10_16[2] = get_internal_image(9149);
            images_gimmickfireballturretback_1182_10_16[3] = get_internal_image(9150);
            images_gimmickfireballturretback_1182_10_16[4] = get_internal_image(9213);
            images_gimmickfireballturretback_1182_11_0[0] = get_internal_image(9145);
            images_gimmickfireballturretback_1182_11_0[1] = get_internal_image(9146);
            images_gimmickfireballturretback_1182_11_0[2] = get_internal_image(8993);
            images_gimmickfireballturretback_1182_11_0[3] = get_internal_image(9144);
            images_gimmickfireballturretback_1182_11_0[4] = get_internal_image(9143);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturretback_1182(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurretBack_1182(x, y);
}
static Image* images_switchwallplate_1183_0_0[1];
static Direction direction_switchwallplate_1183_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1183_0_0, 1};
static Animation anim_switchwallplate_1183_0 = {&direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, NULL, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0, &direction_switchwallplate_1183_0_0};
static Animation * anim_array_switchwallplate_1183[1] = {&anim_switchwallplate_1183_0};
static Animations anim_switchwallplate_1183 = {1, &anim_array_switchwallplate_1183[0]};
static bool anim_switchwallplate_1183_initialized;
class SwitchWallPlate_1183 : public Active
{
public:
    SwitchWallPlate_1183(int x, int y) : Active(x, y, SwitchWallPlate_1183_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1183;
        if (!anim_switchwallplate_1183_initialized) {
            anim_switchwallplate_1183_initialized = true;
            images_switchwallplate_1183_0_0[0] = get_internal_image(2136);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1183(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1183(x, y);
}
static Image* images_enemyhopper_1184_0_0[13];
static Direction direction_enemyhopper_1184_0_0 = {0, 20, 20, 8, -1, images_enemyhopper_1184_0_0, 13};
static Image* images_enemyhopper_1184_0_7[13];
static Direction direction_enemyhopper_1184_0_7 = {7, 35, 35, 0, 1, images_enemyhopper_1184_0_7, 13};
static Image* images_enemyhopper_1184_0_8[13];
static Direction direction_enemyhopper_1184_0_8 = {8, 50, 50, 0, 1, images_enemyhopper_1184_0_8, 13};
static Image* images_enemyhopper_1184_0_9[13];
static Direction direction_enemyhopper_1184_0_9 = {9, 35, 35, 0, 1, images_enemyhopper_1184_0_9, 13};
static Image* images_enemyhopper_1184_0_10[13];
static Direction direction_enemyhopper_1184_0_10 = {10, 50, 50, 0, 1, images_enemyhopper_1184_0_10, 13};
static Image* images_enemyhopper_1184_0_16[13];
static Direction direction_enemyhopper_1184_0_16 = {16, 20, 20, 8, -1, images_enemyhopper_1184_0_16, 13};
static Animation anim_enemyhopper_1184_0 = {&direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_7, &direction_enemyhopper_1184_0_7, &direction_enemyhopper_1184_0_7, &direction_enemyhopper_1184_0_7, &direction_enemyhopper_1184_0_8, &direction_enemyhopper_1184_0_9, &direction_enemyhopper_1184_0_10, &direction_enemyhopper_1184_0_10, &direction_enemyhopper_1184_0_10, NULL, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, &direction_enemyhopper_1184_0_16, NULL, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0, &direction_enemyhopper_1184_0_0};
static Image* images_enemyhopper_1184_7_0[10];
static Direction direction_enemyhopper_1184_7_0 = {0, 40, 40, 9, 1, images_enemyhopper_1184_7_0, 10};
static Image* images_enemyhopper_1184_7_7[10];
static Direction direction_enemyhopper_1184_7_7 = {7, 35, 35, 0, 1, images_enemyhopper_1184_7_7, 10};
static Image* images_enemyhopper_1184_7_8[10];
static Direction direction_enemyhopper_1184_7_8 = {8, 50, 50, 0, 1, images_enemyhopper_1184_7_8, 10};
static Image* images_enemyhopper_1184_7_9[10];
static Direction direction_enemyhopper_1184_7_9 = {9, 35, 35, 0, 1, images_enemyhopper_1184_7_9, 10};
static Image* images_enemyhopper_1184_7_16[10];
static Direction direction_enemyhopper_1184_7_16 = {16, 40, 40, 9, 1, images_enemyhopper_1184_7_16, 10};
static Animation anim_enemyhopper_1184_7 = {&direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_7, &direction_enemyhopper_1184_7_7, &direction_enemyhopper_1184_7_7, &direction_enemyhopper_1184_7_7, &direction_enemyhopper_1184_7_8, &direction_enemyhopper_1184_7_9, &direction_enemyhopper_1184_7_9, &direction_enemyhopper_1184_7_9, &direction_enemyhopper_1184_7_9, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, &direction_enemyhopper_1184_7_16, NULL, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0, &direction_enemyhopper_1184_7_0};
static Image* images_enemyhopper_1184_8_0[13];
static Direction direction_enemyhopper_1184_8_0 = {0, 30, 30, 12, -1, images_enemyhopper_1184_8_0, 13};
static Image* images_enemyhopper_1184_8_7[13];
static Direction direction_enemyhopper_1184_8_7 = {7, 35, 35, 0, 1, images_enemyhopper_1184_8_7, 13};
static Image* images_enemyhopper_1184_8_8[13];
static Direction direction_enemyhopper_1184_8_8 = {8, 50, 50, 0, 1, images_enemyhopper_1184_8_8, 13};
static Image* images_enemyhopper_1184_8_9[13];
static Direction direction_enemyhopper_1184_8_9 = {9, 35, 35, 0, 1, images_enemyhopper_1184_8_9, 13};
static Image* images_enemyhopper_1184_8_16[13];
static Direction direction_enemyhopper_1184_8_16 = {16, 30, 30, 12, -1, images_enemyhopper_1184_8_16, 13};
static Animation anim_enemyhopper_1184_8 = {&direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_7, &direction_enemyhopper_1184_8_7, &direction_enemyhopper_1184_8_7, &direction_enemyhopper_1184_8_7, &direction_enemyhopper_1184_8_8, &direction_enemyhopper_1184_8_9, &direction_enemyhopper_1184_8_9, &direction_enemyhopper_1184_8_9, &direction_enemyhopper_1184_8_9, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, &direction_enemyhopper_1184_8_16, NULL, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0, &direction_enemyhopper_1184_8_0};
static Image* images_enemyhopper_1184_9_0[1];
static Direction direction_enemyhopper_1184_9_0 = {0, 50, 50, 0, -1, images_enemyhopper_1184_9_0, 1};
static Image* images_enemyhopper_1184_9_16[1];
static Direction direction_enemyhopper_1184_9_16 = {16, 50, 50, 0, -1, images_enemyhopper_1184_9_16, 1};
static Animation anim_enemyhopper_1184_9 = {&direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, NULL, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, &direction_enemyhopper_1184_9_16, NULL, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0, &direction_enemyhopper_1184_9_0};
static Image* images_enemyhopper_1184_10_0[7];
static Direction direction_enemyhopper_1184_10_0 = {0, 40, 40, 6, 1, images_enemyhopper_1184_10_0, 7};
static Image* images_enemyhopper_1184_10_7[7];
static Direction direction_enemyhopper_1184_10_7 = {7, 50, 50, 0, 1, images_enemyhopper_1184_10_7, 7};
static Image* images_enemyhopper_1184_10_8[7];
static Direction direction_enemyhopper_1184_10_8 = {8, 50, 50, 0, 1, images_enemyhopper_1184_10_8, 7};
static Image* images_enemyhopper_1184_10_9[7];
static Direction direction_enemyhopper_1184_10_9 = {9, 35, 35, 0, -1, images_enemyhopper_1184_10_9, 7};
static Image* images_enemyhopper_1184_10_16[7];
static Direction direction_enemyhopper_1184_10_16 = {16, 40, 40, 6, 1, images_enemyhopper_1184_10_16, 7};
static Animation anim_enemyhopper_1184_10 = {&direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_7, &direction_enemyhopper_1184_10_7, &direction_enemyhopper_1184_10_7, &direction_enemyhopper_1184_10_7, &direction_enemyhopper_1184_10_8, &direction_enemyhopper_1184_10_9, &direction_enemyhopper_1184_10_9, &direction_enemyhopper_1184_10_9, &direction_enemyhopper_1184_10_9, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, &direction_enemyhopper_1184_10_16, NULL, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0, &direction_enemyhopper_1184_10_0};
static Animation * anim_array_enemyhopper_1184[11] = {&anim_enemyhopper_1184_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyhopper_1184_7, &anim_enemyhopper_1184_8, &anim_enemyhopper_1184_9, &anim_enemyhopper_1184_10};
static Animations anim_enemyhopper_1184 = {11, &anim_array_enemyhopper_1184[0]};
static bool anim_enemyhopper_1184_initialized;
class EnemyHopper_1184 : public Active
{
public:
    EnemyHopper_1184(int x, int y) : Active(x, y, EnemyHopper_1184_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Hopper", 12);
#endif
        this->animations = &anim_enemyhopper_1184;
        if (!anim_enemyhopper_1184_initialized) {
            anim_enemyhopper_1184_initialized = true;
            images_enemyhopper_1184_0_0[0] = get_internal_image(891);
            images_enemyhopper_1184_0_0[1] = get_internal_image(6046);
            images_enemyhopper_1184_0_0[2] = get_internal_image(6125);
            images_enemyhopper_1184_0_0[3] = get_internal_image(6124);
            images_enemyhopper_1184_0_0[4] = get_internal_image(6037);
            images_enemyhopper_1184_0_0[5] = get_internal_image(6031);
            images_enemyhopper_1184_0_0[6] = get_internal_image(6038);
            images_enemyhopper_1184_0_0[7] = get_internal_image(167);
            images_enemyhopper_1184_0_0[8] = get_internal_image(6169);
            images_enemyhopper_1184_0_0[9] = get_internal_image(6030);
            images_enemyhopper_1184_0_0[10] = get_internal_image(891);
            images_enemyhopper_1184_0_0[11] = get_internal_image(884);
            images_enemyhopper_1184_0_0[12] = get_internal_image(894);
            images_enemyhopper_1184_0_7[0] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[1] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[2] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[3] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[4] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[5] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[6] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[7] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[8] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[9] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[10] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[11] = get_internal_image(2149);
            images_enemyhopper_1184_0_7[12] = get_internal_image(2149);
            images_enemyhopper_1184_0_8[0] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[1] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[2] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[3] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[4] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[5] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[6] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[7] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[8] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[9] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[10] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[11] = get_internal_image(2140);
            images_enemyhopper_1184_0_8[12] = get_internal_image(2140);
            images_enemyhopper_1184_0_9[0] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[1] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[2] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[3] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[4] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[5] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[6] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[7] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[8] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[9] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[10] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[11] = get_internal_image(2146);
            images_enemyhopper_1184_0_9[12] = get_internal_image(2146);
            images_enemyhopper_1184_0_10[0] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[1] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[2] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[3] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[4] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[5] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[6] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[7] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[8] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[9] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[10] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[11] = get_internal_image(2151);
            images_enemyhopper_1184_0_10[12] = get_internal_image(2151);
            images_enemyhopper_1184_0_16[0] = get_internal_image(6045);
            images_enemyhopper_1184_0_16[1] = get_internal_image(6170);
            images_enemyhopper_1184_0_16[2] = get_internal_image(6171);
            images_enemyhopper_1184_0_16[3] = get_internal_image(6172);
            images_enemyhopper_1184_0_16[4] = get_internal_image(6174);
            images_enemyhopper_1184_0_16[5] = get_internal_image(6175);
            images_enemyhopper_1184_0_16[6] = get_internal_image(6176);
            images_enemyhopper_1184_0_16[7] = get_internal_image(6177);
            images_enemyhopper_1184_0_16[8] = get_internal_image(6178);
            images_enemyhopper_1184_0_16[9] = get_internal_image(6179);
            images_enemyhopper_1184_0_16[10] = get_internal_image(6045);
            images_enemyhopper_1184_0_16[11] = get_internal_image(6180);
            images_enemyhopper_1184_0_16[12] = get_internal_image(6181);
            images_enemyhopper_1184_7_0[0] = get_internal_image(6184);
            images_enemyhopper_1184_7_0[1] = get_internal_image(6185);
            images_enemyhopper_1184_7_0[2] = get_internal_image(6187);
            images_enemyhopper_1184_7_0[3] = get_internal_image(6192);
            images_enemyhopper_1184_7_0[4] = get_internal_image(6191);
            images_enemyhopper_1184_7_0[5] = get_internal_image(6193);
            images_enemyhopper_1184_7_0[6] = get_internal_image(6189);
            images_enemyhopper_1184_7_0[7] = get_internal_image(6193);
            images_enemyhopper_1184_7_0[8] = get_internal_image(6192);
            images_enemyhopper_1184_7_0[9] = get_internal_image(6184);
            images_enemyhopper_1184_7_7[0] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[1] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[2] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[3] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[4] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[5] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[6] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[7] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[8] = get_internal_image(2149);
            images_enemyhopper_1184_7_7[9] = get_internal_image(2149);
            images_enemyhopper_1184_7_8[0] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[1] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[2] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[3] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[4] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[5] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[6] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[7] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[8] = get_internal_image(2140);
            images_enemyhopper_1184_7_8[9] = get_internal_image(2140);
            images_enemyhopper_1184_7_9[0] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[1] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[2] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[3] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[4] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[5] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[6] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[7] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[8] = get_internal_image(2146);
            images_enemyhopper_1184_7_9[9] = get_internal_image(2146);
            images_enemyhopper_1184_7_16[0] = get_internal_image(6201);
            images_enemyhopper_1184_7_16[1] = get_internal_image(6200);
            images_enemyhopper_1184_7_16[2] = get_internal_image(6197);
            images_enemyhopper_1184_7_16[3] = get_internal_image(6198);
            images_enemyhopper_1184_7_16[4] = get_internal_image(6199);
            images_enemyhopper_1184_7_16[5] = get_internal_image(6208);
            images_enemyhopper_1184_7_16[6] = get_internal_image(6209);
            images_enemyhopper_1184_7_16[7] = get_internal_image(6208);
            images_enemyhopper_1184_7_16[8] = get_internal_image(6198);
            images_enemyhopper_1184_7_16[9] = get_internal_image(6201);
            images_enemyhopper_1184_8_0[0] = get_internal_image(6184);
            images_enemyhopper_1184_8_0[1] = get_internal_image(6186);
            images_enemyhopper_1184_8_0[2] = get_internal_image(6188);
            images_enemyhopper_1184_8_0[3] = get_internal_image(6190);
            images_enemyhopper_1184_8_0[4] = get_internal_image(6194);
            images_enemyhopper_1184_8_0[5] = get_internal_image(6195);
            images_enemyhopper_1184_8_0[6] = get_internal_image(6196);
            images_enemyhopper_1184_8_0[7] = get_internal_image(6195);
            images_enemyhopper_1184_8_0[8] = get_internal_image(6194);
            images_enemyhopper_1184_8_0[9] = get_internal_image(6190);
            images_enemyhopper_1184_8_0[10] = get_internal_image(6188);
            images_enemyhopper_1184_8_0[11] = get_internal_image(6186);
            images_enemyhopper_1184_8_0[12] = get_internal_image(6184);
            images_enemyhopper_1184_8_7[0] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[1] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[2] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[3] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[4] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[5] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[6] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[7] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[8] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[9] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[10] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[11] = get_internal_image(2149);
            images_enemyhopper_1184_8_7[12] = get_internal_image(2149);
            images_enemyhopper_1184_8_8[0] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[1] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[2] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[3] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[4] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[5] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[6] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[7] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[8] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[9] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[10] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[11] = get_internal_image(2140);
            images_enemyhopper_1184_8_8[12] = get_internal_image(2140);
            images_enemyhopper_1184_8_9[0] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[1] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[2] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[3] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[4] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[5] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[6] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[7] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[8] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[9] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[10] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[11] = get_internal_image(2146);
            images_enemyhopper_1184_8_9[12] = get_internal_image(2146);
            images_enemyhopper_1184_8_16[0] = get_internal_image(6201);
            images_enemyhopper_1184_8_16[1] = get_internal_image(6202);
            images_enemyhopper_1184_8_16[2] = get_internal_image(6203);
            images_enemyhopper_1184_8_16[3] = get_internal_image(6204);
            images_enemyhopper_1184_8_16[4] = get_internal_image(6205);
            images_enemyhopper_1184_8_16[5] = get_internal_image(6206);
            images_enemyhopper_1184_8_16[6] = get_internal_image(6207);
            images_enemyhopper_1184_8_16[7] = get_internal_image(6206);
            images_enemyhopper_1184_8_16[8] = get_internal_image(6205);
            images_enemyhopper_1184_8_16[9] = get_internal_image(6204);
            images_enemyhopper_1184_8_16[10] = get_internal_image(6203);
            images_enemyhopper_1184_8_16[11] = get_internal_image(6202);
            images_enemyhopper_1184_8_16[12] = get_internal_image(6201);
            images_enemyhopper_1184_9_0[0] = get_internal_image(6182);
            images_enemyhopper_1184_9_16[0] = get_internal_image(6183);
            images_enemyhopper_1184_10_0[0] = get_internal_image(6187);
            images_enemyhopper_1184_10_0[1] = get_internal_image(6192);
            images_enemyhopper_1184_10_0[2] = get_internal_image(6191);
            images_enemyhopper_1184_10_0[3] = get_internal_image(6192);
            images_enemyhopper_1184_10_0[4] = get_internal_image(6187);
            images_enemyhopper_1184_10_0[5] = get_internal_image(6185);
            images_enemyhopper_1184_10_0[6] = get_internal_image(6184);
            images_enemyhopper_1184_10_7[0] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[1] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[2] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[3] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[4] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[5] = get_internal_image(2149);
            images_enemyhopper_1184_10_7[6] = get_internal_image(2149);
            images_enemyhopper_1184_10_8[0] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[1] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[2] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[3] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[4] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[5] = get_internal_image(2140);
            images_enemyhopper_1184_10_8[6] = get_internal_image(2140);
            images_enemyhopper_1184_10_9[0] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[1] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[2] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[3] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[4] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[5] = get_internal_image(2146);
            images_enemyhopper_1184_10_9[6] = get_internal_image(2146);
            images_enemyhopper_1184_10_16[0] = get_internal_image(6197);
            images_enemyhopper_1184_10_16[1] = get_internal_image(6198);
            images_enemyhopper_1184_10_16[2] = get_internal_image(6199);
            images_enemyhopper_1184_10_16[3] = get_internal_image(6198);
            images_enemyhopper_1184_10_16[4] = get_internal_image(6197);
            images_enemyhopper_1184_10_16[5] = get_internal_image(6200);
            images_enemyhopper_1184_10_16[6] = get_internal_image(6201);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyhopper_1184(int x, int y)
{
    return new (Active::pool.create()) EnemyHopper_1184(x, y);
}
static Image* images_switchcolumnfront1_1185_0_0[1];
static Direction direction_switchcolumnfront1_1185_0_0 = {0, 50, 50, 0, 1, images_switchcolumnfront1_1185_0_0, 1};
static Animation anim_switchcolumnfront1_1185_0 = {&direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, NULL, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0, &direction_switchcolumnfront1_1185_0_0};
static Animation * anim_array_switchcolumnfront1_1185[1] = {&anim_switchcolumnfront1_1185_0};
static Animations anim_switchcolumnfront1_1185 = {1, &anim_array_switchcolumnfront1_1185[0]};
static bool anim_switchcolumnfront1_1185_initialized;
class SwitchColumnFront1_1185 : public Active
{
public:
    SwitchColumnFront1_1185(int x, int y) : Active(x, y, SwitchColumnFront1_1185_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_ColumnFront 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_switchcolumnfront1_1185;
        if (!anim_switchcolumnfront1_1185_initialized) {
            anim_switchcolumnfront1_1185_initialized = true;
            images_switchcolumnfront1_1185_0_0[0] = get_internal_image(42);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchcolumnfront1_1185(int x, int y)
{
    return new (Active::pool.create()) SwitchColumnFront1_1185(x, y);
}
static Image* images_gimmickrollingplatform2_1186_0_0[1];
static Direction direction_gimmickrollingplatform2_1186_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatform2_1186_0_0, 1};
static Animation anim_gimmickrollingplatform2_1186_0 = {&direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, NULL, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0, &direction_gimmickrollingplatform2_1186_0_0};
static Animation * anim_array_gimmickrollingplatform2_1186[1] = {&anim_gimmickrollingplatform2_1186_0};
static Animations anim_gimmickrollingplatform2_1186 = {1, &anim_array_gimmickrollingplatform2_1186[0]};
static bool anim_gimmickrollingplatform2_1186_initialized;
class GimmickRollingPlatform2_1186 : public Active
{
public:
    GimmickRollingPlatform2_1186(int x, int y) : Active(x, y, GimmickRollingPlatform2_1186_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatform 2", 25);
#endif
        this->animations = &anim_gimmickrollingplatform2_1186;
        if (!anim_gimmickrollingplatform2_1186_initialized) {
            anim_gimmickrollingplatform2_1186_initialized = true;
            images_gimmickrollingplatform2_1186_0_0[0] = get_internal_image(7750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingplatform2_1186(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatform2_1186(x, y);
}
static Image* images_gimmickrollingplatform_1187_0_0[1];
static Direction direction_gimmickrollingplatform_1187_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatform_1187_0_0, 1};
static Animation anim_gimmickrollingplatform_1187_0 = {&direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, NULL, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0, &direction_gimmickrollingplatform_1187_0_0};
static Animation * anim_array_gimmickrollingplatform_1187[1] = {&anim_gimmickrollingplatform_1187_0};
static Animations anim_gimmickrollingplatform_1187 = {1, &anim_array_gimmickrollingplatform_1187[0]};
static bool anim_gimmickrollingplatform_1187_initialized;
class GimmickRollingPlatform_1187 : public Active
{
public:
    GimmickRollingPlatform_1187(int x, int y) : Active(x, y, GimmickRollingPlatform_1187_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatform", 23);
#endif
        this->animations = &anim_gimmickrollingplatform_1187;
        if (!anim_gimmickrollingplatform_1187_initialized) {
            anim_gimmickrollingplatform_1187_initialized = true;
            images_gimmickrollingplatform_1187_0_0[0] = get_internal_image(7203);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(2, 192);
        alterables->values.set(4, 180);
        alterables->values.set(6, -192);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickrollingplatform_1187(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatform_1187(x, y);
}
static Image* images_hazardspikesup_1188_0_0[1];
static Direction direction_hazardspikesup_1188_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_1188_0_0, 1};
static Animation anim_hazardspikesup_1188_0 = {&direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, NULL, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0, &direction_hazardspikesup_1188_0_0};
static Animation * anim_array_hazardspikesup_1188[1] = {&anim_hazardspikesup_1188_0};
static Animations anim_hazardspikesup_1188 = {1, &anim_array_hazardspikesup_1188[0]};
static bool anim_hazardspikesup_1188_initialized;
class HazardSpikesUp_1188 : public Active
{
public:
    HazardSpikesUp_1188(int x, int y) : Active(x, y, HazardSpikesUp_1188_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_1188;
        if (!anim_hazardspikesup_1188_initialized) {
            anim_hazardspikesup_1188_initialized = true;
            images_hazardspikesup_1188_0_0[0] = get_internal_image(7137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_1188(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_1188(x, y);
}
static Image* images_gimmickhangingmovingbar_1189_0_0[4];
static Direction direction_gimmickhangingmovingbar_1189_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_1189_0_0, 4};
static Animation anim_gimmickhangingmovingbar_1189_0 = {&direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, NULL, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0, &direction_gimmickhangingmovingbar_1189_0_0};
static Animation * anim_array_gimmickhangingmovingbar_1189[1] = {&anim_gimmickhangingmovingbar_1189_0};
static Animations anim_gimmickhangingmovingbar_1189 = {1, &anim_array_gimmickhangingmovingbar_1189[0]};
static bool anim_gimmickhangingmovingbar_1189_initialized;
class GimmickHangingMovingBar_1189 : public Active
{
public:
    GimmickHangingMovingBar_1189(int x, int y) : Active(x, y, GimmickHangingMovingBar_1189_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_1189;
        if (!anim_gimmickhangingmovingbar_1189_initialized) {
            anim_gimmickhangingmovingbar_1189_initialized = true;
            images_gimmickhangingmovingbar_1189_0_0[0] = get_internal_image(2107);
            images_gimmickhangingmovingbar_1189_0_0[1] = get_internal_image(3244);
            images_gimmickhangingmovingbar_1189_0_0[2] = get_internal_image(12441);
            images_gimmickhangingmovingbar_1189_0_0[3] = get_internal_image(12451);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar_1189(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_1189(x, y);
}
static Image* images_gimmickhangingmovingsensor_1190_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1190_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1190_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1190_0 = {&direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, NULL, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0, &direction_gimmickhangingmovingsensor_1190_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1190[1] = {&anim_gimmickhangingmovingsensor_1190_0};
static Animations anim_gimmickhangingmovingsensor_1190 = {1, &anim_array_gimmickhangingmovingsensor_1190[0]};
static bool anim_gimmickhangingmovingsensor_1190_initialized;
class GimmickHangingMovingSensor_1190 : public Active
{
public:
    GimmickHangingMovingSensor_1190(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1190_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1190;
        if (!anim_gimmickhangingmovingsensor_1190_initialized) {
            anim_gimmickhangingmovingsensor_1190_initialized = true;
            images_gimmickhangingmovingsensor_1190_0_0[0] = get_internal_image(612);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1190(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1190(x, y);
}
static Image* images_gimmickspinball_1191_0_0[1];
static Direction direction_gimmickspinball_1191_0_0 = {0, 50, 50, 0, 1, images_gimmickspinball_1191_0_0, 1};
static Animation anim_gimmickspinball_1191_0 = {&direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, NULL, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0, &direction_gimmickspinball_1191_0_0};
static Animation * anim_array_gimmickspinball_1191[1] = {&anim_gimmickspinball_1191_0};
static Animations anim_gimmickspinball_1191 = {1, &anim_array_gimmickspinball_1191[0]};
static bool anim_gimmickspinball_1191_initialized;
class GimmickSpinball_1191 : public Active
{
public:
    GimmickSpinball_1191(int x, int y) : Active(x, y, GimmickSpinball_1191_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Spinball", 16);
#endif
        this->animations = &anim_gimmickspinball_1191;
        if (!anim_gimmickspinball_1191_initialized) {
            anim_gimmickspinball_1191_initialized = true;
            images_gimmickspinball_1191_0_0[0] = get_internal_image(13094);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 100);
    }
};
FrameObject * create_gimmickspinball_1191(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinball_1191(x, y);
}
static Image* images_enemyextractorbase_1192_0_0[12];
static Direction direction_enemyextractorbase_1192_0_0 = {0, 25, 25, 0, -1, images_enemyextractorbase_1192_0_0, 12};
static Animation anim_enemyextractorbase_1192_0 = {&direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, NULL, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0, &direction_enemyextractorbase_1192_0_0};
static Image* images_enemyextractorbase_1192_6_0[4];
static Direction direction_enemyextractorbase_1192_6_0 = {0, 50, 50, 3, 4, images_enemyextractorbase_1192_6_0, 4};
static Image* images_enemyextractorbase_1192_6_16[7];
static Direction direction_enemyextractorbase_1192_6_16 = {16, 50, 50, 0, 1, images_enemyextractorbase_1192_6_16, 7};
static Animation anim_enemyextractorbase_1192_6 = {&direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, NULL, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, &direction_enemyextractorbase_1192_6_16, NULL, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0, &direction_enemyextractorbase_1192_6_0};
static Image* images_enemyextractorbase_1192_7_0[3];
static Direction direction_enemyextractorbase_1192_7_0 = {0, 100, 100, 0, -1, images_enemyextractorbase_1192_7_0, 3};
static Image* images_enemyextractorbase_1192_7_16[7];
static Direction direction_enemyextractorbase_1192_7_16 = {16, 50, 50, 5, -1, images_enemyextractorbase_1192_7_16, 7};
static Animation anim_enemyextractorbase_1192_7 = {&direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, NULL, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, &direction_enemyextractorbase_1192_7_16, NULL, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0, &direction_enemyextractorbase_1192_7_0};
static Image* images_enemyextractorbase_1192_8_0[7];
static Direction direction_enemyextractorbase_1192_8_0 = {0, 25, 25, 6, -1, images_enemyextractorbase_1192_8_0, 7};
static Animation anim_enemyextractorbase_1192_8 = {&direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, NULL, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0, &direction_enemyextractorbase_1192_8_0};
static Image* images_enemyextractorbase_1192_9_0[3];
static Direction direction_enemyextractorbase_1192_9_0 = {0, 50, 50, 0, 1, images_enemyextractorbase_1192_9_0, 3};
static Animation anim_enemyextractorbase_1192_9 = {&direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, NULL, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0, &direction_enemyextractorbase_1192_9_0};
static Image* images_enemyextractorbase_1192_10_0[21];
static Direction direction_enemyextractorbase_1192_10_0 = {0, 50, 50, 17, -1, images_enemyextractorbase_1192_10_0, 21};
static Animation anim_enemyextractorbase_1192_10 = {&direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, NULL, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0, &direction_enemyextractorbase_1192_10_0};
static Image* images_enemyextractorbase_1192_11_0[5];
static Direction direction_enemyextractorbase_1192_11_0 = {0, 25, 25, 0, 1, images_enemyextractorbase_1192_11_0, 5};
static Animation anim_enemyextractorbase_1192_11 = {&direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, NULL, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0, &direction_enemyextractorbase_1192_11_0};
static Animation * anim_array_enemyextractorbase_1192[12] = {&anim_enemyextractorbase_1192_0, NULL, NULL, NULL, NULL, NULL, &anim_enemyextractorbase_1192_6, &anim_enemyextractorbase_1192_7, &anim_enemyextractorbase_1192_8, &anim_enemyextractorbase_1192_9, &anim_enemyextractorbase_1192_10, &anim_enemyextractorbase_1192_11};
static Animations anim_enemyextractorbase_1192 = {12, &anim_array_enemyextractorbase_1192[0]};
static bool anim_enemyextractorbase_1192_initialized;
class EnemyExtractorBase_1192 : public Active
{
public:
    EnemyExtractorBase_1192(int x, int y) : Active(x, y, EnemyExtractorBase_1192_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ExtractorBase", 19);
#endif
        this->animations = &anim_enemyextractorbase_1192;
        if (!anim_enemyextractorbase_1192_initialized) {
            anim_enemyextractorbase_1192_initialized = true;
            images_enemyextractorbase_1192_0_0[0] = get_internal_image(6021);
            images_enemyextractorbase_1192_0_0[1] = get_internal_image(2231);
            images_enemyextractorbase_1192_0_0[2] = get_internal_image(2215);
            images_enemyextractorbase_1192_0_0[3] = get_internal_image(2211);
            images_enemyextractorbase_1192_0_0[4] = get_internal_image(6021);
            images_enemyextractorbase_1192_0_0[5] = get_internal_image(2230);
            images_enemyextractorbase_1192_0_0[6] = get_internal_image(2224);
            images_enemyextractorbase_1192_0_0[7] = get_internal_image(2225);
            images_enemyextractorbase_1192_0_0[8] = get_internal_image(2223);
            images_enemyextractorbase_1192_0_0[9] = get_internal_image(2226);
            images_enemyextractorbase_1192_0_0[10] = get_internal_image(2227);
            images_enemyextractorbase_1192_0_0[11] = get_internal_image(2229);
            images_enemyextractorbase_1192_6_0[0] = get_internal_image(2222);
            images_enemyextractorbase_1192_6_0[1] = get_internal_image(2222);
            images_enemyextractorbase_1192_6_0[2] = get_internal_image(2212);
            images_enemyextractorbase_1192_6_0[3] = get_internal_image(6021);
            images_enemyextractorbase_1192_6_16[0] = get_internal_image(2237);
            images_enemyextractorbase_1192_6_16[1] = get_internal_image(2237);
            images_enemyextractorbase_1192_6_16[2] = get_internal_image(2236);
            images_enemyextractorbase_1192_6_16[3] = get_internal_image(2235);
            images_enemyextractorbase_1192_6_16[4] = get_internal_image(2234);
            images_enemyextractorbase_1192_6_16[5] = get_internal_image(2214);
            images_enemyextractorbase_1192_6_16[6] = get_internal_image(2238);
            images_enemyextractorbase_1192_7_0[0] = get_internal_image(2258);
            images_enemyextractorbase_1192_7_0[1] = get_internal_image(2233);
            images_enemyextractorbase_1192_7_0[2] = get_internal_image(2232);
            images_enemyextractorbase_1192_7_16[0] = get_internal_image(2239);
            images_enemyextractorbase_1192_7_16[1] = get_internal_image(2238);
            images_enemyextractorbase_1192_7_16[2] = get_internal_image(2214);
            images_enemyextractorbase_1192_7_16[3] = get_internal_image(2234);
            images_enemyextractorbase_1192_7_16[4] = get_internal_image(2242);
            images_enemyextractorbase_1192_7_16[5] = get_internal_image(2240);
            images_enemyextractorbase_1192_7_16[6] = get_internal_image(2235);
            images_enemyextractorbase_1192_8_0[0] = get_internal_image(12520);
            images_enemyextractorbase_1192_8_0[1] = get_internal_image(12520);
            images_enemyextractorbase_1192_8_0[2] = get_internal_image(3195);
            images_enemyextractorbase_1192_8_0[3] = get_internal_image(3189);
            images_enemyextractorbase_1192_8_0[4] = get_internal_image(2267);
            images_enemyextractorbase_1192_8_0[5] = get_internal_image(2268);
            images_enemyextractorbase_1192_8_0[6] = get_internal_image(2267);
            images_enemyextractorbase_1192_9_0[0] = get_internal_image(2286);
            images_enemyextractorbase_1192_9_0[1] = get_internal_image(5332);
            images_enemyextractorbase_1192_9_0[2] = get_internal_image(6021);
            images_enemyextractorbase_1192_10_0[0] = get_internal_image(6021);
            images_enemyextractorbase_1192_10_0[1] = get_internal_image(6021);
            images_enemyextractorbase_1192_10_0[2] = get_internal_image(2228);
            images_enemyextractorbase_1192_10_0[3] = get_internal_image(12524);
            images_enemyextractorbase_1192_10_0[4] = get_internal_image(3195);
            images_enemyextractorbase_1192_10_0[5] = get_internal_image(12525);
            images_enemyextractorbase_1192_10_0[6] = get_internal_image(12520);
            images_enemyextractorbase_1192_10_0[7] = get_internal_image(12526);
            images_enemyextractorbase_1192_10_0[8] = get_internal_image(12521);
            images_enemyextractorbase_1192_10_0[9] = get_internal_image(12521);
            images_enemyextractorbase_1192_10_0[10] = get_internal_image(12521);
            images_enemyextractorbase_1192_10_0[11] = get_internal_image(12521);
            images_enemyextractorbase_1192_10_0[12] = get_internal_image(12520);
            images_enemyextractorbase_1192_10_0[13] = get_internal_image(3195);
            images_enemyextractorbase_1192_10_0[14] = get_internal_image(2228);
            images_enemyextractorbase_1192_10_0[15] = get_internal_image(2264);
            images_enemyextractorbase_1192_10_0[16] = get_internal_image(2260);
            images_enemyextractorbase_1192_10_0[17] = get_internal_image(2265);
            images_enemyextractorbase_1192_10_0[18] = get_internal_image(2259);
            images_enemyextractorbase_1192_10_0[19] = get_internal_image(2262);
            images_enemyextractorbase_1192_10_0[20] = get_internal_image(2259);
            images_enemyextractorbase_1192_11_0[0] = get_internal_image(2267);
            images_enemyextractorbase_1192_11_0[1] = get_internal_image(2268);
            images_enemyextractorbase_1192_11_0[2] = get_internal_image(12528);
            images_enemyextractorbase_1192_11_0[3] = get_internal_image(3189);
            images_enemyextractorbase_1192_11_0[4] = get_internal_image(2228);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
    }
};
FrameObject * create_enemyextractorbase_1192(int x, int y)
{
    return new (Active::pool.create()) EnemyExtractorBase_1192(x, y);
}
static Image* images_enemyextractorhead_1193_0_0[12];
static Direction direction_enemyextractorhead_1193_0_0 = {0, 25, 25, 0, -1, images_enemyextractorhead_1193_0_0, 12};
static Animation anim_enemyextractorhead_1193_0 = {&direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, NULL, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0, &direction_enemyextractorhead_1193_0_0};
static Image* images_enemyextractorhead_1193_6_0[4];
static Direction direction_enemyextractorhead_1193_6_0 = {0, 50, 50, 3, 4, images_enemyextractorhead_1193_6_0, 4};
static Image* images_enemyextractorhead_1193_6_16[7];
static Direction direction_enemyextractorhead_1193_6_16 = {16, 50, 50, 0, 1, images_enemyextractorhead_1193_6_16, 7};
static Animation anim_enemyextractorhead_1193_6 = {&direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, NULL, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, &direction_enemyextractorhead_1193_6_16, NULL, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0, &direction_enemyextractorhead_1193_6_0};
static Image* images_enemyextractorhead_1193_7_0[3];
static Direction direction_enemyextractorhead_1193_7_0 = {0, 100, 100, 0, -1, images_enemyextractorhead_1193_7_0, 3};
static Image* images_enemyextractorhead_1193_7_16[7];
static Direction direction_enemyextractorhead_1193_7_16 = {16, 50, 50, 5, -1, images_enemyextractorhead_1193_7_16, 7};
static Animation anim_enemyextractorhead_1193_7 = {&direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, NULL, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, &direction_enemyextractorhead_1193_7_16, NULL, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0, &direction_enemyextractorhead_1193_7_0};
static Image* images_enemyextractorhead_1193_8_0[7];
static Direction direction_enemyextractorhead_1193_8_0 = {0, 25, 25, 6, -1, images_enemyextractorhead_1193_8_0, 7};
static Animation anim_enemyextractorhead_1193_8 = {&direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, NULL, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0, &direction_enemyextractorhead_1193_8_0};
static Image* images_enemyextractorhead_1193_10_0[21];
static Direction direction_enemyextractorhead_1193_10_0 = {0, 50, 50, 17, -1, images_enemyextractorhead_1193_10_0, 21};
static Animation anim_enemyextractorhead_1193_10 = {&direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, NULL, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0, &direction_enemyextractorhead_1193_10_0};
static Image* images_enemyextractorhead_1193_11_0[5];
static Direction direction_enemyextractorhead_1193_11_0 = {0, 25, 25, 0, 1, images_enemyextractorhead_1193_11_0, 5};
static Animation anim_enemyextractorhead_1193_11 = {&direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, NULL, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0, &direction_enemyextractorhead_1193_11_0};
static Animation * anim_array_enemyextractorhead_1193[12] = {&anim_enemyextractorhead_1193_0, NULL, NULL, NULL, NULL, NULL, &anim_enemyextractorhead_1193_6, &anim_enemyextractorhead_1193_7, &anim_enemyextractorhead_1193_8, NULL, &anim_enemyextractorhead_1193_10, &anim_enemyextractorhead_1193_11};
static Animations anim_enemyextractorhead_1193 = {12, &anim_array_enemyextractorhead_1193[0]};
static bool anim_enemyextractorhead_1193_initialized;
class EnemyExtractorHead_1193 : public Active
{
public:
    EnemyExtractorHead_1193(int x, int y) : Active(x, y, EnemyExtractorHead_1193_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ExtractorHead", 19);
#endif
        this->animations = &anim_enemyextractorhead_1193;
        if (!anim_enemyextractorhead_1193_initialized) {
            anim_enemyextractorhead_1193_initialized = true;
            images_enemyextractorhead_1193_0_0[0] = get_internal_image(3405);
            images_enemyextractorhead_1193_0_0[1] = get_internal_image(7984);
            images_enemyextractorhead_1193_0_0[2] = get_internal_image(7985);
            images_enemyextractorhead_1193_0_0[3] = get_internal_image(7986);
            images_enemyextractorhead_1193_0_0[4] = get_internal_image(7985);
            images_enemyextractorhead_1193_0_0[5] = get_internal_image(7984);
            images_enemyextractorhead_1193_0_0[6] = get_internal_image(3405);
            images_enemyextractorhead_1193_0_0[7] = get_internal_image(7984);
            images_enemyextractorhead_1193_0_0[8] = get_internal_image(7985);
            images_enemyextractorhead_1193_0_0[9] = get_internal_image(7986);
            images_enemyextractorhead_1193_0_0[10] = get_internal_image(7985);
            images_enemyextractorhead_1193_0_0[11] = get_internal_image(7984);
            images_enemyextractorhead_1193_6_0[0] = get_internal_image(7987);
            images_enemyextractorhead_1193_6_0[1] = get_internal_image(7987);
            images_enemyextractorhead_1193_6_0[2] = get_internal_image(7988);
            images_enemyextractorhead_1193_6_0[3] = get_internal_image(7989);
            images_enemyextractorhead_1193_6_16[0] = get_internal_image(5679);
            images_enemyextractorhead_1193_6_16[1] = get_internal_image(5679);
            images_enemyextractorhead_1193_6_16[2] = get_internal_image(6635);
            images_enemyextractorhead_1193_6_16[3] = get_internal_image(12644);
            images_enemyextractorhead_1193_6_16[4] = get_internal_image(12644);
            images_enemyextractorhead_1193_6_16[5] = get_internal_image(12644);
            images_enemyextractorhead_1193_6_16[6] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_0[0] = get_internal_image(7989);
            images_enemyextractorhead_1193_7_0[1] = get_internal_image(7989);
            images_enemyextractorhead_1193_7_0[2] = get_internal_image(7989);
            images_enemyextractorhead_1193_7_16[0] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[1] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[2] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[3] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[4] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[5] = get_internal_image(12644);
            images_enemyextractorhead_1193_7_16[6] = get_internal_image(12644);
            images_enemyextractorhead_1193_8_0[0] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[1] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[2] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[3] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[4] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[5] = get_internal_image(3405);
            images_enemyextractorhead_1193_8_0[6] = get_internal_image(3405);
            images_enemyextractorhead_1193_10_0[0] = get_internal_image(3405);
            images_enemyextractorhead_1193_10_0[1] = get_internal_image(3405);
            images_enemyextractorhead_1193_10_0[2] = get_internal_image(7990);
            images_enemyextractorhead_1193_10_0[3] = get_internal_image(7992);
            images_enemyextractorhead_1193_10_0[4] = get_internal_image(8007);
            images_enemyextractorhead_1193_10_0[5] = get_internal_image(11479);
            images_enemyextractorhead_1193_10_0[6] = get_internal_image(12462);
            images_enemyextractorhead_1193_10_0[7] = get_internal_image(12479);
            images_enemyextractorhead_1193_10_0[8] = get_internal_image(12504);
            images_enemyextractorhead_1193_10_0[9] = get_internal_image(12506);
            images_enemyextractorhead_1193_10_0[10] = get_internal_image(12509);
            images_enemyextractorhead_1193_10_0[11] = get_internal_image(12506);
            images_enemyextractorhead_1193_10_0[12] = get_internal_image(12510);
            images_enemyextractorhead_1193_10_0[13] = get_internal_image(11479);
            images_enemyextractorhead_1193_10_0[14] = get_internal_image(12513);
            images_enemyextractorhead_1193_10_0[15] = get_internal_image(12508);
            images_enemyextractorhead_1193_10_0[16] = get_internal_image(12514);
            images_enemyextractorhead_1193_10_0[17] = get_internal_image(12516);
            images_enemyextractorhead_1193_10_0[18] = get_internal_image(12515);
            images_enemyextractorhead_1193_10_0[19] = get_internal_image(12516);
            images_enemyextractorhead_1193_10_0[20] = get_internal_image(12515);
            images_enemyextractorhead_1193_11_0[0] = get_internal_image(12517);
            images_enemyextractorhead_1193_11_0[1] = get_internal_image(12519);
            images_enemyextractorhead_1193_11_0[2] = get_internal_image(12518);
            images_enemyextractorhead_1193_11_0[3] = get_internal_image(12508);
            images_enemyextractorhead_1193_11_0[4] = get_internal_image(12513);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(18, 10);
    }
};
FrameObject * create_enemyextractorhead_1193(int x, int y)
{
    return new (Active::pool.create()) EnemyExtractorHead_1193(x, y);
}
static Image* images_gimmickrelicpanel_1194_0_0[5];
static Direction direction_gimmickrelicpanel_1194_0_0 = {0, 0, 0, 0, -1, images_gimmickrelicpanel_1194_0_0, 5};
static Image* images_gimmickrelicpanel_1194_0_1[5];
static Direction direction_gimmickrelicpanel_1194_0_1 = {1, 0, 0, 0, -1, images_gimmickrelicpanel_1194_0_1, 5};
static Image* images_gimmickrelicpanel_1194_0_2[5];
static Direction direction_gimmickrelicpanel_1194_0_2 = {2, 0, 0, 0, -1, images_gimmickrelicpanel_1194_0_2, 5};
static Image* images_gimmickrelicpanel_1194_0_3[5];
static Direction direction_gimmickrelicpanel_1194_0_3 = {3, 0, 0, 0, -1, images_gimmickrelicpanel_1194_0_3, 5};
static Animation anim_gimmickrelicpanel_1194_0 = {&direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_1, &direction_gimmickrelicpanel_1194_0_2, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_3, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0, &direction_gimmickrelicpanel_1194_0_0};
static Animation * anim_array_gimmickrelicpanel_1194[1] = {&anim_gimmickrelicpanel_1194_0};
static Animations anim_gimmickrelicpanel_1194 = {1, &anim_array_gimmickrelicpanel_1194[0]};
static bool anim_gimmickrelicpanel_1194_initialized;
class GimmickRelicPanel_1194 : public Active
{
public:
    GimmickRelicPanel_1194(int x, int y) : Active(x, y, GimmickRelicPanel_1194_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RelicPanel", 18);
#endif
        this->animations = &anim_gimmickrelicpanel_1194;
        if (!anim_gimmickrelicpanel_1194_initialized) {
            anim_gimmickrelicpanel_1194_initialized = true;
            images_gimmickrelicpanel_1194_0_0[0] = get_internal_image(574);
            images_gimmickrelicpanel_1194_0_0[1] = get_internal_image(1243);
            images_gimmickrelicpanel_1194_0_0[2] = get_internal_image(2216);
            images_gimmickrelicpanel_1194_0_0[3] = get_internal_image(3234);
            images_gimmickrelicpanel_1194_0_0[4] = get_internal_image(3236);
            images_gimmickrelicpanel_1194_0_1[0] = get_internal_image(3279);
            images_gimmickrelicpanel_1194_0_1[1] = get_internal_image(7184);
            images_gimmickrelicpanel_1194_0_1[2] = get_internal_image(7752);
            images_gimmickrelicpanel_1194_0_1[3] = get_internal_image(7765);
            images_gimmickrelicpanel_1194_0_1[4] = get_internal_image(7753);
            images_gimmickrelicpanel_1194_0_2[0] = get_internal_image(3328);
            images_gimmickrelicpanel_1194_0_2[1] = get_internal_image(7751);
            images_gimmickrelicpanel_1194_0_2[2] = get_internal_image(7756);
            images_gimmickrelicpanel_1194_0_2[3] = get_internal_image(7778);
            images_gimmickrelicpanel_1194_0_2[4] = get_internal_image(8079);
            images_gimmickrelicpanel_1194_0_3[0] = get_internal_image(7188);
            images_gimmickrelicpanel_1194_0_3[1] = get_internal_image(8247);
            images_gimmickrelicpanel_1194_0_3[2] = get_internal_image(8108);
            images_gimmickrelicpanel_1194_0_3[3] = get_internal_image(8124);
            images_gimmickrelicpanel_1194_0_3[4] = get_internal_image(8252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(3);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicpanel_1194(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicPanel_1194(x, y);
}
static Image* images_gimmickfireballspawner_1195_0_0[1];
static Direction direction_gimmickfireballspawner_1195_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballspawner_1195_0_0, 1};
static Animation anim_gimmickfireballspawner_1195_0 = {&direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, NULL, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0, &direction_gimmickfireballspawner_1195_0_0};
static Image* images_gimmickfireballspawner_1195_6_0[9];
static Direction direction_gimmickfireballspawner_1195_6_0 = {0, 25, 25, 0, 1, images_gimmickfireballspawner_1195_6_0, 9};
static Animation anim_gimmickfireballspawner_1195_6 = {&direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, NULL, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0, &direction_gimmickfireballspawner_1195_6_0};
static Animation * anim_array_gimmickfireballspawner_1195[7] = {&anim_gimmickfireballspawner_1195_0, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireballspawner_1195_6};
static Animations anim_gimmickfireballspawner_1195 = {7, &anim_array_gimmickfireballspawner_1195[0]};
static bool anim_gimmickfireballspawner_1195_initialized;
class GimmickFireballSpawner_1195 : public Active
{
public:
    GimmickFireballSpawner_1195(int x, int y) : Active(x, y, GimmickFireballSpawner_1195_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballSpawner", 23);
#endif
        this->animations = &anim_gimmickfireballspawner_1195;
        if (!anim_gimmickfireballspawner_1195_initialized) {
            anim_gimmickfireballspawner_1195_initialized = true;
            images_gimmickfireballspawner_1195_0_0[0] = get_internal_image(8942);
            images_gimmickfireballspawner_1195_6_0[0] = get_internal_image(8943);
            images_gimmickfireballspawner_1195_6_0[1] = get_internal_image(8945);
            images_gimmickfireballspawner_1195_6_0[2] = get_internal_image(8947);
            images_gimmickfireballspawner_1195_6_0[3] = get_internal_image(8967);
            images_gimmickfireballspawner_1195_6_0[4] = get_internal_image(8947);
            images_gimmickfireballspawner_1195_6_0[5] = get_internal_image(8978);
            images_gimmickfireballspawner_1195_6_0[6] = get_internal_image(8970);
            images_gimmickfireballspawner_1195_6_0[7] = get_internal_image(8968);
            images_gimmickfireballspawner_1195_6_0[8] = get_internal_image(8946);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballspawner_1195(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballSpawner_1195(x, y);
}
static Image* images_gimmickfireballturret1_1196_0_0[1];
static Direction direction_gimmickfireballturret1_1196_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturret1_1196_0_0, 1};
static Animation anim_gimmickfireballturret1_1196_0 = {&direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, NULL, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0, &direction_gimmickfireballturret1_1196_0_0};
static Animation * anim_array_gimmickfireballturret1_1196[1] = {&anim_gimmickfireballturret1_1196_0};
static Animations anim_gimmickfireballturret1_1196 = {1, &anim_array_gimmickfireballturret1_1196[0]};
static bool anim_gimmickfireballturret1_1196_initialized;
class GimmickFireballTurret1_1196 : public Active
{
public:
    GimmickFireballTurret1_1196(int x, int y) : Active(x, y, GimmickFireballTurret1_1196_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurret 1", 24);
#endif
        this->animations = &anim_gimmickfireballturret1_1196;
        if (!anim_gimmickfireballturret1_1196_initialized) {
            anim_gimmickfireballturret1_1196_initialized = true;
            images_gimmickfireballturret1_1196_0_0[0] = get_internal_image(8983);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturret1_1196(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurret1_1196(x, y);
}
static Image* images_gimmickfireballturret2_1197_0_0[1];
static Direction direction_gimmickfireballturret2_1197_0_0 = {0, 50, 50, 0, 1, images_gimmickfireballturret2_1197_0_0, 1};
static Animation anim_gimmickfireballturret2_1197_0 = {&direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, NULL, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0, &direction_gimmickfireballturret2_1197_0_0};
static Animation * anim_array_gimmickfireballturret2_1197[1] = {&anim_gimmickfireballturret2_1197_0};
static Animations anim_gimmickfireballturret2_1197 = {1, &anim_array_gimmickfireballturret2_1197[0]};
static bool anim_gimmickfireballturret2_1197_initialized;
class GimmickFireballTurret2_1197 : public Active
{
public:
    GimmickFireballTurret2_1197(int x, int y) : Active(x, y, GimmickFireballTurret2_1197_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FireballTurret 2", 24);
#endif
        this->animations = &anim_gimmickfireballturret2_1197;
        if (!anim_gimmickfireballturret2_1197_initialized) {
            anim_gimmickfireballturret2_1197_initialized = true;
            images_gimmickfireballturret2_1197_0_0[0] = get_internal_image(8969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickfireballturret2_1197(int x, int y)
{
    return new (Active::pool.create()) GimmickFireballTurret2_1197(x, y);
}
static Image* images_enemyslug_1198_0_0[1];
static Direction direction_enemyslug_1198_0_0 = {0, 50, 50, 0, 1, images_enemyslug_1198_0_0, 1};
static Image* images_enemyslug_1198_0_8[1];
static Direction direction_enemyslug_1198_0_8 = {8, 50, 50, 0, 1, images_enemyslug_1198_0_8, 1};
static Image* images_enemyslug_1198_0_16[1];
static Direction direction_enemyslug_1198_0_16 = {16, 50, 50, 0, 1, images_enemyslug_1198_0_16, 1};
static Animation anim_enemyslug_1198_0 = {&direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, NULL, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, &direction_enemyslug_1198_0_8, NULL, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, &direction_enemyslug_1198_0_16, NULL, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0, &direction_enemyslug_1198_0_0};
static Image* images_enemyslug_1198_1_0[7];
static Direction direction_enemyslug_1198_1_0 = {0, 18, 18, 0, -1, images_enemyslug_1198_1_0, 7};
static Image* images_enemyslug_1198_1_8[7];
static Direction direction_enemyslug_1198_1_8 = {8, 50, 50, 0, 1, images_enemyslug_1198_1_8, 7};
static Image* images_enemyslug_1198_1_16[7];
static Direction direction_enemyslug_1198_1_16 = {16, 18, 18, 0, -1, images_enemyslug_1198_1_16, 7};
static Animation anim_enemyslug_1198_1 = {&direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, NULL, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, &direction_enemyslug_1198_1_8, NULL, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, &direction_enemyslug_1198_1_16, NULL, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0, &direction_enemyslug_1198_1_0};
static Image* images_enemyslug_1198_8_0[1];
static Direction direction_enemyslug_1198_8_0 = {0, 50, 50, 0, -1, images_enemyslug_1198_8_0, 1};
static Image* images_enemyslug_1198_8_16[1];
static Direction direction_enemyslug_1198_8_16 = {16, 50, 50, 0, -1, images_enemyslug_1198_8_16, 1};
static Animation anim_enemyslug_1198_8 = {&direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, NULL, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, &direction_enemyslug_1198_8_16, NULL, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0, &direction_enemyslug_1198_8_0};
static Image* images_enemyslug_1198_10_0[16];
static Direction direction_enemyslug_1198_10_0 = {0, 40, 40, 2, 1, images_enemyslug_1198_10_0, 16};
static Image* images_enemyslug_1198_10_8[16];
static Direction direction_enemyslug_1198_10_8 = {8, 50, 50, 0, 1, images_enemyslug_1198_10_8, 16};
static Image* images_enemyslug_1198_10_16[16];
static Direction direction_enemyslug_1198_10_16 = {16, 40, 40, 2, 1, images_enemyslug_1198_10_16, 16};
static Animation anim_enemyslug_1198_10 = {&direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, NULL, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, &direction_enemyslug_1198_10_8, NULL, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, &direction_enemyslug_1198_10_16, NULL, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0, &direction_enemyslug_1198_10_0};
static Animation * anim_array_enemyslug_1198[11] = {&anim_enemyslug_1198_0, &anim_enemyslug_1198_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslug_1198_8, NULL, &anim_enemyslug_1198_10};
static Animations anim_enemyslug_1198 = {11, &anim_array_enemyslug_1198[0]};
static bool anim_enemyslug_1198_initialized;
class EnemySlug_1198 : public Active
{
public:
    EnemySlug_1198(int x, int y) : Active(x, y, EnemySlug_1198_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Slug", 10);
#endif
        this->animations = &anim_enemyslug_1198;
        if (!anim_enemyslug_1198_initialized) {
            anim_enemyslug_1198_initialized = true;
            images_enemyslug_1198_0_0[0] = get_internal_image(2221);
            images_enemyslug_1198_0_8[0] = get_internal_image(2496);
            images_enemyslug_1198_0_16[0] = get_internal_image(2437);
            images_enemyslug_1198_1_0[0] = get_internal_image(2221);
            images_enemyslug_1198_1_0[1] = get_internal_image(2441);
            images_enemyslug_1198_1_0[2] = get_internal_image(2472);
            images_enemyslug_1198_1_0[3] = get_internal_image(2473);
            images_enemyslug_1198_1_0[4] = get_internal_image(2474);
            images_enemyslug_1198_1_0[5] = get_internal_image(2475);
            images_enemyslug_1198_1_0[6] = get_internal_image(2476);
            images_enemyslug_1198_1_8[0] = get_internal_image(2496);
            images_enemyslug_1198_1_8[1] = get_internal_image(2496);
            images_enemyslug_1198_1_8[2] = get_internal_image(2496);
            images_enemyslug_1198_1_8[3] = get_internal_image(2496);
            images_enemyslug_1198_1_8[4] = get_internal_image(2496);
            images_enemyslug_1198_1_8[5] = get_internal_image(2496);
            images_enemyslug_1198_1_8[6] = get_internal_image(2496);
            images_enemyslug_1198_1_16[0] = get_internal_image(2437);
            images_enemyslug_1198_1_16[1] = get_internal_image(2477);
            images_enemyslug_1198_1_16[2] = get_internal_image(2478);
            images_enemyslug_1198_1_16[3] = get_internal_image(2479);
            images_enemyslug_1198_1_16[4] = get_internal_image(2480);
            images_enemyslug_1198_1_16[5] = get_internal_image(2481);
            images_enemyslug_1198_1_16[6] = get_internal_image(2482);
            images_enemyslug_1198_8_0[0] = get_internal_image(2495);
            images_enemyslug_1198_8_16[0] = get_internal_image(2497);
            images_enemyslug_1198_10_0[0] = get_internal_image(2221);
            images_enemyslug_1198_10_0[1] = get_internal_image(2221);
            images_enemyslug_1198_10_0[2] = get_internal_image(2483);
            images_enemyslug_1198_10_0[3] = get_internal_image(2483);
            images_enemyslug_1198_10_0[4] = get_internal_image(2484);
            images_enemyslug_1198_10_0[5] = get_internal_image(2485);
            images_enemyslug_1198_10_0[6] = get_internal_image(2486);
            images_enemyslug_1198_10_0[7] = get_internal_image(2487);
            images_enemyslug_1198_10_0[8] = get_internal_image(2484);
            images_enemyslug_1198_10_0[9] = get_internal_image(2485);
            images_enemyslug_1198_10_0[10] = get_internal_image(2486);
            images_enemyslug_1198_10_0[11] = get_internal_image(2487);
            images_enemyslug_1198_10_0[12] = get_internal_image(2483);
            images_enemyslug_1198_10_0[13] = get_internal_image(2483);
            images_enemyslug_1198_10_0[14] = get_internal_image(2221);
            images_enemyslug_1198_10_0[15] = get_internal_image(2221);
            images_enemyslug_1198_10_8[0] = get_internal_image(2496);
            images_enemyslug_1198_10_8[1] = get_internal_image(2496);
            images_enemyslug_1198_10_8[2] = get_internal_image(2496);
            images_enemyslug_1198_10_8[3] = get_internal_image(2496);
            images_enemyslug_1198_10_8[4] = get_internal_image(2496);
            images_enemyslug_1198_10_8[5] = get_internal_image(2496);
            images_enemyslug_1198_10_8[6] = get_internal_image(2496);
            images_enemyslug_1198_10_8[7] = get_internal_image(2496);
            images_enemyslug_1198_10_8[8] = get_internal_image(2496);
            images_enemyslug_1198_10_8[9] = get_internal_image(2496);
            images_enemyslug_1198_10_8[10] = get_internal_image(2496);
            images_enemyslug_1198_10_8[11] = get_internal_image(2496);
            images_enemyslug_1198_10_8[12] = get_internal_image(2496);
            images_enemyslug_1198_10_8[13] = get_internal_image(2496);
            images_enemyslug_1198_10_8[14] = get_internal_image(2496);
            images_enemyslug_1198_10_8[15] = get_internal_image(2496);
            images_enemyslug_1198_10_16[0] = get_internal_image(2437);
            images_enemyslug_1198_10_16[1] = get_internal_image(2437);
            images_enemyslug_1198_10_16[2] = get_internal_image(2488);
            images_enemyslug_1198_10_16[3] = get_internal_image(2488);
            images_enemyslug_1198_10_16[4] = get_internal_image(2489);
            images_enemyslug_1198_10_16[5] = get_internal_image(2490);
            images_enemyslug_1198_10_16[6] = get_internal_image(2491);
            images_enemyslug_1198_10_16[7] = get_internal_image(2492);
            images_enemyslug_1198_10_16[8] = get_internal_image(2489);
            images_enemyslug_1198_10_16[9] = get_internal_image(2490);
            images_enemyslug_1198_10_16[10] = get_internal_image(2491);
            images_enemyslug_1198_10_16[11] = get_internal_image(2492);
            images_enemyslug_1198_10_16[12] = get_internal_image(2488);
            images_enemyslug_1198_10_16[13] = get_internal_image(2488);
            images_enemyslug_1198_10_16[14] = get_internal_image(2437);
            images_enemyslug_1198_10_16[15] = get_internal_image(2437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyslug_1198(int x, int y)
{
    return new (Active::pool.create()) EnemySlug_1198(x, y);
}
static Image* images_enemyiris_1199_0_0[1];
static Direction direction_enemyiris_1199_0_0 = {0, 50, 50, 0, 1, images_enemyiris_1199_0_0, 1};
static Animation anim_enemyiris_1199_0 = {&direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, NULL, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0, &direction_enemyiris_1199_0_0};
static Image* images_enemyiris_1199_1_0[8];
static Direction direction_enemyiris_1199_1_0 = {0, 35, 35, 0, -1, images_enemyiris_1199_1_0, 8};
static Animation anim_enemyiris_1199_1 = {&direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, NULL, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0, &direction_enemyiris_1199_1_0};
static Image* images_enemyiris_1199_8_0[1];
static Direction direction_enemyiris_1199_8_0 = {0, 50, 50, 0, -1, images_enemyiris_1199_8_0, 1};
static Animation anim_enemyiris_1199_8 = {&direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, NULL, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0, &direction_enemyiris_1199_8_0};
static Image* images_enemyiris_1199_9_0[4];
static Direction direction_enemyiris_1199_9_0 = {0, 40, 40, 0, 2, images_enemyiris_1199_9_0, 4};
static Animation anim_enemyiris_1199_9 = {&direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, NULL, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0, &direction_enemyiris_1199_9_0};
static Image* images_enemyiris_1199_10_0[7];
static Direction direction_enemyiris_1199_10_0 = {0, 25, 25, 6, -1, images_enemyiris_1199_10_0, 7};
static Animation anim_enemyiris_1199_10 = {&direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, NULL, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0, &direction_enemyiris_1199_10_0};
static Image* images_enemyiris_1199_11_0[7];
static Direction direction_enemyiris_1199_11_0 = {0, 25, 25, 0, 1, images_enemyiris_1199_11_0, 7};
static Animation anim_enemyiris_1199_11 = {&direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, NULL, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0, &direction_enemyiris_1199_11_0};
static Animation * anim_array_enemyiris_1199[12] = {&anim_enemyiris_1199_0, &anim_enemyiris_1199_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyiris_1199_8, &anim_enemyiris_1199_9, &anim_enemyiris_1199_10, &anim_enemyiris_1199_11};
static Animations anim_enemyiris_1199 = {12, &anim_array_enemyiris_1199[0]};
static bool anim_enemyiris_1199_initialized;
class EnemyIris_1199 : public Active
{
public:
    EnemyIris_1199(int x, int y) : Active(x, y, EnemyIris_1199_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Iris", 10);
#endif
        this->animations = &anim_enemyiris_1199;
        if (!anim_enemyiris_1199_initialized) {
            anim_enemyiris_1199_initialized = true;
            images_enemyiris_1199_0_0[0] = get_internal_image(7042);
            images_enemyiris_1199_1_0[0] = get_internal_image(8094);
            images_enemyiris_1199_1_0[1] = get_internal_image(8106);
            images_enemyiris_1199_1_0[2] = get_internal_image(17198);
            images_enemyiris_1199_1_0[3] = get_internal_image(17199);
            images_enemyiris_1199_1_0[4] = get_internal_image(17198);
            images_enemyiris_1199_1_0[5] = get_internal_image(8106);
            images_enemyiris_1199_1_0[6] = get_internal_image(8094);
            images_enemyiris_1199_1_0[7] = get_internal_image(8093);
            images_enemyiris_1199_8_0[0] = get_internal_image(17200);
            images_enemyiris_1199_9_0[0] = get_internal_image(7042);
            images_enemyiris_1199_9_0[1] = get_internal_image(7391);
            images_enemyiris_1199_9_0[2] = get_internal_image(7859);
            images_enemyiris_1199_9_0[3] = get_internal_image(8092);
            images_enemyiris_1199_10_0[0] = get_internal_image(8093);
            images_enemyiris_1199_10_0[1] = get_internal_image(8094);
            images_enemyiris_1199_10_0[2] = get_internal_image(8093);
            images_enemyiris_1199_10_0[3] = get_internal_image(8094);
            images_enemyiris_1199_10_0[4] = get_internal_image(8095);
            images_enemyiris_1199_10_0[5] = get_internal_image(8096);
            images_enemyiris_1199_10_0[6] = get_internal_image(8097);
            images_enemyiris_1199_11_0[0] = get_internal_image(8097);
            images_enemyiris_1199_11_0[1] = get_internal_image(8096);
            images_enemyiris_1199_11_0[2] = get_internal_image(8095);
            images_enemyiris_1199_11_0[3] = get_internal_image(8094);
            images_enemyiris_1199_11_0[4] = get_internal_image(8093);
            images_enemyiris_1199_11_0[5] = get_internal_image(8094);
            images_enemyiris_1199_11_0[6] = get_internal_image(8093);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_enemyiris_1199(int x, int y)
{
    return new (Active::pool.create()) EnemyIris_1199(x, y);
}
static Image* images_breakableruins_1200_0_0[1];
static Direction direction_breakableruins_1200_0_0 = {0, 50, 50, 0, 1, images_breakableruins_1200_0_0, 1};
static Animation anim_breakableruins_1200_0 = {&direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, NULL, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0, &direction_breakableruins_1200_0_0};
static Animation * anim_array_breakableruins_1200[1] = {&anim_breakableruins_1200_0};
static Animations anim_breakableruins_1200 = {1, &anim_array_breakableruins_1200[0]};
static bool anim_breakableruins_1200_initialized;
class BreakableRuins_1200 : public Active
{
public:
    BreakableRuins_1200(int x, int y) : Active(x, y, BreakableRuins_1200_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRuins", 14);
#endif
        this->animations = &anim_breakableruins_1200;
        if (!anim_breakableruins_1200_initialized) {
            anim_breakableruins_1200_initialized = true;
            images_breakableruins_1200_0_0[0] = get_internal_image(2250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableruins_1200(int x, int y)
{
    return new (Active::pool.create()) BreakableRuins_1200(x, y);
}
static Image* images_objectpot_1201_0_0[1];
static Direction direction_objectpot_1201_0_0 = {0, 50, 50, 0, -1, images_objectpot_1201_0_0, 1};
static Image* images_objectpot_1201_0_8[1];
static Direction direction_objectpot_1201_0_8 = {8, 50, 50, 0, -1, images_objectpot_1201_0_8, 1};
static Animation anim_objectpot_1201_0 = {&direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, NULL, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, &direction_objectpot_1201_0_8, NULL, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0, &direction_objectpot_1201_0_0};
static Animation * anim_array_objectpot_1201[1] = {&anim_objectpot_1201_0};
static Animations anim_objectpot_1201 = {1, &anim_array_objectpot_1201[0]};
static bool anim_objectpot_1201_initialized;
class ObjectPot_1201 : public Active
{
public:
    ObjectPot_1201(int x, int y) : Active(x, y, ObjectPot_1201_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_Pot", 10);
#endif
        this->animations = &anim_objectpot_1201;
        if (!anim_objectpot_1201_initialized) {
            anim_objectpot_1201_initialized = true;
            images_objectpot_1201_0_0[0] = get_internal_image(2831);
            images_objectpot_1201_0_8[0] = get_internal_image(2841);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectpot_1201(int x, int y)
{
    return new (Active::pool.create()) ObjectPot_1201(x, y);
}
static Image* images_digspothole_1202_0_0[1];
static Direction direction_digspothole_1202_0_0 = {0, 50, 50, 0, 1, images_digspothole_1202_0_0, 1};
static Image* images_digspothole_1202_0_8[1];
static Direction direction_digspothole_1202_0_8 = {8, 50, 50, 0, 1, images_digspothole_1202_0_8, 1};
static Animation anim_digspothole_1202_0 = {&direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, NULL, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, &direction_digspothole_1202_0_8, NULL, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0, &direction_digspothole_1202_0_0};
static Animation * anim_array_digspothole_1202[1] = {&anim_digspothole_1202_0};
static Animations anim_digspothole_1202 = {1, &anim_array_digspothole_1202[0]};
static bool anim_digspothole_1202_initialized;
class DigSpotHole_1202 : public Active
{
public:
    DigSpotHole_1202(int x, int y) : Active(x, y, DigSpotHole_1202_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("DigSpot_Hole", 12);
#endif
        this->animations = &anim_digspothole_1202;
        if (!anim_digspothole_1202_initialized) {
            anim_digspothole_1202_initialized = true;
            images_digspothole_1202_0_0[0] = get_internal_image(4047);
            images_digspothole_1202_0_8[0] = get_internal_image(5952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_digspothole_1202(int x, int y)
{
    return new (Active::pool.create()) DigSpotHole_1202(x, y);
}
class RMEntrywayRight3_1203 : public Backdrop
{
public:
    RMEntrywayRight3_1203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayRight3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYRIGHT3
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYRIGHT3].push_back(this);
#endif
        image = get_internal_image(9609);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayright3_1203(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayRight3_1203(x, y);
}
class RMEntryPurple_1204 : public Backdrop
{
public:
    RMEntryPurple_1204(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryPurple", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYPURPLE
        manager.frame->back_instances[BACK_ID_RM_ENTRYPURPLE].push_back(this);
#endif
        image = get_internal_image(7201);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrypurple_1204(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryPurple_1204(x, y);
}
class RMEntryYellow_1205 : public Backdrop
{
public:
    RMEntryYellow_1205(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryYellow", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYYELLOW
        manager.frame->back_instances[BACK_ID_RM_ENTRYYELLOW].push_back(this);
#endif
        image = get_internal_image(7202);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentryyellow_1205(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryYellow_1205(x, y);
}
class RMPlant2_1206 : public Backdrop
{
public:
    RMPlant2_1206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Plant2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PLANT2
        manager.frame->back_instances[BACK_ID_RM_PLANT2].push_back(this);
#endif
        image = get_internal_image(2249);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmplant2_1206(int x, int y)
{
    return new (Backdrop::pool.create()) RMPlant2_1206(x, y);
}
class RMSoilCeiling_1207 : public Backdrop
{
public:
    RMSoilCeiling_1207(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILCEILING
        manager.frame->back_instances[BACK_ID_RM_SOILCEILING].push_back(this);
#endif
        image = get_internal_image(3175);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoilceiling_1207(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilCeiling_1207(x, y);
}
