#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_hazardspikesdown_1208_0_0[1];
static Direction direction_hazardspikesdown_1208_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_1208_0_0, 1};
static Animation anim_hazardspikesdown_1208_0 = {&direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, NULL, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0, &direction_hazardspikesdown_1208_0_0};
static Animation * anim_array_hazardspikesdown_1208[1] = {&anim_hazardspikesdown_1208_0};
static Animations anim_hazardspikesdown_1208 = {1, &anim_array_hazardspikesdown_1208[0]};
static bool anim_hazardspikesdown_1208_initialized;
class HazardSpikesDown_1208 : public Active
{
public:
    HazardSpikesDown_1208(int x, int y) : Active(x, y, HazardSpikesDown_1208_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_1208;
        if (!anim_hazardspikesdown_1208_initialized) {
            anim_hazardspikesdown_1208_initialized = true;
            images_hazardspikesdown_1208_0_0[0] = get_internal_image(7767);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_1208(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_1208(x, y);
}
static Image* images_hazardspikesleft_1209_0_0[1];
static Direction direction_hazardspikesleft_1209_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_1209_0_0, 1};
static Animation anim_hazardspikesleft_1209_0 = {&direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, NULL, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0, &direction_hazardspikesleft_1209_0_0};
static Animation * anim_array_hazardspikesleft_1209[1] = {&anim_hazardspikesleft_1209_0};
static Animations anim_hazardspikesleft_1209 = {1, &anim_array_hazardspikesleft_1209[0]};
static bool anim_hazardspikesleft_1209_initialized;
class HazardSpikesLeft_1209 : public Active
{
public:
    HazardSpikesLeft_1209(int x, int y) : Active(x, y, HazardSpikesLeft_1209_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_1209;
        if (!anim_hazardspikesleft_1209_initialized) {
            anim_hazardspikesleft_1209_initialized = true;
            images_hazardspikesleft_1209_0_0[0] = get_internal_image(7768);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_1209(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_1209(x, y);
}
static Image* images_hazardspikesright_1210_0_0[1];
static Direction direction_hazardspikesright_1210_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_1210_0_0, 1};
static Animation anim_hazardspikesright_1210_0 = {&direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, NULL, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0, &direction_hazardspikesright_1210_0_0};
static Animation * anim_array_hazardspikesright_1210[1] = {&anim_hazardspikesright_1210_0};
static Animations anim_hazardspikesright_1210 = {1, &anim_array_hazardspikesright_1210[0]};
static bool anim_hazardspikesright_1210_initialized;
class HazardSpikesRight_1210 : public Active
{
public:
    HazardSpikesRight_1210(int x, int y) : Active(x, y, HazardSpikesRight_1210_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_1210;
        if (!anim_hazardspikesright_1210_initialized) {
            anim_hazardspikesright_1210_initialized = true;
            images_hazardspikesright_1210_0_0[0] = get_internal_image(7769);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_1210(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_1210(x, y);
}
class LevelParallaxPiece3r_1211 : public SystemBox
{
public:
    LevelParallaxPiece3r_1211(int x, int y) : SystemBox(x, y, LevelParallaxPiece3r_1211_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(2245);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3r_1211(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3r_1211(x, y);
}
class LevelParallaxPiece4r_1212 : public SystemBox
{
public:
    LevelParallaxPiece4r_1212(int x, int y) : SystemBox(x, y, LevelParallaxPiece4r_1212_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4r", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(3325);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4r_1212(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4r_1212(x, y);
}
static Image* images_badnikgolemshot_1213_0_0[1];
static Direction direction_badnikgolemshot_1213_0_0 = {0, 50, 50, 0, -1, images_badnikgolemshot_1213_0_0, 1};
static Animation anim_badnikgolemshot_1213_0 = {&direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, NULL, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0, &direction_badnikgolemshot_1213_0_0};
static Image* images_badnikgolemshot_1213_4_0[5];
static Direction direction_badnikgolemshot_1213_4_0 = {0, 50, 50, 0, 1, images_badnikgolemshot_1213_4_0, 5};
static Animation anim_badnikgolemshot_1213_4 = {&direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, NULL, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0, &direction_badnikgolemshot_1213_4_0};
static Animation * anim_array_badnikgolemshot_1213[5] = {&anim_badnikgolemshot_1213_0, NULL, NULL, NULL, &anim_badnikgolemshot_1213_4};
static Animations anim_badnikgolemshot_1213 = {5, &anim_array_badnikgolemshot_1213[0]};
static bool anim_badnikgolemshot_1213_initialized;
class BadnikGolemShot_1213 : public Active
{
public:
    BadnikGolemShot_1213(int x, int y) : Active(x, y, BadnikGolemShot_1213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Badnik_GolemShot", 16);
#endif
        this->animations = &anim_badnikgolemshot_1213;
        if (!anim_badnikgolemshot_1213_initialized) {
            anim_badnikgolemshot_1213_initialized = true;
            images_badnikgolemshot_1213_0_0[0] = get_internal_image(1080);
            images_badnikgolemshot_1213_4_0[0] = get_internal_image(3252);
            images_badnikgolemshot_1213_4_0[1] = get_internal_image(1082);
            images_badnikgolemshot_1213_4_0[2] = get_internal_image(1070);
            images_badnikgolemshot_1213_4_0[3] = get_internal_image(1097);
            images_badnikgolemshot_1213_4_0[4] = get_internal_image(3254);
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
FrameObject * create_badnikgolemshot_1213(int x, int y)
{
    return new (Active::pool.create()) BadnikGolemShot_1213(x, y);
}
static Image* images_badnikgolemshot2_1214_0_0[1];
static Direction direction_badnikgolemshot2_1214_0_0 = {0, 50, 50, 0, -1, images_badnikgolemshot2_1214_0_0, 1};
static Animation anim_badnikgolemshot2_1214_0 = {&direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, NULL, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0, &direction_badnikgolemshot2_1214_0_0};
static Animation * anim_array_badnikgolemshot2_1214[1] = {&anim_badnikgolemshot2_1214_0};
static Animations anim_badnikgolemshot2_1214 = {1, &anim_array_badnikgolemshot2_1214[0]};
static bool anim_badnikgolemshot2_1214_initialized;
class BadnikGolemShot2_1214 : public Active
{
public:
    BadnikGolemShot2_1214(int x, int y) : Active(x, y, BadnikGolemShot2_1214_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Badnik_GolemShot 2", 18);
#endif
        this->animations = &anim_badnikgolemshot2_1214;
        if (!anim_badnikgolemshot2_1214_initialized) {
            anim_badnikgolemshot2_1214_initialized = true;
            images_badnikgolemshot2_1214_0_0[0] = get_internal_image(249);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(12, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14));
        set_direction(pick_random(12, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(25);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_badnikgolemshot2_1214(int x, int y)
{
    return new (Active::pool.create()) BadnikGolemShot2_1214(x, y);
}
static Image* images_minibossflame_1215_4_0[10];
static Direction direction_minibossflame_1215_4_0 = {0, 50, 50, 0, 1, images_minibossflame_1215_4_0, 10};
static Animation anim_minibossflame_1215_4 = {&direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, NULL, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0, &direction_minibossflame_1215_4_0};
static Animation * anim_array_minibossflame_1215[5] = {NULL, NULL, NULL, NULL, &anim_minibossflame_1215_4};
static Animations anim_minibossflame_1215 = {5, &anim_array_minibossflame_1215[0]};
static bool anim_minibossflame_1215_initialized;
class MinibossFlame_1215 : public Active
{
public:
    MinibossFlame_1215(int x, int y) : Active(x, y, MinibossFlame_1215_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Flame", 14);
#endif
        this->animations = &anim_minibossflame_1215;
        if (!anim_minibossflame_1215_initialized) {
            anim_minibossflame_1215_initialized = true;
            images_minibossflame_1215_4_0[0] = get_internal_image(3265);
            images_minibossflame_1215_4_0[1] = get_internal_image(3258);
            images_minibossflame_1215_4_0[2] = get_internal_image(3259);
            images_minibossflame_1215_4_0[3] = get_internal_image(3260);
            images_minibossflame_1215_4_0[4] = get_internal_image(3256);
            images_minibossflame_1215_4_0[5] = get_internal_image(3261);
            images_minibossflame_1215_4_0[6] = get_internal_image(3266);
            images_minibossflame_1215_4_0[7] = get_internal_image(3262);
            images_minibossflame_1215_4_0[8] = get_internal_image(3267);
            images_minibossflame_1215_4_0[9] = get_internal_image(3268);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossflame_1215(int x, int y)
{
    return new (Active::pool.create()) MinibossFlame_1215(x, y);
}
class RMDungeonBG_1216 : public QuickBackdrop
{
public:
    RMDungeonBG_1216(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_DungeonBG", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 2112;
        height = 1536;
        image = get_internal_image(12421);
        outline = 0;
    }
};
FrameObject * create_rmdungeonbg_1216(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMDungeonBG_1216(x, y);
}
class RMUpLeftSign_1217 : public Backdrop
{
public:
    RMUpLeftSign_1217(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UpLeftSign", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UPLEFTSIGN
        manager.frame->back_instances[BACK_ID_RM_UPLEFTSIGN].push_back(this);
#endif
        image = get_internal_image(3281);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmupleftsign_1217(int x, int y)
{
    return new (Backdrop::pool.create()) RMUpLeftSign_1217(x, y);
}
class LevelLayer116Back_1218 : public Backdrop
{
public:
    LevelLayer116Back_1218(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Layer1_16 back", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_LAYER1_16_BACK
        manager.frame->back_instances[BACK_ID_LEVEL_LAYER1_16_BACK].push_back(this);
#endif
        image = get_internal_image(10582);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levellayer116back_1218(int x, int y)
{
    return new (Backdrop::pool.create()) LevelLayer116Back_1218(x, y);
}
class Loop1_1219 : public Backdrop
{
public:
    Loop1_1219(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_1
        manager.frame->back_instances[BACK_ID_LOOP_1].push_back(this);
#endif
        image = get_internal_image(9641);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop1_1219(int x, int y)
{
    return new (Backdrop::pool.create()) Loop1_1219(x, y);
}
class BrickCurve1Back_1220 : public Backdrop
{
public:
    BrickCurve1Back_1220(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 1 back", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_1_BACK
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_1_BACK].push_back(this);
#endif
        image = get_internal_image(2829);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brickcurve1back_1220(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve1Back_1220(x, y);
}
class Loop5Back_1221 : public Backdrop
{
public:
    Loop5Back_1221(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5_BACK
        manager.frame->back_instances[BACK_ID_LOOP_5_BACK].push_back(this);
#endif
        image = get_internal_image(9636);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop5back_1221(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5Back_1221(x, y);
}
class ClockBack_1222 : public Backdrop
{
public:
    ClockBack_1222(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Clock back", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CLOCK_BACK
        manager.frame->back_instances[BACK_ID_CLOCK_BACK].push_back(this);
#endif
        image = get_internal_image(25);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_clockback_1222(int x, int y)
{
    return new (Backdrop::pool.create()) ClockBack_1222(x, y);
}
class Loop7Back_1223 : public Backdrop
{
public:
    Loop7Back_1223(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(3257);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1223(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1223(x, y);
}
class RMEntrywayLeft_1224 : public Backdrop
{
public:
    RMEntrywayLeft_1224(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT].push_back(this);
#endif
        image = get_internal_image(2471);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayleft_1224(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft_1224(x, y);
}
class SwitchBase_1225 : public Backdrop
{
public:
    SwitchBase_1225(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(199);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1225(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1225(x, y);
}
class RMEntrywayLeft2_1226 : public Backdrop
{
public:
    RMEntrywayLeft2_1226(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT2
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT2].push_back(this);
#endif
        image = get_internal_image(2467);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmentrywayleft2_1226(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft2_1226(x, y);
}
class Loop7_1227 : public Backdrop
{
public:
    Loop7_1227(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7
        manager.frame->back_instances[BACK_ID_LOOP_7].push_back(this);
#endif
        image = get_internal_image(2830);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop7_1227(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7_1227(x, y);
}
class Loop3_1228 : public Backdrop
{
public:
    Loop3_1228(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_3
        manager.frame->back_instances[BACK_ID_LOOP_3].push_back(this);
#endif
        image = get_internal_image(9639);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop3_1228(int x, int y)
{
    return new (Backdrop::pool.create()) Loop3_1228(x, y);
}
class Loop5_1229 : public Backdrop
{
public:
    Loop5_1229(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5
        manager.frame->back_instances[BACK_ID_LOOP_5].push_back(this);
#endif
        image = get_internal_image(2838);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop5_1229(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5_1229(x, y);
}
class Loop4_1230 : public Backdrop
{
public:
    Loop4_1230(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_4
        manager.frame->back_instances[BACK_ID_LOOP_4].push_back(this);
#endif
        image = get_internal_image(9637);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop4_1230(int x, int y)
{
    return new (Backdrop::pool.create()) Loop4_1230(x, y);
}
class Loop2_1231 : public Backdrop
{
public:
    Loop2_1231(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_2
        manager.frame->back_instances[BACK_ID_LOOP_2].push_back(this);
#endif
        image = get_internal_image(9640);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop2_1231(int x, int y)
{
    return new (Backdrop::pool.create()) Loop2_1231(x, y);
}
class Loop6_1232 : public Backdrop
{
public:
    Loop6_1232(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6
        manager.frame->back_instances[BACK_ID_LOOP_6].push_back(this);
#endif
        image = get_internal_image(9646);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6_1232(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6_1232(x, y);
}
class Loop6Down_1233 : public Backdrop
{
public:
    Loop6Down_1233(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6 down", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6_DOWN
        manager.frame->back_instances[BACK_ID_LOOP_6_DOWN].push_back(this);
#endif
        image = get_internal_image(2825);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6down_1233(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6Down_1233(x, y);
}
class Loop8_1234 : public Backdrop
{
public:
    Loop8_1234(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 8", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_8
        manager.frame->back_instances[BACK_ID_LOOP_8].push_back(this);
#endif
        image = get_internal_image(10559);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop8_1234(int x, int y)
{
    return new (Backdrop::pool.create()) Loop8_1234(x, y);
}
class BrickCurve1_1235 : public Backdrop
{
public:
    BrickCurve1_1235(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_1
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_1].push_back(this);
#endif
        image = get_internal_image(2827);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brickcurve1_1235(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve1_1235(x, y);
}
class RMBrickCurve2_1236 : public Backdrop
{
public:
    RMBrickCurve2_1236(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickCurve2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKCURVE2
        manager.frame->back_instances[BACK_ID_RM_BRICKCURVE2].push_back(this);
#endif
        image = get_internal_image(2381);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrickcurve2_1236(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickCurve2_1236(x, y);
}
class Backdrop3_1237 : public Backdrop
{
public:
    Backdrop3_1237(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(3203);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_1237(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_1237(x, y);
}
class Backdrop_1238 : public Backdrop
{
public:
    Backdrop_1238(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1293);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_1238(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_1238(x, y);
}
class Backdrop2_1239 : public Backdrop
{
public:
    Backdrop2_1239(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(1292);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_1239(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_1239(x, y);
}
class Brick23_1240 : public Backdrop
{
public:
    Brick23_1240(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_23
        manager.frame->back_instances[BACK_ID_BRICK_23].push_back(this);
#endif
        image = get_internal_image(7200);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick23_1240(int x, int y)
{
    return new (Backdrop::pool.create()) Brick23_1240(x, y);
}
class BrickCurve4Back_1241 : public Backdrop
{
public:
    BrickCurve4Back_1241(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 4 back", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_4_BACK
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_4_BACK].push_back(this);
#endif
        image = get_internal_image(3132);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brickcurve4back_1241(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve4Back_1241(x, y);
}
class RMBrickCurve3_1242 : public Backdrop
{
public:
    RMBrickCurve3_1242(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickCurve3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKCURVE3
        manager.frame->back_instances[BACK_ID_RM_BRICKCURVE3].push_back(this);
#endif
        image = get_internal_image(10581);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmbrickcurve3_1242(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickCurve3_1242(x, y);
}
class Loop9_1243 : public Backdrop
{
public:
    Loop9_1243(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 9", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_9
        manager.frame->back_instances[BACK_ID_LOOP_9].push_back(this);
#endif
        image = get_internal_image(2501);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop9_1243(int x, int y)
{
    return new (Backdrop::pool.create()) Loop9_1243(x, y);
}
class BrickCurve4_1244 : public Backdrop
{
public:
    BrickCurve4_1244(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick curve 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_CURVE_4
        manager.frame->back_instances[BACK_ID_BRICK_CURVE_4].push_back(this);
#endif
        image = get_internal_image(47);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brickcurve4_1244(int x, int y)
{
    return new (Backdrop::pool.create()) BrickCurve4_1244(x, y);
}
class GimmickAxleTunnelBack_1245 : public Backdrop
{
public:
    GimmickAxleTunnelBack_1245(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnelBack", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_AXLETUNNELBACK
        manager.frame->back_instances[BACK_ID_GIMMICK_AXLETUNNELBACK].push_back(this);
#endif
        image = get_internal_image(2837);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickaxletunnelback_1245(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickAxleTunnelBack_1245(x, y);
}
class Brick22_1246 : public Backdrop
{
public:
    Brick22_1246(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_22
        manager.frame->back_instances[BACK_ID_BRICK_22].push_back(this);
#endif
        image = get_internal_image(5338);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick22_1246(int x, int y)
{
    return new (Backdrop::pool.create()) Brick22_1246(x, y);
}
class SwitchBase2_1247 : public Backdrop
{
public:
    SwitchBase2_1247(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_BASE_2].push_back(this);
#endif
        image = get_internal_image(2111);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase2_1247(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase2_1247(x, y);
}
static Image* images_levellayer101_1248_0_0[1];
static Direction direction_levellayer101_1248_0_0 = {0, 50, 50, 0, 1, images_levellayer101_1248_0_0, 1};
static Animation anim_levellayer101_1248_0 = {&direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, NULL, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0, &direction_levellayer101_1248_0_0};
static Animation * anim_array_levellayer101_1248[1] = {&anim_levellayer101_1248_0};
static Animations anim_levellayer101_1248 = {1, &anim_array_levellayer101_1248[0]};
static bool anim_levellayer101_1248_initialized;
class LevelLayer101_1248 : public Active
{
public:
    LevelLayer101_1248(int x, int y) : Active(x, y, LevelLayer101_1248_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_01", 15);
#endif
        this->animations = &anim_levellayer101_1248;
        if (!anim_levellayer101_1248_initialized) {
            anim_levellayer101_1248_initialized = true;
            images_levellayer101_1248_0_0[0] = get_internal_image(11612);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer101_1248(int x, int y)
{
    return new (Active::pool.create()) LevelLayer101_1248(x, y);
}
static Image* images_objectjumppad_1249_0_0[1];
static Direction direction_objectjumppad_1249_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1249_0_0, 1};
static Image* images_objectjumppad_1249_0_1[4];
static Direction direction_objectjumppad_1249_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1249_0_1, 4};
static Image* images_objectjumppad_1249_0_2[1];
static Direction direction_objectjumppad_1249_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1249_0_2, 1};
static Animation anim_objectjumppad_1249_0 = {&direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_1, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, &direction_objectjumppad_1249_0_2, NULL, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0, &direction_objectjumppad_1249_0_0};
static Animation * anim_array_objectjumppad_1249[1] = {&anim_objectjumppad_1249_0};
static Animations anim_objectjumppad_1249 = {1, &anim_array_objectjumppad_1249[0]};
static bool anim_objectjumppad_1249_initialized;
class ObjectJumppad_1249 : public Active
{
public:
    ObjectJumppad_1249(int x, int y) : Active(x, y, ObjectJumppad_1249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1249;
        if (!anim_objectjumppad_1249_initialized) {
            anim_objectjumppad_1249_initialized = true;
            images_objectjumppad_1249_0_0[0] = get_internal_image(4914);
            images_objectjumppad_1249_0_1[0] = get_internal_image(4924);
            images_objectjumppad_1249_0_1[1] = get_internal_image(4931);
            images_objectjumppad_1249_0_1[2] = get_internal_image(4935);
            images_objectjumppad_1249_0_1[3] = get_internal_image(4937);
            images_objectjumppad_1249_0_2[0] = get_internal_image(4914);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1249(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1249(x, y);
}
static Image* images_levellayer1loop01_1250_0_0[1];
static Direction direction_levellayer1loop01_1250_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop01_1250_0_0, 1};
static Animation anim_levellayer1loop01_1250_0 = {&direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, NULL, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0, &direction_levellayer1loop01_1250_0_0};
static Animation * anim_array_levellayer1loop01_1250[1] = {&anim_levellayer1loop01_1250_0};
static Animations anim_levellayer1loop01_1250 = {1, &anim_array_levellayer1loop01_1250[0]};
static bool anim_levellayer1loop01_1250_initialized;
class LevelLayer1Loop01_1250 : public Active
{
public:
    LevelLayer1Loop01_1250(int x, int y) : Active(x, y, LevelLayer1Loop01_1250_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop01", 19);
#endif
        this->animations = &anim_levellayer1loop01_1250;
        if (!anim_levellayer1loop01_1250_initialized) {
            anim_levellayer1loop01_1250_initialized = true;
            images_levellayer1loop01_1250_0_0[0] = get_internal_image(10583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop01_1250(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop01_1250(x, y);
}
static Image* images_levellayer1loop02_1251_0_0[1];
static Direction direction_levellayer1loop02_1251_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop02_1251_0_0, 1};
static Animation anim_levellayer1loop02_1251_0 = {&direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, NULL, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0, &direction_levellayer1loop02_1251_0_0};
static Animation * anim_array_levellayer1loop02_1251[1] = {&anim_levellayer1loop02_1251_0};
static Animations anim_levellayer1loop02_1251 = {1, &anim_array_levellayer1loop02_1251[0]};
static bool anim_levellayer1loop02_1251_initialized;
class LevelLayer1Loop02_1251 : public Active
{
public:
    LevelLayer1Loop02_1251(int x, int y) : Active(x, y, LevelLayer1Loop02_1251_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop02", 19);
#endif
        this->animations = &anim_levellayer1loop02_1251;
        if (!anim_levellayer1loop02_1251_initialized) {
            anim_levellayer1loop02_1251_initialized = true;
            images_levellayer1loop02_1251_0_0[0] = get_internal_image(9639);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop02_1251(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop02_1251(x, y);
}
static Image* images_levellayer116_1252_0_0[1];
static Direction direction_levellayer116_1252_0_0 = {0, 50, 50, 0, 1, images_levellayer116_1252_0_0, 1};
static Animation anim_levellayer116_1252_0 = {&direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, NULL, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0, &direction_levellayer116_1252_0_0};
static Animation * anim_array_levellayer116_1252[1] = {&anim_levellayer116_1252_0};
static Animations anim_levellayer116_1252 = {1, &anim_array_levellayer116_1252[0]};
static bool anim_levellayer116_1252_initialized;
class LevelLayer116_1252 : public Active
{
public:
    LevelLayer116_1252(int x, int y) : Active(x, y, LevelLayer116_1252_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_16", 15);
#endif
        this->animations = &anim_levellayer116_1252;
        if (!anim_levellayer116_1252_initialized) {
            anim_levellayer116_1252_initialized = true;
            images_levellayer116_1252_0_0[0] = get_internal_image(2828);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer116_1252(int x, int y)
{
    return new (Active::pool.create()) LevelLayer116_1252(x, y);
}
static Image* images_levellayer001_1253_0_0[1];
static Direction direction_levellayer001_1253_0_0 = {0, 50, 50, 0, 1, images_levellayer001_1253_0_0, 1};
static Animation anim_levellayer001_1253_0 = {&direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, NULL, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0, &direction_levellayer001_1253_0_0};
static Animation * anim_array_levellayer001_1253[1] = {&anim_levellayer001_1253_0};
static Animations anim_levellayer001_1253 = {1, &anim_array_levellayer001_1253[0]};
static bool anim_levellayer001_1253_initialized;
class LevelLayer001_1253 : public Active
{
public:
    LevelLayer001_1253(int x, int y) : Active(x, y, LevelLayer001_1253_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_01", 15);
#endif
        this->animations = &anim_levellayer001_1253;
        if (!anim_levellayer001_1253_initialized) {
            anim_levellayer001_1253_initialized = true;
            images_levellayer001_1253_0_0[0] = get_internal_image(2101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer001_1253(int x, int y)
{
    return new (Active::pool.create()) LevelLayer001_1253(x, y);
}
static Image* images_levellayer02_1254_0_0[1];
static Direction direction_levellayer02_1254_0_0 = {0, 50, 50, 0, 1, images_levellayer02_1254_0_0, 1};
static Animation anim_levellayer02_1254_0 = {&direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, NULL, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0, &direction_levellayer02_1254_0_0};
static Animation * anim_array_levellayer02_1254[1] = {&anim_levellayer02_1254_0};
static Animations anim_levellayer02_1254 = {1, &anim_array_levellayer02_1254[0]};
static bool anim_levellayer02_1254_initialized;
class LevelLayer02_1254 : public Active
{
public:
    LevelLayer02_1254(int x, int y) : Active(x, y, LevelLayer02_1254_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 2", 15);
#endif
        this->animations = &anim_levellayer02_1254;
        if (!anim_levellayer02_1254_initialized) {
            anim_levellayer02_1254_initialized = true;
            images_levellayer02_1254_0_0[0] = get_internal_image(6956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer02_1254(int x, int y)
{
    return new (Active::pool.create()) LevelLayer02_1254(x, y);
}
static Image* images_layerchangeswitch2_1255_0_0[1];
static Direction direction_layerchangeswitch2_1255_0_0 = {0, 50, 50, 0, 1, images_layerchangeswitch2_1255_0_0, 1};
static Animation anim_layerchangeswitch2_1255_0 = {&direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, NULL, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0, &direction_layerchangeswitch2_1255_0_0};
static Animation * anim_array_layerchangeswitch2_1255[1] = {&anim_layerchangeswitch2_1255_0};
static Animations anim_layerchangeswitch2_1255 = {1, &anim_array_layerchangeswitch2_1255[0]};
static bool anim_layerchangeswitch2_1255_initialized;
class LayerChangeSwitch2_1255 : public Active
{
public:
    LayerChangeSwitch2_1255(int x, int y) : Active(x, y, LayerChangeSwitch2_1255_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LayerChange_Switch 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_layerchangeswitch2_1255;
        if (!anim_layerchangeswitch2_1255_initialized) {
            anim_layerchangeswitch2_1255_initialized = true;
            images_layerchangeswitch2_1255_0_0[0] = get_internal_image(2832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_layerchangeswitch2_1255(int x, int y)
{
    return new (Active::pool.create()) LayerChangeSwitch2_1255(x, y);
}
static Image* images_gimmickrelicflippanel_1256_0_0[1];
static Direction direction_gimmickrelicflippanel_1256_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel_1256_0_0, 1};
static Animation anim_gimmickrelicflippanel_1256_0 = {&direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, NULL, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0, &direction_gimmickrelicflippanel_1256_0_0};
static Animation * anim_array_gimmickrelicflippanel_1256[1] = {&anim_gimmickrelicflippanel_1256_0};
static Animations anim_gimmickrelicflippanel_1256 = {1, &anim_array_gimmickrelicflippanel_1256[0]};
static bool anim_gimmickrelicflippanel_1256_initialized;
class GimmickRelicFlipPanel_1256 : public Active
{
public:
    GimmickRelicFlipPanel_1256(int x, int y) : Active(x, y, GimmickRelicFlipPanel_1256_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel", 22);
#endif
        this->animations = &anim_gimmickrelicflippanel_1256;
        if (!anim_gimmickrelicflippanel_1256_initialized) {
            anim_gimmickrelicflippanel_1256_initialized = true;
            images_gimmickrelicflippanel_1256_0_0[0] = get_internal_image(9416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel_1256(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel_1256(x, y);
}
static Image* images_levellayer0loop04_1257_0_0[1];
static Direction direction_levellayer0loop04_1257_0_0 = {0, 50, 50, 0, 1, images_levellayer0loop04_1257_0_0, 1};
static Animation anim_levellayer0loop04_1257_0 = {&direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, NULL, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0, &direction_levellayer0loop04_1257_0_0};
static Animation * anim_array_levellayer0loop04_1257[1] = {&anim_levellayer0loop04_1257_0};
static Animations anim_levellayer0loop04_1257 = {1, &anim_array_levellayer0loop04_1257[0]};
static bool anim_levellayer0loop04_1257_initialized;
class LevelLayer0Loop04_1257 : public Active
{
public:
    LevelLayer0Loop04_1257(int x, int y) : Active(x, y, LevelLayer0Loop04_1257_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_Loop04", 19);
#endif
        this->animations = &anim_levellayer0loop04_1257;
        if (!anim_levellayer0loop04_1257_initialized) {
            anim_levellayer0loop04_1257_initialized = true;
            images_levellayer0loop04_1257_0_0[0] = get_internal_image(2839);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer0loop04_1257(int x, int y)
{
    return new (Active::pool.create()) LevelLayer0Loop04_1257(x, y);
}
static Image* images_gimmickrelicflippanel2_1258_0_0[1];
static Direction direction_gimmickrelicflippanel2_1258_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel2_1258_0_0, 1};
static Animation anim_gimmickrelicflippanel2_1258_0 = {&direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, NULL, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0, &direction_gimmickrelicflippanel2_1258_0_0};
static Animation * anim_array_gimmickrelicflippanel2_1258[1] = {&anim_gimmickrelicflippanel2_1258_0};
static Animations anim_gimmickrelicflippanel2_1258 = {1, &anim_array_gimmickrelicflippanel2_1258[0]};
static bool anim_gimmickrelicflippanel2_1258_initialized;
class GimmickRelicFlipPanel2_1258 : public Active
{
public:
    GimmickRelicFlipPanel2_1258(int x, int y) : Active(x, y, GimmickRelicFlipPanel2_1258_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel2_1258;
        if (!anim_gimmickrelicflippanel2_1258_initialized) {
            anim_gimmickrelicflippanel2_1258_initialized = true;
            images_gimmickrelicflippanel2_1258_0_0[0] = get_internal_image(3204);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel2_1258(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel2_1258(x, y);
}
static Image* images_gimmickrelicflippanel3_1259_0_0[1];
static Direction direction_gimmickrelicflippanel3_1259_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel3_1259_0_0, 1};
static Animation anim_gimmickrelicflippanel3_1259_0 = {&direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, NULL, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0, &direction_gimmickrelicflippanel3_1259_0_0};
static Animation * anim_array_gimmickrelicflippanel3_1259[1] = {&anim_gimmickrelicflippanel3_1259_0};
static Animations anim_gimmickrelicflippanel3_1259 = {1, &anim_array_gimmickrelicflippanel3_1259[0]};
static bool anim_gimmickrelicflippanel3_1259_initialized;
class GimmickRelicFlipPanel3_1259 : public Active
{
public:
    GimmickRelicFlipPanel3_1259(int x, int y) : Active(x, y, GimmickRelicFlipPanel3_1259_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 3", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel3_1259;
        if (!anim_gimmickrelicflippanel3_1259_initialized) {
            anim_gimmickrelicflippanel3_1259_initialized = true;
            images_gimmickrelicflippanel3_1259_0_0[0] = get_internal_image(3131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel3_1259(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel3_1259(x, y);
}
static Image* images_gimmickrelicflippanel4_1260_0_0[1];
static Direction direction_gimmickrelicflippanel4_1260_0_0 = {0, 50, 50, 0, 1, images_gimmickrelicflippanel4_1260_0_0, 1};
static Animation anim_gimmickrelicflippanel4_1260_0 = {&direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, NULL, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0, &direction_gimmickrelicflippanel4_1260_0_0};
static Animation * anim_array_gimmickrelicflippanel4_1260[1] = {&anim_gimmickrelicflippanel4_1260_0};
static Animations anim_gimmickrelicflippanel4_1260 = {1, &anim_array_gimmickrelicflippanel4_1260[0]};
static bool anim_gimmickrelicflippanel4_1260_initialized;
class GimmickRelicFlipPanel4_1260 : public Active
{
public:
    GimmickRelicFlipPanel4_1260(int x, int y) : Active(x, y, GimmickRelicFlipPanel4_1260_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RelicFlipPanel 4", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrelicflippanel4_1260;
        if (!anim_gimmickrelicflippanel4_1260_initialized) {
            anim_gimmickrelicflippanel4_1260_initialized = true;
            images_gimmickrelicflippanel4_1260_0_0[0] = get_internal_image(3227);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrelicflippanel4_1260(int x, int y)
{
    return new (Active::pool.create()) GimmickRelicFlipPanel4_1260(x, y);
}
static Image* images_clockdial1_1261_0_0[1];
static Direction direction_clockdial1_1261_0_0 = {0, 50, 50, 0, 1, images_clockdial1_1261_0_0, 1};
static Animation anim_clockdial1_1261_0 = {&direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, NULL, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0, &direction_clockdial1_1261_0_0};
static Animation * anim_array_clockdial1_1261[1] = {&anim_clockdial1_1261_0};
static Animations anim_clockdial1_1261 = {1, &anim_array_clockdial1_1261[0]};
static bool anim_clockdial1_1261_initialized;
class ClockDial1_1261 : public Active
{
public:
    ClockDial1_1261(int x, int y) : Active(x, y, ClockDial1_1261_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Clock dial 1", 12);
#endif
        this->animations = &anim_clockdial1_1261;
        if (!anim_clockdial1_1261_initialized) {
            anim_clockdial1_1261_initialized = true;
            images_clockdial1_1261_0_0[0] = get_internal_image(9615);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_clockdial1_1261(int x, int y)
{
    return new (Active::pool.create()) ClockDial1_1261(x, y);
}
static Image* images_clockdial2_1262_0_0[1];
static Direction direction_clockdial2_1262_0_0 = {0, 50, 50, 0, 1, images_clockdial2_1262_0_0, 1};
static Animation anim_clockdial2_1262_0 = {&direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, NULL, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0, &direction_clockdial2_1262_0_0};
static Animation * anim_array_clockdial2_1262[1] = {&anim_clockdial2_1262_0};
static Animations anim_clockdial2_1262 = {1, &anim_array_clockdial2_1262[0]};
static bool anim_clockdial2_1262_initialized;
class ClockDial2_1262 : public Active
{
public:
    ClockDial2_1262(int x, int y) : Active(x, y, ClockDial2_1262_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Clock dial 2", 12);
#endif
        this->animations = &anim_clockdial2_1262;
        if (!anim_clockdial2_1262_initialized) {
            anim_clockdial2_1262_initialized = true;
            images_clockdial2_1262_0_0[0] = get_internal_image(9614);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_clockdial2_1262(int x, int y)
{
    return new (Active::pool.create()) ClockDial2_1262(x, y);
}
static Image* images_gimmickhangingmovingsensor2_1263_0_0[1];
static Direction direction_gimmickhangingmovingsensor2_1263_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor2_1263_0_0, 1};
static Animation anim_gimmickhangingmovingsensor2_1263_0 = {&direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, NULL, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0, &direction_gimmickhangingmovingsensor2_1263_0_0};
static Animation * anim_array_gimmickhangingmovingsensor2_1263[1] = {&anim_gimmickhangingmovingsensor2_1263_0};
static Animations anim_gimmickhangingmovingsensor2_1263 = {1, &anim_array_gimmickhangingmovingsensor2_1263[0]};
static bool anim_gimmickhangingmovingsensor2_1263_initialized;
class GimmickHangingMovingSensor2_1263 : public Active
{
public:
    GimmickHangingMovingSensor2_1263(int x, int y) : Active(x, y, GimmickHangingMovingSensor2_1263_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor 2", 30);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor2_1263;
        if (!anim_gimmickhangingmovingsensor2_1263_initialized) {
            anim_gimmickhangingmovingsensor2_1263_initialized = true;
            images_gimmickhangingmovingsensor2_1263_0_0[0] = get_internal_image(530);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 88);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor2_1263(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor2_1263(x, y);
}
static Image* images_gimmickhangingmovingbar2_1264_0_0[4];
static Direction direction_gimmickhangingmovingbar2_1264_0_0 = {0, 50, 50, 0, -1, images_gimmickhangingmovingbar2_1264_0_0, 4};
static Animation anim_gimmickhangingmovingbar2_1264_0 = {&direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, NULL, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0, &direction_gimmickhangingmovingbar2_1264_0_0};
static Animation * anim_array_gimmickhangingmovingbar2_1264[1] = {&anim_gimmickhangingmovingbar2_1264_0};
static Animations anim_gimmickhangingmovingbar2_1264 = {1, &anim_array_gimmickhangingmovingbar2_1264[0]};
static bool anim_gimmickhangingmovingbar2_1264_initialized;
class GimmickHangingMovingBar2_1264 : public Active
{
public:
    GimmickHangingMovingBar2_1264(int x, int y) : Active(x, y, GimmickHangingMovingBar2_1264_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar 2", 27);
#endif
        this->animations = &anim_gimmickhangingmovingbar2_1264;
        if (!anim_gimmickhangingmovingbar2_1264_initialized) {
            anim_gimmickhangingmovingbar2_1264_initialized = true;
            images_gimmickhangingmovingbar2_1264_0_0[0] = get_internal_image(13195);
            images_gimmickhangingmovingbar2_1264_0_0[1] = get_internal_image(13196);
            images_gimmickhangingmovingbar2_1264_0_0[2] = get_internal_image(13197);
            images_gimmickhangingmovingbar2_1264_0_0[3] = get_internal_image(13198);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 88);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar2_1264(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar2_1264(x, y);
}
static Image* images_minibossgolempiece2_1265_0_0[1];
static Direction direction_minibossgolempiece2_1265_0_0 = {0, 50, 50, 0, 1, images_minibossgolempiece2_1265_0_0, 1};
static Animation anim_minibossgolempiece2_1265_0 = {&direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, NULL, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0, &direction_minibossgolempiece2_1265_0_0};
static Animation * anim_array_minibossgolempiece2_1265[1] = {&anim_minibossgolempiece2_1265_0};
static Animations anim_minibossgolempiece2_1265 = {1, &anim_array_minibossgolempiece2_1265[0]};
static bool anim_minibossgolempiece2_1265_initialized;
class MinibossGolemPiece2_1265 : public Active
{
public:
    MinibossGolemPiece2_1265(int x, int y) : Active(x, y, MinibossGolemPiece2_1265_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Miniboss_GolemPiece 2", 21);
#endif
        this->animations = &anim_minibossgolempiece2_1265;
        if (!anim_minibossgolempiece2_1265_initialized) {
            anim_minibossgolempiece2_1265_initialized = true;
            images_minibossgolempiece2_1265_0_0[0] = get_internal_image(10596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgolempiece2_1265(int x, int y)
{
    return new (Active::pool.create()) MinibossGolemPiece2_1265(x, y);
}
static Image* images_minibossgolempiece1_1266_0_0[1];
static Direction direction_minibossgolempiece1_1266_0_0 = {0, 50, 50, 0, 1, images_minibossgolempiece1_1266_0_0, 1};
static Animation anim_minibossgolempiece1_1266_0 = {&direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, NULL, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0, &direction_minibossgolempiece1_1266_0_0};
static Animation * anim_array_minibossgolempiece1_1266[1] = {&anim_minibossgolempiece1_1266_0};
static Animations anim_minibossgolempiece1_1266 = {1, &anim_array_minibossgolempiece1_1266[0]};
static bool anim_minibossgolempiece1_1266_initialized;
class MinibossGolemPiece1_1266 : public Active
{
public:
    MinibossGolemPiece1_1266(int x, int y) : Active(x, y, MinibossGolemPiece1_1266_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Miniboss_GolemPiece 1", 21);
#endif
        this->animations = &anim_minibossgolempiece1_1266;
        if (!anim_minibossgolempiece1_1266_initialized) {
            anim_minibossgolempiece1_1266_initialized = true;
            images_minibossgolempiece1_1266_0_0[0] = get_internal_image(10596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgolempiece1_1266(int x, int y)
{
    return new (Active::pool.create()) MinibossGolemPiece1_1266(x, y);
}
static Image* images_minibossgolem2_1267_0_0[1];
static Direction direction_minibossgolem2_1267_0_0 = {0, 50, 50, 0, 1, images_minibossgolem2_1267_0_0, 1};
static Image* images_minibossgolem2_1267_0_1[1];
static Direction direction_minibossgolem2_1267_0_1 = {1, 50, 50, 0, 1, images_minibossgolem2_1267_0_1, 1};
static Animation anim_minibossgolem2_1267_0 = {&direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_1, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0, &direction_minibossgolem2_1267_0_0};
static Animation * anim_array_minibossgolem2_1267[1] = {&anim_minibossgolem2_1267_0};
static Animations anim_minibossgolem2_1267 = {1, &anim_array_minibossgolem2_1267[0]};
static bool anim_minibossgolem2_1267_initialized;
class MinibossGolem2_1267 : public Active
{
public:
    MinibossGolem2_1267(int x, int y) : Active(x, y, MinibossGolem2_1267_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Golem 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossgolem2_1267;
        if (!anim_minibossgolem2_1267_initialized) {
            anim_minibossgolem2_1267_initialized = true;
            images_minibossgolem2_1267_0_0[0] = get_internal_image(2517);
            images_minibossgolem2_1267_0_1[0] = get_internal_image(10590);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_minibossgolem2_1267(int x, int y)
{
    return new (Active::pool.create()) MinibossGolem2_1267(x, y);
}
static Image* images_minibossgolem_1268_0_0[1];
static Direction direction_minibossgolem_1268_0_0 = {0, 50, 50, 0, 1, images_minibossgolem_1268_0_0, 1};
static Image* images_minibossgolem_1268_0_8[1];
static Direction direction_minibossgolem_1268_0_8 = {8, 50, 50, 0, 1, images_minibossgolem_1268_0_8, 1};
static Animation anim_minibossgolem_1268_0 = {&direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, NULL, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, &direction_minibossgolem_1268_0_8, NULL, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0, &direction_minibossgolem_1268_0_0};
static Image* images_minibossgolem_1268_7_0[4];
static Direction direction_minibossgolem_1268_7_0 = {0, 50, 50, 0, 2, images_minibossgolem_1268_7_0, 4};
static Animation anim_minibossgolem_1268_7 = {&direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, NULL, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0, &direction_minibossgolem_1268_7_0};
static Animation * anim_array_minibossgolem_1268[8] = {&anim_minibossgolem_1268_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossgolem_1268_7};
static Animations anim_minibossgolem_1268 = {8, &anim_array_minibossgolem_1268[0]};
static bool anim_minibossgolem_1268_initialized;
class MinibossGolem_1268 : public Active
{
public:
    MinibossGolem_1268(int x, int y) : Active(x, y, MinibossGolem_1268_type)
    {
        // qualifiers: 15, 16, 97
#ifndef NDEBUG
        name = std::string("Miniboss_Golem", 14);
#endif
        this->animations = &anim_minibossgolem_1268;
        if (!anim_minibossgolem_1268_initialized) {
            anim_minibossgolem_1268_initialized = true;
            images_minibossgolem_1268_0_0[0] = get_internal_image(3238);
            images_minibossgolem_1268_0_8[0] = get_internal_image(3271);
            images_minibossgolem_1268_7_0[0] = get_internal_image(3238);
            images_minibossgolem_1268_7_0[1] = get_internal_image(9610);
            images_minibossgolem_1268_7_0[2] = get_internal_image(9645);
            images_minibossgolem_1268_7_0[3] = get_internal_image(3271);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(5, 270);
        alterables->values.set(8, 2);
    }
};
FrameObject * create_minibossgolem_1268(int x, int y)
{
    return new (Active::pool.create()) MinibossGolem_1268(x, y);
}
static Image* images_gimmickmovingfloor1_1269_0_0[1];
static Direction direction_gimmickmovingfloor1_1269_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor1_1269_0_0, 1};
static Animation anim_gimmickmovingfloor1_1269_0 = {&direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, NULL, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0, &direction_gimmickmovingfloor1_1269_0_0};
static Animation * anim_array_gimmickmovingfloor1_1269[1] = {&anim_gimmickmovingfloor1_1269_0};
static Animations anim_gimmickmovingfloor1_1269 = {1, &anim_array_gimmickmovingfloor1_1269[0]};
static bool anim_gimmickmovingfloor1_1269_initialized;
class GimmickMovingFloor1_1269 : public Active
{
public:
    GimmickMovingFloor1_1269(int x, int y) : Active(x, y, GimmickMovingFloor1_1269_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 1", 21);
#endif
        this->animations = &anim_gimmickmovingfloor1_1269;
        if (!anim_gimmickmovingfloor1_1269_initialized) {
            anim_gimmickmovingfloor1_1269_initialized = true;
            images_gimmickmovingfloor1_1269_0_0[0] = get_internal_image(7766);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor1_1269(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor1_1269(x, y);
}
static Image* images_gimmickmovingfloor2_1270_0_0[1];
static Direction direction_gimmickmovingfloor2_1270_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor2_1270_0_0, 1};
static Animation anim_gimmickmovingfloor2_1270_0 = {&direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, NULL, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0, &direction_gimmickmovingfloor2_1270_0_0};
static Animation * anim_array_gimmickmovingfloor2_1270[1] = {&anim_gimmickmovingfloor2_1270_0};
static Animations anim_gimmickmovingfloor2_1270 = {1, &anim_array_gimmickmovingfloor2_1270[0]};
static bool anim_gimmickmovingfloor2_1270_initialized;
class GimmickMovingFloor2_1270 : public Active
{
public:
    GimmickMovingFloor2_1270(int x, int y) : Active(x, y, GimmickMovingFloor2_1270_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 2", 21);
#endif
        this->animations = &anim_gimmickmovingfloor2_1270;
        if (!anim_gimmickmovingfloor2_1270_initialized) {
            anim_gimmickmovingfloor2_1270_initialized = true;
            images_gimmickmovingfloor2_1270_0_0[0] = get_internal_image(7757);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor2_1270(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor2_1270(x, y);
}
static Image* images_gimmickmovingfloor3_1271_0_0[1];
static Direction direction_gimmickmovingfloor3_1271_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingfloor3_1271_0_0, 1};
static Animation anim_gimmickmovingfloor3_1271_0 = {&direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, NULL, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0, &direction_gimmickmovingfloor3_1271_0_0};
static Animation * anim_array_gimmickmovingfloor3_1271[1] = {&anim_gimmickmovingfloor3_1271_0};
static Animations anim_gimmickmovingfloor3_1271 = {1, &anim_array_gimmickmovingfloor3_1271[0]};
static bool anim_gimmickmovingfloor3_1271_initialized;
class GimmickMovingFloor3_1271 : public Active
{
public:
    GimmickMovingFloor3_1271(int x, int y) : Active(x, y, GimmickMovingFloor3_1271_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingFloor 3", 21);
#endif
        this->animations = &anim_gimmickmovingfloor3_1271;
        if (!anim_gimmickmovingfloor3_1271_initialized) {
            anim_gimmickmovingfloor3_1271_initialized = true;
            images_gimmickmovingfloor3_1271_0_0[0] = get_internal_image(7755);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingfloor3_1271(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingFloor3_1271(x, y);
}
static Image* images_gimmickhangingswitch_1272_0_0[1];
static Direction direction_gimmickhangingswitch_1272_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1272_0_0, 1};
static Animation anim_gimmickhangingswitch_1272_0 = {&direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, NULL, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0, &direction_gimmickhangingswitch_1272_0_0};
static Animation * anim_array_gimmickhangingswitch_1272[1] = {&anim_gimmickhangingswitch_1272_0};
static Animations anim_gimmickhangingswitch_1272 = {1, &anim_array_gimmickhangingswitch_1272[0]};
static bool anim_gimmickhangingswitch_1272_initialized;
class GimmickHangingSwitch_1272 : public Active
{
public:
    GimmickHangingSwitch_1272(int x, int y) : Active(x, y, GimmickHangingSwitch_1272_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1272;
        if (!anim_gimmickhangingswitch_1272_initialized) {
            anim_gimmickhangingswitch_1272_initialized = true;
            images_gimmickhangingswitch_1272_0_0[0] = get_internal_image(8736);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1272(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1272(x, y);
}
static Image* images_gimmickhangingidleswitch_1273_0_0[1];
static Direction direction_gimmickhangingidleswitch_1273_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidleswitch_1273_0_0, 1};
static Animation anim_gimmickhangingidleswitch_1273_0 = {&direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, NULL, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0, &direction_gimmickhangingidleswitch_1273_0_0};
static Animation * anim_array_gimmickhangingidleswitch_1273[1] = {&anim_gimmickhangingidleswitch_1273_0};
static Animations anim_gimmickhangingidleswitch_1273 = {1, &anim_array_gimmickhangingidleswitch_1273[0]};
static bool anim_gimmickhangingidleswitch_1273_initialized;
class GimmickHangingIdleSwitch_1273 : public Active
{
public:
    GimmickHangingIdleSwitch_1273(int x, int y) : Active(x, y, GimmickHangingIdleSwitch_1273_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Switch", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidleswitch_1273;
        if (!anim_gimmickhangingidleswitch_1273_initialized) {
            anim_gimmickhangingidleswitch_1273_initialized = true;
            images_gimmickhangingidleswitch_1273_0_0[0] = get_internal_image(550);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidleswitch_1273(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSwitch_1273(x, y);
}
static Image* images_gimmickhangingmover_1274_0_0[1];
static Direction direction_gimmickhangingmover_1274_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmover_1274_0_0, 1};
static Animation anim_gimmickhangingmover_1274_0 = {&direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, NULL, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0, &direction_gimmickhangingmover_1274_0_0};
static Animation * anim_array_gimmickhangingmover_1274[1] = {&anim_gimmickhangingmover_1274_0};
static Animations anim_gimmickhangingmover_1274 = {1, &anim_array_gimmickhangingmover_1274[0]};
static bool anim_gimmickhangingmover_1274_initialized;
class GimmickHangingMover_1274 : public Active
{
public:
    GimmickHangingMover_1274(int x, int y) : Active(x, y, GimmickHangingMover_1274_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMover", 20);
#endif
        this->animations = &anim_gimmickhangingmover_1274;
        if (!anim_gimmickhangingmover_1274_initialized) {
            anim_gimmickhangingmover_1274_initialized = true;
            images_gimmickhangingmover_1274_0_0[0] = get_internal_image(12878);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmover_1274(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMover_1274(x, y);
}
static Image* images_gimmickhangingidlemover_1275_0_0[1];
static Direction direction_gimmickhangingidlemover_1275_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlemover_1275_0_0, 1};
static Animation anim_gimmickhangingidlemover_1275_0 = {&direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, NULL, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0, &direction_gimmickhangingidlemover_1275_0_0};
static Animation * anim_array_gimmickhangingidlemover_1275[1] = {&anim_gimmickhangingidlemover_1275_0};
static Animations anim_gimmickhangingidlemover_1275 = {1, &anim_array_gimmickhangingidlemover_1275[0]};
static bool anim_gimmickhangingidlemover_1275_initialized;
class GimmickHangingIdleMover_1275 : public Active
{
public:
    GimmickHangingIdleMover_1275(int x, int y) : Active(x, y, GimmickHangingIdleMover_1275_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Mover", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlemover_1275;
        if (!anim_gimmickhangingidlemover_1275_initialized) {
            anim_gimmickhangingidlemover_1275_initialized = true;
            images_gimmickhangingidlemover_1275_0_0[0] = get_internal_image(543);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlemover_1275(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleMover_1275(x, y);
}
static Image* images_levellayer002_1276_0_0[1];
static Direction direction_levellayer002_1276_0_0 = {0, 50, 50, 0, 1, images_levellayer002_1276_0_0, 1};
static Animation anim_levellayer002_1276_0 = {&direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, NULL, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0, &direction_levellayer002_1276_0_0};
static Animation * anim_array_levellayer002_1276[1] = {&anim_levellayer002_1276_0};
static Animations anim_levellayer002_1276 = {1, &anim_array_levellayer002_1276[0]};
static bool anim_levellayer002_1276_initialized;
class LevelLayer002_1276 : public Active
{
public:
    LevelLayer002_1276(int x, int y) : Active(x, y, LevelLayer002_1276_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_02", 15);
#endif
        this->animations = &anim_levellayer002_1276;
        if (!anim_levellayer002_1276_initialized) {
            anim_levellayer002_1276_initialized = true;
            images_levellayer002_1276_0_0[0] = get_internal_image(2115);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer002_1276(int x, int y)
{
    return new (Active::pool.create()) LevelLayer002_1276(x, y);
}
static Image* images_levellayer015_1277_0_0[1];
static Direction direction_levellayer015_1277_0_0 = {0, 50, 50, 0, 1, images_levellayer015_1277_0_0, 1};
static Animation anim_levellayer015_1277_0 = {&direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, NULL, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0, &direction_levellayer015_1277_0_0};
static Animation * anim_array_levellayer015_1277[1] = {&anim_levellayer015_1277_0};
static Animations anim_levellayer015_1277 = {1, &anim_array_levellayer015_1277[0]};
static bool anim_levellayer015_1277_initialized;
class LevelLayer015_1277 : public Active
{
public:
    LevelLayer015_1277(int x, int y) : Active(x, y, LevelLayer015_1277_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_15", 15);
#endif
        this->animations = &anim_levellayer015_1277;
        if (!anim_levellayer015_1277_initialized) {
            anim_levellayer015_1277_initialized = true;
            images_levellayer015_1277_0_0[0] = get_internal_image(2100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer015_1277(int x, int y)
{
    return new (Active::pool.create()) LevelLayer015_1277(x, y);
}
static Image* images_gimmickaxletunnel_1278_0_0[1];
static Direction direction_gimmickaxletunnel_1278_0_0 = {0, 50, 50, 0, 1, images_gimmickaxletunnel_1278_0_0, 1};
static Image* images_gimmickaxletunnel_1278_0_8[3];
static Direction direction_gimmickaxletunnel_1278_0_8 = {8, 50, 50, 0, 1, images_gimmickaxletunnel_1278_0_8, 3};
static Animation anim_gimmickaxletunnel_1278_0 = {&direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, NULL, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, &direction_gimmickaxletunnel_1278_0_8, NULL, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0, &direction_gimmickaxletunnel_1278_0_0};
static Animation * anim_array_gimmickaxletunnel_1278[1] = {&anim_gimmickaxletunnel_1278_0};
static Animations anim_gimmickaxletunnel_1278 = {1, &anim_array_gimmickaxletunnel_1278[0]};
static bool anim_gimmickaxletunnel_1278_initialized;
class GimmickAxleTunnel_1278 : public Active
{
public:
    GimmickAxleTunnel_1278(int x, int y) : Active(x, y, GimmickAxleTunnel_1278_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnel", 18);
#endif
        this->animations = &anim_gimmickaxletunnel_1278;
        if (!anim_gimmickaxletunnel_1278_initialized) {
            anim_gimmickaxletunnel_1278_initialized = true;
            images_gimmickaxletunnel_1278_0_0[0] = get_internal_image(2840);
            images_gimmickaxletunnel_1278_0_8[0] = get_internal_image(3316);
            images_gimmickaxletunnel_1278_0_8[1] = get_internal_image(3298);
            images_gimmickaxletunnel_1278_0_8[2] = get_internal_image(3302);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickaxletunnel_1278(int x, int y)
{
    return new (Active::pool.create()) GimmickAxleTunnel_1278(x, y);
}
class RMEntrywayLeft3_1279 : public Backdrop
{
public:
    RMEntrywayLeft3_1279(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntrywayLeft3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYWAYLEFT3
        manager.frame->back_instances[BACK_ID_RM_ENTRYWAYLEFT3].push_back(this);
#endif
        image = get_internal_image(2468);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrywayleft3_1279(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntrywayLeft3_1279(x, y);
}
class RMEntryPurple2_1280 : public Backdrop
{
public:
    RMEntryPurple2_1280(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryPurple2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYPURPLE2
        manager.frame->back_instances[BACK_ID_RM_ENTRYPURPLE2].push_back(this);
#endif
        image = get_internal_image(2103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentrypurple2_1280(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryPurple2_1280(x, y);
}
class RMEntryYellow2_1281 : public Backdrop
{
public:
    RMEntryYellow2_1281(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_EntryYellow2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ENTRYYELLOW2
        manager.frame->back_instances[BACK_ID_RM_ENTRYYELLOW2].push_back(this);
#endif
        image = get_internal_image(2133);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmentryyellow2_1281(int x, int y)
{
    return new (Backdrop::pool.create()) RMEntryYellow2_1281(x, y);
}
class GimmickAxleTunnelScrew_1282 : public Backdrop
{
public:
    GimmickAxleTunnelScrew_1282(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_AxleTunnelScrew", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_AXLETUNNELSCREW
        manager.frame->back_instances[BACK_ID_GIMMICK_AXLETUNNELSCREW].push_back(this);
#endif
        image = get_internal_image(1275);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickaxletunnelscrew_1282(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickAxleTunnelScrew_1282(x, y);
}
static Image* images_gimmickhangingmovingsensor_1283_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1283_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1283_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1283_0 = {&direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, NULL, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0, &direction_gimmickhangingmovingsensor_1283_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1283[1] = {&anim_gimmickhangingmovingsensor_1283_0};
static Animations anim_gimmickhangingmovingsensor_1283 = {1, &anim_array_gimmickhangingmovingsensor_1283[0]};
static bool anim_gimmickhangingmovingsensor_1283_initialized;
class GimmickHangingMovingSensor_1283 : public Active
{
public:
    GimmickHangingMovingSensor_1283(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1283_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1283;
        if (!anim_gimmickhangingmovingsensor_1283_initialized) {
            anim_gimmickhangingmovingsensor_1283_initialized = true;
            images_gimmickhangingmovingsensor_1283_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 100);
        alterables->values.set(3, 1);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1283(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1283(x, y);
}
static Image* images_gimmickhangingmovingbar_1284_0_0[4];
static Direction direction_gimmickhangingmovingbar_1284_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_1284_0_0, 4};
static Animation anim_gimmickhangingmovingbar_1284_0 = {&direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, NULL, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0, &direction_gimmickhangingmovingbar_1284_0_0};
static Animation * anim_array_gimmickhangingmovingbar_1284[1] = {&anim_gimmickhangingmovingbar_1284_0};
static Animations anim_gimmickhangingmovingbar_1284 = {1, &anim_array_gimmickhangingmovingbar_1284[0]};
static bool anim_gimmickhangingmovingbar_1284_initialized;
class GimmickHangingMovingBar_1284 : public Active
{
public:
    GimmickHangingMovingBar_1284(int x, int y) : Active(x, y, GimmickHangingMovingBar_1284_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_1284;
        if (!anim_gimmickhangingmovingbar_1284_initialized) {
            anim_gimmickhangingmovingbar_1284_initialized = true;
            images_gimmickhangingmovingbar_1284_0_0[0] = get_internal_image(2458);
            images_gimmickhangingmovingbar_1284_0_0[1] = get_internal_image(2465);
            images_gimmickhangingmovingbar_1284_0_0[2] = get_internal_image(2462);
            images_gimmickhangingmovingbar_1284_0_0[3] = get_internal_image(2466);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 100);
        alterables->values.set(3, 1);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingbar_1284(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_1284(x, y);
}
static Image* images_basementlight_1285_0_0[1];
static Direction direction_basementlight_1285_0_0 = {0, 50, 50, 0, 1, images_basementlight_1285_0_0, 1};
static Animation anim_basementlight_1285_0 = {&direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, NULL, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0, &direction_basementlight_1285_0_0};
static Animation * anim_array_basementlight_1285[1] = {&anim_basementlight_1285_0};
static Animations anim_basementlight_1285 = {1, &anim_array_basementlight_1285[0]};
static bool anim_basementlight_1285_initialized;
class BasementLight_1285 : public Active
{
public:
    BasementLight_1285(int x, int y) : Active(x, y, BasementLight_1285_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_1285;
        if (!anim_basementlight_1285_initialized) {
            anim_basementlight_1285_initialized = true;
            images_basementlight_1285_0_0[0] = get_internal_image(6585);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_1285(int x, int y)
{
    return new (Active::pool.create()) BasementLight_1285(x, y);
}
static Image* images_guicompass_1286_0_0[1];
static Direction direction_guicompass_1286_0_0 = {0, 50, 50, 0, 1, images_guicompass_1286_0_0, 1};
static Image* images_guicompass_1286_0_1[1];
static Direction direction_guicompass_1286_0_1 = {1, 50, 50, 0, 1, images_guicompass_1286_0_1, 1};
static Animation anim_guicompass_1286_0 = {&direction_guicompass_1286_0_0, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_1, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0, &direction_guicompass_1286_0_0};
static Animation * anim_array_guicompass_1286[1] = {&anim_guicompass_1286_0};
static Animations anim_guicompass_1286 = {1, &anim_array_guicompass_1286[0]};
static bool anim_guicompass_1286_initialized;
class GUICompass_1286 : public Active
{
public:
    GUICompass_1286(int x, int y) : Active(x, y, GUICompass_1286_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Compass", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guicompass_1286;
        if (!anim_guicompass_1286_initialized) {
            anim_guicompass_1286_initialized = true;
            images_guicompass_1286_0_0[0] = get_internal_image(6550);
            images_guicompass_1286_0_1[0] = get_internal_image(6704);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guicompass_1286(int x, int y)
{
    return new (Active::pool.create()) GUICompass_1286(x, y);
}
class LevelParallaxPiece6_1287 : public SystemBox
{
public:
    LevelParallaxPiece6_1287(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1287_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 720;
        image = get_internal_image(3373);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1287(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1287(x, y);
}
class LevelParallaxPiece7_1288 : public SystemBox
{
public:
    LevelParallaxPiece7_1288(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1288_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 720;
        image = get_internal_image(3415);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1288(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1288(x, y);
}
class CaravanPlatform8_1289 : public Backdrop
{
public:
    CaravanPlatform8_1289(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 8", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_8
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_8].push_back(this);
#endif
        image = get_internal_image(2332);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform8_1289(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform8_1289(x, y);
}
class LevelParallaxPiece9_1290 : public SystemBox
{
public:
    LevelParallaxPiece9_1290(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1290_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 1600;
        image = get_internal_image(1987);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1290(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1290(x, y);
}
class Backdrop_1291 : public Backdrop
{
public:
    Backdrop_1291(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(13122);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_1291(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_1291(x, y);
}
static Image* images_gimmickfireball2_1292_0_0[4];
static Direction direction_gimmickfireball2_1292_0_0 = {0, 50, 50, 0, -1, images_gimmickfireball2_1292_0_0, 4};
static Animation anim_gimmickfireball2_1292_0 = {&direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, NULL, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0, &direction_gimmickfireball2_1292_0_0};
static Image* images_gimmickfireball2_1292_7_0[6];
static Direction direction_gimmickfireball2_1292_7_0 = {0, 25, 25, 0, 1, images_gimmickfireball2_1292_7_0, 6};
static Animation anim_gimmickfireball2_1292_7 = {&direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, NULL, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0, &direction_gimmickfireball2_1292_7_0};
static Animation * anim_array_gimmickfireball2_1292[8] = {&anim_gimmickfireball2_1292_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickfireball2_1292_7};
static Animations anim_gimmickfireball2_1292 = {8, &anim_array_gimmickfireball2_1292[0]};
static bool anim_gimmickfireball2_1292_initialized;
class GimmickFireball2_1292 : public Active
{
public:
    GimmickFireball2_1292(int x, int y) : Active(x, y, GimmickFireball2_1292_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fireball 2", 18);
#endif
        this->animations = &anim_gimmickfireball2_1292;
        if (!anim_gimmickfireball2_1292_initialized) {
            anim_gimmickfireball2_1292_initialized = true;
            images_gimmickfireball2_1292_0_0[0] = get_internal_image(1077);
            images_gimmickfireball2_1292_0_0[1] = get_internal_image(1302);
            images_gimmickfireball2_1292_0_0[2] = get_internal_image(1305);
            images_gimmickfireball2_1292_0_0[3] = get_internal_image(1317);
            images_gimmickfireball2_1292_7_0[0] = get_internal_image(1318);
            images_gimmickfireball2_1292_7_0[1] = get_internal_image(1319);
            images_gimmickfireball2_1292_7_0[2] = get_internal_image(1320);
            images_gimmickfireball2_1292_7_0[3] = get_internal_image(1326);
            images_gimmickfireball2_1292_7_0[4] = get_internal_image(1338);
            images_gimmickfireball2_1292_7_0[5] = get_internal_image(1345);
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
FrameObject * create_gimmickfireball2_1292(int x, int y)
{
    return new (Active::pool.create()) GimmickFireball2_1292(x, y);
}
static Image* images_enemyrock_1293_0_0[1];
static Direction direction_enemyrock_1293_0_0 = {0, 50, 50, 0, 1, images_enemyrock_1293_0_0, 1};
static Animation anim_enemyrock_1293_0 = {&direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, NULL, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0, &direction_enemyrock_1293_0_0};
static Image* images_enemyrock_1293_7_0[6];
static Direction direction_enemyrock_1293_7_0 = {0, 25, 25, 0, 1, images_enemyrock_1293_7_0, 6};
static Animation anim_enemyrock_1293_7 = {&direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, NULL, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0, &direction_enemyrock_1293_7_0};
static Animation * anim_array_enemyrock_1293[8] = {&anim_enemyrock_1293_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_1293_7};
static Animations anim_enemyrock_1293 = {8, &anim_array_enemyrock_1293[0]};
static bool anim_enemyrock_1293_initialized;
class EnemyRock_1293 : public Active
{
public:
    EnemyRock_1293(int x, int y) : Active(x, y, EnemyRock_1293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_1293;
        if (!anim_enemyrock_1293_initialized) {
            anim_enemyrock_1293_initialized = true;
            images_enemyrock_1293_0_0[0] = get_internal_image(3564);
            images_enemyrock_1293_7_0[0] = get_internal_image(1318);
            images_enemyrock_1293_7_0[1] = get_internal_image(1319);
            images_enemyrock_1293_7_0[2] = get_internal_image(1320);
            images_enemyrock_1293_7_0[3] = get_internal_image(1326);
            images_enemyrock_1293_7_0[4] = get_internal_image(1338);
            images_enemyrock_1293_7_0[5] = get_internal_image(1345);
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
FrameObject * create_enemyrock_1293(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_1293(x, y);
}
static Image* images_bossclawpiece4_1294_0_0[1];
static Direction direction_bossclawpiece4_1294_0_0 = {0, 50, 50, 0, 1, images_bossclawpiece4_1294_0_0, 1};
static Image* images_bossclawpiece4_1294_0_4[3];
static Direction direction_bossclawpiece4_1294_0_4 = {4, 50, 50, 0, 1, images_bossclawpiece4_1294_0_4, 3};
static Animation anim_bossclawpiece4_1294_0 = {&direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, NULL, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, &direction_bossclawpiece4_1294_0_4, NULL, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0, &direction_bossclawpiece4_1294_0_0};
static Image* images_bossclawpiece4_1294_7_0[2];
static Direction direction_bossclawpiece4_1294_7_0 = {0, 50, 50, 0, -1, images_bossclawpiece4_1294_7_0, 2};
static Animation anim_bossclawpiece4_1294_7 = {&direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, NULL, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0, &direction_bossclawpiece4_1294_7_0};
static Animation * anim_array_bossclawpiece4_1294[8] = {&anim_bossclawpiece4_1294_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclawpiece4_1294_7};
static Animations anim_bossclawpiece4_1294 = {8, &anim_array_bossclawpiece4_1294[0]};
static bool anim_bossclawpiece4_1294_initialized;
class BossClawPiece4_1294 : public Active
{
public:
    BossClawPiece4_1294(int x, int y) : Active(x, y, BossClawPiece4_1294_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawPiece 4", 16);
#endif
        this->animations = &anim_bossclawpiece4_1294;
        if (!anim_bossclawpiece4_1294_initialized) {
            anim_bossclawpiece4_1294_initialized = true;
            images_bossclawpiece4_1294_0_0[0] = get_internal_image(13093);
            images_bossclawpiece4_1294_0_4[0] = get_internal_image(13095);
            images_bossclawpiece4_1294_0_4[1] = get_internal_image(13095);
            images_bossclawpiece4_1294_0_4[2] = get_internal_image(13097);
            images_bossclawpiece4_1294_7_0[0] = get_internal_image(13093);
            images_bossclawpiece4_1294_7_0[1] = get_internal_image(1207);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawpiece4_1294(int x, int y)
{
    return new (Active::pool.create()) BossClawPiece4_1294(x, y);
}
static Image* images_breakablerelicwalldebris_1295_0_0[16];
static Direction direction_breakablerelicwalldebris_1295_0_0 = {0, 0, 0, 0, 1, images_breakablerelicwalldebris_1295_0_0, 16};
static Animation anim_breakablerelicwalldebris_1295_0 = {&direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, NULL, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0, &direction_breakablerelicwalldebris_1295_0_0};
static Animation * anim_array_breakablerelicwalldebris_1295[1] = {&anim_breakablerelicwalldebris_1295_0};
static Animations anim_breakablerelicwalldebris_1295 = {1, &anim_array_breakablerelicwalldebris_1295[0]};
static bool anim_breakablerelicwalldebris_1295_initialized;
class BreakableRelicWallDebris_1295 : public Active
{
public:
    BreakableRelicWallDebris_1295(int x, int y) : Active(x, y, BreakableRelicWallDebris_1295_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRelicWall_Debris", 25);
#endif
        this->animations = &anim_breakablerelicwalldebris_1295;
        if (!anim_breakablerelicwalldebris_1295_initialized) {
            anim_breakablerelicwalldebris_1295_initialized = true;
            images_breakablerelicwalldebris_1295_0_0[0] = get_internal_image(8248);
            images_breakablerelicwalldebris_1295_0_0[1] = get_internal_image(8112);
            images_breakablerelicwalldebris_1295_0_0[2] = get_internal_image(8249);
            images_breakablerelicwalldebris_1295_0_0[3] = get_internal_image(8250);
            images_breakablerelicwalldebris_1295_0_0[4] = get_internal_image(8251);
            images_breakablerelicwalldebris_1295_0_0[5] = get_internal_image(8132);
            images_breakablerelicwalldebris_1295_0_0[6] = get_internal_image(8133);
            images_breakablerelicwalldebris_1295_0_0[7] = get_internal_image(8135);
            images_breakablerelicwalldebris_1295_0_0[8] = get_internal_image(8138);
            images_breakablerelicwalldebris_1295_0_0[9] = get_internal_image(8171);
            images_breakablerelicwalldebris_1295_0_0[10] = get_internal_image(8216);
            images_breakablerelicwalldebris_1295_0_0[11] = get_internal_image(8242);
            images_breakablerelicwalldebris_1295_0_0[12] = get_internal_image(8244);
            images_breakablerelicwalldebris_1295_0_0[13] = get_internal_image(8243);
            images_breakablerelicwalldebris_1295_0_0[14] = get_internal_image(8245);
            images_breakablerelicwalldebris_1295_0_0[15] = get_internal_image(8246);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablerelicwalldebris_1295(int x, int y)
{
    return new (Active::pool.create()) BreakableRelicWallDebris_1295(x, y);
}
static Image* images_enemyfirespitterbase_1296_0_0[1];
static Direction direction_enemyfirespitterbase_1296_0_0 = {0, 50, 50, 0, 1, images_enemyfirespitterbase_1296_0_0, 1};
static Image* images_enemyfirespitterbase_1296_0_16[1];
static Direction direction_enemyfirespitterbase_1296_0_16 = {16, 50, 50, 0, 1, images_enemyfirespitterbase_1296_0_16, 1};
static Animation anim_enemyfirespitterbase_1296_0 = {&direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, NULL, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, &direction_enemyfirespitterbase_1296_0_16, NULL, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0, &direction_enemyfirespitterbase_1296_0_0};
static Animation * anim_array_enemyfirespitterbase_1296[1] = {&anim_enemyfirespitterbase_1296_0};
static Animations anim_enemyfirespitterbase_1296 = {1, &anim_array_enemyfirespitterbase_1296[0]};
static bool anim_enemyfirespitterbase_1296_initialized;
class EnemyFirespitterBase_1296 : public Active
{
public:
    EnemyFirespitterBase_1296(int x, int y) : Active(x, y, EnemyFirespitterBase_1296_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_FirespitterBase", 21);
#endif
        this->animations = &anim_enemyfirespitterbase_1296;
        if (!anim_enemyfirespitterbase_1296_initialized) {
            anim_enemyfirespitterbase_1296_initialized = true;
            images_enemyfirespitterbase_1296_0_0[0] = get_internal_image(13119);
            images_enemyfirespitterbase_1296_0_16[0] = get_internal_image(13120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyfirespitterbase_1296(int x, int y)
{
    return new (Active::pool.create()) EnemyFirespitterBase_1296(x, y);
}
static Image* images_bossclawpiece1_1297_0_0[1];
static Direction direction_bossclawpiece1_1297_0_0 = {0, 50, 50, 0, 1, images_bossclawpiece1_1297_0_0, 1};
static Image* images_bossclawpiece1_1297_0_4[3];
static Direction direction_bossclawpiece1_1297_0_4 = {4, 50, 50, 0, 1, images_bossclawpiece1_1297_0_4, 3};
static Animation anim_bossclawpiece1_1297_0 = {&direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, NULL, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, &direction_bossclawpiece1_1297_0_4, NULL, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0, &direction_bossclawpiece1_1297_0_0};
static Image* images_bossclawpiece1_1297_7_0[2];
static Direction direction_bossclawpiece1_1297_7_0 = {0, 50, 50, 0, -1, images_bossclawpiece1_1297_7_0, 2};
static Animation anim_bossclawpiece1_1297_7 = {&direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, NULL, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0, &direction_bossclawpiece1_1297_7_0};
static Animation * anim_array_bossclawpiece1_1297[8] = {&anim_bossclawpiece1_1297_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclawpiece1_1297_7};
static Animations anim_bossclawpiece1_1297 = {8, &anim_array_bossclawpiece1_1297[0]};
static bool anim_bossclawpiece1_1297_initialized;
class BossClawPiece1_1297 : public Active
{
public:
    BossClawPiece1_1297(int x, int y) : Active(x, y, BossClawPiece1_1297_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawPiece 1", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossclawpiece1_1297;
        if (!anim_bossclawpiece1_1297_initialized) {
            anim_bossclawpiece1_1297_initialized = true;
            images_bossclawpiece1_1297_0_0[0] = get_internal_image(13093);
            images_bossclawpiece1_1297_0_4[0] = get_internal_image(13095);
            images_bossclawpiece1_1297_0_4[1] = get_internal_image(13095);
            images_bossclawpiece1_1297_0_4[2] = get_internal_image(13097);
            images_bossclawpiece1_1297_7_0[0] = get_internal_image(13093);
            images_bossclawpiece1_1297_7_0[1] = get_internal_image(1207);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_bossclawpiece1_1297(int x, int y)
{
    return new (Active::pool.create()) BossClawPiece1_1297(x, y);
}
static Image* images_bossreflectobeam_1298_0_4[1];
static Direction direction_bossreflectobeam_1298_0_4 = {4, 50, 50, 0, 1, images_bossreflectobeam_1298_0_4, 1};
static Image* images_bossreflectobeam_1298_0_12[1];
static Direction direction_bossreflectobeam_1298_0_12 = {12, 50, 50, 0, 1, images_bossreflectobeam_1298_0_12, 1};
static Image* images_bossreflectobeam_1298_0_20[1];
static Direction direction_bossreflectobeam_1298_0_20 = {20, 50, 50, 0, 1, images_bossreflectobeam_1298_0_20, 1};
static Image* images_bossreflectobeam_1298_0_28[1];
static Direction direction_bossreflectobeam_1298_0_28 = {28, 50, 50, 0, 1, images_bossreflectobeam_1298_0_28, 1};
static Animation anim_bossreflectobeam_1298_0 = {NULL, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, &direction_bossreflectobeam_1298_0_4, NULL, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, &direction_bossreflectobeam_1298_0_12, NULL, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, &direction_bossreflectobeam_1298_0_20, NULL, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28, &direction_bossreflectobeam_1298_0_28};
static Animation * anim_array_bossreflectobeam_1298[1] = {&anim_bossreflectobeam_1298_0};
static Animations anim_bossreflectobeam_1298 = {1, &anim_array_bossreflectobeam_1298[0]};
static bool anim_bossreflectobeam_1298_initialized;
class BossReflectoBeam_1298 : public Active
{
public:
    BossReflectoBeam_1298(int x, int y) : Active(x, y, BossReflectoBeam_1298_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ReflectoBeam", 17);
#endif
        this->animations = &anim_bossreflectobeam_1298;
        if (!anim_bossreflectobeam_1298_initialized) {
            anim_bossreflectobeam_1298_initialized = true;
            images_bossreflectobeam_1298_0_4[0] = get_internal_image(1210);
            images_bossreflectobeam_1298_0_12[0] = get_internal_image(1208);
            images_bossreflectobeam_1298_0_20[0] = get_internal_image(1210);
            images_bossreflectobeam_1298_0_28[0] = get_internal_image(1208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(20);
        create_alterables();
        alterables->values.set(0, -5);
        alterables->values.set(1, 5);
    }
};
FrameObject * create_bossreflectobeam_1298(int x, int y)
{
    return new (Active::pool.create()) BossReflectoBeam_1298(x, y);
}
static Image* images_npcmerc_1299_0_0[1];
static Direction direction_npcmerc_1299_0_0 = {0, 10, 10, 0, -1, images_npcmerc_1299_0_0, 1};
static Image* images_npcmerc_1299_0_1[1];
static Direction direction_npcmerc_1299_0_1 = {1, 50, 50, 0, 1, images_npcmerc_1299_0_1, 1};
static Image* images_npcmerc_1299_0_16[1];
static Direction direction_npcmerc_1299_0_16 = {16, 10, 10, 0, -1, images_npcmerc_1299_0_16, 1};
static Image* images_npcmerc_1299_0_17[1];
static Direction direction_npcmerc_1299_0_17 = {17, 50, 50, 0, 1, images_npcmerc_1299_0_17, 1};
static Animation anim_npcmerc_1299_0 = {&direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_1, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_16, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_17, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0, &direction_npcmerc_1299_0_0};
static Image* images_npcmerc_1299_2_0[8];
static Direction direction_npcmerc_1299_2_0 = {0, 35, 35, 0, -1, images_npcmerc_1299_2_0, 8};
static Image* images_npcmerc_1299_2_1[8];
static Direction direction_npcmerc_1299_2_1 = {1, 35, 35, 0, -1, images_npcmerc_1299_2_1, 8};
static Image* images_npcmerc_1299_2_2[9];
static Direction direction_npcmerc_1299_2_2 = {2, 50, 50, 0, -1, images_npcmerc_1299_2_2, 9};
static Image* images_npcmerc_1299_2_8[10];
static Direction direction_npcmerc_1299_2_8 = {8, 50, 50, 1, -1, images_npcmerc_1299_2_8, 10};
static Image* images_npcmerc_1299_2_16[8];
static Direction direction_npcmerc_1299_2_16 = {16, 35, 35, 0, -1, images_npcmerc_1299_2_16, 8};
static Image* images_npcmerc_1299_2_17[8];
static Direction direction_npcmerc_1299_2_17 = {17, 35, 35, 0, -1, images_npcmerc_1299_2_17, 8};
static Animation anim_npcmerc_1299_2 = {&direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_1, &direction_npcmerc_1299_2_2, &direction_npcmerc_1299_2_2, &direction_npcmerc_1299_2_2, NULL, &direction_npcmerc_1299_2_8, &direction_npcmerc_1299_2_8, &direction_npcmerc_1299_2_8, &direction_npcmerc_1299_2_8, &direction_npcmerc_1299_2_8, &direction_npcmerc_1299_2_8, NULL, &direction_npcmerc_1299_2_16, &direction_npcmerc_1299_2_16, &direction_npcmerc_1299_2_16, &direction_npcmerc_1299_2_16, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_17, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0, &direction_npcmerc_1299_2_0};
static Image* images_npcmerc_1299_5_0[1];
static Direction direction_npcmerc_1299_5_0 = {0, 50, 50, 0, -1, images_npcmerc_1299_5_0, 1};
static Image* images_npcmerc_1299_5_16[1];
static Direction direction_npcmerc_1299_5_16 = {16, 50, 50, 0, -1, images_npcmerc_1299_5_16, 1};
static Animation anim_npcmerc_1299_5 = {&direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, NULL, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, &direction_npcmerc_1299_5_16, NULL, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0, &direction_npcmerc_1299_5_0};
static Image* images_npcmerc_1299_7_0[1];
static Direction direction_npcmerc_1299_7_0 = {0, 10, 10, 0, -1, images_npcmerc_1299_7_0, 1};
static Image* images_npcmerc_1299_7_8[1];
static Direction direction_npcmerc_1299_7_8 = {8, 50, 50, 0, 1, images_npcmerc_1299_7_8, 1};
static Image* images_npcmerc_1299_7_16[1];
static Direction direction_npcmerc_1299_7_16 = {16, 10, 10, 0, -1, images_npcmerc_1299_7_16, 1};
static Animation anim_npcmerc_1299_7 = {&direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, NULL, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, &direction_npcmerc_1299_7_8, NULL, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, &direction_npcmerc_1299_7_16, NULL, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0, &direction_npcmerc_1299_7_0};
static Image* images_npcmerc_1299_8_0[1];
static Direction direction_npcmerc_1299_8_0 = {0, 50, 50, 0, -1, images_npcmerc_1299_8_0, 1};
static Image* images_npcmerc_1299_8_16[1];
static Direction direction_npcmerc_1299_8_16 = {16, 50, 50, 0, -1, images_npcmerc_1299_8_16, 1};
static Animation anim_npcmerc_1299_8 = {&direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, NULL, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, &direction_npcmerc_1299_8_16, NULL, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0, &direction_npcmerc_1299_8_0};
static Image* images_npcmerc_1299_9_0[5];
static Direction direction_npcmerc_1299_9_0 = {0, 100, 100, 1, 1, images_npcmerc_1299_9_0, 5};
static Image* images_npcmerc_1299_9_16[5];
static Direction direction_npcmerc_1299_9_16 = {16, 100, 100, 1, 1, images_npcmerc_1299_9_16, 5};
static Animation anim_npcmerc_1299_9 = {&direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, NULL, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, &direction_npcmerc_1299_9_16, NULL, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0, &direction_npcmerc_1299_9_0};
static Image* images_npcmerc_1299_10_0[1];
static Direction direction_npcmerc_1299_10_0 = {0, 50, 50, 0, -1, images_npcmerc_1299_10_0, 1};
static Image* images_npcmerc_1299_10_1[1];
static Direction direction_npcmerc_1299_10_1 = {1, 50, 50, 0, -1, images_npcmerc_1299_10_1, 1};
static Image* images_npcmerc_1299_10_8[3];
static Direction direction_npcmerc_1299_10_8 = {8, 50, 50, 0, 1, images_npcmerc_1299_10_8, 3};
static Image* images_npcmerc_1299_10_16[1];
static Direction direction_npcmerc_1299_10_16 = {16, 50, 50, 0, -1, images_npcmerc_1299_10_16, 1};
static Image* images_npcmerc_1299_10_17[1];
static Direction direction_npcmerc_1299_10_17 = {17, 50, 50, 0, -1, images_npcmerc_1299_10_17, 1};
static Animation anim_npcmerc_1299_10 = {&direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_1, &direction_npcmerc_1299_10_1, &direction_npcmerc_1299_10_1, &direction_npcmerc_1299_10_1, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, &direction_npcmerc_1299_10_8, NULL, &direction_npcmerc_1299_10_16, &direction_npcmerc_1299_10_16, &direction_npcmerc_1299_10_16, &direction_npcmerc_1299_10_16, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_17, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0, &direction_npcmerc_1299_10_0};
static Animation * anim_array_npcmerc_1299[11] = {&anim_npcmerc_1299_0, NULL, &anim_npcmerc_1299_2, NULL, NULL, &anim_npcmerc_1299_5, NULL, &anim_npcmerc_1299_7, &anim_npcmerc_1299_8, &anim_npcmerc_1299_9, &anim_npcmerc_1299_10};
static Animations anim_npcmerc_1299 = {11, &anim_array_npcmerc_1299[0]};
static bool anim_npcmerc_1299_initialized;
class NPCMerc_1299 : public Active
{
public:
    NPCMerc_1299(int x, int y) : Active(x, y, NPCMerc_1299_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Merc", 8);
#endif
        this->animations = &anim_npcmerc_1299;
        if (!anim_npcmerc_1299_initialized) {
            anim_npcmerc_1299_initialized = true;
            images_npcmerc_1299_0_0[0] = get_internal_image(1235);
            images_npcmerc_1299_0_1[0] = get_internal_image(11362);
            images_npcmerc_1299_0_16[0] = get_internal_image(1236);
            images_npcmerc_1299_0_17[0] = get_internal_image(11366);
            images_npcmerc_1299_2_0[0] = get_internal_image(4851);
            images_npcmerc_1299_2_0[1] = get_internal_image(5834);
            images_npcmerc_1299_2_0[2] = get_internal_image(5836);
            images_npcmerc_1299_2_0[3] = get_internal_image(5837);
            images_npcmerc_1299_2_0[4] = get_internal_image(6380);
            images_npcmerc_1299_2_0[5] = get_internal_image(6393);
            images_npcmerc_1299_2_0[6] = get_internal_image(6422);
            images_npcmerc_1299_2_0[7] = get_internal_image(6933);
            images_npcmerc_1299_2_1[0] = get_internal_image(6935);
            images_npcmerc_1299_2_1[1] = get_internal_image(7192);
            images_npcmerc_1299_2_1[2] = get_internal_image(7807);
            images_npcmerc_1299_2_1[3] = get_internal_image(7820);
            images_npcmerc_1299_2_1[4] = get_internal_image(7821);
            images_npcmerc_1299_2_1[5] = get_internal_image(7834);
            images_npcmerc_1299_2_1[6] = get_internal_image(7835);
            images_npcmerc_1299_2_1[7] = get_internal_image(7836);
            images_npcmerc_1299_2_2[0] = get_internal_image(7837);
            images_npcmerc_1299_2_2[1] = get_internal_image(8099);
            images_npcmerc_1299_2_2[2] = get_internal_image(8103);
            images_npcmerc_1299_2_2[3] = get_internal_image(8155);
            images_npcmerc_1299_2_2[4] = get_internal_image(8914);
            images_npcmerc_1299_2_2[5] = get_internal_image(10842);
            images_npcmerc_1299_2_2[6] = get_internal_image(10843);
            images_npcmerc_1299_2_2[7] = get_internal_image(10947);
            images_npcmerc_1299_2_2[8] = get_internal_image(10948);
            images_npcmerc_1299_2_8[0] = get_internal_image(10949);
            images_npcmerc_1299_2_8[1] = get_internal_image(11044);
            images_npcmerc_1299_2_8[2] = get_internal_image(11045);
            images_npcmerc_1299_2_8[3] = get_internal_image(11335);
            images_npcmerc_1299_2_8[4] = get_internal_image(11336);
            images_npcmerc_1299_2_8[5] = get_internal_image(11337);
            images_npcmerc_1299_2_8[6] = get_internal_image(11338);
            images_npcmerc_1299_2_8[7] = get_internal_image(11339);
            images_npcmerc_1299_2_8[8] = get_internal_image(11340);
            images_npcmerc_1299_2_8[9] = get_internal_image(11341);
            images_npcmerc_1299_2_16[0] = get_internal_image(11342);
            images_npcmerc_1299_2_16[1] = get_internal_image(11343);
            images_npcmerc_1299_2_16[2] = get_internal_image(11344);
            images_npcmerc_1299_2_16[3] = get_internal_image(11345);
            images_npcmerc_1299_2_16[4] = get_internal_image(11346);
            images_npcmerc_1299_2_16[5] = get_internal_image(11347);
            images_npcmerc_1299_2_16[6] = get_internal_image(11348);
            images_npcmerc_1299_2_16[7] = get_internal_image(11349);
            images_npcmerc_1299_2_17[0] = get_internal_image(11350);
            images_npcmerc_1299_2_17[1] = get_internal_image(11351);
            images_npcmerc_1299_2_17[2] = get_internal_image(11352);
            images_npcmerc_1299_2_17[3] = get_internal_image(11353);
            images_npcmerc_1299_2_17[4] = get_internal_image(11354);
            images_npcmerc_1299_2_17[5] = get_internal_image(11355);
            images_npcmerc_1299_2_17[6] = get_internal_image(11356);
            images_npcmerc_1299_2_17[7] = get_internal_image(11357);
            images_npcmerc_1299_5_0[0] = get_internal_image(4850);
            images_npcmerc_1299_5_16[0] = get_internal_image(2901);
            images_npcmerc_1299_7_0[0] = get_internal_image(11358);
            images_npcmerc_1299_7_8[0] = get_internal_image(3442);
            images_npcmerc_1299_7_16[0] = get_internal_image(11359);
            images_npcmerc_1299_8_0[0] = get_internal_image(3713);
            images_npcmerc_1299_8_16[0] = get_internal_image(3765);
            images_npcmerc_1299_9_0[0] = get_internal_image(11362);
            images_npcmerc_1299_9_0[1] = get_internal_image(11363);
            images_npcmerc_1299_9_0[2] = get_internal_image(11364);
            images_npcmerc_1299_9_0[3] = get_internal_image(11365);
            images_npcmerc_1299_9_0[4] = get_internal_image(11362);
            images_npcmerc_1299_9_16[0] = get_internal_image(11366);
            images_npcmerc_1299_9_16[1] = get_internal_image(11367);
            images_npcmerc_1299_9_16[2] = get_internal_image(11368);
            images_npcmerc_1299_9_16[3] = get_internal_image(11369);
            images_npcmerc_1299_9_16[4] = get_internal_image(11366);
            images_npcmerc_1299_10_0[0] = get_internal_image(11370);
            images_npcmerc_1299_10_1[0] = get_internal_image(2095);
            images_npcmerc_1299_10_8[0] = get_internal_image(11371);
            images_npcmerc_1299_10_8[1] = get_internal_image(11372);
            images_npcmerc_1299_10_8[2] = get_internal_image(11373);
            images_npcmerc_1299_10_16[0] = get_internal_image(11374);
            images_npcmerc_1299_10_17[0] = get_internal_image(3659);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmerc_1299(int x, int y)
{
    return new (Active::pool.create()) NPCMerc_1299(x, y);
}
static Image* images_breakablespike_1300_0_0[1];
static Direction direction_breakablespike_1300_0_0 = {0, 100, 100, 0, 1, images_breakablespike_1300_0_0, 1};
static Animation anim_breakablespike_1300_0 = {&direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, NULL, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0, &direction_breakablespike_1300_0_0};
static Animation * anim_array_breakablespike_1300[1] = {&anim_breakablespike_1300_0};
static Animations anim_breakablespike_1300 = {1, &anim_array_breakablespike_1300[0]};
static bool anim_breakablespike_1300_initialized;
class BreakableSpike_1300 : public Active
{
public:
    BreakableSpike_1300(int x, int y) : Active(x, y, BreakableSpike_1300_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableSpike", 14);
#endif
        this->animations = &anim_breakablespike_1300;
        if (!anim_breakablespike_1300_initialized) {
            anim_breakablespike_1300_initialized = true;
            images_breakablespike_1300_0_0[0] = get_internal_image(1360);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablespike_1300(int x, int y)
{
    return new (Active::pool.create()) BreakableSpike_1300(x, y);
}
class CaveColumn1_1301 : public Backdrop
{
public:
    CaveColumn1_1301(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_1
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_1].push_back(this);
#endif
        image = get_internal_image(3412);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn1_1301(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn1_1301(x, y);
}
class Shaft3_1302 : public Backdrop
{
public:
    Shaft3_1302(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 3", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_3
        manager.frame->back_instances[BACK_ID_SHAFT_3].push_back(this);
#endif
        image = get_internal_image(3567);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft3_1302(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft3_1302(x, y);
}
class QuickBackdrop_1303 : public QuickBackdrop
{
public:
    QuickBackdrop_1303(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 288;
        image = get_internal_image(3374);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_1303(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_1303(x, y);
}
class QuickBackdrop2_1304 : public QuickBackdrop
{
public:
    QuickBackdrop2_1304(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 288;
        image = get_internal_image(3407);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_1304(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_1304(x, y);
}
class QuickBackdrop3_1305 : public QuickBackdrop
{
public:
    QuickBackdrop3_1305(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6720;
        height = 576;
        color = Color(0, 8, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_1305(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_1305(x, y);
}
class Brick28_1306 : public Backdrop
{
public:
    Brick28_1306(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 28", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_28
        manager.frame->back_instances[BACK_ID_BRICK_28].push_back(this);
#endif
        image = get_internal_image(12426);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick28_1306(int x, int y)
{
    return new (Backdrop::pool.create()) Brick28_1306(x, y);
}
class CaveColumn2_1307 : public Backdrop
{
public:
    CaveColumn2_1307(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_2
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_2].push_back(this);
#endif
        image = get_internal_image(3406);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn2_1307(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn2_1307(x, y);
}
