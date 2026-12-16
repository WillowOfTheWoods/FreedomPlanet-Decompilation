#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDLabBack13_3513 : public Backdrop
{
public:
    FDLabBack13_3513(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 13", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_13
        manager.frame->back_instances[BACK_ID_FD_LABBACK_13].push_back(this);
#endif
        image = get_internal_image(6467);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback13_3513(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack13_3513(x, y);
}
class FDLabBack15_3514 : public Backdrop
{
public:
    FDLabBack15_3514(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 15", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_15
        manager.frame->back_instances[BACK_ID_FD_LABBACK_15].push_back(this);
#endif
        image = get_internal_image(6469);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback15_3514(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack15_3514(x, y);
}
static Image* images_playershieldgiver_3515_0_0[7];
static Direction direction_playershieldgiver_3515_0_0 = {0, 0, 0, 0, 1, images_playershieldgiver_3515_0_0, 7};
static Image* images_playershieldgiver_3515_0_8[3];
static Direction direction_playershieldgiver_3515_0_8 = {8, 50, 50, 0, 1, images_playershieldgiver_3515_0_8, 3};
static Animation anim_playershieldgiver_3515_0 = {&direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, NULL, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, &direction_playershieldgiver_3515_0_8, NULL, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0, &direction_playershieldgiver_3515_0_0};
static Image* images_playershieldgiver_3515_10_0[1];
static Direction direction_playershieldgiver_3515_10_0 = {0, 50, 50, 0, -1, images_playershieldgiver_3515_10_0, 1};
static Animation anim_playershieldgiver_3515_10 = {&direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, NULL, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0, &direction_playershieldgiver_3515_10_0};
static Image* images_playershieldgiver_3515_11_0[1];
static Direction direction_playershieldgiver_3515_11_0 = {0, 50, 50, 0, -1, images_playershieldgiver_3515_11_0, 1};
static Animation anim_playershieldgiver_3515_11 = {&direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, NULL, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0, &direction_playershieldgiver_3515_11_0};
static Animation * anim_array_playershieldgiver_3515[12] = {&anim_playershieldgiver_3515_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playershieldgiver_3515_10, &anim_playershieldgiver_3515_11};
static Animations anim_playershieldgiver_3515 = {12, &anim_array_playershieldgiver_3515[0]};
static bool anim_playershieldgiver_3515_initialized;
class PlayerShieldGiver_3515 : public Active
{
public:
    PlayerShieldGiver_3515(int x, int y) : Active(x, y, PlayerShieldGiver_3515_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ShieldGiver", 18);
#endif
        this->animations = &anim_playershieldgiver_3515;
        if (!anim_playershieldgiver_3515_initialized) {
            anim_playershieldgiver_3515_initialized = true;
            images_playershieldgiver_3515_0_0[0] = get_internal_image(3819);
            images_playershieldgiver_3515_0_0[1] = get_internal_image(5226);
            images_playershieldgiver_3515_0_0[2] = get_internal_image(6765);
            images_playershieldgiver_3515_0_0[3] = get_internal_image(3864);
            images_playershieldgiver_3515_0_0[4] = get_internal_image(3863);
            images_playershieldgiver_3515_0_0[5] = get_internal_image(6687);
            images_playershieldgiver_3515_0_0[6] = get_internal_image(3861);
            images_playershieldgiver_3515_0_8[0] = get_internal_image(3321);
            images_playershieldgiver_3515_0_8[1] = get_internal_image(6766);
            images_playershieldgiver_3515_0_8[2] = get_internal_image(6752);
            images_playershieldgiver_3515_10_0[0] = get_internal_image(7204);
            images_playershieldgiver_3515_11_0[0] = get_internal_image(7399);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playershieldgiver_3515(int x, int y)
{
    return new (Active::pool.create()) PlayerShieldGiver_3515(x, y);
}
static Image* images_labdoorback_3516_0_0[10];
static Direction direction_labdoorback_3516_0_0 = {0, 0, 0, 0, 1, images_labdoorback_3516_0_0, 10};
static Animation anim_labdoorback_3516_0 = {&direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, NULL, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0, &direction_labdoorback_3516_0_0};
static Animation * anim_array_labdoorback_3516[1] = {&anim_labdoorback_3516_0};
static Animations anim_labdoorback_3516 = {1, &anim_array_labdoorback_3516[0]};
static bool anim_labdoorback_3516_initialized;
class LabDoorBack_3516 : public Active
{
public:
    LabDoorBack_3516(int x, int y) : Active(x, y, LabDoorBack_3516_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LabDoor_back", 12);
#endif
        this->animations = &anim_labdoorback_3516;
        if (!anim_labdoorback_3516_initialized) {
            anim_labdoorback_3516_initialized = true;
            images_labdoorback_3516_0_0[0] = get_internal_image(1599);
            images_labdoorback_3516_0_0[1] = get_internal_image(1610);
            images_labdoorback_3516_0_0[2] = get_internal_image(1599);
            images_labdoorback_3516_0_0[3] = get_internal_image(1610);
            images_labdoorback_3516_0_0[4] = get_internal_image(2469);
            images_labdoorback_3516_0_0[5] = get_internal_image(9431);
            images_labdoorback_3516_0_0[6] = get_internal_image(10236);
            images_labdoorback_3516_0_0[7] = get_internal_image(10237);
            images_labdoorback_3516_0_0[8] = get_internal_image(10238);
            images_labdoorback_3516_0_0[9] = get_internal_image(10423);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_labdoorback_3516(int x, int y)
{
    return new (Active::pool.create()) LabDoorBack_3516(x, y);
}
static Image* images_levelelectriccrushermask_3517_0_0[1];
static Direction direction_levelelectriccrushermask_3517_0_0 = {0, 50, 50, 0, 1, images_levelelectriccrushermask_3517_0_0, 1};
static Animation anim_levelelectriccrushermask_3517_0 = {&direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, NULL, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0, &direction_levelelectriccrushermask_3517_0_0};
static Animation * anim_array_levelelectriccrushermask_3517[1] = {&anim_levelelectriccrushermask_3517_0};
static Animations anim_levelelectriccrushermask_3517 = {1, &anim_array_levelelectriccrushermask_3517[0]};
static bool anim_levelelectriccrushermask_3517_initialized;
class LevelElectricCrusherMask_3517 : public Active
{
public:
    LevelElectricCrusherMask_3517(int x, int y) : Active(x, y, LevelElectricCrusherMask_3517_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusherMask", 25);
#endif
        this->animations = &anim_levelelectriccrushermask_3517;
        if (!anim_levelelectriccrushermask_3517_initialized) {
            anim_levelelectriccrushermask_3517_initialized = true;
            images_levelelectriccrushermask_3517_0_0[0] = get_internal_image(8424);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelelectriccrushermask_3517(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusherMask_3517(x, y);
}
static Image* images_levelfdpushplatformmask_3518_0_0[5];
static Direction direction_levelfdpushplatformmask_3518_0_0 = {0, 0, 0, 0, 1, images_levelfdpushplatformmask_3518_0_0, 5};
static Animation anim_levelfdpushplatformmask_3518_0 = {&direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, NULL, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0, &direction_levelfdpushplatformmask_3518_0_0};
static Animation * anim_array_levelfdpushplatformmask_3518[1] = {&anim_levelfdpushplatformmask_3518_0};
static Animations anim_levelfdpushplatformmask_3518 = {1, &anim_array_levelfdpushplatformmask_3518[0]};
static bool anim_levelfdpushplatformmask_3518_initialized;
class LevelFDPushPlatformMask_3518 : public Active
{
public:
    LevelFDPushPlatformMask_3518(int x, int y) : Active(x, y, LevelFDPushPlatformMask_3518_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FDPushPlatformMask", 24);
#endif
        this->animations = &anim_levelfdpushplatformmask_3518;
        if (!anim_levelfdpushplatformmask_3518_initialized) {
            anim_levelfdpushplatformmask_3518_initialized = true;
            images_levelfdpushplatformmask_3518_0_0[0] = get_internal_image(7061);
            images_levelfdpushplatformmask_3518_0_0[1] = get_internal_image(7018);
            images_levelfdpushplatformmask_3518_0_0[2] = get_internal_image(7050);
            images_levelfdpushplatformmask_3518_0_0[3] = get_internal_image(7018);
            images_levelfdpushplatformmask_3518_0_0[4] = get_internal_image(7061);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfdpushplatformmask_3518(int x, int y)
{
    return new (Active::pool.create()) LevelFDPushPlatformMask_3518(x, y);
}
static Image* images_effecttubeshade_3519_0_0[3];
static Direction direction_effecttubeshade_3519_0_0 = {0, 50, 50, 0, -1, images_effecttubeshade_3519_0_0, 3};
static Animation anim_effecttubeshade_3519_0 = {&direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, NULL, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0, &direction_effecttubeshade_3519_0_0};
static Animation * anim_array_effecttubeshade_3519[1] = {&anim_effecttubeshade_3519_0};
static Animations anim_effecttubeshade_3519 = {1, &anim_array_effecttubeshade_3519[0]};
static bool anim_effecttubeshade_3519_initialized;
class EffectTubeShade_3519 : public Active
{
public:
    EffectTubeShade_3519(int x, int y) : Active(x, y, EffectTubeShade_3519_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_TubeShade", 16);
#endif
        this->animations = &anim_effecttubeshade_3519;
        if (!anim_effecttubeshade_3519_initialized) {
            anim_effecttubeshade_3519_initialized = true;
            images_effecttubeshade_3519_0_0[0] = get_internal_image(9294);
            images_effecttubeshade_3519_0_0[1] = get_internal_image(9043);
            images_effecttubeshade_3519_0_0[2] = get_internal_image(9296);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effecttubeshade_3519(int x, int y)
{
    return new (Active::pool.create()) EffectTubeShade_3519(x, y);
}
static Image* images_fdconsole1_3520_0_0[8];
static Direction direction_fdconsole1_3520_0_0 = {0, 25, 25, 0, -1, images_fdconsole1_3520_0_0, 8};
static Image* images_fdconsole1_3520_0_8[4];
static Direction direction_fdconsole1_3520_0_8 = {8, 50, 50, 0, -1, images_fdconsole1_3520_0_8, 4};
static Animation anim_fdconsole1_3520_0 = {&direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, NULL, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, &direction_fdconsole1_3520_0_8, NULL, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0, &direction_fdconsole1_3520_0_0};
static Animation * anim_array_fdconsole1_3520[1] = {&anim_fdconsole1_3520_0};
static Animations anim_fdconsole1_3520 = {1, &anim_array_fdconsole1_3520[0]};
static bool anim_fdconsole1_3520_initialized;
class FDConsole1_3520 : public Active
{
public:
    FDConsole1_3520(int x, int y) : Active(x, y, FDConsole1_3520_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Console 1", 12);
#endif
        this->animations = &anim_fdconsole1_3520;
        if (!anim_fdconsole1_3520_initialized) {
            anim_fdconsole1_3520_initialized = true;
            images_fdconsole1_3520_0_0[0] = get_internal_image(8423);
            images_fdconsole1_3520_0_0[1] = get_internal_image(8495);
            images_fdconsole1_3520_0_0[2] = get_internal_image(8500);
            images_fdconsole1_3520_0_0[3] = get_internal_image(8503);
            images_fdconsole1_3520_0_0[4] = get_internal_image(8467);
            images_fdconsole1_3520_0_0[5] = get_internal_image(8468);
            images_fdconsole1_3520_0_0[6] = get_internal_image(8502);
            images_fdconsole1_3520_0_0[7] = get_internal_image(8504);
            images_fdconsole1_3520_0_8[0] = get_internal_image(8422);
            images_fdconsole1_3520_0_8[1] = get_internal_image(8420);
            images_fdconsole1_3520_0_8[2] = get_internal_image(7084);
            images_fdconsole1_3520_0_8[3] = get_internal_image(7089);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdconsole1_3520(int x, int y)
{
    return new (Active::pool.create()) FDConsole1_3520(x, y);
}
static Image* images_fdconsole2_3521_0_0[5];
static Direction direction_fdconsole2_3521_0_0 = {0, 50, 50, 0, -1, images_fdconsole2_3521_0_0, 5};
static Animation anim_fdconsole2_3521_0 = {&direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, NULL, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0, &direction_fdconsole2_3521_0_0};
static Animation * anim_array_fdconsole2_3521[1] = {&anim_fdconsole2_3521_0};
static Animations anim_fdconsole2_3521 = {1, &anim_array_fdconsole2_3521[0]};
static bool anim_fdconsole2_3521_initialized;
class FDConsole2_3521 : public Active
{
public:
    FDConsole2_3521(int x, int y) : Active(x, y, FDConsole2_3521_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Console 2", 12);
#endif
        this->animations = &anim_fdconsole2_3521;
        if (!anim_fdconsole2_3521_initialized) {
            anim_fdconsole2_3521_initialized = true;
            images_fdconsole2_3521_0_0[0] = get_internal_image(9291);
            images_fdconsole2_3521_0_0[1] = get_internal_image(10604);
            images_fdconsole2_3521_0_0[2] = get_internal_image(10606);
            images_fdconsole2_3521_0_0[3] = get_internal_image(10610);
            images_fdconsole2_3521_0_0[4] = get_internal_image(9040);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdconsole2_3521(int x, int y)
{
    return new (Active::pool.create()) FDConsole2_3521(x, y);
}
static Image* images_lockedlabdoorback_3522_0_0[10];
static Direction direction_lockedlabdoorback_3522_0_0 = {0, 0, 0, 0, 1, images_lockedlabdoorback_3522_0_0, 10};
static Animation anim_lockedlabdoorback_3522_0 = {&direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, NULL, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0, &direction_lockedlabdoorback_3522_0_0};
static Animation * anim_array_lockedlabdoorback_3522[1] = {&anim_lockedlabdoorback_3522_0};
static Animations anim_lockedlabdoorback_3522 = {1, &anim_array_lockedlabdoorback_3522[0]};
static bool anim_lockedlabdoorback_3522_initialized;
class LockedLabDoorBack_3522 : public Active
{
public:
    LockedLabDoorBack_3522(int x, int y) : Active(x, y, LockedLabDoorBack_3522_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedLabDoor_back", 18);
#endif
        this->animations = &anim_lockedlabdoorback_3522;
        if (!anim_lockedlabdoorback_3522_initialized) {
            anim_lockedlabdoorback_3522_initialized = true;
            images_lockedlabdoorback_3522_0_0[0] = get_internal_image(5404);
            images_lockedlabdoorback_3522_0_0[1] = get_internal_image(5849);
            images_lockedlabdoorback_3522_0_0[2] = get_internal_image(6255);
            images_lockedlabdoorback_3522_0_0[3] = get_internal_image(5849);
            images_lockedlabdoorback_3522_0_0[4] = get_internal_image(6465);
            images_lockedlabdoorback_3522_0_0[5] = get_internal_image(6466);
            images_lockedlabdoorback_3522_0_0[6] = get_internal_image(10236);
            images_lockedlabdoorback_3522_0_0[7] = get_internal_image(10237);
            images_lockedlabdoorback_3522_0_0[8] = get_internal_image(10238);
            images_lockedlabdoorback_3522_0_0[9] = get_internal_image(10423);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorback_3522(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorBack_3522(x, y);
}
static Image* images_labdoorfront_3523_0_0[10];
static Direction direction_labdoorfront_3523_0_0 = {0, 0, 0, 0, 1, images_labdoorfront_3523_0_0, 10};
static Image* images_labdoorfront_3523_0_8[1];
static Direction direction_labdoorfront_3523_0_8 = {8, 50, 50, 0, 1, images_labdoorfront_3523_0_8, 1};
static Animation anim_labdoorfront_3523_0 = {&direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, NULL, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, &direction_labdoorfront_3523_0_8, NULL, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0, &direction_labdoorfront_3523_0_0};
static Animation * anim_array_labdoorfront_3523[1] = {&anim_labdoorfront_3523_0};
static Animations anim_labdoorfront_3523 = {1, &anim_array_labdoorfront_3523[0]};
static bool anim_labdoorfront_3523_initialized;
class LabDoorFront_3523 : public Active
{
public:
    LabDoorFront_3523(int x, int y) : Active(x, y, LabDoorFront_3523_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LabDoor_front", 13);
#endif
        this->animations = &anim_labdoorfront_3523;
        if (!anim_labdoorfront_3523_initialized) {
            anim_labdoorfront_3523_initialized = true;
            images_labdoorfront_3523_0_0[0] = get_internal_image(10426);
            images_labdoorfront_3523_0_0[1] = get_internal_image(10427);
            images_labdoorfront_3523_0_0[2] = get_internal_image(10426);
            images_labdoorfront_3523_0_0[3] = get_internal_image(10427);
            images_labdoorfront_3523_0_0[4] = get_internal_image(10428);
            images_labdoorfront_3523_0_0[5] = get_internal_image(10429);
            images_labdoorfront_3523_0_0[6] = get_internal_image(10546);
            images_labdoorfront_3523_0_0[7] = get_internal_image(10547);
            images_labdoorfront_3523_0_0[8] = get_internal_image(10548);
            images_labdoorfront_3523_0_0[9] = get_internal_image(10548);
            images_labdoorfront_3523_0_8[0] = get_internal_image(9006);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_labdoorfront_3523(int x, int y)
{
    return new (Active::pool.create()) LabDoorFront_3523(x, y);
}
class FDLabWall1_3524 : public Backdrop
{
public:
    FDLabWall1_3524(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_1
        manager.frame->back_instances[BACK_ID_FD_LABWALL_1].push_back(this);
#endif
        image = get_internal_image(9029);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall1_3524(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall1_3524(x, y);
}
class FDLabWall2_3525 : public Backdrop
{
public:
    FDLabWall2_3525(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_2
        manager.frame->back_instances[BACK_ID_FD_LABWALL_2].push_back(this);
#endif
        image = get_internal_image(9032);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall2_3525(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall2_3525(x, y);
}
class FDLabFloor4_3526 : public Backdrop
{
public:
    FDLabFloor4_3526(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_4].push_back(this);
#endif
        image = get_internal_image(9035);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor4_3526(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor4_3526(x, y);
}
class FDVentPipe_3527 : public Backdrop
{
public:
    FDVentPipe_3527(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_VentPipe", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_VENTPIPE
        manager.frame->back_instances[BACK_ID_FD_VENTPIPE].push_back(this);
#endif
        image = get_internal_image(10550);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdventpipe_3527(int x, int y)
{
    return new (Backdrop::pool.create()) FDVentPipe_3527(x, y);
}
class FDLabFloor11_3528 : public Backdrop
{
public:
    FDLabFloor11_3528(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_11
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_11].push_back(this);
#endif
        image = get_internal_image(9002);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor11_3528(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor11_3528(x, y);
}
class FDLabFloor6_3529 : public Backdrop
{
public:
    FDLabFloor6_3529(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_6].push_back(this);
#endif
        image = get_internal_image(9037);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor6_3529(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor6_3529(x, y);
}
class FDLabFloor1_3530 : public Backdrop
{
public:
    FDLabFloor1_3530(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_1].push_back(this);
#endif
        image = get_internal_image(9001);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor1_3530(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor1_3530(x, y);
}
class FDLabWall5_3531 : public Backdrop
{
public:
    FDLabWall5_3531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_5
        manager.frame->back_instances[BACK_ID_FD_LABWALL_5].push_back(this);
#endif
        image = get_internal_image(7048);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall5_3531(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall5_3531(x, y);
}
class FDLabWall4_3532 : public Backdrop
{
public:
    FDLabWall4_3532(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_4
        manager.frame->back_instances[BACK_ID_FD_LABWALL_4].push_back(this);
#endif
        image = get_internal_image(7049);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall4_3532(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall4_3532(x, y);
}
class FDLabFloor8_3533 : public Backdrop
{
public:
    FDLabFloor8_3533(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_8].push_back(this);
#endif
        image = get_internal_image(907);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor8_3533(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor8_3533(x, y);
}
class FDLabWall3_3534 : public Backdrop
{
public:
    FDLabWall3_3534(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_3
        manager.frame->back_instances[BACK_ID_FD_LABWALL_3].push_back(this);
#endif
        image = get_internal_image(9034);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabwall3_3534(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall3_3534(x, y);
}
class FDLabFloor10_3535 : public Backdrop
{
public:
    FDLabFloor10_3535(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_10
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_10].push_back(this);
#endif
        image = get_internal_image(8991);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor10_3535(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor10_3535(x, y);
}
class FDLabFloor12_3536 : public Backdrop
{
public:
    FDLabFloor12_3536(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_12
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_12].push_back(this);
#endif
        image = get_internal_image(10549);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor12_3536(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor12_3536(x, y);
}
class FDLabFloor2_3537 : public Backdrop
{
public:
    FDLabFloor2_3537(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_2].push_back(this);
#endif
        image = get_internal_image(9005);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor2_3537(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor2_3537(x, y);
}
class FDLabFloor5_3538 : public Backdrop
{
public:
    FDLabFloor5_3538(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_5].push_back(this);
#endif
        image = get_internal_image(9085);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor5_3538(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor5_3538(x, y);
}
class FDLabFloor7_3539 : public Backdrop
{
public:
    FDLabFloor7_3539(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_7].push_back(this);
#endif
        image = get_internal_image(9288);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor7_3539(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor7_3539(x, y);
}
class FDLabFloor9_3540 : public Backdrop
{
public:
    FDLabFloor9_3540(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_9].push_back(this);
#endif
        image = get_internal_image(8578);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor9_3540(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor9_3540(x, y);
}
class FDLabFloor13_3541 : public Backdrop
{
public:
    FDLabFloor13_3541(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_13
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_13].push_back(this);
#endif
        image = get_internal_image(7046);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor13_3541(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor13_3541(x, y);
}
class FDLabFloor14_3542 : public Backdrop
{
public:
    FDLabFloor14_3542(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_14
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_14].push_back(this);
#endif
        image = get_internal_image(7047);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor14_3542(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor14_3542(x, y);
}
class FDLabFloor3_3543 : public Backdrop
{
public:
    FDLabFloor3_3543(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_3].push_back(this);
#endif
        image = get_internal_image(9033);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor3_3543(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor3_3543(x, y);
}
class FDLabFloor15_3544 : public Backdrop
{
public:
    FDLabFloor15_3544(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_15
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_15].push_back(this);
#endif
        image = get_internal_image(440);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor15_3544(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor15_3544(x, y);
}
class FDLabFloor16_3545 : public Backdrop
{
public:
    FDLabFloor16_3545(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_16
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_16].push_back(this);
#endif
        image = get_internal_image(1227);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabfloor16_3545(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor16_3545(x, y);
}
class FDFloorSwitch_3546 : public Backdrop
{
public:
    FDFloorSwitch_3546(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_FloorSwitch", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOORSWITCH
        manager.frame->back_instances[BACK_ID_FD_FLOORSWITCH].push_back(this);
#endif
        image = get_internal_image(7090);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloorswitch_3546(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloorSwitch_3546(x, y);
}
class FDCurve3_3547 : public Backdrop
{
public:
    FDCurve3_3547(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_3
        manager.frame->back_instances[BACK_ID_FD_CURVE_3].push_back(this);
#endif
        image = get_internal_image(12214);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve3_3547(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve3_3547(x, y);
}
class FDCurve1_3548 : public Backdrop
{
public:
    FDCurve1_3548(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_1
        manager.frame->back_instances[BACK_ID_FD_CURVE_1].push_back(this);
#endif
        image = get_internal_image(12213);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve1_3548(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve1_3548(x, y);
}
class FDCurve4_3549 : public Backdrop
{
public:
    FDCurve4_3549(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_4
        manager.frame->back_instances[BACK_ID_FD_CURVE_4].push_back(this);
#endif
        image = get_internal_image(9297);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve4_3549(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve4_3549(x, y);
}
class FDCurve2_3550 : public Backdrop
{
public:
    FDCurve2_3550(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Curve 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CURVE_2
        manager.frame->back_instances[BACK_ID_FD_CURVE_2].push_back(this);
#endif
        image = get_internal_image(9292);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcurve2_3550(int x, int y)
{
    return new (Backdrop::pool.create()) FDCurve2_3550(x, y);
}
class FDLabWall6_3551 : public Backdrop
{
public:
    FDLabWall6_3551(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_6
        manager.frame->back_instances[BACK_ID_FD_LABWALL_6].push_back(this);
#endif
        image = get_internal_image(544);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall6_3551(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall6_3551(x, y);
}
static Image* images_switchcorkscrewdoor_3552_0_0[2];
static Direction direction_switchcorkscrewdoor_3552_0_0 = {0, 10, 10, 0, -1, images_switchcorkscrewdoor_3552_0_0, 2};
static Animation anim_switchcorkscrewdoor_3552_0 = {&direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, NULL, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0, &direction_switchcorkscrewdoor_3552_0_0};
static Animation * anim_array_switchcorkscrewdoor_3552[1] = {&anim_switchcorkscrewdoor_3552_0};
static Animations anim_switchcorkscrewdoor_3552 = {1, &anim_array_switchcorkscrewdoor_3552[0]};
static bool anim_switchcorkscrewdoor_3552_initialized;
class SwitchCorkscrewDoor_3552 : public Active
{
public:
    SwitchCorkscrewDoor_3552(int x, int y) : Active(x, y, SwitchCorkscrewDoor_3552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_CorkscrewDoor", 20);
#endif
        this->animations = &anim_switchcorkscrewdoor_3552;
        if (!anim_switchcorkscrewdoor_3552_initialized) {
            anim_switchcorkscrewdoor_3552_initialized = true;
            images_switchcorkscrewdoor_3552_0_0[0] = get_internal_image(7043);
            images_switchcorkscrewdoor_3552_0_0[1] = get_internal_image(6726);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchcorkscrewdoor_3552(int x, int y)
{
    return new (Active::pool.create()) SwitchCorkscrewDoor_3552(x, y);
}
static Image* images_corkscrewdoor_3553_0_0[8];
static Direction direction_corkscrewdoor_3553_0_0 = {0, 0, 0, 0, -1, images_corkscrewdoor_3553_0_0, 8};
static Animation anim_corkscrewdoor_3553_0 = {&direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, NULL, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0, &direction_corkscrewdoor_3553_0_0};
static Animation * anim_array_corkscrewdoor_3553[1] = {&anim_corkscrewdoor_3553_0};
static Animations anim_corkscrewdoor_3553 = {1, &anim_array_corkscrewdoor_3553[0]};
static bool anim_corkscrewdoor_3553_initialized;
class CorkscrewDoor_3553 : public Active
{
public:
    CorkscrewDoor_3553(int x, int y) : Active(x, y, CorkscrewDoor_3553_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CorkscrewDoor", 13);
#endif
        this->animations = &anim_corkscrewdoor_3553;
        if (!anim_corkscrewdoor_3553_initialized) {
            anim_corkscrewdoor_3553_initialized = true;
            images_corkscrewdoor_3553_0_0[0] = get_internal_image(7054);
            images_corkscrewdoor_3553_0_0[1] = get_internal_image(7064);
            images_corkscrewdoor_3553_0_0[2] = get_internal_image(7073);
            images_corkscrewdoor_3553_0_0[3] = get_internal_image(7063);
            images_corkscrewdoor_3553_0_0[4] = get_internal_image(7068);
            images_corkscrewdoor_3553_0_0[5] = get_internal_image(7066);
            images_corkscrewdoor_3553_0_0[6] = get_internal_image(7071);
            images_corkscrewdoor_3553_0_0[7] = get_internal_image(7065);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_corkscrewdoor_3553(int x, int y)
{
    return new (Active::pool.create()) CorkscrewDoor_3553(x, y);
}
static Image* images_levelelectriccrusherbolt_3554_0_0[6];
static Direction direction_levelelectriccrusherbolt_3554_0_0 = {0, 50, 50, 0, -1, images_levelelectriccrusherbolt_3554_0_0, 6};
static Animation anim_levelelectriccrusherbolt_3554_0 = {&direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, NULL, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0, &direction_levelelectriccrusherbolt_3554_0_0};
static Animation * anim_array_levelelectriccrusherbolt_3554[1] = {&anim_levelelectriccrusherbolt_3554_0};
static Animations anim_levelelectriccrusherbolt_3554 = {1, &anim_array_levelelectriccrusherbolt_3554[0]};
static bool anim_levelelectriccrusherbolt_3554_initialized;
class LevelElectricCrusherBolt_3554 : public Active
{
public:
    LevelElectricCrusherBolt_3554(int x, int y) : Active(x, y, LevelElectricCrusherBolt_3554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusherBolt", 25);
#endif
        this->animations = &anim_levelelectriccrusherbolt_3554;
        if (!anim_levelelectriccrusherbolt_3554_initialized) {
            anim_levelelectriccrusherbolt_3554_initialized = true;
            images_levelelectriccrusherbolt_3554_0_0[0] = get_internal_image(7205);
            images_levelelectriccrusherbolt_3554_0_0[1] = get_internal_image(7774);
            images_levelelectriccrusherbolt_3554_0_0[2] = get_internal_image(8292);
            images_levelelectriccrusherbolt_3554_0_0[3] = get_internal_image(8296);
            images_levelelectriccrusherbolt_3554_0_0[4] = get_internal_image(8297);
            images_levelelectriccrusherbolt_3554_0_0[5] = get_internal_image(8299);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelelectriccrusherbolt_3554(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusherBolt_3554(x, y);
}
static Image* images_levelfdpushplatform_3555_0_0[1];
static Direction direction_levelfdpushplatform_3555_0_0 = {0, 100, 100, 0, 1, images_levelfdpushplatform_3555_0_0, 1};
static Animation anim_levelfdpushplatform_3555_0 = {&direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, NULL, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0, &direction_levelfdpushplatform_3555_0_0};
static Animation * anim_array_levelfdpushplatform_3555[1] = {&anim_levelfdpushplatform_3555_0};
static Animations anim_levelfdpushplatform_3555 = {1, &anim_array_levelfdpushplatform_3555[0]};
static bool anim_levelfdpushplatform_3555_initialized;
class LevelFDPushPlatform_3555 : public Active
{
public:
    LevelFDPushPlatform_3555(int x, int y) : Active(x, y, LevelFDPushPlatform_3555_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FDPushPlatform", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelfdpushplatform_3555;
        if (!anim_levelfdpushplatform_3555_initialized) {
            anim_levelfdpushplatform_3555_initialized = true;
            images_levelfdpushplatform_3555_0_0[0] = get_internal_image(6987);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfdpushplatform_3555(int x, int y)
{
    return new (Active::pool.create()) LevelFDPushPlatform_3555(x, y);
}
static Image* images_levelelectriccrusher_3556_0_0[1];
static Direction direction_levelelectriccrusher_3556_0_0 = {0, 100, 100, 0, 1, images_levelelectriccrusher_3556_0_0, 1};
static Animation anim_levelelectriccrusher_3556_0 = {&direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, NULL, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0, &direction_levelelectriccrusher_3556_0_0};
static Animation * anim_array_levelelectriccrusher_3556[1] = {&anim_levelelectriccrusher_3556_0};
static Animations anim_levelelectriccrusher_3556 = {1, &anim_array_levelelectriccrusher_3556[0]};
static bool anim_levelelectriccrusher_3556_initialized;
class LevelElectricCrusher_3556 : public Active
{
public:
    LevelElectricCrusher_3556(int x, int y) : Active(x, y, LevelElectricCrusher_3556_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ElectricCrusher", 21);
#endif
        set_visible(false);
        this->animations = &anim_levelelectriccrusher_3556;
        if (!anim_levelelectriccrusher_3556_initialized) {
            anim_levelelectriccrusher_3556_initialized = true;
            images_levelelectriccrusher_3556_0_0[0] = get_internal_image(7044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 64);
    }
};
FrameObject * create_levelelectriccrusher_3556(int x, int y)
{
    return new (Active::pool.create()) LevelElectricCrusher_3556(x, y);
}
static Image* images_lockedlabdoorbarrier_3557_0_0[1];
static Direction direction_lockedlabdoorbarrier_3557_0_0 = {0, 50, 50, 0, 1, images_lockedlabdoorbarrier_3557_0_0, 1};
static Animation anim_lockedlabdoorbarrier_3557_0 = {&direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, NULL, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0, &direction_lockedlabdoorbarrier_3557_0_0};
static Animation * anim_array_lockedlabdoorbarrier_3557[1] = {&anim_lockedlabdoorbarrier_3557_0};
static Animations anim_lockedlabdoorbarrier_3557 = {1, &anim_array_lockedlabdoorbarrier_3557[0]};
static bool anim_lockedlabdoorbarrier_3557_initialized;
class LockedLabDoorBarrier_3557 : public Active
{
public:
    LockedLabDoorBarrier_3557(int x, int y) : Active(x, y, LockedLabDoorBarrier_3557_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("LockedLabDoor_Barrier", 21);
#endif
        set_visible(false);
        this->animations = &anim_lockedlabdoorbarrier_3557;
        if (!anim_lockedlabdoorbarrier_3557_initialized) {
            anim_lockedlabdoorbarrier_3557_initialized = true;
            images_lockedlabdoorbarrier_3557_0_0[0] = get_internal_image(12220);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorbarrier_3557(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorBarrier_3557(x, y);
}
static Image* images_fdplatform_3558_0_0[5];
static Direction direction_fdplatform_3558_0_0 = {0, 0, 0, 0, 1, images_fdplatform_3558_0_0, 5};
static Animation anim_fdplatform_3558_0 = {&direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, NULL, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0, &direction_fdplatform_3558_0_0};
static Animation * anim_array_fdplatform_3558[1] = {&anim_fdplatform_3558_0};
static Animations anim_fdplatform_3558 = {1, &anim_array_fdplatform_3558[0]};
static bool anim_fdplatform_3558_initialized;
class FDPlatform_3558 : public Active
{
public:
    FDPlatform_3558(int x, int y) : Active(x, y, FDPlatform_3558_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("FDPlatform", 10);
#endif
        this->animations = &anim_fdplatform_3558;
        if (!anim_fdplatform_3558_initialized) {
            anim_fdplatform_3558_initialized = true;
            images_fdplatform_3558_0_0[0] = get_internal_image(7061);
            images_fdplatform_3558_0_0[1] = get_internal_image(7018);
            images_fdplatform_3558_0_0[2] = get_internal_image(7050);
            images_fdplatform_3558_0_0[3] = get_internal_image(7018);
            images_fdplatform_3558_0_0[4] = get_internal_image(7061);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdplatform_3558(int x, int y)
{
    return new (Active::pool.create()) FDPlatform_3558(x, y);
}
class FDLabFloor17_3559 : public Backdrop
{
public:
    FDLabFloor17_3559(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabFloor 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABFLOOR_17
        manager.frame->back_instances[BACK_ID_FD_LABFLOOR_17].push_back(this);
#endif
        image = get_internal_image(7088);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlabfloor17_3559(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabFloor17_3559(x, y);
}
static Image* images_lockedlabdoorfront_3560_0_0[10];
static Direction direction_lockedlabdoorfront_3560_0_0 = {0, 0, 0, 0, 1, images_lockedlabdoorfront_3560_0_0, 10};
static Animation anim_lockedlabdoorfront_3560_0 = {&direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, NULL, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0, &direction_lockedlabdoorfront_3560_0_0};
static Animation * anim_array_lockedlabdoorfront_3560[1] = {&anim_lockedlabdoorfront_3560_0};
static Animations anim_lockedlabdoorfront_3560 = {1, &anim_array_lockedlabdoorfront_3560[0]};
static bool anim_lockedlabdoorfront_3560_initialized;
class LockedLabDoorFront_3560 : public Active
{
public:
    LockedLabDoorFront_3560(int x, int y) : Active(x, y, LockedLabDoorFront_3560_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedLabDoor_front", 19);
#endif
        this->animations = &anim_lockedlabdoorfront_3560;
        if (!anim_lockedlabdoorfront_3560_initialized) {
            anim_lockedlabdoorfront_3560_initialized = true;
            images_lockedlabdoorfront_3560_0_0[0] = get_internal_image(1059);
            images_lockedlabdoorfront_3560_0_0[1] = get_internal_image(1109);
            images_lockedlabdoorfront_3560_0_0[2] = get_internal_image(1711);
            images_lockedlabdoorfront_3560_0_0[3] = get_internal_image(1109);
            images_lockedlabdoorfront_3560_0_0[4] = get_internal_image(3461);
            images_lockedlabdoorfront_3560_0_0[5] = get_internal_image(5282);
            images_lockedlabdoorfront_3560_0_0[6] = get_internal_image(10546);
            images_lockedlabdoorfront_3560_0_0[7] = get_internal_image(10547);
            images_lockedlabdoorfront_3560_0_0[8] = get_internal_image(10548);
            images_lockedlabdoorfront_3560_0_0[9] = get_internal_image(10548);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockedlabdoorfront_3560(int x, int y)
{
    return new (Active::pool.create()) LockedLabDoorFront_3560(x, y);
}
static Image* images_basementlight_3561_0_0[1];
static Direction direction_basementlight_3561_0_0 = {0, 50, 50, 0, 1, images_basementlight_3561_0_0, 1};
static Animation anim_basementlight_3561_0 = {&direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, NULL, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0, &direction_basementlight_3561_0_0};
static Animation * anim_array_basementlight_3561[1] = {&anim_basementlight_3561_0};
static Animations anim_basementlight_3561 = {1, &anim_array_basementlight_3561[0]};
static bool anim_basementlight_3561_initialized;
class BasementLight_3561 : public Active
{
public:
    BasementLight_3561(int x, int y) : Active(x, y, BasementLight_3561_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_3561;
        if (!anim_basementlight_3561_initialized) {
            anim_basementlight_3561_initialized = true;
            images_basementlight_3561_0_0[0] = get_internal_image(9298);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_3561(int x, int y)
{
    return new (Active::pool.create()) BasementLight_3561(x, y);
}
class LevelParallaxPiece0_3562 : public SystemBox
{
public:
    LevelParallaxPiece0_3562(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3562_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(5863);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3562(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3562(x, y);
}
class LevelParallaxPiece1_3563 : public SystemBox
{
public:
    LevelParallaxPiece1_3563(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3563_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(366);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3563(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3563(x, y);
}
class LevelParallaxPiece3_3564 : public SystemBox
{
public:
    LevelParallaxPiece3_3564(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3564_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(1033);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3564(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3564(x, y);
}
class LevelParallaxPiece2_3565 : public SystemBox
{
public:
    LevelParallaxPiece2_3565(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3565_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 3200;
        image = get_internal_image(1013);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3565(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3565(x, y);
}
class LevelParallaxPiece8_3566 : public SystemBox
{
public:
    LevelParallaxPiece8_3566(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3566_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 4000;
        image = get_internal_image(991);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3566(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3566(x, y);
}
class LevelParallaxPiece10_3567 : public SystemBox
{
public:
    LevelParallaxPiece10_3567(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3567_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 4800;
        image = get_internal_image(1018);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3567(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3567(x, y);
}
class LevelParallaxPiece5_3568 : public SystemBox
{
public:
    LevelParallaxPiece5_3568(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3568_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 190;
        height = 289;
        image = get_internal_image(8570);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3568(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3568(x, y);
}
class LevelParallaxPiece7_3569 : public SystemBox
{
public:
    LevelParallaxPiece7_3569(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3569_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 252;
        height = 578;
        image = get_internal_image(8452);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3569(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3569(x, y);
}
class LevelParallaxPiece9_3570 : public SystemBox
{
public:
    LevelParallaxPiece9_3570(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_3570_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 252;
        height = 578;
        image = get_internal_image(8469);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_3570(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_3570(x, y);
}
static Image* images_bossmserpflare_3571_0_0[1];
static Direction direction_bossmserpflare_3571_0_0 = {0, 50, 50, 0, 1, images_bossmserpflare_3571_0_0, 1};
static Animation anim_bossmserpflare_3571_0 = {&direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, NULL, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0, &direction_bossmserpflare_3571_0_0};
static Image* images_bossmserpflare_3571_10_0[2];
static Direction direction_bossmserpflare_3571_10_0 = {0, 30, 30, 0, -1, images_bossmserpflare_3571_10_0, 2};
static Animation anim_bossmserpflare_3571_10 = {&direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, NULL, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0, &direction_bossmserpflare_3571_10_0};
static Image* images_bossmserpflare_3571_11_0[1];
static Direction direction_bossmserpflare_3571_11_0 = {0, 50, 50, 0, -1, images_bossmserpflare_3571_11_0, 1};
static Image* images_bossmserpflare_3571_11_16[1];
static Direction direction_bossmserpflare_3571_11_16 = {16, 50, 50, 0, -1, images_bossmserpflare_3571_11_16, 1};
static Animation anim_bossmserpflare_3571_11 = {&direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, NULL, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, &direction_bossmserpflare_3571_11_16, NULL, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0, &direction_bossmserpflare_3571_11_0};
static Animation * anim_array_bossmserpflare_3571[12] = {&anim_bossmserpflare_3571_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserpflare_3571_10, &anim_bossmserpflare_3571_11};
static Animations anim_bossmserpflare_3571 = {12, &anim_array_bossmserpflare_3571[0]};
static bool anim_bossmserpflare_3571_initialized;
class BossMSerpFlare_3571 : public Active
{
public:
    BossMSerpFlare_3571(int x, int y) : Active(x, y, BossMSerpFlare_3571_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpFlare", 15);
#endif
        this->animations = &anim_bossmserpflare_3571;
        if (!anim_bossmserpflare_3571_initialized) {
            anim_bossmserpflare_3571_initialized = true;
            images_bossmserpflare_3571_0_0[0] = get_internal_image(12283);
            images_bossmserpflare_3571_10_0[0] = get_internal_image(12604);
            images_bossmserpflare_3571_10_0[1] = get_internal_image(12611);
            images_bossmserpflare_3571_11_0[0] = get_internal_image(13739);
            images_bossmserpflare_3571_11_16[0] = get_internal_image(13740);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpflare_3571(int x, int y)
{
    return new (Active::pool.create()) BossMSerpFlare_3571(x, y);
}
static Image* images_bossburstshot_3572_0_0[9];
static Direction direction_bossburstshot_3572_0_0 = {0, 50, 50, 6, -1, images_bossburstshot_3572_0_0, 9};
static Animation anim_bossburstshot_3572_0 = {&direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, NULL, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0, &direction_bossburstshot_3572_0_0};
static Animation * anim_array_bossburstshot_3572[1] = {&anim_bossburstshot_3572_0};
static Animations anim_bossburstshot_3572 = {1, &anim_array_bossburstshot_3572[0]};
static bool anim_bossburstshot_3572_initialized;
class BossBurstShot_3572 : public Active
{
public:
    BossBurstShot_3572(int x, int y) : Active(x, y, BossBurstShot_3572_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BurstShot", 14);
#endif
        this->animations = &anim_bossburstshot_3572;
        if (!anim_bossburstshot_3572_initialized) {
            anim_bossburstshot_3572_initialized = true;
            images_bossburstshot_3572_0_0[0] = get_internal_image(11006);
            images_bossburstshot_3572_0_0[1] = get_internal_image(11007);
            images_bossburstshot_3572_0_0[2] = get_internal_image(11008);
            images_bossburstshot_3572_0_0[3] = get_internal_image(11006);
            images_bossburstshot_3572_0_0[4] = get_internal_image(11007);
            images_bossburstshot_3572_0_0[5] = get_internal_image(11008);
            images_bossburstshot_3572_0_0[6] = get_internal_image(11017);
            images_bossburstshot_3572_0_0[7] = get_internal_image(11019);
            images_bossburstshot_3572_0_0[8] = get_internal_image(11034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(20);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossburstshot_3572(int x, int y)
{
    return new (Active::pool.create()) BossBurstShot_3572(x, y);
}
static Image* images_effectfireball_3573_0_0[5];
static Direction direction_effectfireball_3573_0_0 = {0, 35, 35, 0, -1, images_effectfireball_3573_0_0, 5};
static Animation anim_effectfireball_3573_0 = {&direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, NULL, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0, &direction_effectfireball_3573_0_0};
static Animation * anim_array_effectfireball_3573[1] = {&anim_effectfireball_3573_0};
static Animations anim_effectfireball_3573 = {1, &anim_array_effectfireball_3573[0]};
static bool anim_effectfireball_3573_initialized;
class EffectFireball_3573 : public Active
{
public:
    EffectFireball_3573(int x, int y) : Active(x, y, EffectFireball_3573_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect: Fireball", 16);
#endif
        this->animations = &anim_effectfireball_3573;
        if (!anim_effectfireball_3573_initialized) {
            anim_effectfireball_3573_initialized = true;
            images_effectfireball_3573_0_0[0] = get_internal_image(11035);
            images_effectfireball_3573_0_0[1] = get_internal_image(11036);
            images_effectfireball_3573_0_0[2] = get_internal_image(11037);
            images_effectfireball_3573_0_0[3] = get_internal_image(11038);
            images_effectfireball_3573_0_0[4] = get_internal_image(11039);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_effectfireball_3573(int x, int y)
{
    return new (Active::pool.create()) EffectFireball_3573(x, y);
}
class FDLabBack19_3574 : public Backdrop
{
public:
    FDLabBack19_3574(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 19", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_19
        manager.frame->back_instances[BACK_ID_FD_LABBACK_19].push_back(this);
#endif
        image = get_internal_image(4470);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback19_3574(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack19_3574(x, y);
}
class FDLabBack16_3575 : public Backdrop
{
public:
    FDLabBack16_3575(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 16", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_16
        manager.frame->back_instances[BACK_ID_FD_LABBACK_16].push_back(this);
#endif
        image = get_internal_image(3323);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback16_3575(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack16_3575(x, y);
}
class FDLabBack17_3576 : public Backdrop
{
public:
    FDLabBack17_3576(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 17", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_17
        manager.frame->back_instances[BACK_ID_FD_LABBACK_17].push_back(this);
#endif
        image = get_internal_image(1106);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback17_3576(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack17_3576(x, y);
}
class FDLabBack18_3577 : public Backdrop
{
public:
    FDLabBack18_3577(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 18", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_18
        manager.frame->back_instances[BACK_ID_FD_LABBACK_18].push_back(this);
#endif
        image = get_internal_image(6470);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback18_3577(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack18_3577(x, y);
}
static Image* images_bossmserplasersight_3578_0_0[2];
static Direction direction_bossmserplasersight_3578_0_0 = {0, 25, 25, 0, -1, images_bossmserplasersight_3578_0_0, 2};
static Animation anim_bossmserplasersight_3578_0 = {&direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, NULL, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0, &direction_bossmserplasersight_3578_0_0};
static Animation * anim_array_bossmserplasersight_3578[1] = {&anim_bossmserplasersight_3578_0};
static Animations anim_bossmserplasersight_3578 = {1, &anim_array_bossmserplasersight_3578[0]};
static bool anim_bossmserplasersight_3578_initialized;
class BossMSerpLaserSight_3578 : public Active
{
public:
    BossMSerpLaserSight_3578(int x, int y) : Active(x, y, BossMSerpLaserSight_3578_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLaserSight", 20);
#endif
        set_visible(false);
        this->animations = &anim_bossmserplasersight_3578;
        if (!anim_bossmserplasersight_3578_initialized) {
            anim_bossmserplasersight_3578_initialized = true;
            images_bossmserplasersight_3578_0_0[0] = get_internal_image(13741);
            images_bossmserplasersight_3578_0_0[1] = get_internal_image(13743);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmserplasersight_3578(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLaserSight_3578(x, y);
}
class FDLabWall7_3579 : public Backdrop
{
public:
    FDLabWall7_3579(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabWall 7", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABWALL_7
        manager.frame->back_instances[BACK_ID_FD_LABWALL_7].push_back(this);
#endif
        image = get_internal_image(990);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdlabwall7_3579(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabWall7_3579(x, y);
}
class FDFloor7_3580 : public Backdrop
{
public:
    FDFloor7_3580(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_7
        manager.frame->back_instances[BACK_ID_FD_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(15547);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor7_3580(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor7_3580(x, y);
}
class FDFloor8_3581 : public Backdrop
{
public:
    FDFloor8_3581(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_8
        manager.frame->back_instances[BACK_ID_FD_FLOOR_8].push_back(this);
#endif
        image = get_internal_image(15546);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor8_3581(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor8_3581(x, y);
}
class FDVentPipeSquare_3582 : public Backdrop
{
public:
    FDVentPipeSquare_3582(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_VentPipeSquare", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_VENTPIPESQUARE
        manager.frame->back_instances[BACK_ID_FD_VENTPIPESQUARE].push_back(this);
#endif
        image = get_internal_image(4427);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdventpipesquare_3582(int x, int y)
{
    return new (Backdrop::pool.create()) FDVentPipeSquare_3582(x, y);
}
class FDFloor9_3583 : public Backdrop
{
public:
    FDFloor9_3583(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_9
        manager.frame->back_instances[BACK_ID_FD_FLOOR_9].push_back(this);
#endif
        image = get_internal_image(15544);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor9_3583(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor9_3583(x, y);
}
class FDFloor10_3584 : public Backdrop
{
public:
    FDFloor10_3584(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_10
        manager.frame->back_instances[BACK_ID_FD_FLOOR_10].push_back(this);
#endif
        image = get_internal_image(15545);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdfloor10_3584(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor10_3584(x, y);
}
class FDFloor1_3585 : public Backdrop
{
public:
    FDFloor1_3585(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Floor 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_FLOOR_1
        manager.frame->back_instances[BACK_ID_FD_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(11658);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdfloor1_3585(int x, int y)
{
    return new (Backdrop::pool.create()) FDFloor1_3585(x, y);
}
class FDRamp1_3586 : public Backdrop
{
public:
    FDRamp1_3586(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ramp 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_RAMP_1
        manager.frame->back_instances[BACK_ID_FD_RAMP_1].push_back(this);
#endif
        image = get_internal_image(15553);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdramp1_3586(int x, int y)
{
    return new (Backdrop::pool.create()) FDRamp1_3586(x, y);
}
class FDRamp2_3587 : public Backdrop
{
public:
    FDRamp2_3587(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ramp 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_RAMP_2
        manager.frame->back_instances[BACK_ID_FD_RAMP_2].push_back(this);
#endif
        image = get_internal_image(15552);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdramp2_3587(int x, int y)
{
    return new (Backdrop::pool.create()) FDRamp2_3587(x, y);
}
static Image* images_fdrotatingbarrier_3588_0_0[1];
static Direction direction_fdrotatingbarrier_3588_0_0 = {0, 50, 50, 0, 1, images_fdrotatingbarrier_3588_0_0, 1};
static Animation anim_fdrotatingbarrier_3588_0 = {&direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, NULL, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0, &direction_fdrotatingbarrier_3588_0_0};
static Animation * anim_array_fdrotatingbarrier_3588[1] = {&anim_fdrotatingbarrier_3588_0};
static Animations anim_fdrotatingbarrier_3588 = {1, &anim_array_fdrotatingbarrier_3588[0]};
static bool anim_fdrotatingbarrier_3588_initialized;
class FDRotatingBarrier_3588 : public Active
{
public:
    FDRotatingBarrier_3588(int x, int y) : Active(x, y, FDRotatingBarrier_3588_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("FD_RotatingBarrier", 18);
#endif
        this->animations = &anim_fdrotatingbarrier_3588;
        if (!anim_fdrotatingbarrier_3588_initialized) {
            anim_fdrotatingbarrier_3588_initialized = true;
            images_fdrotatingbarrier_3588_0_0[0] = get_internal_image(10552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdrotatingbarrier_3588(int x, int y)
{
    return new (Active::pool.create()) FDRotatingBarrier_3588(x, y);
}
static Image* images_objectbiglift_3589_0_0[6];
static Direction direction_objectbiglift_3589_0_0 = {0, 0, 0, 0, -1, images_objectbiglift_3589_0_0, 6};
static Animation anim_objectbiglift_3589_0 = {&direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, NULL, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0, &direction_objectbiglift_3589_0_0};
static Animation * anim_array_objectbiglift_3589[1] = {&anim_objectbiglift_3589_0};
static Animations anim_objectbiglift_3589 = {1, &anim_array_objectbiglift_3589[0]};
static bool anim_objectbiglift_3589_initialized;
class ObjectBigLift_3589 : public Active
{
public:
    ObjectBigLift_3589(int x, int y) : Active(x, y, ObjectBigLift_3589_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Object_BigLift", 14);
#endif
        this->animations = &anim_objectbiglift_3589;
        if (!anim_objectbiglift_3589_initialized) {
            anim_objectbiglift_3589_initialized = true;
            images_objectbiglift_3589_0_0[0] = get_internal_image(4467);
            images_objectbiglift_3589_0_0[1] = get_internal_image(5401);
            images_objectbiglift_3589_0_0[2] = get_internal_image(5858);
            images_objectbiglift_3589_0_0[3] = get_internal_image(5852);
            images_objectbiglift_3589_0_0[4] = get_internal_image(5853);
            images_objectbiglift_3589_0_0[5] = get_internal_image(5397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectbiglift_3589(int x, int y)
{
    return new (Active::pool.create()) ObjectBigLift_3589(x, y);
}
static Image* images_switchbiglift1_3590_0_0[2];
static Direction direction_switchbiglift1_3590_0_0 = {0, 10, 10, 0, -1, images_switchbiglift1_3590_0_0, 2};
static Animation anim_switchbiglift1_3590_0 = {&direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, NULL, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0, &direction_switchbiglift1_3590_0_0};
static Animation * anim_array_switchbiglift1_3590[1] = {&anim_switchbiglift1_3590_0};
static Animations anim_switchbiglift1_3590 = {1, &anim_array_switchbiglift1_3590[0]};
static bool anim_switchbiglift1_3590_initialized;
class SwitchBigLift1_3590 : public Active
{
public:
    SwitchBigLift1_3590(int x, int y) : Active(x, y, SwitchBigLift1_3590_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_BigLift 1", 16);
#endif
        this->animations = &anim_switchbiglift1_3590;
        if (!anim_switchbiglift1_3590_initialized) {
            anim_switchbiglift1_3590_initialized = true;
            images_switchbiglift1_3590_0_0[0] = get_internal_image(4468);
            images_switchbiglift1_3590_0_0[1] = get_internal_image(4465);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbiglift1_3590(int x, int y)
{
    return new (Active::pool.create()) SwitchBigLift1_3590(x, y);
}
static Image* images_switchbiglift2_3591_0_0[2];
static Direction direction_switchbiglift2_3591_0_0 = {0, 10, 10, 0, -1, images_switchbiglift2_3591_0_0, 2};
static Animation anim_switchbiglift2_3591_0 = {&direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, NULL, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0, &direction_switchbiglift2_3591_0_0};
static Animation * anim_array_switchbiglift2_3591[1] = {&anim_switchbiglift2_3591_0};
static Animations anim_switchbiglift2_3591 = {1, &anim_array_switchbiglift2_3591[0]};
static bool anim_switchbiglift2_3591_initialized;
class SwitchBigLift2_3591 : public Active
{
public:
    SwitchBigLift2_3591(int x, int y) : Active(x, y, SwitchBigLift2_3591_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_BigLift 2", 16);
#endif
        this->animations = &anim_switchbiglift2_3591;
        if (!anim_switchbiglift2_3591_initialized) {
            anim_switchbiglift2_3591_initialized = true;
            images_switchbiglift2_3591_0_0[0] = get_internal_image(4468);
            images_switchbiglift2_3591_0_0[1] = get_internal_image(4465);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbiglift2_3591(int x, int y)
{
    return new (Active::pool.create()) SwitchBigLift2_3591(x, y);
}
static Image* images_bossmserpbackshoulder_3592_0_0[2];
static Direction direction_bossmserpbackshoulder_3592_0_0 = {0, 0, 0, 0, 1, images_bossmserpbackshoulder_3592_0_0, 2};
static Image* images_bossmserpbackshoulder_3592_0_8[1];
static Direction direction_bossmserpbackshoulder_3592_0_8 = {8, 50, 50, 0, 1, images_bossmserpbackshoulder_3592_0_8, 1};
static Image* images_bossmserpbackshoulder_3592_0_16[2];
static Direction direction_bossmserpbackshoulder_3592_0_16 = {16, 0, 0, 0, 1, images_bossmserpbackshoulder_3592_0_16, 2};
static Animation anim_bossmserpbackshoulder_3592_0 = {&direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, NULL, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, &direction_bossmserpbackshoulder_3592_0_8, NULL, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, &direction_bossmserpbackshoulder_3592_0_16, NULL, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0, &direction_bossmserpbackshoulder_3592_0_0};
static Animation * anim_array_bossmserpbackshoulder_3592[1] = {&anim_bossmserpbackshoulder_3592_0};
static Animations anim_bossmserpbackshoulder_3592 = {1, &anim_array_bossmserpbackshoulder_3592[0]};
static bool anim_bossmserpbackshoulder_3592_initialized;
class BossMSerpBackShoulder_3592 : public Active
{
public:
    BossMSerpBackShoulder_3592(int x, int y) : Active(x, y, BossMSerpBackShoulder_3592_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpBackShoulder", 22);
#endif
        this->animations = &anim_bossmserpbackshoulder_3592;
        if (!anim_bossmserpbackshoulder_3592_initialized) {
            anim_bossmserpbackshoulder_3592_initialized = true;
            images_bossmserpbackshoulder_3592_0_0[0] = get_internal_image(10970);
            images_bossmserpbackshoulder_3592_0_0[1] = get_internal_image(5600);
            images_bossmserpbackshoulder_3592_0_8[0] = get_internal_image(10973);
            images_bossmserpbackshoulder_3592_0_16[0] = get_internal_image(10974);
            images_bossmserpbackshoulder_3592_0_16[1] = get_internal_image(5601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpbackshoulder_3592(int x, int y)
{
    return new (Active::pool.create()) BossMSerpBackShoulder_3592(x, y);
}
static Image* images_bossmserpneck_3593_0_0[2];
static Direction direction_bossmserpneck_3593_0_0 = {0, 0, 0, 0, 1, images_bossmserpneck_3593_0_0, 2};
static Image* images_bossmserpneck_3593_0_16[2];
static Direction direction_bossmserpneck_3593_0_16 = {16, 0, 0, 0, 1, images_bossmserpneck_3593_0_16, 2};
static Animation anim_bossmserpneck_3593_0 = {&direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, NULL, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, &direction_bossmserpneck_3593_0_16, NULL, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0, &direction_bossmserpneck_3593_0_0};
static Animation * anim_array_bossmserpneck_3593[1] = {&anim_bossmserpneck_3593_0};
static Animations anim_bossmserpneck_3593 = {1, &anim_array_bossmserpneck_3593[0]};
static bool anim_bossmserpneck_3593_initialized;
class BossMSerpNeck_3593 : public Active
{
public:
    BossMSerpNeck_3593(int x, int y) : Active(x, y, BossMSerpNeck_3593_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpNeck", 14);
#endif
        this->animations = &anim_bossmserpneck_3593;
        if (!anim_bossmserpneck_3593_initialized) {
            anim_bossmserpneck_3593_initialized = true;
            images_bossmserpneck_3593_0_0[0] = get_internal_image(6870);
            images_bossmserpneck_3593_0_0[1] = get_internal_image(5602);
            images_bossmserpneck_3593_0_16[0] = get_internal_image(7092);
            images_bossmserpneck_3593_0_16[1] = get_internal_image(5603);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpneck_3593(int x, int y)
{
    return new (Active::pool.create()) BossMSerpNeck_3593(x, y);
}
static Image* images_bossmserptail_3594_0_0[2];
static Direction direction_bossmserptail_3594_0_0 = {0, 0, 0, 0, 1, images_bossmserptail_3594_0_0, 2};
static Image* images_bossmserptail_3594_0_8[1];
static Direction direction_bossmserptail_3594_0_8 = {8, 50, 50, 0, 1, images_bossmserptail_3594_0_8, 1};
static Image* images_bossmserptail_3594_0_16[2];
static Direction direction_bossmserptail_3594_0_16 = {16, 0, 0, 0, 1, images_bossmserptail_3594_0_16, 2};
static Animation anim_bossmserptail_3594_0 = {&direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, NULL, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, &direction_bossmserptail_3594_0_8, NULL, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, &direction_bossmserptail_3594_0_16, NULL, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0, &direction_bossmserptail_3594_0_0};
static Animation * anim_array_bossmserptail_3594[1] = {&anim_bossmserptail_3594_0};
static Animations anim_bossmserptail_3594 = {1, &anim_array_bossmserptail_3594[0]};
static bool anim_bossmserptail_3594_initialized;
class BossMSerpTail_3594 : public Active
{
public:
    BossMSerpTail_3594(int x, int y) : Active(x, y, BossMSerpTail_3594_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpTail", 14);
#endif
        this->animations = &anim_bossmserptail_3594;
        if (!anim_bossmserptail_3594_initialized) {
            anim_bossmserptail_3594_initialized = true;
            images_bossmserptail_3594_0_0[0] = get_internal_image(7099);
            images_bossmserptail_3594_0_0[1] = get_internal_image(1238);
            images_bossmserptail_3594_0_8[0] = get_internal_image(8909);
            images_bossmserptail_3594_0_16[0] = get_internal_image(10094);
            images_bossmserptail_3594_0_16[1] = get_internal_image(1239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserptail_3594(int x, int y)
{
    return new (Active::pool.create()) BossMSerpTail_3594(x, y);
}
static Image* images_bossmserprightarm_3595_0_0[3];
static Direction direction_bossmserprightarm_3595_0_0 = {0, 0, 0, 0, 1, images_bossmserprightarm_3595_0_0, 3};
static Image* images_bossmserprightarm_3595_0_8[1];
static Direction direction_bossmserprightarm_3595_0_8 = {8, 50, 50, 0, 1, images_bossmserprightarm_3595_0_8, 1};
static Image* images_bossmserprightarm_3595_0_16[3];
static Direction direction_bossmserprightarm_3595_0_16 = {16, 0, 0, 0, 1, images_bossmserprightarm_3595_0_16, 3};
static Animation anim_bossmserprightarm_3595_0 = {&direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, NULL, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, &direction_bossmserprightarm_3595_0_8, NULL, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, &direction_bossmserprightarm_3595_0_16, NULL, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0, &direction_bossmserprightarm_3595_0_0};
static Animation * anim_array_bossmserprightarm_3595[1] = {&anim_bossmserprightarm_3595_0};
static Animations anim_bossmserprightarm_3595 = {1, &anim_array_bossmserprightarm_3595[0]};
static bool anim_bossmserprightarm_3595_initialized;
class BossMSerpRightArm_3595 : public Active
{
public:
    BossMSerpRightArm_3595(int x, int y) : Active(x, y, BossMSerpRightArm_3595_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpRightArm", 18);
#endif
        this->animations = &anim_bossmserprightarm_3595;
        if (!anim_bossmserprightarm_3595_initialized) {
            anim_bossmserprightarm_3595_initialized = true;
            images_bossmserprightarm_3595_0_0[0] = get_internal_image(10201);
            images_bossmserprightarm_3595_0_0[1] = get_internal_image(10726);
            images_bossmserprightarm_3595_0_0[2] = get_internal_image(10727);
            images_bossmserprightarm_3595_0_8[0] = get_internal_image(10733);
            images_bossmserprightarm_3595_0_16[0] = get_internal_image(10886);
            images_bossmserprightarm_3595_0_16[1] = get_internal_image(10894);
            images_bossmserprightarm_3595_0_16[2] = get_internal_image(10895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserprightarm_3595(int x, int y)
{
    return new (Active::pool.create()) BossMSerpRightArm_3595(x, y);
}
static Image* images_bossmserprightclaw_3596_0_0[20];
static Direction direction_bossmserprightclaw_3596_0_0 = {0, 45, 45, 0, -1, images_bossmserprightclaw_3596_0_0, 20};
static Image* images_bossmserprightclaw_3596_0_8[3];
static Direction direction_bossmserprightclaw_3596_0_8 = {8, 0, 0, 0, 1, images_bossmserprightclaw_3596_0_8, 3};
static Image* images_bossmserprightclaw_3596_0_16[20];
static Direction direction_bossmserprightclaw_3596_0_16 = {16, 45, 45, 0, -1, images_bossmserprightclaw_3596_0_16, 20};
static Animation anim_bossmserprightclaw_3596_0 = {&direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, NULL, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, &direction_bossmserprightclaw_3596_0_8, NULL, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, &direction_bossmserprightclaw_3596_0_16, NULL, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0, &direction_bossmserprightclaw_3596_0_0};
static Image* images_bossmserprightclaw_3596_7_0[1];
static Direction direction_bossmserprightclaw_3596_7_0 = {0, 50, 50, 0, -1, images_bossmserprightclaw_3596_7_0, 1};
static Image* images_bossmserprightclaw_3596_7_16[1];
static Direction direction_bossmserprightclaw_3596_7_16 = {16, 50, 50, 0, -1, images_bossmserprightclaw_3596_7_16, 1};
static Animation anim_bossmserprightclaw_3596_7 = {&direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, NULL, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, &direction_bossmserprightclaw_3596_7_16, NULL, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0, &direction_bossmserprightclaw_3596_7_0};
static Image* images_bossmserprightclaw_3596_8_0[1];
static Direction direction_bossmserprightclaw_3596_8_0 = {0, 50, 50, 0, -1, images_bossmserprightclaw_3596_8_0, 1};
static Image* images_bossmserprightclaw_3596_8_16[1];
static Direction direction_bossmserprightclaw_3596_8_16 = {16, 50, 50, 0, -1, images_bossmserprightclaw_3596_8_16, 1};
static Animation anim_bossmserprightclaw_3596_8 = {&direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, NULL, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, &direction_bossmserprightclaw_3596_8_16, NULL, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0, &direction_bossmserprightclaw_3596_8_0};
static Image* images_bossmserprightclaw_3596_10_0[1];
static Direction direction_bossmserprightclaw_3596_10_0 = {0, 50, 50, 0, 1, images_bossmserprightclaw_3596_10_0, 1};
static Animation anim_bossmserprightclaw_3596_10 = {&direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, NULL, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0, &direction_bossmserprightclaw_3596_10_0};
static Animation * anim_array_bossmserprightclaw_3596[11] = {&anim_bossmserprightclaw_3596_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserprightclaw_3596_7, &anim_bossmserprightclaw_3596_8, NULL, &anim_bossmserprightclaw_3596_10};
static Animations anim_bossmserprightclaw_3596 = {11, &anim_array_bossmserprightclaw_3596[0]};
static bool anim_bossmserprightclaw_3596_initialized;
class BossMSerpRightClaw_3596 : public Active
{
public:
    BossMSerpRightClaw_3596(int x, int y) : Active(x, y, BossMSerpRightClaw_3596_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpRightClaw", 19);
#endif
        this->animations = &anim_bossmserprightclaw_3596;
        if (!anim_bossmserprightclaw_3596_initialized) {
            anim_bossmserprightclaw_3596_initialized = true;
            images_bossmserprightclaw_3596_0_0[0] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[1] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[2] = get_internal_image(10897);
            images_bossmserprightclaw_3596_0_0[3] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[4] = get_internal_image(10897);
            images_bossmserprightclaw_3596_0_0[5] = get_internal_image(10899);
            images_bossmserprightclaw_3596_0_0[6] = get_internal_image(10900);
            images_bossmserprightclaw_3596_0_0[7] = get_internal_image(10899);
            images_bossmserprightclaw_3596_0_0[8] = get_internal_image(10900);
            images_bossmserprightclaw_3596_0_0[9] = get_internal_image(10899);
            images_bossmserprightclaw_3596_0_0[10] = get_internal_image(10901);
            images_bossmserprightclaw_3596_0_0[11] = get_internal_image(10901);
            images_bossmserprightclaw_3596_0_0[12] = get_internal_image(10901);
            images_bossmserprightclaw_3596_0_0[13] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[14] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[15] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[16] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[17] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[18] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_0[19] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_8[0] = get_internal_image(10896);
            images_bossmserprightclaw_3596_0_8[1] = get_internal_image(10899);
            images_bossmserprightclaw_3596_0_8[2] = get_internal_image(10902);
            images_bossmserprightclaw_3596_0_16[0] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[1] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[2] = get_internal_image(10914);
            images_bossmserprightclaw_3596_0_16[3] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[4] = get_internal_image(10914);
            images_bossmserprightclaw_3596_0_16[5] = get_internal_image(10920);
            images_bossmserprightclaw_3596_0_16[6] = get_internal_image(10922);
            images_bossmserprightclaw_3596_0_16[7] = get_internal_image(10920);
            images_bossmserprightclaw_3596_0_16[8] = get_internal_image(10922);
            images_bossmserprightclaw_3596_0_16[9] = get_internal_image(10920);
            images_bossmserprightclaw_3596_0_16[10] = get_internal_image(10923);
            images_bossmserprightclaw_3596_0_16[11] = get_internal_image(10923);
            images_bossmserprightclaw_3596_0_16[12] = get_internal_image(10923);
            images_bossmserprightclaw_3596_0_16[13] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[14] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[15] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[16] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[17] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[18] = get_internal_image(10909);
            images_bossmserprightclaw_3596_0_16[19] = get_internal_image(10909);
            images_bossmserprightclaw_3596_7_0[0] = get_internal_image(10926);
            images_bossmserprightclaw_3596_7_16[0] = get_internal_image(10927);
            images_bossmserprightclaw_3596_8_0[0] = get_internal_image(10937);
            images_bossmserprightclaw_3596_8_16[0] = get_internal_image(10951);
            images_bossmserprightclaw_3596_10_0[0] = get_internal_image(10969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserprightclaw_3596(int x, int y)
{
    return new (Active::pool.create()) BossMSerpRightClaw_3596(x, y);
}
static Image* images_bossmserptorso_3597_0_0[2];
static Direction direction_bossmserptorso_3597_0_0 = {0, 0, 0, 0, 1, images_bossmserptorso_3597_0_0, 2};
static Image* images_bossmserptorso_3597_0_16[2];
static Direction direction_bossmserptorso_3597_0_16 = {16, 0, 0, 0, 1, images_bossmserptorso_3597_0_16, 2};
static Image* images_bossmserptorso_3597_0_24[2];
static Direction direction_bossmserptorso_3597_0_24 = {24, 0, 0, 0, 1, images_bossmserptorso_3597_0_24, 2};
static Animation anim_bossmserptorso_3597_0 = {&direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, NULL, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, &direction_bossmserptorso_3597_0_16, NULL, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, &direction_bossmserptorso_3597_0_24, NULL, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0, &direction_bossmserptorso_3597_0_0};
static Animation * anim_array_bossmserptorso_3597[1] = {&anim_bossmserptorso_3597_0};
static Animations anim_bossmserptorso_3597 = {1, &anim_array_bossmserptorso_3597[0]};
static bool anim_bossmserptorso_3597_initialized;
class BossMSerpTorso_3597 : public Active
{
public:
    BossMSerpTorso_3597(int x, int y) : Active(x, y, BossMSerpTorso_3597_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpTorso", 15);
#endif
        this->animations = &anim_bossmserptorso_3597;
        if (!anim_bossmserptorso_3597_initialized) {
            anim_bossmserptorso_3597_initialized = true;
            images_bossmserptorso_3597_0_0[0] = get_internal_image(10978);
            images_bossmserptorso_3597_0_0[1] = get_internal_image(5564);
            images_bossmserptorso_3597_0_16[0] = get_internal_image(5565);
            images_bossmserptorso_3597_0_16[1] = get_internal_image(5573);
            images_bossmserptorso_3597_0_24[0] = get_internal_image(10988);
            images_bossmserptorso_3597_0_24[1] = get_internal_image(5563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 45);
        alterables->values.set(5, 1);
        alterables->values.set(6, 4992);
        alterables->values.set(9, 1);
        alterables->values.set(20, 7008);
        alterables->values.set(21, 8160);
    }
};
FrameObject * create_bossmserptorso_3597(int x, int y)
{
    return new (Active::pool.create()) BossMSerpTorso_3597(x, y);
}
static Image* images_bossmserpfrontshoulder_3598_0_0[2];
static Direction direction_bossmserpfrontshoulder_3598_0_0 = {0, 0, 0, 0, 1, images_bossmserpfrontshoulder_3598_0_0, 2};
static Image* images_bossmserpfrontshoulder_3598_0_8[1];
static Direction direction_bossmserpfrontshoulder_3598_0_8 = {8, 50, 50, 0, 1, images_bossmserpfrontshoulder_3598_0_8, 1};
static Image* images_bossmserpfrontshoulder_3598_0_16[2];
static Direction direction_bossmserpfrontshoulder_3598_0_16 = {16, 0, 0, 0, 1, images_bossmserpfrontshoulder_3598_0_16, 2};
static Animation anim_bossmserpfrontshoulder_3598_0 = {&direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, NULL, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, &direction_bossmserpfrontshoulder_3598_0_8, NULL, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, &direction_bossmserpfrontshoulder_3598_0_16, NULL, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0, &direction_bossmserpfrontshoulder_3598_0_0};
static Image* images_bossmserpfrontshoulder_3598_5_0[2];
static Direction direction_bossmserpfrontshoulder_3598_5_0 = {0, 0, 0, 0, -1, images_bossmserpfrontshoulder_3598_5_0, 2};
static Image* images_bossmserpfrontshoulder_3598_5_16[2];
static Direction direction_bossmserpfrontshoulder_3598_5_16 = {16, 0, 0, 0, -1, images_bossmserpfrontshoulder_3598_5_16, 2};
static Animation anim_bossmserpfrontshoulder_3598_5 = {&direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, NULL, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, &direction_bossmserpfrontshoulder_3598_5_16, NULL, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0, &direction_bossmserpfrontshoulder_3598_5_0};
static Animation * anim_array_bossmserpfrontshoulder_3598[6] = {&anim_bossmserpfrontshoulder_3598_0, NULL, NULL, NULL, NULL, &anim_bossmserpfrontshoulder_3598_5};
static Animations anim_bossmserpfrontshoulder_3598 = {6, &anim_array_bossmserpfrontshoulder_3598[0]};
static bool anim_bossmserpfrontshoulder_3598_initialized;
class BossMSerpFrontShoulder_3598 : public Active
{
public:
    BossMSerpFrontShoulder_3598(int x, int y) : Active(x, y, BossMSerpFrontShoulder_3598_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpFrontShoulder", 23);
#endif
        this->animations = &anim_bossmserpfrontshoulder_3598;
        if (!anim_bossmserpfrontshoulder_3598_initialized) {
            anim_bossmserpfrontshoulder_3598_initialized = true;
            images_bossmserpfrontshoulder_3598_0_0[0] = get_internal_image(10989);
            images_bossmserpfrontshoulder_3598_0_0[1] = get_internal_image(5574);
            images_bossmserpfrontshoulder_3598_0_8[0] = get_internal_image(10733);
            images_bossmserpfrontshoulder_3598_0_16[0] = get_internal_image(10990);
            images_bossmserpfrontshoulder_3598_0_16[1] = get_internal_image(5599);
            images_bossmserpfrontshoulder_3598_5_0[0] = get_internal_image(10974);
            images_bossmserpfrontshoulder_3598_5_0[1] = get_internal_image(5601);
            images_bossmserpfrontshoulder_3598_5_16[0] = get_internal_image(10970);
            images_bossmserpfrontshoulder_3598_5_16[1] = get_internal_image(5600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpfrontshoulder_3598(int x, int y)
{
    return new (Active::pool.create()) BossMSerpFrontShoulder_3598(x, y);
}
static Image* images_bossmserpleftarm_3599_0_0[3];
static Direction direction_bossmserpleftarm_3599_0_0 = {0, 0, 0, 0, 1, images_bossmserpleftarm_3599_0_0, 3};
static Image* images_bossmserpleftarm_3599_0_16[3];
static Direction direction_bossmserpleftarm_3599_0_16 = {16, 0, 0, 0, 1, images_bossmserpleftarm_3599_0_16, 3};
static Animation anim_bossmserpleftarm_3599_0 = {&direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, NULL, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, &direction_bossmserpleftarm_3599_0_16, NULL, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0, &direction_bossmserpleftarm_3599_0_0};
static Animation * anim_array_bossmserpleftarm_3599[1] = {&anim_bossmserpleftarm_3599_0};
static Animations anim_bossmserpleftarm_3599 = {1, &anim_array_bossmserpleftarm_3599[0]};
static bool anim_bossmserpleftarm_3599_initialized;
class BossMSerpLeftArm_3599 : public Active
{
public:
    BossMSerpLeftArm_3599(int x, int y) : Active(x, y, BossMSerpLeftArm_3599_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLeftArm", 17);
#endif
        this->animations = &anim_bossmserpleftarm_3599;
        if (!anim_bossmserpleftarm_3599_initialized) {
            anim_bossmserpleftarm_3599_initialized = true;
            images_bossmserpleftarm_3599_0_0[0] = get_internal_image(10201);
            images_bossmserpleftarm_3599_0_0[1] = get_internal_image(10726);
            images_bossmserpleftarm_3599_0_0[2] = get_internal_image(10727);
            images_bossmserpleftarm_3599_0_16[0] = get_internal_image(10886);
            images_bossmserpleftarm_3599_0_16[1] = get_internal_image(10894);
            images_bossmserpleftarm_3599_0_16[2] = get_internal_image(10895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpleftarm_3599(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLeftArm_3599(x, y);
}
static Image* images_bossmserphead_3600_0_0[4];
static Direction direction_bossmserphead_3600_0_0 = {0, 0, 0, 0, 1, images_bossmserphead_3600_0_0, 4};
static Image* images_bossmserphead_3600_0_16[4];
static Direction direction_bossmserphead_3600_0_16 = {16, 0, 0, 0, 1, images_bossmserphead_3600_0_16, 4};
static Image* images_bossmserphead_3600_0_24[4];
static Direction direction_bossmserphead_3600_0_24 = {24, 0, 0, 0, 1, images_bossmserphead_3600_0_24, 4};
static Animation anim_bossmserphead_3600_0 = {&direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, NULL, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, &direction_bossmserphead_3600_0_16, NULL, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, &direction_bossmserphead_3600_0_24, NULL, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0, &direction_bossmserphead_3600_0_0};
static Animation * anim_array_bossmserphead_3600[1] = {&anim_bossmserphead_3600_0};
static Animations anim_bossmserphead_3600 = {1, &anim_array_bossmserphead_3600[0]};
static bool anim_bossmserphead_3600_initialized;
class BossMSerpHead_3600 : public Active
{
public:
    BossMSerpHead_3600(int x, int y) : Active(x, y, BossMSerpHead_3600_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MSerpHead", 14);
#endif
        this->animations = &anim_bossmserphead_3600;
        if (!anim_bossmserphead_3600_initialized) {
            anim_bossmserphead_3600_initialized = true;
            images_bossmserphead_3600_0_0[0] = get_internal_image(10991);
            images_bossmserphead_3600_0_0[1] = get_internal_image(1025);
            images_bossmserphead_3600_0_0[2] = get_internal_image(6351);
            images_bossmserphead_3600_0_0[3] = get_internal_image(5604);
            images_bossmserphead_3600_0_16[0] = get_internal_image(10993);
            images_bossmserphead_3600_0_16[1] = get_internal_image(1048);
            images_bossmserphead_3600_0_16[2] = get_internal_image(6344);
            images_bossmserphead_3600_0_16[3] = get_internal_image(6681);
            images_bossmserphead_3600_0_24[0] = get_internal_image(10998);
            images_bossmserphead_3600_0_24[1] = get_internal_image(63);
            images_bossmserphead_3600_0_24[2] = get_internal_image(10992);
            images_bossmserphead_3600_0_24[3] = get_internal_image(10987);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(5, 1);
        alterables->values.set(7, 5);
    }
};
FrameObject * create_bossmserphead_3600(int x, int y)
{
    return new (Active::pool.create()) BossMSerpHead_3600(x, y);
}
static Image* images_bossmserpleftclaw_3601_0_0[20];
static Direction direction_bossmserpleftclaw_3601_0_0 = {0, 45, 45, 0, -1, images_bossmserpleftclaw_3601_0_0, 20};
static Image* images_bossmserpleftclaw_3601_0_8[1];
static Direction direction_bossmserpleftclaw_3601_0_8 = {8, 50, 50, 0, 1, images_bossmserpleftclaw_3601_0_8, 1};
static Image* images_bossmserpleftclaw_3601_0_16[20];
static Direction direction_bossmserpleftclaw_3601_0_16 = {16, 45, 45, 0, -1, images_bossmserpleftclaw_3601_0_16, 20};
static Animation anim_bossmserpleftclaw_3601_0 = {&direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, NULL, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, &direction_bossmserpleftclaw_3601_0_8, NULL, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, &direction_bossmserpleftclaw_3601_0_16, NULL, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0, &direction_bossmserpleftclaw_3601_0_0};
static Image* images_bossmserpleftclaw_3601_7_0[1];
static Direction direction_bossmserpleftclaw_3601_7_0 = {0, 50, 50, 0, -1, images_bossmserpleftclaw_3601_7_0, 1};
static Image* images_bossmserpleftclaw_3601_7_16[1];
static Direction direction_bossmserpleftclaw_3601_7_16 = {16, 50, 50, 0, -1, images_bossmserpleftclaw_3601_7_16, 1};
static Animation anim_bossmserpleftclaw_3601_7 = {&direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, NULL, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, &direction_bossmserpleftclaw_3601_7_16, NULL, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0, &direction_bossmserpleftclaw_3601_7_0};
static Image* images_bossmserpleftclaw_3601_8_0[1];
static Direction direction_bossmserpleftclaw_3601_8_0 = {0, 50, 50, 0, -1, images_bossmserpleftclaw_3601_8_0, 1};
static Image* images_bossmserpleftclaw_3601_8_16[1];
static Direction direction_bossmserpleftclaw_3601_8_16 = {16, 50, 50, 0, -1, images_bossmserpleftclaw_3601_8_16, 1};
static Animation anim_bossmserpleftclaw_3601_8 = {&direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, NULL, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, &direction_bossmserpleftclaw_3601_8_16, NULL, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0, &direction_bossmserpleftclaw_3601_8_0};
static Image* images_bossmserpleftclaw_3601_10_0[1];
static Direction direction_bossmserpleftclaw_3601_10_0 = {0, 50, 50, 0, 1, images_bossmserpleftclaw_3601_10_0, 1};
static Image* images_bossmserpleftclaw_3601_10_16[1];
static Direction direction_bossmserpleftclaw_3601_10_16 = {16, 50, 50, 0, 1, images_bossmserpleftclaw_3601_10_16, 1};
static Animation anim_bossmserpleftclaw_3601_10 = {&direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, NULL, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, &direction_bossmserpleftclaw_3601_10_16, NULL, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0, &direction_bossmserpleftclaw_3601_10_0};
static Animation * anim_array_bossmserpleftclaw_3601[11] = {&anim_bossmserpleftclaw_3601_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmserpleftclaw_3601_7, &anim_bossmserpleftclaw_3601_8, NULL, &anim_bossmserpleftclaw_3601_10};
static Animations anim_bossmserpleftclaw_3601 = {11, &anim_array_bossmserpleftclaw_3601[0]};
static bool anim_bossmserpleftclaw_3601_initialized;
class BossMSerpLeftClaw_3601 : public Active
{
public:
    BossMSerpLeftClaw_3601(int x, int y) : Active(x, y, BossMSerpLeftClaw_3601_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MSerpLeftClaw", 18);
#endif
        this->animations = &anim_bossmserpleftclaw_3601;
        if (!anim_bossmserpleftclaw_3601_initialized) {
            anim_bossmserpleftclaw_3601_initialized = true;
            images_bossmserpleftclaw_3601_0_0[0] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[1] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[2] = get_internal_image(10914);
            images_bossmserpleftclaw_3601_0_0[3] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[4] = get_internal_image(10914);
            images_bossmserpleftclaw_3601_0_0[5] = get_internal_image(10920);
            images_bossmserpleftclaw_3601_0_0[6] = get_internal_image(10922);
            images_bossmserpleftclaw_3601_0_0[7] = get_internal_image(10920);
            images_bossmserpleftclaw_3601_0_0[8] = get_internal_image(10922);
            images_bossmserpleftclaw_3601_0_0[9] = get_internal_image(10920);
            images_bossmserpleftclaw_3601_0_0[10] = get_internal_image(10923);
            images_bossmserpleftclaw_3601_0_0[11] = get_internal_image(10923);
            images_bossmserpleftclaw_3601_0_0[12] = get_internal_image(10923);
            images_bossmserpleftclaw_3601_0_0[13] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[14] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[15] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[16] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[17] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[18] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_0[19] = get_internal_image(10909);
            images_bossmserpleftclaw_3601_0_8[0] = get_internal_image(10999);
            images_bossmserpleftclaw_3601_0_16[0] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[1] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[2] = get_internal_image(10897);
            images_bossmserpleftclaw_3601_0_16[3] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[4] = get_internal_image(10897);
            images_bossmserpleftclaw_3601_0_16[5] = get_internal_image(10899);
            images_bossmserpleftclaw_3601_0_16[6] = get_internal_image(10900);
            images_bossmserpleftclaw_3601_0_16[7] = get_internal_image(10899);
            images_bossmserpleftclaw_3601_0_16[8] = get_internal_image(10900);
            images_bossmserpleftclaw_3601_0_16[9] = get_internal_image(10899);
            images_bossmserpleftclaw_3601_0_16[10] = get_internal_image(10901);
            images_bossmserpleftclaw_3601_0_16[11] = get_internal_image(10901);
            images_bossmserpleftclaw_3601_0_16[12] = get_internal_image(10901);
            images_bossmserpleftclaw_3601_0_16[13] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[14] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[15] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[16] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[17] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[18] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_0_16[19] = get_internal_image(10896);
            images_bossmserpleftclaw_3601_7_0[0] = get_internal_image(10926);
            images_bossmserpleftclaw_3601_7_16[0] = get_internal_image(10927);
            images_bossmserpleftclaw_3601_8_0[0] = get_internal_image(10937);
            images_bossmserpleftclaw_3601_8_16[0] = get_internal_image(10951);
            images_bossmserpleftclaw_3601_10_0[0] = get_internal_image(11000);
            images_bossmserpleftclaw_3601_10_16[0] = get_internal_image(10969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmserpleftclaw_3601(int x, int y)
{
    return new (Active::pool.create()) BossMSerpLeftClaw_3601(x, y);
}
static Image* images_bossenergypunch_3602_0_0[1];
static Direction direction_bossenergypunch_3602_0_0 = {0, 50, 50, 0, 1, images_bossenergypunch_3602_0_0, 1};
static Image* images_bossenergypunch_3602_0_16[1];
static Direction direction_bossenergypunch_3602_0_16 = {16, 50, 50, 0, 1, images_bossenergypunch_3602_0_16, 1};
static Animation anim_bossenergypunch_3602_0 = {&direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, NULL, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, &direction_bossenergypunch_3602_0_16, NULL, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0, &direction_bossenergypunch_3602_0_0};
static Animation * anim_array_bossenergypunch_3602[1] = {&anim_bossenergypunch_3602_0};
static Animations anim_bossenergypunch_3602 = {1, &anim_array_bossenergypunch_3602[0]};
static bool anim_bossenergypunch_3602_initialized;
class BossEnergyPunch_3602 : public Active
{
public:
    BossEnergyPunch_3602(int x, int y) : Active(x, y, BossEnergyPunch_3602_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_EnergyPunch", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossenergypunch_3602;
        if (!anim_bossenergypunch_3602_initialized) {
            anim_bossenergypunch_3602_initialized = true;
            images_bossenergypunch_3602_0_0[0] = get_internal_image(11001);
            images_bossenergypunch_3602_0_16[0] = get_internal_image(11002);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossenergypunch_3602(int x, int y)
{
    return new (Active::pool.create()) BossEnergyPunch_3602(x, y);
}
class FDAxle_3603 : public Backdrop
{
public:
    FDAxle_3603(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Axle", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_AXLE
        manager.frame->back_instances[BACK_ID_FD_AXLE].push_back(this);
#endif
        image = get_internal_image(10557);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdaxle_3603(int x, int y)
{
    return new (Backdrop::pool.create()) FDAxle_3603(x, y);
}
class SubtitleData_3604 : public Text
{
public:
    SubtitleData_3604(int x, int y) : Text(x, y, SubtitleData_3604_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle Data", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Tahoma", 6);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("BREVON: You're forgetting something important about our troops.", 63));
        add_line(std::string("BREVON: They don't...", 21));
        add_line(std::string("BREVON: ...need...", 18));
        add_line(std::string("BREVON: ...oxygen!", 18));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3604(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3604(x, y);
}
class LevelParallaxPiece0_3605 : public SystemBox
{
public:
    LevelParallaxPiece0_3605(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3605_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 2048;
        height = 320;
        image = get_internal_image(1278);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3605(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3605(x, y);
}
class LevelParallaxPiece1_3606 : public SystemBox
{
public:
    LevelParallaxPiece1_3606(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3606_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 584;
        height = 160;
        image = get_internal_image(11440);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3606(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3606(x, y);
}
class LevelParallaxPiece7_3607 : public SystemBox
{
public:
    LevelParallaxPiece7_3607(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3607_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 584;
        height = 192;
        image = get_internal_image(244);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3607(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3607(x, y);
}
class LevelParallaxPiece8_3608 : public SystemBox
{
public:
    LevelParallaxPiece8_3608(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3608_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(205);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3608(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3608(x, y);
}
static Image* images_fd3backpillar_3609_0_0[1];
static Direction direction_fd3backpillar_3609_0_0 = {0, 50, 50, 0, 1, images_fd3backpillar_3609_0_0, 1};
static Animation anim_fd3backpillar_3609_0 = {&direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, NULL, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0, &direction_fd3backpillar_3609_0_0};
static Animation * anim_array_fd3backpillar_3609[1] = {&anim_fd3backpillar_3609_0};
static Animations anim_fd3backpillar_3609 = {1, &anim_array_fd3backpillar_3609[0]};
static bool anim_fd3backpillar_3609_initialized;
class FD3BackPillar_3609 : public Active
{
public:
    FD3BackPillar_3609(int x, int y) : Active(x, y, FD3BackPillar_3609_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD3_BackPillar", 14);
#endif
        this->animations = &anim_fd3backpillar_3609;
        if (!anim_fd3backpillar_3609_initialized) {
            anim_fd3backpillar_3609_initialized = true;
            images_fd3backpillar_3609_0_0[0] = get_internal_image(1393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fd3backpillar_3609(int x, int y)
{
    return new (Active::pool.create()) FD3BackPillar_3609(x, y);
}
static Image* images_enemygatlinggundebris_3610_0_0[4];
static Direction direction_enemygatlinggundebris_3610_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggundebris_3610_0_0, 4};
static Animation anim_enemygatlinggundebris_3610_0 = {&direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, NULL, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0, &direction_enemygatlinggundebris_3610_0_0};
static Animation * anim_array_enemygatlinggundebris_3610[1] = {&anim_enemygatlinggundebris_3610_0};
static Animations anim_enemygatlinggundebris_3610 = {1, &anim_array_enemygatlinggundebris_3610[0]};
static bool anim_enemygatlinggundebris_3610_initialized;
class EnemyGatlingGunDebris_3610 : public Active
{
public:
    EnemyGatlingGunDebris_3610(int x, int y) : Active(x, y, EnemyGatlingGunDebris_3610_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunDebris", 22);
#endif
        this->animations = &anim_enemygatlinggundebris_3610;
        if (!anim_enemygatlinggundebris_3610_initialized) {
            anim_enemygatlinggundebris_3610_initialized = true;
            images_enemygatlinggundebris_3610_0_0[0] = get_internal_image(15114);
            images_enemygatlinggundebris_3610_0_0[1] = get_internal_image(15116);
            images_enemygatlinggundebris_3610_0_0[2] = get_internal_image(15077);
            images_enemygatlinggundebris_3610_0_0[3] = get_internal_image(15077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        set_direction(randrange(32));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(100);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(50);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggundebris_3610(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunDebris_3610(x, y);
}
class LevelParallaxPiece9_3611 : public SystemBox
{
public:
    LevelParallaxPiece9_3611(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_3611_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 320;
        image = get_internal_image(1212);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_3611(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_3611(x, y);
}
class FDSilo1_3612 : public Backdrop
{
public:
    FDSilo1_3612(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Silo 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_SILO_1
        manager.frame->back_instances[BACK_ID_FD_SILO_1].push_back(this);
#endif
        image = get_internal_image(3147);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdsilo1_3612(int x, int y)
{
    return new (Backdrop::pool.create()) FDSilo1_3612(x, y);
}
