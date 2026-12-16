#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelParallaxPiece7_4114 : public SystemBox
{
public:
    LevelParallaxPiece7_4114(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4114_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 128;
        image = get_internal_image(588);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4114(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4114(x, y);
}
static Image* images_brevondistant_4115_0_0[2];
static Direction direction_brevondistant_4115_0_0 = {0, 0, 0, 0, 1, images_brevondistant_4115_0_0, 2};
static Animation anim_brevondistant_4115_0 = {&direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, NULL, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0, &direction_brevondistant_4115_0_0};
static Animation * anim_array_brevondistant_4115[1] = {&anim_brevondistant_4115_0};
static Animations anim_brevondistant_4115 = {1, &anim_array_brevondistant_4115[0]};
static bool anim_brevondistant_4115_initialized;
class BrevonDistant_4115 : public Active
{
public:
    BrevonDistant_4115(int x, int y) : Active(x, y, BrevonDistant_4115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Distant", 14);
#endif
        set_visible(false);
        this->animations = &anim_brevondistant_4115;
        if (!anim_brevondistant_4115_initialized) {
            anim_brevondistant_4115_initialized = true;
            images_brevondistant_4115_0_0[0] = get_internal_image(3041);
            images_brevondistant_4115_0_0[1] = get_internal_image(3039);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevondistant_4115(int x, int y)
{
    return new (Active::pool.create()) BrevonDistant_4115(x, y);
}
static Image* images_soldierwagon_4116_0_0[2];
static Direction direction_soldierwagon_4116_0_0 = {0, 0, 0, 0, 1, images_soldierwagon_4116_0_0, 2};
static Animation anim_soldierwagon_4116_0 = {&direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, NULL, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0, &direction_soldierwagon_4116_0_0};
static Animation * anim_array_soldierwagon_4116[1] = {&anim_soldierwagon_4116_0};
static Animations anim_soldierwagon_4116 = {1, &anim_array_soldierwagon_4116[0]};
static bool anim_soldierwagon_4116_initialized;
class SoldierWagon_4116 : public Active
{
public:
    SoldierWagon_4116(int x, int y) : Active(x, y, SoldierWagon_4116_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SoldierWagon", 12);
#endif
        set_visible(false);
        this->animations = &anim_soldierwagon_4116;
        if (!anim_soldierwagon_4116_initialized) {
            anim_soldierwagon_4116_initialized = true;
            images_soldierwagon_4116_0_0[0] = get_internal_image(7153);
            images_soldierwagon_4116_0_0[1] = get_internal_image(6288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_soldierwagon_4116(int x, int y)
{
    return new (Active::pool.create()) SoldierWagon_4116(x, y);
}
static Image* images_zaosnowmound_4117_0_0[1];
static Direction direction_zaosnowmound_4117_0_0 = {0, 50, 50, 0, 1, images_zaosnowmound_4117_0_0, 1};
static Animation anim_zaosnowmound_4117_0 = {&direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, NULL, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0, &direction_zaosnowmound_4117_0_0};
static Animation * anim_array_zaosnowmound_4117[1] = {&anim_zaosnowmound_4117_0};
static Animations anim_zaosnowmound_4117 = {1, &anim_array_zaosnowmound_4117[0]};
static bool anim_zaosnowmound_4117_initialized;
class ZaoSnowMound_4117 : public Active
{
public:
    ZaoSnowMound_4117(int x, int y) : Active(x, y, ZaoSnowMound_4117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ZaoSnowMound", 12);
#endif
        this->animations = &anim_zaosnowmound_4117;
        if (!anim_zaosnowmound_4117_initialized) {
            anim_zaosnowmound_4117_initialized = true;
            images_zaosnowmound_4117_0_0[0] = get_internal_image(11437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_zaosnowmound_4117(int x, int y)
{
    return new (Active::pool.create()) ZaoSnowMound_4117(x, y);
}
static Image* images_bgfireplace2_4118_0_0[6];
static Direction direction_bgfireplace2_4118_0_0 = {0, 16, 16, 0, -1, images_bgfireplace2_4118_0_0, 6};
static Animation anim_bgfireplace2_4118_0 = {&direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, NULL, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0, &direction_bgfireplace2_4118_0_0};
static Animation * anim_array_bgfireplace2_4118[1] = {&anim_bgfireplace2_4118_0};
static Animations anim_bgfireplace2_4118 = {1, &anim_array_bgfireplace2_4118[0]};
static bool anim_bgfireplace2_4118_initialized;
class BGFireplace2_4118 : public Active
{
public:
    BGFireplace2_4118(int x, int y) : Active(x, y, BGFireplace2_4118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_Fireplace 2", 14);
#endif
        this->animations = &anim_bgfireplace2_4118;
        if (!anim_bgfireplace2_4118_initialized) {
            anim_bgfireplace2_4118_initialized = true;
            images_bgfireplace2_4118_0_0[0] = get_internal_image(4053);
            images_bgfireplace2_4118_0_0[1] = get_internal_image(5213);
            images_bgfireplace2_4118_0_0[2] = get_internal_image(4712);
            images_bgfireplace2_4118_0_0[3] = get_internal_image(4177);
            images_bgfireplace2_4118_0_0[4] = get_internal_image(5249);
            images_bgfireplace2_4118_0_0[5] = get_internal_image(4201);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bgfireplace2_4118(int x, int y)
{
    return new (Active::pool.create()) BGFireplace2_4118(x, y);
}
class BGFireplace_4119 : public Backdrop
{
public:
    BGFireplace_4119(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Fireplace", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FIREPLACE
        manager.frame->back_instances[BACK_ID_BG_FIREPLACE].push_back(this);
#endif
        image = get_internal_image(16129);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfireplace_4119(int x, int y)
{
    return new (Backdrop::pool.create()) BGFireplace_4119(x, y);
}
class Backdrop7_4120 : public Backdrop
{
public:
    Backdrop7_4120(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(3937);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_4120(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_4120(x, y);
}
class Backdrop8_4121 : public Backdrop
{
public:
    Backdrop8_4121(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(4044);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_4121(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_4121(x, y);
}
class Backdrop12_4122 : public Backdrop
{
public:
    Backdrop12_4122(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(4179);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_4122(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_4122(x, y);
}
static Image* images_playerzaotank2_4123_0_0[1];
static Direction direction_playerzaotank2_4123_0_0 = {0, 50, 50, 0, 1, images_playerzaotank2_4123_0_0, 1};
static Animation anim_playerzaotank2_4123_0 = {&direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, NULL, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0, &direction_playerzaotank2_4123_0_0};
static Animation * anim_array_playerzaotank2_4123[1] = {&anim_playerzaotank2_4123_0};
static Animations anim_playerzaotank2_4123 = {1, &anim_array_playerzaotank2_4123[0]};
static bool anim_playerzaotank2_4123_initialized;
class PlayerZaoTank2_4123 : public Active
{
public:
    PlayerZaoTank2_4123(int x, int y) : Active(x, y, PlayerZaoTank2_4123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ZaoTank 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_playerzaotank2_4123;
        if (!anim_playerzaotank2_4123_initialized) {
            anim_playerzaotank2_4123_initialized = true;
            images_playerzaotank2_4123_0_0[0] = get_internal_image(12810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(3, 100);
    }
};
FrameObject * create_playerzaotank2_4123(int x, int y)
{
    return new (Active::pool.create()) PlayerZaoTank2_4123(x, y);
}
static Image* images_playerzaotank_4124_0_0[4];
static Direction direction_playerzaotank_4124_0_0 = {0, 75, 75, 0, -1, images_playerzaotank_4124_0_0, 4};
static Animation anim_playerzaotank_4124_0 = {&direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, NULL, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0, &direction_playerzaotank_4124_0_0};
static Animation * anim_array_playerzaotank_4124[1] = {&anim_playerzaotank_4124_0};
static Animations anim_playerzaotank_4124 = {1, &anim_array_playerzaotank_4124[0]};
static bool anim_playerzaotank_4124_initialized;
class PlayerZaoTank_4124 : public Active
{
public:
    PlayerZaoTank_4124(int x, int y) : Active(x, y, PlayerZaoTank_4124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ZaoTank", 14);
#endif
        set_visible(false);
        this->animations = &anim_playerzaotank_4124;
        if (!anim_playerzaotank_4124_initialized) {
            anim_playerzaotank_4124_initialized = true;
            images_playerzaotank_4124_0_0[0] = get_internal_image(2376);
            images_playerzaotank_4124_0_0[1] = get_internal_image(201);
            images_playerzaotank_4124_0_0[2] = get_internal_image(2727);
            images_playerzaotank_4124_0_0[3] = get_internal_image(1333);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerzaotank_4124(int x, int y)
{
    return new (Active::pool.create()) PlayerZaoTank_4124(x, y);
}
static Image* images_magisterletter_4125_0_0[1];
static Direction direction_magisterletter_4125_0_0 = {0, 50, 50, 0, 1, images_magisterletter_4125_0_0, 1};
static Animation anim_magisterletter_4125_0 = {&direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, NULL, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0, &direction_magisterletter_4125_0_0};
static Animation * anim_array_magisterletter_4125[1] = {&anim_magisterletter_4125_0};
static Animations anim_magisterletter_4125 = {1, &anim_array_magisterletter_4125[0]};
static bool anim_magisterletter_4125_initialized;
class MagisterLetter_4125 : public Active
{
public:
    MagisterLetter_4125(int x, int y) : Active(x, y, MagisterLetter_4125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MagisterLetter", 14);
#endif
        this->animations = &anim_magisterletter_4125;
        if (!anim_magisterletter_4125_initialized) {
            anim_magisterletter_4125_initialized = true;
            images_magisterletter_4125_0_0[0] = get_internal_image(14417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_magisterletter_4125(int x, int y)
{
    return new (Active::pool.create()) MagisterLetter_4125(x, y);
}
static Image* images_schmupfloor_4126_0_0[1];
static Direction direction_schmupfloor_4126_0_0 = {0, 50, 50, 0, 1, images_schmupfloor_4126_0_0, 1};
static Animation anim_schmupfloor_4126_0 = {&direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, NULL, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0, &direction_schmupfloor_4126_0_0};
static Animation * anim_array_schmupfloor_4126[1] = {&anim_schmupfloor_4126_0};
static Animations anim_schmupfloor_4126 = {1, &anim_array_schmupfloor_4126[0]};
static bool anim_schmupfloor_4126_initialized;
class SchmupFloor_4126 : public Active
{
public:
    SchmupFloor_4126(int x, int y) : Active(x, y, SchmupFloor_4126_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SchmupFloor", 11);
#endif
        set_visible(false);
        this->animations = &anim_schmupfloor_4126;
        if (!anim_schmupfloor_4126_initialized) {
            anim_schmupfloor_4126_initialized = true;
            images_schmupfloor_4126_0_0[0] = get_internal_image(6702);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_schmupfloor_4126(int x, int y)
{
    return new (Active::pool.create()) SchmupFloor_4126(x, y);
}
static Image* images_npcdail_4127_0_0[1];
static Direction direction_npcdail_4127_0_0 = {0, 50, 50, 0, 1, images_npcdail_4127_0_0, 1};
static Image* images_npcdail_4127_0_16[1];
static Direction direction_npcdail_4127_0_16 = {16, 50, 50, 0, 1, images_npcdail_4127_0_16, 1};
static Animation anim_npcdail_4127_0 = {&direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, NULL, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, &direction_npcdail_4127_0_16, NULL, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0, &direction_npcdail_4127_0_0};
static Image* images_npcdail_4127_5_0[21];
static Direction direction_npcdail_4127_5_0 = {0, 50, 50, 0, 1, images_npcdail_4127_5_0, 21};
static Image* images_npcdail_4127_5_16[21];
static Direction direction_npcdail_4127_5_16 = {16, 50, 50, 0, 1, images_npcdail_4127_5_16, 21};
static Animation anim_npcdail_4127_5 = {&direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, NULL, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, &direction_npcdail_4127_5_16, NULL, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0, &direction_npcdail_4127_5_0};
static Image* images_npcdail_4127_8_0[4];
static Direction direction_npcdail_4127_8_0 = {0, 15, 15, 2, -1, images_npcdail_4127_8_0, 4};
static Image* images_npcdail_4127_8_1[1];
static Direction direction_npcdail_4127_8_1 = {1, 50, 50, 0, 1, images_npcdail_4127_8_1, 1};
static Animation anim_npcdail_4127_8 = {&direction_npcdail_4127_8_0, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_1, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0, &direction_npcdail_4127_8_0};
static Image* images_npcdail_4127_9_16[4];
static Direction direction_npcdail_4127_9_16 = {16, 9, 9, 3, -1, images_npcdail_4127_9_16, 4};
static Animation anim_npcdail_4127_9 = {NULL, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16, &direction_npcdail_4127_9_16};
static Image* images_npcdail_4127_10_0[1];
static Direction direction_npcdail_4127_10_0 = {0, 50, 50, 0, -1, images_npcdail_4127_10_0, 1};
static Animation anim_npcdail_4127_10 = {&direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, NULL, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0, &direction_npcdail_4127_10_0};
static Image* images_npcdail_4127_11_0[2];
static Direction direction_npcdail_4127_11_0 = {0, 23, 23, 0, -1, images_npcdail_4127_11_0, 2};
static Animation anim_npcdail_4127_11 = {&direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, NULL, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0, &direction_npcdail_4127_11_0};
static Animation * anim_array_npcdail_4127[12] = {&anim_npcdail_4127_0, NULL, NULL, NULL, NULL, &anim_npcdail_4127_5, NULL, NULL, &anim_npcdail_4127_8, &anim_npcdail_4127_9, &anim_npcdail_4127_10, &anim_npcdail_4127_11};
static Animations anim_npcdail_4127 = {12, &anim_array_npcdail_4127[0]};
static bool anim_npcdail_4127_initialized;
class NPCDail_4127 : public Active
{
public:
    NPCDail_4127(int x, int y) : Active(x, y, NPCDail_4127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Dail", 8);
#endif
        set_visible(false);
        this->animations = &anim_npcdail_4127;
        if (!anim_npcdail_4127_initialized) {
            anim_npcdail_4127_initialized = true;
            images_npcdail_4127_0_0[0] = get_internal_image(4874);
            images_npcdail_4127_0_16[0] = get_internal_image(16317);
            images_npcdail_4127_5_0[0] = get_internal_image(7674);
            images_npcdail_4127_5_0[1] = get_internal_image(4972);
            images_npcdail_4127_5_0[2] = get_internal_image(7712);
            images_npcdail_4127_5_0[3] = get_internal_image(7713);
            images_npcdail_4127_5_0[4] = get_internal_image(15580);
            images_npcdail_4127_5_0[5] = get_internal_image(2987);
            images_npcdail_4127_5_0[6] = get_internal_image(16258);
            images_npcdail_4127_5_0[7] = get_internal_image(16261);
            images_npcdail_4127_5_0[8] = get_internal_image(16262);
            images_npcdail_4127_5_0[9] = get_internal_image(16255);
            images_npcdail_4127_5_0[10] = get_internal_image(16263);
            images_npcdail_4127_5_0[11] = get_internal_image(16264);
            images_npcdail_4127_5_0[12] = get_internal_image(16304);
            images_npcdail_4127_5_0[13] = get_internal_image(16308);
            images_npcdail_4127_5_0[14] = get_internal_image(7711);
            images_npcdail_4127_5_0[15] = get_internal_image(16311);
            images_npcdail_4127_5_0[16] = get_internal_image(16312);
            images_npcdail_4127_5_0[17] = get_internal_image(16313);
            images_npcdail_4127_5_0[18] = get_internal_image(16314);
            images_npcdail_4127_5_0[19] = get_internal_image(16315);
            images_npcdail_4127_5_0[20] = get_internal_image(16316);
            images_npcdail_4127_5_16[0] = get_internal_image(15888);
            images_npcdail_4127_5_16[1] = get_internal_image(16351);
            images_npcdail_4127_5_16[2] = get_internal_image(16108);
            images_npcdail_4127_5_16[3] = get_internal_image(16206);
            images_npcdail_4127_5_16[4] = get_internal_image(16414);
            images_npcdail_4127_5_16[5] = get_internal_image(16210);
            images_npcdail_4127_5_16[6] = get_internal_image(16614);
            images_npcdail_4127_5_16[7] = get_internal_image(16615);
            images_npcdail_4127_5_16[8] = get_internal_image(16616);
            images_npcdail_4127_5_16[9] = get_internal_image(16617);
            images_npcdail_4127_5_16[10] = get_internal_image(16618);
            images_npcdail_4127_5_16[11] = get_internal_image(16619);
            images_npcdail_4127_5_16[12] = get_internal_image(16620);
            images_npcdail_4127_5_16[13] = get_internal_image(16621);
            images_npcdail_4127_5_16[14] = get_internal_image(16211);
            images_npcdail_4127_5_16[15] = get_internal_image(16623);
            images_npcdail_4127_5_16[16] = get_internal_image(16624);
            images_npcdail_4127_5_16[17] = get_internal_image(16625);
            images_npcdail_4127_5_16[18] = get_internal_image(16626);
            images_npcdail_4127_5_16[19] = get_internal_image(16627);
            images_npcdail_4127_5_16[20] = get_internal_image(16628);
            images_npcdail_4127_8_0[0] = get_internal_image(156);
            images_npcdail_4127_8_0[1] = get_internal_image(156);
            images_npcdail_4127_8_0[2] = get_internal_image(313);
            images_npcdail_4127_8_0[3] = get_internal_image(551);
            images_npcdail_4127_8_1[0] = get_internal_image(313);
            images_npcdail_4127_9_16[0] = get_internal_image(2854);
            images_npcdail_4127_9_16[1] = get_internal_image(2913);
            images_npcdail_4127_9_16[2] = get_internal_image(2914);
            images_npcdail_4127_9_16[3] = get_internal_image(2937);
            images_npcdail_4127_10_0[0] = get_internal_image(14571);
            images_npcdail_4127_11_0[0] = get_internal_image(673);
            images_npcdail_4127_11_0[1] = get_internal_image(675);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcdail_4127(int x, int y)
{
    return new (Active::pool.create()) NPCDail_4127(x, y);
}
class Message_4128 : public TextBlitter
{
public:
    Message_4128(int x, int y) : TextBlitter(x, y, Message_4128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message", 7);
#endif
        flags &= ~SCROLL;
        width = 321;
        height = 175;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
        static int charmap[256];
        static bool initialized = false;
        this->charmap = &charmap[0];
        charmap_str = &str_0123456789_abcdefghijklmnopqrstuvwxyz_abcdefghijklmnopqrstuvwxyz_2;
        if (!initialized) {
            initialized = true;
            initialize(*charmap_str);
        }
        transparent_color = Color(0, 0, 0);
        wrap = true;
        set_text(std::string("PLACEHOLDER FRAME", 17));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message_4128(int x, int y)
{
    return new (TextBlitter::pool.create()) Message_4128(x, y);
}
class DialogData_4129 : public Text
{
public:
    DialogData_4129(int x, int y) : Text(x, y, DialogData_4129_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog Data", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("07 06 go_05_06 We ain't gonna stay hidden forever, spaceman. Be quick about it.", 79));
        add_line(std::string("02 12 ca_29_03 For sure! It's what we're all about.", 51));
        add_line(std::string("10 21 za_04_01 What are THEY doing here\?!", 41));
        add_line(std::string("07 00 go_06_01 Nice hat.", 24));
        add_line(std::string("10 00 za_04_02 Nice gut.", 24));
        add_line(std::string("03 00 mi_22_01 Let me help!", 27));
        add_line(std::string("07 27 go_06_02 It seems that we have a common enemy, Zao.", 57));
        add_line(std::string("10 00 za_04_04 So let me get this straight... The Magister says that if we join together and fight Mr. Braven, we get half of the Kingdom Stone's energy\?", 153));
        add_line(std::string("07 00 go_06_03 Sounds like a fair offer, does it not\?", 53));
        add_line(std::string("10 21 za_04_05 Are you kidding\?! My city needs WAY more than half!", 66));
        add_line(std::string("07 24 go_06_04 Phah! You just want to hog the last of our reserves!", 67));
        add_line(std::string("10 30 za_04_06 I know you feel a little jealous, but I can't help if my city is bigger than yours!", 98));
        add_line(std::string("07 18 go_06_05 RRRRAGH!", 23));
        add_line(std::string("05 21 to_21_01 Hold on a minute, fellas! This is exactly what Brevon wants! For you two to fight while he gets away with all of your energy!", 140));
        add_line(std::string("07 24 go_06_06 What difference does it make if it's Brevon or this swine\?", 73));
        add_line(std::string("10 36 za_04_07 Upftcrhthrchffooo We're marching into Shuigang whether you like it or not!", 89));
        add_line(std::string("07 24 go_06_07 You don't have the guts!", 39));
        add_line(std::string("03 57 mi_22_03 Look!", 20));
        add_line(std::string("07 21 go_06_08 Dragon...", 24));
        add_line(std::string("07 18 go_06_09 Kneel before the ancient beast!", 46));
        add_line(std::string("10 39 za_04_08 Oh\?", 18));
        add_line(std::string("10 39 za_04_09 You're saying that... we should work together\?", 61));
        add_line(std::string("10 09 za_04_10 Ohohoh, of course! Eheheh! Heh... Please don't eat us!", 69));
        add_line(std::string("03 57 mi_22_04 Was that...\?", 27));
        add_line(std::string("05 21 to_21_02 I couldn't have been her... could it\?", 52));
        add_line(std::string("01 00 li_35_01 Careful what you wish for.", 41));
        add_line(std::string("02 33 ca_30_01 LILAC!", 21));
        add_line(std::string("03 33 mi_22_05 LILAC!", 21));
        add_line(std::string("05 06 to_21_03 LILAC!", 21));
        add_line(std::string("01 57 li_35_02 Guys!!", 21));
        add_line(std::string("03 03 mi_22_06 It's really you! You came back!", 46));
        add_line(std::string("02 48 ca_30_03 Where've you been\? How did you do that\?\?", 55));
        add_line(std::string("01 30 li_35_03 I didn't do it. This little fella did.", 53));
        add_line(std::string("03 57 mi_22_07 Eeeeh!", 21));
        add_line(std::string("01 27 li_35_04 It's okay, guys. This robot wasn't made by Brevon.", 65));
        add_line(std::string("05 00 to_21_05 Really!", 22));
        add_line(std::string("01 27 li_35_05 It's a long story... but the Magister believes us now. We have his full support.", 95));
        add_line(std::string("02 09 ca_30_04 Awww yeah! That's ma girl!", 41));
        add_line(std::string("07 18 go_06_10 My friends! We have been blessed with the seal of the dragon! We must heed its call and join together for the greater good!", 138));
        add_line(std::string("10 09 za_04_11 Under my leadership!", 35));
        add_line(std::string("07 06 go_06_11 ...You can't be serious.", 39));
        add_line(std::string("01 00 li_36_01 Uh, excuse me...", 31));
        add_line(std::string("07 00 go_06_12 You're alive\?", 28));
        add_line(std::string("01 00 li_36_02 Of course! I was the one who led that dragon here.", 65));
        add_line(std::string("02 00 ca_30_05 And guess what, Mayor Zao\? Lilac said that the invaders have a lot of treasure on their ship!", 108));
        add_line(std::string("10 00 za_04_12 Of course!", 25));
        add_line(std::string("10 00 za_04_13 Hear this, my friends! There's treasure to be won from this battle!", 82));
        add_line(std::string("10 00 za_04_14 Even if you don't fight for freedom, fight for wealth! For glory! For everlasting chow mein!", 107));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("07 00 go_07_01 What can you tell us about the invaders\?", 55));
        add_line(std::string("05 00 to_22_01 Well, Brevon is a starship commander. He doesn't have as much experience fighting on the ground as you do.", 121));
        add_line(std::string("10 21 za_05_01 Then we shall take the battle to the streets!", 60));
        add_line(std::string("07 00 go_07_02 But we need to cross the snowfields without gettin' wasted.", 74));
        add_line(std::string("01 00 li_37_01 We do have one advantage... Brevon wants the four of us dead no matter what.", 91));
        add_line(std::string("01 24 li_37_02 If he sees us coming, we can distract him.", 57));
        add_line(std::string("07 00 go_07_03 A diversion\? Do you really think you can pull it off\?", 68));
        add_line(std::string("02 00 ca_31_01 Remember all the times we distracted -you-\?", 58));
        add_line(std::string("07 06 go_07_04 Point taken.", 27));
        add_line(std::string("10 00 za_05_02 What about the stone\? How do we get it back\?", 59));
        add_line(std::string("05 00 to_22_02 I could modify one of my hacking devices to knock out power to the engine mainframe.", 99));
        add_line(std::string("10 00 za_05_03 ...In my language\?", 33));
        add_line(std::string("01 24 li_37_03 Kill the power, get the stone back... Right\?", 59));
        add_line(std::string("05 00 to_22_03 You got it.", 26));
        add_line(std::string("05 00 to_22_04 I hope this works. In case it doesn't... I need you to be prepared for what I might have to do.", 110));
        add_line(std::string("01 72 li_37_04 ...It'll work. It has to.", 40));
        add_line(std::string("01 00 li_37_05 ...Would Brevon have left us alone if we hadn't tried to stop him\?", 81));
        add_line(std::string("05 18 to_22_05 He pulled that trick on you, huh\?", 48));
        add_line(std::string("01 00 li_37_06 But is it true\?", 30));
        add_line(std::string("05 00 to_22_06 Maybe, but I wouldn't trust him on it. Even if he did leave your people alone, it would only be a matter", 119));
        add_line(std::string("05 00 to_xx_xx of time before his conquest affected your world.", 63));
        add_line(std::string("01 24 li_37_07 ...You're right. We can't quit now.", 50));
        add_line(std::string("10 00 za_06_01 Gyaah!", 21));
        add_line(std::string("07 00 go_08_01 It's an ambush!", 30));
        add_line(std::string("07 00 go_08_02 Keep moving! We'll hold them off!", 48));
        add_line(std::string("10 00 za_06_02 You better!", 26));
        add_line(std::string("10 00 za_06_03 Alright! While you're driving my tank, I have only two rules...", 78));
        add_line(std::string("10 00 za_06_04 Aim, and fire!", 29));
        add_line(std::string("01 00 li_38_01 You ready, Carol\?", 32));
        add_line(std::string("02 00 ca_32_01 Ready to rock!", 29));
        add_line(std::string("01 00 li_38_02 Milla\?", 21));
        add_line(std::string("03 00 mi_23_01 Together!", 24));
        add_line(std::string("01 00 li_38_03 Let's show this green maniac how to save a planet!", 65));
        add_line(std::string("01 42 li_49_01 I couldn't save it... I couldn't even stop him from getting away...", 82));
        add_line(std::string("05 00 to_30_01 Don't beat yourself up. Brevon didn't get the stone, and his army was destroyed with his ship.", 109));
        add_line(std::string("05 00 to_30_02 Thanks to you, our mission is complete.", 54));
        add_line(std::string("01 66 li_49_02 But at what cost\? How are we going to survive without any more energy\?", 85));
        add_line(std::string("02 54 ca_42_01 Uhh, Lilac... You might wanna look up.", 53));
        add_line(std::string("03 00 mi_29_01 Wow...", 21));
        add_line(std::string("01 00 li_49_03 It's... It's not destroyed\?", 42));
        add_line(std::string("01 00 li_49_04 It must have changed form!", 41));
        add_line(std::string("05 00 to_30_03 Call me impressed...", 35));
        add_line(std::string("02 00 ca_41_03 She's alive!", 27));
        add_line(std::string("03 63 mi_28_02 I'm sorry...", 27));
        add_line(std::string("01 00 li_48_02 You weren't yourself. It's okay.", 47));
        add_line(std::string("01 00 li_48_03 It's okay.", 25));
        add_line(std::string("01 00 li_48_01 Milla!", 21));
        add_line(std::string("02 00 ca_22_01 STOP!", 20));
        add_line(std::string("13 00 sx_07_01 THE ALIEN ARMY HAS COMMENCED ITS ATTACK.", 55));
        add_line(std::string("12 16 br_08_01 Give the order to your troops.", 45));
        add_line(std::string("11 00 da_05_00 It will be done.", 31));
        add_line(std::string("12 28 br_08_02 Find the Commander and his pets and tear them to shreds. And leave their brains intact if possible. I might use them for something.", 146));
        add_line(std::string("12 28 br_08_03 Fire at will!", 28));
        add_line(std::string("03 33 mi_34_01 It's Carol! She's okay!", 38));
        add_line(std::string("03 42 mi_34_02 Carol!", 21));
        add_line(std::string("01 00 li_54_01 Are you okay\?", 28));
        add_line(std::string("02 51 ca_46_01 No, I'm dead. Blegh.", 35));
        add_line(std::string("01 27 li_54_02 ...Yep, she's fine.", 34));
        add_line(std::string("02 45 ca_46_02 Did we win\?", 26));
        add_line(std::string("01 00 li_54_03 Yeah. We did.", 28));
        add_line(std::string("02 45 ca_46_03 Awesome.", 23));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4129(int x, int y)
{
    return new (Text::pool.create()) DialogData_4129(x, y);
}
static Image* images_breakableshuigangpillarpiece_4130_0_0[6];
static Direction direction_breakableshuigangpillarpiece_4130_0_0 = {0, 0, 0, 0, 1, images_breakableshuigangpillarpiece_4130_0_0, 6};
static Animation anim_breakableshuigangpillarpiece_4130_0 = {&direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, NULL, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0, &direction_breakableshuigangpillarpiece_4130_0_0};
static Animation * anim_array_breakableshuigangpillarpiece_4130[1] = {&anim_breakableshuigangpillarpiece_4130_0};
static Animations anim_breakableshuigangpillarpiece_4130 = {1, &anim_array_breakableshuigangpillarpiece_4130[0]};
static bool anim_breakableshuigangpillarpiece_4130_initialized;
class BreakableShuigangPillarPiece_4130 : public Active
{
public:
    BreakableShuigangPillarPiece_4130(int x, int y) : Active(x, y, BreakableShuigangPillarPiece_4130_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableShuigangPillarPiece", 28);
#endif
        this->animations = &anim_breakableshuigangpillarpiece_4130;
        if (!anim_breakableshuigangpillarpiece_4130_initialized) {
            anim_breakableshuigangpillarpiece_4130_initialized = true;
            images_breakableshuigangpillarpiece_4130_0_0[0] = get_internal_image(7924);
            images_breakableshuigangpillarpiece_4130_0_0[1] = get_internal_image(8498);
            images_breakableshuigangpillarpiece_4130_0_0[2] = get_internal_image(4418);
            images_breakableshuigangpillarpiece_4130_0_0[3] = get_internal_image(7405);
            images_breakableshuigangpillarpiece_4130_0_0[4] = get_internal_image(7919);
            images_breakableshuigangpillarpiece_4130_0_0[5] = get_internal_image(7922);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableshuigangpillarpiece_4130(int x, int y)
{
    return new (Active::pool.create()) BreakableShuigangPillarPiece_4130(x, y);
}
static Image* images_npcsgmerc_4131_0_0[1];
static Direction direction_npcsgmerc_4131_0_0 = {0, 10, 10, 0, -1, images_npcsgmerc_4131_0_0, 1};
static Image* images_npcsgmerc_4131_0_16[1];
static Direction direction_npcsgmerc_4131_0_16 = {16, 10, 10, 0, -1, images_npcsgmerc_4131_0_16, 1};
static Animation anim_npcsgmerc_4131_0 = {&direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, NULL, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, &direction_npcsgmerc_4131_0_16, NULL, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0, &direction_npcsgmerc_4131_0_0};
static Image* images_npcsgmerc_4131_2_0[8];
static Direction direction_npcsgmerc_4131_2_0 = {0, 25, 25, 0, -1, images_npcsgmerc_4131_2_0, 8};
static Image* images_npcsgmerc_4131_2_1[8];
static Direction direction_npcsgmerc_4131_2_1 = {1, 25, 25, 0, -1, images_npcsgmerc_4131_2_1, 8};
static Image* images_npcsgmerc_4131_2_16[8];
static Direction direction_npcsgmerc_4131_2_16 = {16, 25, 25, 0, -1, images_npcsgmerc_4131_2_16, 8};
static Image* images_npcsgmerc_4131_2_17[8];
static Direction direction_npcsgmerc_4131_2_17 = {17, 25, 25, 0, -1, images_npcsgmerc_4131_2_17, 8};
static Animation anim_npcsgmerc_4131_2 = {&direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_1, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_16, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_17, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0, &direction_npcsgmerc_4131_2_0};
static Image* images_npcsgmerc_4131_5_0[3];
static Direction direction_npcsgmerc_4131_5_0 = {0, 0, 0, 0, -1, images_npcsgmerc_4131_5_0, 3};
static Image* images_npcsgmerc_4131_5_16[3];
static Direction direction_npcsgmerc_4131_5_16 = {16, 0, 0, 0, -1, images_npcsgmerc_4131_5_16, 3};
static Animation anim_npcsgmerc_4131_5 = {&direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, NULL, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, &direction_npcsgmerc_4131_5_16, NULL, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0, &direction_npcsgmerc_4131_5_0};
static Image* images_npcsgmerc_4131_7_0[1];
static Direction direction_npcsgmerc_4131_7_0 = {0, 10, 10, 0, -1, images_npcsgmerc_4131_7_0, 1};
static Image* images_npcsgmerc_4131_7_8[1];
static Direction direction_npcsgmerc_4131_7_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4131_7_8, 1};
static Image* images_npcsgmerc_4131_7_16[1];
static Direction direction_npcsgmerc_4131_7_16 = {16, 10, 10, 0, -1, images_npcsgmerc_4131_7_16, 1};
static Animation anim_npcsgmerc_4131_7 = {&direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, NULL, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, &direction_npcsgmerc_4131_7_8, NULL, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, &direction_npcsgmerc_4131_7_16, NULL, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0, &direction_npcsgmerc_4131_7_0};
static Image* images_npcsgmerc_4131_8_0[1];
static Direction direction_npcsgmerc_4131_8_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4131_8_0, 1};
static Image* images_npcsgmerc_4131_8_16[1];
static Direction direction_npcsgmerc_4131_8_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4131_8_16, 1};
static Animation anim_npcsgmerc_4131_8 = {&direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, NULL, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, &direction_npcsgmerc_4131_8_16, NULL, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0, &direction_npcsgmerc_4131_8_0};
static Image* images_npcsgmerc_4131_9_0[5];
static Direction direction_npcsgmerc_4131_9_0 = {0, 35, 35, 4, -1, images_npcsgmerc_4131_9_0, 5};
static Image* images_npcsgmerc_4131_9_16[5];
static Direction direction_npcsgmerc_4131_9_16 = {16, 35, 35, 4, -1, images_npcsgmerc_4131_9_16, 5};
static Animation anim_npcsgmerc_4131_9 = {&direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, NULL, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, &direction_npcsgmerc_4131_9_16, NULL, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0, &direction_npcsgmerc_4131_9_0};
static Image* images_npcsgmerc_4131_10_0[1];
static Direction direction_npcsgmerc_4131_10_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4131_10_0, 1};
static Image* images_npcsgmerc_4131_10_8[3];
static Direction direction_npcsgmerc_4131_10_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4131_10_8, 3};
static Image* images_npcsgmerc_4131_10_16[1];
static Direction direction_npcsgmerc_4131_10_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4131_10_16, 1};
static Animation anim_npcsgmerc_4131_10 = {&direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, NULL, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, &direction_npcsgmerc_4131_10_8, NULL, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, &direction_npcsgmerc_4131_10_16, NULL, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0, &direction_npcsgmerc_4131_10_0};
static Image* images_npcsgmerc_4131_11_0[1];
static Direction direction_npcsgmerc_4131_11_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4131_11_0, 1};
static Image* images_npcsgmerc_4131_11_8[1];
static Direction direction_npcsgmerc_4131_11_8 = {8, 50, 50, 0, 1, images_npcsgmerc_4131_11_8, 1};
static Image* images_npcsgmerc_4131_11_16[1];
static Direction direction_npcsgmerc_4131_11_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4131_11_16, 1};
static Animation anim_npcsgmerc_4131_11 = {&direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, NULL, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, &direction_npcsgmerc_4131_11_8, NULL, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, &direction_npcsgmerc_4131_11_16, NULL, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0, &direction_npcsgmerc_4131_11_0};
static Image* images_npcsgmerc_4131_12_0[1];
static Direction direction_npcsgmerc_4131_12_0 = {0, 50, 50, 0, -1, images_npcsgmerc_4131_12_0, 1};
static Image* images_npcsgmerc_4131_12_16[1];
static Direction direction_npcsgmerc_4131_12_16 = {16, 50, 50, 0, -1, images_npcsgmerc_4131_12_16, 1};
static Animation anim_npcsgmerc_4131_12 = {&direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, NULL, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, &direction_npcsgmerc_4131_12_16, NULL, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0, &direction_npcsgmerc_4131_12_0};
static Animation * anim_array_npcsgmerc_4131[13] = {&anim_npcsgmerc_4131_0, NULL, &anim_npcsgmerc_4131_2, NULL, NULL, &anim_npcsgmerc_4131_5, NULL, &anim_npcsgmerc_4131_7, &anim_npcsgmerc_4131_8, &anim_npcsgmerc_4131_9, &anim_npcsgmerc_4131_10, &anim_npcsgmerc_4131_11, &anim_npcsgmerc_4131_12};
static Animations anim_npcsgmerc_4131 = {13, &anim_array_npcsgmerc_4131[0]};
static bool anim_npcsgmerc_4131_initialized;
class NPCSGMerc_4131 : public Active
{
public:
    NPCSGMerc_4131(int x, int y) : Active(x, y, NPCSGMerc_4131_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SGMerc", 10);
#endif
        this->animations = &anim_npcsgmerc_4131;
        if (!anim_npcsgmerc_4131_initialized) {
            anim_npcsgmerc_4131_initialized = true;
            images_npcsgmerc_4131_0_0[0] = get_internal_image(3463);
            images_npcsgmerc_4131_0_16[0] = get_internal_image(14476);
            images_npcsgmerc_4131_2_0[0] = get_internal_image(3464);
            images_npcsgmerc_4131_2_0[1] = get_internal_image(14453);
            images_npcsgmerc_4131_2_0[2] = get_internal_image(3465);
            images_npcsgmerc_4131_2_0[3] = get_internal_image(14434);
            images_npcsgmerc_4131_2_0[4] = get_internal_image(14437);
            images_npcsgmerc_4131_2_0[5] = get_internal_image(14435);
            images_npcsgmerc_4131_2_0[6] = get_internal_image(14433);
            images_npcsgmerc_4131_2_0[7] = get_internal_image(3467);
            images_npcsgmerc_4131_2_1[0] = get_internal_image(14438);
            images_npcsgmerc_4131_2_1[1] = get_internal_image(14436);
            images_npcsgmerc_4131_2_1[2] = get_internal_image(14439);
            images_npcsgmerc_4131_2_1[3] = get_internal_image(14441);
            images_npcsgmerc_4131_2_1[4] = get_internal_image(14440);
            images_npcsgmerc_4131_2_1[5] = get_internal_image(14443);
            images_npcsgmerc_4131_2_1[6] = get_internal_image(14444);
            images_npcsgmerc_4131_2_1[7] = get_internal_image(14445);
            images_npcsgmerc_4131_2_16[0] = get_internal_image(14460);
            images_npcsgmerc_4131_2_16[1] = get_internal_image(14461);
            images_npcsgmerc_4131_2_16[2] = get_internal_image(14462);
            images_npcsgmerc_4131_2_16[3] = get_internal_image(14463);
            images_npcsgmerc_4131_2_16[4] = get_internal_image(14464);
            images_npcsgmerc_4131_2_16[5] = get_internal_image(14465);
            images_npcsgmerc_4131_2_16[6] = get_internal_image(14466);
            images_npcsgmerc_4131_2_16[7] = get_internal_image(14467);
            images_npcsgmerc_4131_2_17[0] = get_internal_image(14468);
            images_npcsgmerc_4131_2_17[1] = get_internal_image(14469);
            images_npcsgmerc_4131_2_17[2] = get_internal_image(14470);
            images_npcsgmerc_4131_2_17[3] = get_internal_image(14471);
            images_npcsgmerc_4131_2_17[4] = get_internal_image(14472);
            images_npcsgmerc_4131_2_17[5] = get_internal_image(14473);
            images_npcsgmerc_4131_2_17[6] = get_internal_image(14474);
            images_npcsgmerc_4131_2_17[7] = get_internal_image(14475);
            images_npcsgmerc_4131_5_0[0] = get_internal_image(3858);
            images_npcsgmerc_4131_5_0[1] = get_internal_image(8517);
            images_npcsgmerc_4131_5_0[2] = get_internal_image(8523);
            images_npcsgmerc_4131_5_16[0] = get_internal_image(3859);
            images_npcsgmerc_4131_5_16[1] = get_internal_image(3860);
            images_npcsgmerc_4131_5_16[2] = get_internal_image(8519);
            images_npcsgmerc_4131_7_0[0] = get_internal_image(14447);
            images_npcsgmerc_4131_7_8[0] = get_internal_image(3442);
            images_npcsgmerc_4131_7_16[0] = get_internal_image(14459);
            images_npcsgmerc_4131_8_0[0] = get_internal_image(14442);
            images_npcsgmerc_4131_8_16[0] = get_internal_image(14458);
            images_npcsgmerc_4131_9_0[0] = get_internal_image(7406);
            images_npcsgmerc_4131_9_0[1] = get_internal_image(7606);
            images_npcsgmerc_4131_9_0[2] = get_internal_image(7398);
            images_npcsgmerc_4131_9_0[3] = get_internal_image(7402);
            images_npcsgmerc_4131_9_0[4] = get_internal_image(7406);
            images_npcsgmerc_4131_9_16[0] = get_internal_image(7418);
            images_npcsgmerc_4131_9_16[1] = get_internal_image(7903);
            images_npcsgmerc_4131_9_16[2] = get_internal_image(7912);
            images_npcsgmerc_4131_9_16[3] = get_internal_image(7923);
            images_npcsgmerc_4131_9_16[4] = get_internal_image(7418);
            images_npcsgmerc_4131_10_0[0] = get_internal_image(14451);
            images_npcsgmerc_4131_10_8[0] = get_internal_image(11371);
            images_npcsgmerc_4131_10_8[1] = get_internal_image(11372);
            images_npcsgmerc_4131_10_8[2] = get_internal_image(11373);
            images_npcsgmerc_4131_10_16[0] = get_internal_image(14448);
            images_npcsgmerc_4131_11_0[0] = get_internal_image(14852);
            images_npcsgmerc_4131_11_8[0] = get_internal_image(14854);
            images_npcsgmerc_4131_11_16[0] = get_internal_image(14853);
            images_npcsgmerc_4131_12_0[0] = get_internal_image(14856);
            images_npcsgmerc_4131_12_16[0] = get_internal_image(14855);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcsgmerc_4131(int x, int y)
{
    return new (Active::pool.create()) NPCSGMerc_4131(x, y);
}
static Image* images_crystalcage_4132_0_0[1];
static Direction direction_crystalcage_4132_0_0 = {0, 50, 50, 0, 1, images_crystalcage_4132_0_0, 1};
static Animation anim_crystalcage_4132_0 = {&direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, NULL, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0, &direction_crystalcage_4132_0_0};
static Image* images_crystalcage_4132_3_0[16];
static Direction direction_crystalcage_4132_3_0 = {0, 100, 100, 0, 1, images_crystalcage_4132_3_0, 16};
static Animation anim_crystalcage_4132_3 = {&direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, NULL, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0, &direction_crystalcage_4132_3_0};
static Animation * anim_array_crystalcage_4132[4] = {&anim_crystalcage_4132_0, NULL, NULL, &anim_crystalcage_4132_3};
static Animations anim_crystalcage_4132 = {4, &anim_array_crystalcage_4132[0]};
static bool anim_crystalcage_4132_initialized;
class CrystalCage_4132 : public Active
{
public:
    CrystalCage_4132(int x, int y) : Active(x, y, CrystalCage_4132_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CrystalCage", 11);
#endif
        this->animations = &anim_crystalcage_4132;
        if (!anim_crystalcage_4132_initialized) {
            anim_crystalcage_4132_initialized = true;
            images_crystalcage_4132_0_0[0] = get_internal_image(11670);
            images_crystalcage_4132_3_0[0] = get_internal_image(15991);
            images_crystalcage_4132_3_0[1] = get_internal_image(15988);
            images_crystalcage_4132_3_0[2] = get_internal_image(15211);
            images_crystalcage_4132_3_0[3] = get_internal_image(14309);
            images_crystalcage_4132_3_0[4] = get_internal_image(14286);
            images_crystalcage_4132_3_0[5] = get_internal_image(13368);
            images_crystalcage_4132_3_0[6] = get_internal_image(13366);
            images_crystalcage_4132_3_0[7] = get_internal_image(11678);
            images_crystalcage_4132_3_0[8] = get_internal_image(11677);
            images_crystalcage_4132_3_0[9] = get_internal_image(11676);
            images_crystalcage_4132_3_0[10] = get_internal_image(11674);
            images_crystalcage_4132_3_0[11] = get_internal_image(11673);
            images_crystalcage_4132_3_0[12] = get_internal_image(11672);
            images_crystalcage_4132_3_0[13] = get_internal_image(11671);
            images_crystalcage_4132_3_0[14] = get_internal_image(13364);
            images_crystalcage_4132_3_0[15] = get_internal_image(11670);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        forced_animation = current_animation = APPEARING;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_crystalcage_4132(int x, int y)
{
    return new (Active::pool.create()) CrystalCage_4132(x, y);
}
static Image* images_parallaxthermalbase_4133_0_0[1];
static Direction direction_parallaxthermalbase_4133_0_0 = {0, 50, 50, 0, 1, images_parallaxthermalbase_4133_0_0, 1};
static Image* images_parallaxthermalbase_4133_0_8[1];
static Direction direction_parallaxthermalbase_4133_0_8 = {8, 50, 50, 0, 1, images_parallaxthermalbase_4133_0_8, 1};
static Animation anim_parallaxthermalbase_4133_0 = {&direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, NULL, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, &direction_parallaxthermalbase_4133_0_8, NULL, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0, &direction_parallaxthermalbase_4133_0_0};
static Animation * anim_array_parallaxthermalbase_4133[1] = {&anim_parallaxthermalbase_4133_0};
static Animations anim_parallaxthermalbase_4133 = {1, &anim_array_parallaxthermalbase_4133[0]};
static bool anim_parallaxthermalbase_4133_initialized;
class ParallaxThermalBase_4133 : public Active
{
public:
    ParallaxThermalBase_4133(int x, int y) : Active(x, y, ParallaxThermalBase_4133_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Parallax_ThermalBase", 20);
#endif
        this->animations = &anim_parallaxthermalbase_4133;
        if (!anim_parallaxthermalbase_4133_initialized) {
            anim_parallaxthermalbase_4133_initialized = true;
            images_parallaxthermalbase_4133_0_0[0] = get_internal_image(1686);
            images_parallaxthermalbase_4133_0_8[0] = get_internal_image(3817);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_parallaxthermalbase_4133(int x, int y)
{
    return new (Active::pool.create()) ParallaxThermalBase_4133(x, y);
}
static Image* images_npcshieldguard_4134_0_0[1];
static Direction direction_npcshieldguard_4134_0_0 = {0, 50, 50, 0, 1, images_npcshieldguard_4134_0_0, 1};
static Image* images_npcshieldguard_4134_0_1[1];
static Direction direction_npcshieldguard_4134_0_1 = {1, 50, 50, 0, 1, images_npcshieldguard_4134_0_1, 1};
static Image* images_npcshieldguard_4134_0_15[1];
static Direction direction_npcshieldguard_4134_0_15 = {15, 50, 50, 0, 1, images_npcshieldguard_4134_0_15, 1};
static Image* images_npcshieldguard_4134_0_16[1];
static Direction direction_npcshieldguard_4134_0_16 = {16, 50, 50, 0, 1, images_npcshieldguard_4134_0_16, 1};
static Image* images_npcshieldguard_4134_0_31[1];
static Direction direction_npcshieldguard_4134_0_31 = {31, 50, 50, 0, 1, images_npcshieldguard_4134_0_31, 1};
static Animation anim_npcshieldguard_4134_0 = {&direction_npcshieldguard_4134_0_0, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, &direction_npcshieldguard_4134_0_1, NULL, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_15, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_16, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31, &direction_npcshieldguard_4134_0_31};
static Animation * anim_array_npcshieldguard_4134[1] = {&anim_npcshieldguard_4134_0};
static Animations anim_npcshieldguard_4134 = {1, &anim_array_npcshieldguard_4134[0]};
static bool anim_npcshieldguard_4134_initialized;
class NPCShieldGuard_4134 : public Active
{
public:
    NPCShieldGuard_4134(int x, int y) : Active(x, y, NPCShieldGuard_4134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_ShieldGuard", 15);
#endif
        set_visible(false);
        this->animations = &anim_npcshieldguard_4134;
        if (!anim_npcshieldguard_4134_initialized) {
            anim_npcshieldguard_4134_initialized = true;
            images_npcshieldguard_4134_0_0[0] = get_internal_image(2379);
            images_npcshieldguard_4134_0_1[0] = get_internal_image(16244);
            images_npcshieldguard_4134_0_15[0] = get_internal_image(6417);
            images_npcshieldguard_4134_0_16[0] = get_internal_image(11817);
            images_npcshieldguard_4134_0_31[0] = get_internal_image(7154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshieldguard_4134(int x, int y)
{
    return new (Active::pool.create()) NPCShieldGuard_4134(x, y);
}
static Image* images_shangtubreakablewall2_4135_0_0[3];
static Direction direction_shangtubreakablewall2_4135_0_0 = {0, 0, 0, 0, 1, images_shangtubreakablewall2_4135_0_0, 3};
static Animation anim_shangtubreakablewall2_4135_0 = {&direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, NULL, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0, &direction_shangtubreakablewall2_4135_0_0};
static Animation * anim_array_shangtubreakablewall2_4135[1] = {&anim_shangtubreakablewall2_4135_0};
static Animations anim_shangtubreakablewall2_4135 = {1, &anim_array_shangtubreakablewall2_4135[0]};
static bool anim_shangtubreakablewall2_4135_initialized;
class ShangTuBreakableWall2_4135 : public Active
{
public:
    ShangTuBreakableWall2_4135(int x, int y) : Active(x, y, ShangTuBreakableWall2_4135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ShangTu_BreakableWall 2", 23);
#endif
        this->animations = &anim_shangtubreakablewall2_4135;
        if (!anim_shangtubreakablewall2_4135_initialized) {
            anim_shangtubreakablewall2_4135_initialized = true;
            images_shangtubreakablewall2_4135_0_0[0] = get_internal_image(16779);
            images_shangtubreakablewall2_4135_0_0[1] = get_internal_image(16774);
            images_shangtubreakablewall2_4135_0_0[2] = get_internal_image(16778);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_shangtubreakablewall2_4135(int x, int y)
{
    return new (Active::pool.create()) ShangTuBreakableWall2_4135(x, y);
}
class LevelParallaxPiece6_4137 : public SystemBox
{
public:
    LevelParallaxPiece6_4137(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4137_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4858);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4137(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4137(x, y);
}
class Sunset_4138 : public SystemBox
{
public:
    Sunset_4138(int x, int y) : SystemBox(x, y, Sunset_4138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sunset", 6);
#endif
        flags |= BACKGROUND;
        width = 564;
        height = 240;
        image = get_internal_image(12414);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_sunset_4138(int x, int y)
{
    return new (SystemBox::pool.create()) Sunset_4138(x, y);
}
class DaytimeSky_4139 : public SystemBox
{
public:
    DaytimeSky_4139(int x, int y) : SystemBox(x, y, DaytimeSky_4139_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DaytimeSky", 10);
#endif
        flags |= BACKGROUND;
        width = 564;
        height = 240;
        image = get_internal_image(8037);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_daytimesky_4139(int x, int y)
{
    return new (SystemBox::pool.create()) DaytimeSky_4139(x, y);
}
class QuickBackdrop_4140 : public QuickBackdrop
{
public:
    QuickBackdrop_4140(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 200;
        image = get_internal_image(8037);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_4140(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_4140(x, y);
}
class Backdrop37_4141 : public Backdrop
{
public:
    Backdrop37_4141(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 37", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_37
        manager.frame->back_instances[BACK_ID_BACKDROP_37].push_back(this);
#endif
        image = get_internal_image(13297);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop37_4141(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop37_4141(x, y);
}
class Backdrop41_4142 : public Backdrop
{
public:
    Backdrop41_4142(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 41", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_41
        manager.frame->back_instances[BACK_ID_BACKDROP_41].push_back(this);
#endif
        image = get_internal_image(16772);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop41_4142(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop41_4142(x, y);
}
class BackBuilding3_4143 : public Backdrop
{
public:
    BackBuilding3_4143(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING3
        manager.frame->back_instances[BACK_ID_BACKBUILDING3].push_back(this);
#endif
        image = get_internal_image(599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding3_4143(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding3_4143(x, y);
}
class BackBuilding2_4144 : public Backdrop
{
public:
    BackBuilding2_4144(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING2
        manager.frame->back_instances[BACK_ID_BACKBUILDING2].push_back(this);
#endif
        image = get_internal_image(13296);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding2_4144(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding2_4144(x, y);
}
class BackBuilding1_4145 : public Backdrop
{
public:
    BackBuilding1_4145(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackBuilding1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKBUILDING1
        manager.frame->back_instances[BACK_ID_BACKBUILDING1].push_back(this);
#endif
        image = get_internal_image(13295);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backbuilding1_4145(int x, int y)
{
    return new (Backdrop::pool.create()) BackBuilding1_4145(x, y);
}
class LevelParallaxPiece9_4146 : public SystemBox
{
public:
    LevelParallaxPiece9_4146(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_4146_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 240;
        image = get_internal_image(684);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_4146(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_4146(x, y);
}
class Backdrop_4147 : public Backdrop
{
public:
    Backdrop_4147(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(9079);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4147(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4147(x, y);
}
class LevelParallaxPiece5_4148 : public SystemBox
{
public:
    LevelParallaxPiece5_4148(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4148_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(9080);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4148(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4148(x, y);
}
class Backdrop40_4149 : public Backdrop
{
public:
    Backdrop40_4149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 40", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_40
        manager.frame->back_instances[BACK_ID_BACKDROP_40].push_back(this);
#endif
        image = get_internal_image(4544);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop40_4149(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop40_4149(x, y);
}
class Backdrop39_4150 : public Backdrop
{
public:
    Backdrop39_4150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 39", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_39
        manager.frame->back_instances[BACK_ID_BACKDROP_39].push_back(this);
#endif
        image = get_internal_image(9340);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop39_4150(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop39_4150(x, y);
}
class Backdrop38_4151 : public Backdrop
{
public:
    Backdrop38_4151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 38", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_38
        manager.frame->back_instances[BACK_ID_BACKDROP_38].push_back(this);
#endif
        image = get_internal_image(16020);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop38_4151(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop38_4151(x, y);
}
class LevelParallaxPiece7_4152 : public SystemBox
{
public:
    LevelParallaxPiece7_4152(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4152_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 391;
        height = 260;
        image = get_internal_image(7285);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4152(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4152(x, y);
}
class LevelParallaxPiece1_4153 : public SystemBox
{
public:
    LevelParallaxPiece1_4153(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4153_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 128;
        image = get_internal_image(8114);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4153(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4153(x, y);
}
static Image* images_buildingwindow_4154_0_0[2];
static Direction direction_buildingwindow_4154_0_0 = {0, 0, 0, 0, 1, images_buildingwindow_4154_0_0, 2};
static Animation anim_buildingwindow_4154_0 = {&direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, NULL, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0, &direction_buildingwindow_4154_0_0};
static Animation * anim_array_buildingwindow_4154[1] = {&anim_buildingwindow_4154_0};
static Animations anim_buildingwindow_4154 = {1, &anim_array_buildingwindow_4154[0]};
static bool anim_buildingwindow_4154_initialized;
class BuildingWindow_4154 : public Active
{
public:
    BuildingWindow_4154(int x, int y) : Active(x, y, BuildingWindow_4154_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BuildingWindow", 14);
#endif
        this->animations = &anim_buildingwindow_4154;
        if (!anim_buildingwindow_4154_initialized) {
            anim_buildingwindow_4154_initialized = true;
            images_buildingwindow_4154_0_0[0] = get_internal_image(13718);
            images_buildingwindow_4154_0_0[1] = get_internal_image(13462);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_buildingwindow_4154(int x, int y)
{
    return new (Active::pool.create()) BuildingWindow_4154(x, y);
}
static Image* images_buildingwindow2_4155_0_0[2];
static Direction direction_buildingwindow2_4155_0_0 = {0, 0, 0, 0, 1, images_buildingwindow2_4155_0_0, 2};
static Animation anim_buildingwindow2_4155_0 = {&direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, NULL, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0, &direction_buildingwindow2_4155_0_0};
static Animation * anim_array_buildingwindow2_4155[1] = {&anim_buildingwindow2_4155_0};
static Animations anim_buildingwindow2_4155 = {1, &anim_array_buildingwindow2_4155[0]};
static bool anim_buildingwindow2_4155_initialized;
class BuildingWindow2_4155 : public Active
{
public:
    BuildingWindow2_4155(int x, int y) : Active(x, y, BuildingWindow2_4155_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BuildingWindow 2", 16);
#endif
        this->animations = &anim_buildingwindow2_4155;
        if (!anim_buildingwindow2_4155_initialized) {
            anim_buildingwindow2_4155_initialized = true;
            images_buildingwindow2_4155_0_0[0] = get_internal_image(13719);
            images_buildingwindow2_4155_0_0[1] = get_internal_image(13673);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_buildingwindow2_4155(int x, int y)
{
    return new (Active::pool.create()) BuildingWindow2_4155(x, y);
}
class ShuigangBackPillar_4156 : public Backdrop
{
public:
    ShuigangBackPillar_4156(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBackPillar", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACKPILLAR
        manager.frame->back_instances[BACK_ID_SHUIGANGBACKPILLAR].push_back(this);
#endif
        image = get_internal_image(9025);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangbackpillar_4156(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBackPillar_4156(x, y);
}
class ShuigangBack1_4157 : public Backdrop
{
public:
    ShuigangBack1_4157(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBack 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACK_1
        manager.frame->back_instances[BACK_ID_SHUIGANGBACK_1].push_back(this);
#endif
        image = get_internal_image(8999);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangback1_4157(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBack1_4157(x, y);
}
class ShuigangBack2_4158 : public Backdrop
{
public:
    ShuigangBack2_4158(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangBack 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGBACK_2
        manager.frame->back_instances[BACK_ID_SHUIGANGBACK_2].push_back(this);
#endif
        image = get_internal_image(6137);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangback2_4158(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangBack2_4158(x, y);
}
class Backdrop44_4159 : public Backdrop
{
public:
    Backdrop44_4159(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 44", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_44
        manager.frame->back_instances[BACK_ID_BACKDROP_44].push_back(this);
#endif
        image = get_internal_image(6233);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop44_4159(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop44_4159(x, y);
}
class ShuigangCurtain1_4160 : public Backdrop
{
public:
    ShuigangCurtain1_4160(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangCurtain 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGCURTAIN_1
        manager.frame->back_instances[BACK_ID_SHUIGANGCURTAIN_1].push_back(this);
#endif
        image = get_internal_image(2531);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangcurtain1_4160(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangCurtain1_4160(x, y);
}
class Backdrop18_4161 : public Backdrop
{
public:
    Backdrop18_4161(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 18", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_18
        manager.frame->back_instances[BACK_ID_BACKDROP_18].push_back(this);
#endif
        image = get_internal_image(3411);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop18_4161(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop18_4161(x, y);
}
class Backdrop19_4162 : public Backdrop
{
public:
    Backdrop19_4162(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 19", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_19
        manager.frame->back_instances[BACK_ID_BACKDROP_19].push_back(this);
#endif
        image = get_internal_image(3417);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop19_4162(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop19_4162(x, y);
}
class Backdrop20_4163 : public Backdrop
{
public:
    Backdrop20_4163(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 20", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_20
        manager.frame->back_instances[BACK_ID_BACKDROP_20].push_back(this);
#endif
        image = get_internal_image(7825);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop20_4163(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop20_4163(x, y);
}
class Backdrop21_4164 : public Backdrop
{
public:
    Backdrop21_4164(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 21", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_21
        manager.frame->back_instances[BACK_ID_BACKDROP_21].push_back(this);
#endif
        image = get_internal_image(15213);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop21_4164(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop21_4164(x, y);
}
class ZaoShipWall_4165 : public QuickBackdrop
{
public:
    ZaoShipWall_4165(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 184;
        image = get_internal_image(3156);
        outline = 0;
    }
};
FrameObject * create_zaoshipwall_4165(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ZaoShipWall_4165(x, y);
}
class ZaoShipIndoor1_4166 : public Backdrop
{
public:
    ZaoShipIndoor1_4166(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_1
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_1].push_back(this);
#endif
        image = get_internal_image(3368);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor1_4166(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor1_4166(x, y);
}
class ZaoShipIndoor4_4167 : public Backdrop
{
public:
    ZaoShipIndoor4_4167(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_4
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_4].push_back(this);
#endif
        image = get_internal_image(15990);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor4_4167(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor4_4167(x, y);
}
class ZaoShipIndoor5_4168 : public Backdrop
{
public:
    ZaoShipIndoor5_4168(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_5
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_5].push_back(this);
#endif
        image = get_internal_image(15992);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor5_4168(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor5_4168(x, y);
}
class ZaoShipIndoor6_4169 : public Backdrop
{
public:
    ZaoShipIndoor6_4169(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_6
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_6].push_back(this);
#endif
        image = get_internal_image(3346);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor6_4169(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor6_4169(x, y);
}
class Outfitter_4170 : public Backdrop
{
public:
    Outfitter_4170(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Outfitter", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_OUTFITTER
        manager.frame->back_instances[BACK_ID_OUTFITTER].push_back(this);
#endif
        image = get_internal_image(13717);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_outfitter_4170(int x, int y)
{
    return new (Backdrop::pool.create()) Outfitter_4170(x, y);
}
class ShangTuBathBack_4171 : public Backdrop
{
public:
    ShangTuBathBack_4171(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBathBack", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBATHBACK
        manager.frame->back_instances[BACK_ID_SHANGTUBATHBACK].push_back(this);
#endif
        image = get_internal_image(11422);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubathback_4171(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBathBack_4171(x, y);
}
class ShangTuBackWall2_4172 : public Backdrop
{
public:
    ShangTuBackWall2_4172(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL_2
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL_2].push_back(this);
#endif
        image = get_internal_image(13316);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall2_4172(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall2_4172(x, y);
}
class ShangTuBackWall3_4173 : public Backdrop
{
public:
    ShangTuBackWall3_4173(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL_3
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL_3].push_back(this);
#endif
        image = get_internal_image(11430);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall3_4173(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall3_4173(x, y);
}
class ShangTuBackWall_4174 : public Backdrop
{
public:
    ShangTuBackWall_4174(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuBackWall", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUBACKWALL
        manager.frame->back_instances[BACK_ID_SHANGTUBACKWALL].push_back(this);
#endif
        image = get_internal_image(64);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtubackwall_4174(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuBackWall_4174(x, y);
}
class StuckArrow_4175 : public Backdrop
{
public:
    StuckArrow_4175(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("StuckArrow", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STUCKARROW
        manager.frame->back_instances[BACK_ID_STUCKARROW].push_back(this);
#endif
        image = get_internal_image(13317);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stuckarrow_4175(int x, int y)
{
    return new (Backdrop::pool.create()) StuckArrow_4175(x, y);
}
class ShangTuWindow_4176 : public Backdrop
{
public:
    ShangTuWindow_4176(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuWindow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUWINDOW
        manager.frame->back_instances[BACK_ID_SHANGTUWINDOW].push_back(this);
#endif
        image = get_internal_image(13305);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuwindow_4176(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuWindow_4176(x, y);
}
class Backdrop9_4177 : public Backdrop
{
public:
    Backdrop9_4177(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_9
        manager.frame->back_instances[BACK_ID_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(6103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop9_4177(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop9_4177(x, y);
}
class Backdrop8_4178 : public Backdrop
{
public:
    Backdrop8_4178(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(110);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_4178(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_4178(x, y);
}
class Backdrop7_4179 : public Backdrop
{
public:
    Backdrop7_4179(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(6056);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_4179(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_4179(x, y);
}
class ShangTuArch3_4180 : public Backdrop
{
public:
    ShangTuArch3_4180(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_3
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_3].push_back(this);
#endif
        image = get_internal_image(603);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch3_4180(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch3_4180(x, y);
}
class ShangTuArch4_4181 : public Backdrop
{
public:
    ShangTuArch4_4181(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_4
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_4].push_back(this);
#endif
        image = get_internal_image(6101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch4_4181(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch4_4181(x, y);
}
class ShangTuFloor1_4182 : public Backdrop
{
public:
    ShangTuFloor1_4182(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_1
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_1].push_back(this);
#endif
        image = get_internal_image(13302);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor1_4182(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor1_4182(x, y);
}
class ShangTuFloor2_4183 : public Backdrop
{
public:
    ShangTuFloor2_4183(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_2
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_2].push_back(this);
#endif
        image = get_internal_image(250);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor2_4183(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor2_4183(x, y);
}
class ShangTuFlag1_4184 : public Backdrop
{
public:
    ShangTuFlag1_4184(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_1
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_1].push_back(this);
#endif
        image = get_internal_image(6689);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag1_4184(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag1_4184(x, y);
}
class ShangTuFlag2_4185 : public Backdrop
{
public:
    ShangTuFlag2_4185(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_2
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_2].push_back(this);
#endif
        image = get_internal_image(6753);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag2_4185(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag2_4185(x, y);
}
class ShangTuFlag3_4186 : public Backdrop
{
public:
    ShangTuFlag3_4186(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFlag 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLAG_3
        manager.frame->back_instances[BACK_ID_SHANGTUFLAG_3].push_back(this);
#endif
        image = get_internal_image(6754);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuflag3_4186(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFlag3_4186(x, y);
}
class ShangTuArch2_4187 : public Backdrop
{
public:
    ShangTuArch2_4187(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_2
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_2].push_back(this);
#endif
        image = get_internal_image(6135);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch2_4187(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch2_4187(x, y);
}
class ShangTuArch1_4188 : public Backdrop
{
public:
    ShangTuArch1_4188(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuArch 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUARCH_1
        manager.frame->back_instances[BACK_ID_SHANGTUARCH_1].push_back(this);
#endif
        image = get_internal_image(2182);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtuarch1_4188(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuArch1_4188(x, y);
}
class ShangTuColumn1_4189 : public Backdrop
{
public:
    ShangTuColumn1_4189(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuColumn 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUCOLUMN_1
        manager.frame->back_instances[BACK_ID_SHANGTUCOLUMN_1].push_back(this);
#endif
        image = get_internal_image(13303);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtucolumn1_4189(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuColumn1_4189(x, y);
}
class ShangTuColumn2_4190 : public Backdrop
{
public:
    ShangTuColumn2_4190(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuColumn 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUCOLUMN_2
        manager.frame->back_instances[BACK_ID_SHANGTUCOLUMN_2].push_back(this);
#endif
        image = get_internal_image(60);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shangtucolumn2_4190(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuColumn2_4190(x, y);
}
class ShuigangTapestry_4191 : public Backdrop
{
public:
    ShuigangTapestry_4191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangTapestry", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGTAPESTRY
        manager.frame->back_instances[BACK_ID_SHUIGANGTAPESTRY].push_back(this);
#endif
        image = get_internal_image(3776);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangtapestry_4191(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangTapestry_4191(x, y);
}
class ShuigangStars_4192 : public Backdrop
{
public:
    ShuigangStars_4192(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangStars", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGSTARS
        manager.frame->back_instances[BACK_ID_SHUIGANGSTARS].push_back(this);
#endif
        image = get_internal_image(3762);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangstars_4192(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangStars_4192(x, y);
}
class ShuigangThrone_4193 : public Backdrop
{
public:
    ShuigangThrone_4193(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangThrone", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGTHRONE
        manager.frame->back_instances[BACK_ID_SHUIGANGTHRONE].push_back(this);
#endif
        image = get_internal_image(14487);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangthrone_4193(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangThrone_4193(x, y);
}
class ShuigangPillar1_4194 : public Backdrop
{
public:
    ShuigangPillar1_4194(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_1
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_1].push_back(this);
#endif
        image = get_internal_image(6894);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar1_4194(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar1_4194(x, y);
}
class ShuigangPillar2_4195 : public Backdrop
{
public:
    ShuigangPillar2_4195(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_2
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_2].push_back(this);
#endif
        image = get_internal_image(12824);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar2_4195(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar2_4195(x, y);
}
class ShuigangPillar3_4196 : public Backdrop
{
public:
    ShuigangPillar3_4196(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangPillar 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGPILLAR_3
        manager.frame->back_instances[BACK_ID_SHUIGANGPILLAR_3].push_back(this);
#endif
        image = get_internal_image(7401);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangpillar3_4196(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangPillar3_4196(x, y);
}
class ShuigangCurtain2_4197 : public Backdrop
{
public:
    ShuigangCurtain2_4197(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShuigangCurtain 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHUIGANGCURTAIN_2
        manager.frame->back_instances[BACK_ID_SHUIGANGCURTAIN_2].push_back(this);
#endif
        image = get_internal_image(4404);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shuigangcurtain2_4197(int x, int y)
{
    return new (Backdrop::pool.create()) ShuigangCurtain2_4197(x, y);
}
class Backdrop24_4198 : public Backdrop
{
public:
    Backdrop24_4198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 24", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_24
        manager.frame->back_instances[BACK_ID_BACKDROP_24].push_back(this);
#endif
        image = get_internal_image(6911);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop24_4198(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop24_4198(x, y);
}
class Backdrop25_4199 : public Backdrop
{
public:
    Backdrop25_4199(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 25", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_25
        manager.frame->back_instances[BACK_ID_BACKDROP_25].push_back(this);
#endif
        image = get_internal_image(15220);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop25_4199(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop25_4199(x, y);
}
class ZaoShipIndoor2_4200 : public Backdrop
{
public:
    ZaoShipIndoor2_4200(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_2
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_2].push_back(this);
#endif
        image = get_internal_image(12618);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor2_4200(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor2_4200(x, y);
}
class ZaoShipIndoor3_4201 : public Backdrop
{
public:
    ZaoShipIndoor3_4201(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ZaoShipIndoor 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ZAOSHIPINDOOR_3
        manager.frame->back_instances[BACK_ID_ZAOSHIPINDOOR_3].push_back(this);
#endif
        image = get_internal_image(6862);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_zaoshipindoor3_4201(int x, int y)
{
    return new (Backdrop::pool.create()) ZaoShipIndoor3_4201(x, y);
}
class TentFloorFadeRight3_4202 : public Backdrop
{
public:
    TentFloorFadeRight3_4202(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight 3", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT_3
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT_3].push_back(this);
#endif
        image = get_internal_image(16027);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight3_4202(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight3_4202(x, y);
}
class TentFloorFadeRight2_4203 : public Backdrop
{
public:
    TentFloorFadeRight2_4203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT_2
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT_2].push_back(this);
#endif
        image = get_internal_image(16026);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight2_4203(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight2_4203(x, y);
}
class BackOfficer_4204 : public Backdrop
{
public:
    BackOfficer_4204(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BackOfficer", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKOFFICER
        manager.frame->back_instances[BACK_ID_BACKOFFICER].push_back(this);
#endif
        image = get_internal_image(8794);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backofficer_4204(int x, int y)
{
    return new (Backdrop::pool.create()) BackOfficer_4204(x, y);
}
class ShangTuFloor3_4205 : public Backdrop
{
public:
    ShangTuFloor3_4205(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_3
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_3].push_back(this);
#endif
        image = get_internal_image(16760);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor3_4205(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor3_4205(x, y);
}
class BathFillerBack_4206 : public Backdrop
{
public:
    BathFillerBack_4206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BathFillerBack", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BATHFILLERBACK
        manager.frame->back_instances[BACK_ID_BATHFILLERBACK].push_back(this);
#endif
        image = get_internal_image(11423);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bathfillerback_4206(int x, int y)
{
    return new (Backdrop::pool.create()) BathFillerBack_4206(x, y);
}
class ShangTuFloor4_4207 : public Backdrop
{
public:
    ShangTuFloor4_4207(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_4
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_4].push_back(this);
#endif
        image = get_internal_image(16769);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor4_4207(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor4_4207(x, y);
}
class ShangTuFloor5_4208 : public Backdrop
{
public:
    ShangTuFloor5_4208(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ShangTuFloor 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHANGTUFLOOR_5
        manager.frame->back_instances[BACK_ID_SHANGTUFLOOR_5].push_back(this);
#endif
        image = get_internal_image(16771);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_shangtufloor5_4208(int x, int y)
{
    return new (Backdrop::pool.create()) ShangTuFloor5_4208(x, y);
}
static Image* images_fragment_4209_0_0[1];
static Direction direction_fragment_4209_0_0 = {0, 50, 50, 0, 1, images_fragment_4209_0_0, 1};
static Animation anim_fragment_4209_0 = {&direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, NULL, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0, &direction_fragment_4209_0_0};
static Animation * anim_array_fragment_4209[1] = {&anim_fragment_4209_0};
static Animations anim_fragment_4209 = {1, &anim_array_fragment_4209[0]};
static bool anim_fragment_4209_initialized;
class Fragment_4209 : public Active
{
public:
    Fragment_4209(int x, int y) : Active(x, y, Fragment_4209_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fragment", 8);
#endif
        set_visible(false);
        this->animations = &anim_fragment_4209;
        if (!anim_fragment_4209_initialized) {
            anim_fragment_4209_initialized = true;
            images_fragment_4209_0_0[0] = get_internal_image(9076);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fragment_4209(int x, int y)
{
    return new (Active::pool.create()) Fragment_4209(x, y);
}
static Image* images_npcfallenherohelmet_4210_0_0[1];
static Direction direction_npcfallenherohelmet_4210_0_0 = {0, 0, 0, 0, 1, images_npcfallenherohelmet_4210_0_0, 1};
static Animation anim_npcfallenherohelmet_4210_0 = {&direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, NULL, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0, &direction_npcfallenherohelmet_4210_0_0};
static Animation * anim_array_npcfallenherohelmet_4210[1] = {&anim_npcfallenherohelmet_4210_0};
static Animations anim_npcfallenherohelmet_4210 = {1, &anim_array_npcfallenherohelmet_4210[0]};
static bool anim_npcfallenherohelmet_4210_initialized;
class NPCFallenHeroHelmet_4210 : public Active
{
public:
    NPCFallenHeroHelmet_4210(int x, int y) : Active(x, y, NPCFallenHeroHelmet_4210_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_FallenHeroHelmet", 20);
#endif
        this->animations = &anim_npcfallenherohelmet_4210;
        if (!anim_npcfallenherohelmet_4210_initialized) {
            anim_npcfallenherohelmet_4210_initialized = true;
            images_npcfallenherohelmet_4210_0_0[0] = get_internal_image(15934);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcfallenherohelmet_4210(int x, int y)
{
    return new (Active::pool.create()) NPCFallenHeroHelmet_4210(x, y);
}
static Image* images_npcsgmerc2_4211_0_0[1];
static Direction direction_npcsgmerc2_4211_0_0 = {0, 10, 10, 0, -1, images_npcsgmerc2_4211_0_0, 1};
static Image* images_npcsgmerc2_4211_0_16[1];
static Direction direction_npcsgmerc2_4211_0_16 = {16, 10, 10, 0, -1, images_npcsgmerc2_4211_0_16, 1};
static Animation anim_npcsgmerc2_4211_0 = {&direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, NULL, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, &direction_npcsgmerc2_4211_0_16, NULL, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0, &direction_npcsgmerc2_4211_0_0};
static Image* images_npcsgmerc2_4211_2_0[8];
static Direction direction_npcsgmerc2_4211_2_0 = {0, 35, 35, 0, -1, images_npcsgmerc2_4211_2_0, 8};
static Image* images_npcsgmerc2_4211_2_1[8];
static Direction direction_npcsgmerc2_4211_2_1 = {1, 35, 35, 0, -1, images_npcsgmerc2_4211_2_1, 8};
static Image* images_npcsgmerc2_4211_2_16[8];
static Direction direction_npcsgmerc2_4211_2_16 = {16, 35, 35, 0, -1, images_npcsgmerc2_4211_2_16, 8};
static Image* images_npcsgmerc2_4211_2_17[8];
static Direction direction_npcsgmerc2_4211_2_17 = {17, 35, 35, 0, -1, images_npcsgmerc2_4211_2_17, 8};
static Animation anim_npcsgmerc2_4211_2 = {&direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_1, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_16, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_17, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0, &direction_npcsgmerc2_4211_2_0};
static Image* images_npcsgmerc2_4211_5_0[1];
static Direction direction_npcsgmerc2_4211_5_0 = {0, 50, 50, 0, -1, images_npcsgmerc2_4211_5_0, 1};
static Image* images_npcsgmerc2_4211_5_16[1];
static Direction direction_npcsgmerc2_4211_5_16 = {16, 50, 50, 0, -1, images_npcsgmerc2_4211_5_16, 1};
static Animation anim_npcsgmerc2_4211_5 = {&direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, NULL, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, &direction_npcsgmerc2_4211_5_16, NULL, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0, &direction_npcsgmerc2_4211_5_0};
static Image* images_npcsgmerc2_4211_7_0[1];
static Direction direction_npcsgmerc2_4211_7_0 = {0, 10, 10, 0, -1, images_npcsgmerc2_4211_7_0, 1};
static Image* images_npcsgmerc2_4211_7_8[1];
static Direction direction_npcsgmerc2_4211_7_8 = {8, 50, 50, 0, 1, images_npcsgmerc2_4211_7_8, 1};
static Image* images_npcsgmerc2_4211_7_16[1];
static Direction direction_npcsgmerc2_4211_7_16 = {16, 10, 10, 0, -1, images_npcsgmerc2_4211_7_16, 1};
static Animation anim_npcsgmerc2_4211_7 = {&direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, NULL, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, &direction_npcsgmerc2_4211_7_8, NULL, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, &direction_npcsgmerc2_4211_7_16, NULL, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0, &direction_npcsgmerc2_4211_7_0};
static Image* images_npcsgmerc2_4211_8_0[1];
static Direction direction_npcsgmerc2_4211_8_0 = {0, 50, 50, 0, -1, images_npcsgmerc2_4211_8_0, 1};
static Image* images_npcsgmerc2_4211_8_16[1];
static Direction direction_npcsgmerc2_4211_8_16 = {16, 50, 50, 0, -1, images_npcsgmerc2_4211_8_16, 1};
static Animation anim_npcsgmerc2_4211_8 = {&direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, NULL, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, &direction_npcsgmerc2_4211_8_16, NULL, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0, &direction_npcsgmerc2_4211_8_0};
static Image* images_npcsgmerc2_4211_9_0[5];
static Direction direction_npcsgmerc2_4211_9_0 = {0, 100, 100, 1, 1, images_npcsgmerc2_4211_9_0, 5};
static Image* images_npcsgmerc2_4211_9_16[5];
static Direction direction_npcsgmerc2_4211_9_16 = {16, 100, 100, 1, 1, images_npcsgmerc2_4211_9_16, 5};
static Animation anim_npcsgmerc2_4211_9 = {&direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, NULL, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, &direction_npcsgmerc2_4211_9_16, NULL, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0, &direction_npcsgmerc2_4211_9_0};
static Image* images_npcsgmerc2_4211_10_0[1];
static Direction direction_npcsgmerc2_4211_10_0 = {0, 50, 50, 0, 1, images_npcsgmerc2_4211_10_0, 1};
static Image* images_npcsgmerc2_4211_10_8[3];
static Direction direction_npcsgmerc2_4211_10_8 = {8, 50, 50, 0, 1, images_npcsgmerc2_4211_10_8, 3};
static Image* images_npcsgmerc2_4211_10_16[1];
static Direction direction_npcsgmerc2_4211_10_16 = {16, 50, 50, 0, 1, images_npcsgmerc2_4211_10_16, 1};
static Animation anim_npcsgmerc2_4211_10 = {&direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, NULL, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, &direction_npcsgmerc2_4211_10_8, NULL, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, &direction_npcsgmerc2_4211_10_16, NULL, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0, &direction_npcsgmerc2_4211_10_0};
static Animation * anim_array_npcsgmerc2_4211[11] = {&anim_npcsgmerc2_4211_0, NULL, &anim_npcsgmerc2_4211_2, NULL, NULL, &anim_npcsgmerc2_4211_5, NULL, &anim_npcsgmerc2_4211_7, &anim_npcsgmerc2_4211_8, &anim_npcsgmerc2_4211_9, &anim_npcsgmerc2_4211_10};
static Animations anim_npcsgmerc2_4211 = {11, &anim_array_npcsgmerc2_4211[0]};
static bool anim_npcsgmerc2_4211_initialized;
class NPCSGMerc2_4211 : public Active
{
public:
    NPCSGMerc2_4211(int x, int y) : Active(x, y, NPCSGMerc2_4211_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SGMerc 2", 12);
#endif
        this->animations = &anim_npcsgmerc2_4211;
        if (!anim_npcsgmerc2_4211_initialized) {
            anim_npcsgmerc2_4211_initialized = true;
            images_npcsgmerc2_4211_0_0[0] = get_internal_image(11660);
            images_npcsgmerc2_4211_0_16[0] = get_internal_image(14526);
            images_npcsgmerc2_4211_2_0[0] = get_internal_image(12303);
            images_npcsgmerc2_4211_2_0[1] = get_internal_image(13398);
            images_npcsgmerc2_4211_2_0[2] = get_internal_image(13432);
            images_npcsgmerc2_4211_2_0[3] = get_internal_image(13434);
            images_npcsgmerc2_4211_2_0[4] = get_internal_image(13455);
            images_npcsgmerc2_4211_2_0[5] = get_internal_image(13457);
            images_npcsgmerc2_4211_2_0[6] = get_internal_image(13483);
            images_npcsgmerc2_4211_2_0[7] = get_internal_image(13484);
            images_npcsgmerc2_4211_2_1[0] = get_internal_image(13485);
            images_npcsgmerc2_4211_2_1[1] = get_internal_image(13486);
            images_npcsgmerc2_4211_2_1[2] = get_internal_image(13487);
            images_npcsgmerc2_4211_2_1[3] = get_internal_image(13488);
            images_npcsgmerc2_4211_2_1[4] = get_internal_image(13489);
            images_npcsgmerc2_4211_2_1[5] = get_internal_image(13490);
            images_npcsgmerc2_4211_2_1[6] = get_internal_image(13491);
            images_npcsgmerc2_4211_2_1[7] = get_internal_image(13492);
            images_npcsgmerc2_4211_2_16[0] = get_internal_image(14507);
            images_npcsgmerc2_4211_2_16[1] = get_internal_image(14509);
            images_npcsgmerc2_4211_2_16[2] = get_internal_image(14510);
            images_npcsgmerc2_4211_2_16[3] = get_internal_image(14511);
            images_npcsgmerc2_4211_2_16[4] = get_internal_image(14512);
            images_npcsgmerc2_4211_2_16[5] = get_internal_image(14513);
            images_npcsgmerc2_4211_2_16[6] = get_internal_image(14516);
            images_npcsgmerc2_4211_2_16[7] = get_internal_image(14517);
            images_npcsgmerc2_4211_2_17[0] = get_internal_image(14518);
            images_npcsgmerc2_4211_2_17[1] = get_internal_image(14519);
            images_npcsgmerc2_4211_2_17[2] = get_internal_image(14520);
            images_npcsgmerc2_4211_2_17[3] = get_internal_image(14521);
            images_npcsgmerc2_4211_2_17[4] = get_internal_image(14522);
            images_npcsgmerc2_4211_2_17[5] = get_internal_image(14523);
            images_npcsgmerc2_4211_2_17[6] = get_internal_image(14524);
            images_npcsgmerc2_4211_2_17[7] = get_internal_image(14525);
            images_npcsgmerc2_4211_5_0[0] = get_internal_image(4850);
            images_npcsgmerc2_4211_5_16[0] = get_internal_image(2901);
            images_npcsgmerc2_4211_7_0[0] = get_internal_image(14447);
            images_npcsgmerc2_4211_7_8[0] = get_internal_image(3442);
            images_npcsgmerc2_4211_7_16[0] = get_internal_image(14459);
            images_npcsgmerc2_4211_8_0[0] = get_internal_image(14442);
            images_npcsgmerc2_4211_8_16[0] = get_internal_image(14458);
            images_npcsgmerc2_4211_9_0[0] = get_internal_image(13493);
            images_npcsgmerc2_4211_9_0[1] = get_internal_image(14482);
            images_npcsgmerc2_4211_9_0[2] = get_internal_image(14484);
            images_npcsgmerc2_4211_9_0[3] = get_internal_image(13494);
            images_npcsgmerc2_4211_9_0[4] = get_internal_image(13493);
            images_npcsgmerc2_4211_9_16[0] = get_internal_image(14489);
            images_npcsgmerc2_4211_9_16[1] = get_internal_image(14490);
            images_npcsgmerc2_4211_9_16[2] = get_internal_image(14492);
            images_npcsgmerc2_4211_9_16[3] = get_internal_image(14505);
            images_npcsgmerc2_4211_9_16[4] = get_internal_image(14489);
            images_npcsgmerc2_4211_10_0[0] = get_internal_image(14486);
            images_npcsgmerc2_4211_10_8[0] = get_internal_image(11371);
            images_npcsgmerc2_4211_10_8[1] = get_internal_image(11372);
            images_npcsgmerc2_4211_10_8[2] = get_internal_image(11373);
            images_npcsgmerc2_4211_10_16[0] = get_internal_image(14488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcsgmerc2_4211(int x, int y)
{
    return new (Active::pool.create()) NPCSGMerc2_4211(x, y);
}
static Image* images_npckingaxe_4212_0_0[1];
static Direction direction_npckingaxe_4212_0_0 = {0, 50, 50, 0, 1, images_npckingaxe_4212_0_0, 1};
static Animation anim_npckingaxe_4212_0 = {&direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, NULL, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0, &direction_npckingaxe_4212_0_0};
static Animation * anim_array_npckingaxe_4212[1] = {&anim_npckingaxe_4212_0};
static Animations anim_npckingaxe_4212 = {1, &anim_array_npckingaxe_4212[0]};
static bool anim_npckingaxe_4212_initialized;
class NPCKingAxe_4212 : public Active
{
public:
    NPCKingAxe_4212(int x, int y) : Active(x, y, NPCKingAxe_4212_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_KingAxe", 11);
#endif
        this->animations = &anim_npckingaxe_4212;
        if (!anim_npckingaxe_4212_initialized) {
            anim_npckingaxe_4212_initialized = true;
            images_npckingaxe_4212_0_0[0] = get_internal_image(14863);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npckingaxe_4212(int x, int y)
{
    return new (Active::pool.create()) NPCKingAxe_4212(x, y);
}
static Image* images_syntaxprojection2_4213_0_0[2];
static Direction direction_syntaxprojection2_4213_0_0 = {0, 0, 0, 0, 1, images_syntaxprojection2_4213_0_0, 2};
static Image* images_syntaxprojection2_4213_0_8[1];
static Direction direction_syntaxprojection2_4213_0_8 = {8, 50, 50, 0, 1, images_syntaxprojection2_4213_0_8, 1};
static Animation anim_syntaxprojection2_4213_0 = {&direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, NULL, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, &direction_syntaxprojection2_4213_0_8, NULL, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0, &direction_syntaxprojection2_4213_0_0};
static Animation * anim_array_syntaxprojection2_4213[1] = {&anim_syntaxprojection2_4213_0};
static Animations anim_syntaxprojection2_4213 = {1, &anim_array_syntaxprojection2_4213[0]};
static bool anim_syntaxprojection2_4213_initialized;
class SyntaxProjection2_4213 : public Active
{
public:
    SyntaxProjection2_4213(int x, int y) : Active(x, y, SyntaxProjection2_4213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SyntaxProjection 2", 18);
#endif
        set_visible(false);
        this->animations = &anim_syntaxprojection2_4213;
        if (!anim_syntaxprojection2_4213_initialized) {
            anim_syntaxprojection2_4213_initialized = true;
            images_syntaxprojection2_4213_0_0[0] = get_internal_image(3902);
            images_syntaxprojection2_4213_0_0[1] = get_internal_image(5419);
            images_syntaxprojection2_4213_0_8[0] = get_internal_image(15932);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_syntaxprojection2_4213(int x, int y)
{
    return new (Active::pool.create()) SyntaxProjection2_4213(x, y);
}
static Image* images_npcking_4214_0_0[2];
static Direction direction_npcking_4214_0_0 = {0, 0, 0, 0, 1, images_npcking_4214_0_0, 2};
static Image* images_npcking_4214_0_8[17];
static Direction direction_npcking_4214_0_8 = {8, 50, 50, 0, 1, images_npcking_4214_0_8, 17};
static Image* images_npcking_4214_0_16[2];
static Direction direction_npcking_4214_0_16 = {16, 0, 0, 0, 1, images_npcking_4214_0_16, 2};
static Animation anim_npcking_4214_0 = {&direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, NULL, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, &direction_npcking_4214_0_8, NULL, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, &direction_npcking_4214_0_16, NULL, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0, &direction_npcking_4214_0_0};
static Image* images_npcking_4214_5_16[14];
static Direction direction_npcking_4214_5_16 = {16, 50, 50, 0, 1, images_npcking_4214_5_16, 14};
static Animation anim_npcking_4214_5 = {NULL, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16, &direction_npcking_4214_5_16};
static Image* images_npcking_4214_7_16[1];
static Direction direction_npcking_4214_7_16 = {16, 50, 50, 0, -1, images_npcking_4214_7_16, 1};
static Animation anim_npcking_4214_7 = {NULL, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16, &direction_npcking_4214_7_16};
static Image* images_npcking_4214_8_16[4];
static Direction direction_npcking_4214_8_16 = {16, 50, 50, 3, -1, images_npcking_4214_8_16, 4};
static Animation anim_npcking_4214_8 = {NULL, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16, &direction_npcking_4214_8_16};
static Image* images_npcking_4214_9_16[1];
static Direction direction_npcking_4214_9_16 = {16, 50, 50, 0, 3, images_npcking_4214_9_16, 1};
static Animation anim_npcking_4214_9 = {NULL, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16, &direction_npcking_4214_9_16};
static Image* images_npcking_4214_10_8[3];
static Direction direction_npcking_4214_10_8 = {8, 50, 50, 0, 1, images_npcking_4214_10_8, 3};
static Image* images_npcking_4214_10_16[6];
static Direction direction_npcking_4214_10_16 = {16, 12, 12, 0, -1, images_npcking_4214_10_16, 6};
static Image* images_npcking_4214_10_17[1];
static Direction direction_npcking_4214_10_17 = {17, 50, 50, 0, -1, images_npcking_4214_10_17, 1};
static Image* images_npcking_4214_10_18[1];
static Direction direction_npcking_4214_10_18 = {18, 50, 50, 0, -1, images_npcking_4214_10_18, 1};
static Animation anim_npcking_4214_10 = {&direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8, NULL, &direction_npcking_4214_10_16, &direction_npcking_4214_10_16, &direction_npcking_4214_10_16, &direction_npcking_4214_10_16, &direction_npcking_4214_10_17, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, &direction_npcking_4214_10_18, NULL, &direction_npcking_4214_10_8, &direction_npcking_4214_10_8};
static Image* images_npcking_4214_11_8[4];
static Direction direction_npcking_4214_11_8 = {8, 50, 50, 0, 1, images_npcking_4214_11_8, 4};
static Image* images_npcking_4214_11_16[5];
static Direction direction_npcking_4214_11_16 = {16, 14, 14, 4, -1, images_npcking_4214_11_16, 5};
static Animation anim_npcking_4214_11 = {&direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, NULL, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, &direction_npcking_4214_11_16, NULL, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8, &direction_npcking_4214_11_8};
static Animation * anim_array_npcking_4214[12] = {&anim_npcking_4214_0, NULL, NULL, NULL, NULL, &anim_npcking_4214_5, NULL, &anim_npcking_4214_7, &anim_npcking_4214_8, &anim_npcking_4214_9, &anim_npcking_4214_10, &anim_npcking_4214_11};
static Animations anim_npcking_4214 = {12, &anim_array_npcking_4214[0]};
static bool anim_npcking_4214_initialized;
class NPCKing_4214 : public Active
{
public:
    NPCKing_4214(int x, int y) : Active(x, y, NPCKing_4214_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_King", 8);
#endif
        this->animations = &anim_npcking_4214;
        if (!anim_npcking_4214_initialized) {
            anim_npcking_4214_initialized = true;
            images_npcking_4214_0_0[0] = get_internal_image(14478);
            images_npcking_4214_0_0[1] = get_internal_image(3456);
            images_npcking_4214_0_8[0] = get_internal_image(3310);
            images_npcking_4214_0_8[1] = get_internal_image(3255);
            images_npcking_4214_0_8[2] = get_internal_image(3306);
            images_npcking_4214_0_8[3] = get_internal_image(3307);
            images_npcking_4214_0_8[4] = get_internal_image(3303);
            images_npcking_4214_0_8[5] = get_internal_image(2155);
            images_npcking_4214_0_8[6] = get_internal_image(2203);
            images_npcking_4214_0_8[7] = get_internal_image(3308);
            images_npcking_4214_0_8[8] = get_internal_image(7925);
            images_npcking_4214_0_8[9] = get_internal_image(6260);
            images_npcking_4214_0_8[10] = get_internal_image(6258);
            images_npcking_4214_0_8[11] = get_internal_image(9003);
            images_npcking_4214_0_8[12] = get_internal_image(9031);
            images_npcking_4214_0_8[13] = get_internal_image(9028);
            images_npcking_4214_0_8[14] = get_internal_image(9030);
            images_npcking_4214_0_8[15] = get_internal_image(9004);
            images_npcking_4214_0_8[16] = get_internal_image(2108);
            images_npcking_4214_0_16[0] = get_internal_image(14478);
            images_npcking_4214_0_16[1] = get_internal_image(3456);
            images_npcking_4214_5_16[0] = get_internal_image(3456);
            images_npcking_4214_5_16[1] = get_internal_image(507);
            images_npcking_4214_5_16[2] = get_internal_image(1079);
            images_npcking_4214_5_16[3] = get_internal_image(2729);
            images_npcking_4214_5_16[4] = get_internal_image(2835);
            images_npcking_4214_5_16[5] = get_internal_image(2752);
            images_npcking_4214_5_16[6] = get_internal_image(51);
            images_npcking_4214_5_16[7] = get_internal_image(1612);
            images_npcking_4214_5_16[8] = get_internal_image(1650);
            images_npcking_4214_5_16[9] = get_internal_image(14574);
            images_npcking_4214_5_16[10] = get_internal_image(7935);
            images_npcking_4214_5_16[11] = get_internal_image(8514);
            images_npcking_4214_5_16[12] = get_internal_image(1534);
            images_npcking_4214_5_16[13] = get_internal_image(1534);
            images_npcking_4214_7_16[0] = get_internal_image(3311);
            images_npcking_4214_8_16[0] = get_internal_image(3317);
            images_npcking_4214_8_16[1] = get_internal_image(2399);
            images_npcking_4214_8_16[2] = get_internal_image(3315);
            images_npcking_4214_8_16[3] = get_internal_image(3098);
            images_npcking_4214_9_16[0] = get_internal_image(10748);
            images_npcking_4214_10_8[0] = get_internal_image(7933);
            images_npcking_4214_10_8[1] = get_internal_image(7932);
            images_npcking_4214_10_8[2] = get_internal_image(7928);
            images_npcking_4214_10_16[0] = get_internal_image(14574);
            images_npcking_4214_10_16[1] = get_internal_image(14574);
            images_npcking_4214_10_16[2] = get_internal_image(14575);
            images_npcking_4214_10_16[3] = get_internal_image(14576);
            images_npcking_4214_10_16[4] = get_internal_image(14576);
            images_npcking_4214_10_16[5] = get_internal_image(14575);
            images_npcking_4214_10_17[0] = get_internal_image(14573);
            images_npcking_4214_10_18[0] = get_internal_image(14577);
            images_npcking_4214_11_8[0] = get_internal_image(7930);
            images_npcking_4214_11_8[1] = get_internal_image(8522);
            images_npcking_4214_11_8[2] = get_internal_image(8518);
            images_npcking_4214_11_8[3] = get_internal_image(8521);
            images_npcking_4214_11_16[0] = get_internal_image(10749);
            images_npcking_4214_11_16[1] = get_internal_image(10952);
            images_npcking_4214_11_16[2] = get_internal_image(10739);
            images_npcking_4214_11_16[3] = get_internal_image(10740);
            images_npcking_4214_11_16[4] = get_internal_image(10756);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_npcking_4214(int x, int y)
{
    return new (Active::pool.create()) NPCKing_4214(x, y);
}
