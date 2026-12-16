#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class RYDiagonalPipe2_3112 : public Backdrop
{
public:
    RYDiagonalPipe2_3112(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_DiagonalPipe 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_DIAGONALPIPE_2
        manager.frame->back_instances[BACK_ID_RY_DIAGONALPIPE_2].push_back(this);
#endif
        image = get_internal_image(717);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rydiagonalpipe2_3112(int x, int y)
{
    return new (Backdrop::pool.create()) RYDiagonalPipe2_3112(x, y);
}
class THStone3_3113 : public Backdrop
{
public:
    THStone3_3113(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_3
        manager.frame->back_instances[BACK_ID_TH_STONE_3].push_back(this);
#endif
        image = get_internal_image(2749);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone3_3113(int x, int y)
{
    return new (Backdrop::pool.create()) THStone3_3113(x, y);
}
class THStone1_3114 : public Backdrop
{
public:
    THStone1_3114(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_1
        manager.frame->back_instances[BACK_ID_TH_STONE_1].push_back(this);
#endif
        image = get_internal_image(2751);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone1_3114(int x, int y)
{
    return new (Backdrop::pool.create()) THStone1_3114(x, y);
}
class THStone2_3115 : public Backdrop
{
public:
    THStone2_3115(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_2
        manager.frame->back_instances[BACK_ID_TH_STONE_2].push_back(this);
#endif
        image = get_internal_image(2750);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone2_3115(int x, int y)
{
    return new (Backdrop::pool.create()) THStone2_3115(x, y);
}
class THStone9_3116 : public Backdrop
{
public:
    THStone9_3116(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_9
        manager.frame->back_instances[BACK_ID_TH_STONE_9].push_back(this);
#endif
        image = get_internal_image(13061);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone9_3116(int x, int y)
{
    return new (Backdrop::pool.create()) THStone9_3116(x, y);
}
class THWood1_3117 : public Backdrop
{
public:
    THWood1_3117(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_1
        manager.frame->back_instances[BACK_ID_TH_WOOD_1].push_back(this);
#endif
        image = get_internal_image(1283);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood1_3117(int x, int y)
{
    return new (Backdrop::pool.create()) THWood1_3117(x, y);
}
class THStone6_3118 : public Backdrop
{
public:
    THStone6_3118(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_6
        manager.frame->back_instances[BACK_ID_TH_STONE_6].push_back(this);
#endif
        image = get_internal_image(3103);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone6_3118(int x, int y)
{
    return new (Backdrop::pool.create()) THStone6_3118(x, y);
}
class THStone5_3119 : public Backdrop
{
public:
    THStone5_3119(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_5
        manager.frame->back_instances[BACK_ID_TH_STONE_5].push_back(this);
#endif
        image = get_internal_image(3102);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone5_3119(int x, int y)
{
    return new (Backdrop::pool.create()) THStone5_3119(x, y);
}
class THStone7_3120 : public Backdrop
{
public:
    THStone7_3120(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_7
        manager.frame->back_instances[BACK_ID_TH_STONE_7].push_back(this);
#endif
        image = get_internal_image(2764);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone7_3120(int x, int y)
{
    return new (Backdrop::pool.create()) THStone7_3120(x, y);
}
class THStone8_3121 : public Backdrop
{
public:
    THStone8_3121(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_8
        manager.frame->back_instances[BACK_ID_TH_STONE_8].push_back(this);
#endif
        image = get_internal_image(2755);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone8_3121(int x, int y)
{
    return new (Backdrop::pool.create()) THStone8_3121(x, y);
}
static Image* images_bosslaseririswingleft_3122_0_0[1];
static Direction direction_bosslaseririswingleft_3122_0_0 = {0, 50, 50, 0, 1, images_bosslaseririswingleft_3122_0_0, 1};
static Image* images_bosslaseririswingleft_3122_0_16[2];
static Direction direction_bosslaseririswingleft_3122_0_16 = {16, 50, 50, 0, -1, images_bosslaseririswingleft_3122_0_16, 2};
static Animation anim_bosslaseririswingleft_3122_0 = {&direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, NULL, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, &direction_bosslaseririswingleft_3122_0_16, NULL, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0, &direction_bosslaseririswingleft_3122_0_0};
static Animation * anim_array_bosslaseririswingleft_3122[1] = {&anim_bosslaseririswingleft_3122_0};
static Animations anim_bosslaseririswingleft_3122 = {1, &anim_array_bosslaseririswingleft_3122[0]};
static bool anim_bosslaseririswingleft_3122_initialized;
class BossLaserIrisWingLeft_3122 : public Active
{
public:
    BossLaserIrisWingLeft_3122(int x, int y) : Active(x, y, BossLaserIrisWingLeft_3122_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisWingLeft", 22);
#endif
        this->animations = &anim_bosslaseririswingleft_3122;
        if (!anim_bosslaseririswingleft_3122_initialized) {
            anim_bosslaseririswingleft_3122_initialized = true;
            images_bosslaseririswingleft_3122_0_0[0] = get_internal_image(7016);
            images_bosslaseririswingleft_3122_0_16[0] = get_internal_image(7016);
            images_bosslaseririswingleft_3122_0_16[1] = get_internal_image(13066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririswingleft_3122(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisWingLeft_3122(x, y);
}
static Image* images_bosslaseririswingright_3123_0_0[1];
static Direction direction_bosslaseririswingright_3123_0_0 = {0, 50, 50, 0, 1, images_bosslaseririswingright_3123_0_0, 1};
static Image* images_bosslaseririswingright_3123_0_16[2];
static Direction direction_bosslaseririswingright_3123_0_16 = {16, 50, 50, 0, -1, images_bosslaseririswingright_3123_0_16, 2};
static Animation anim_bosslaseririswingright_3123_0 = {&direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, NULL, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, &direction_bosslaseririswingright_3123_0_16, NULL, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0, &direction_bosslaseririswingright_3123_0_0};
static Animation * anim_array_bosslaseririswingright_3123[1] = {&anim_bosslaseririswingright_3123_0};
static Animations anim_bosslaseririswingright_3123 = {1, &anim_array_bosslaseririswingright_3123[0]};
static bool anim_bosslaseririswingright_3123_initialized;
class BossLaserIrisWingRight_3123 : public Active
{
public:
    BossLaserIrisWingRight_3123(int x, int y) : Active(x, y, BossLaserIrisWingRight_3123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisWingRight", 23);
#endif
        this->animations = &anim_bosslaseririswingright_3123;
        if (!anim_bosslaseririswingright_3123_initialized) {
            anim_bosslaseririswingright_3123_initialized = true;
            images_bosslaseririswingright_3123_0_0[0] = get_internal_image(7592);
            images_bosslaseririswingright_3123_0_16[0] = get_internal_image(7592);
            images_bosslaseririswingright_3123_0_16[1] = get_internal_image(13068);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririswingright_3123(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisWingRight_3123(x, y);
}
static Image* images_bosslaseririscannon_3124_0_0[1];
static Direction direction_bosslaseririscannon_3124_0_0 = {0, 50, 50, 0, 1, images_bosslaseririscannon_3124_0_0, 1};
static Image* images_bosslaseririscannon_3124_0_16[2];
static Direction direction_bosslaseririscannon_3124_0_16 = {16, 50, 50, 0, -1, images_bosslaseririscannon_3124_0_16, 2};
static Animation anim_bosslaseririscannon_3124_0 = {&direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, NULL, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, &direction_bosslaseririscannon_3124_0_16, NULL, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0, &direction_bosslaseririscannon_3124_0_0};
static Animation * anim_array_bosslaseririscannon_3124[1] = {&anim_bosslaseririscannon_3124_0};
static Animations anim_bosslaseririscannon_3124 = {1, &anim_array_bosslaseririscannon_3124[0]};
static bool anim_bosslaseririscannon_3124_initialized;
class BossLaserIrisCannon_3124 : public Active
{
public:
    BossLaserIrisCannon_3124(int x, int y) : Active(x, y, BossLaserIrisCannon_3124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LaserIrisCannon", 20);
#endif
        this->animations = &anim_bosslaseririscannon_3124;
        if (!anim_bosslaseririscannon_3124_initialized) {
            anim_bosslaseririscannon_3124_initialized = true;
            images_bosslaseririscannon_3124_0_0[0] = get_internal_image(7593);
            images_bosslaseririscannon_3124_0_16[0] = get_internal_image(7593);
            images_bosslaseririscannon_3124_0_16[1] = get_internal_image(13059);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslaseririscannon_3124(int x, int y)
{
    return new (Active::pool.create()) BossLaserIrisCannon_3124(x, y);
}
static Image* images_bosslaseriris_3125_0_0[6];
static Direction direction_bosslaseriris_3125_0_0 = {0, 20, 20, 0, -1, images_bosslaseriris_3125_0_0, 6};
static Image* images_bosslaseriris_3125_0_8[1];
static Direction direction_bosslaseriris_3125_0_8 = {8, 50, 50, 0, 1, images_bosslaseriris_3125_0_8, 1};
static Image* images_bosslaseriris_3125_0_16[2];
static Direction direction_bosslaseriris_3125_0_16 = {16, 50, 50, 0, -1, images_bosslaseriris_3125_0_16, 2};
static Image* images_bosslaseriris_3125_0_24[1];
static Direction direction_bosslaseriris_3125_0_24 = {24, 50, 50, 0, 1, images_bosslaseriris_3125_0_24, 1};
static Animation anim_bosslaseriris_3125_0 = {&direction_bosslaseriris_3125_0_0, &direction_bosslaseriris_3125_0_0, &direction_bosslaseriris_3125_0_0, &direction_bosslaseriris_3125_0_0, NULL, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, &direction_bosslaseriris_3125_0_8, NULL, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, &direction_bosslaseriris_3125_0_16, NULL, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, &direction_bosslaseriris_3125_0_24, NULL, &direction_bosslaseriris_3125_0_0, &direction_bosslaseriris_3125_0_0, &direction_bosslaseriris_3125_0_0};
static Animation * anim_array_bosslaseriris_3125[1] = {&anim_bosslaseriris_3125_0};
static Animations anim_bosslaseriris_3125 = {1, &anim_array_bosslaseriris_3125[0]};
static bool anim_bosslaseriris_3125_initialized;
class BossLaserIris_3125 : public Active
{
public:
    BossLaserIris_3125(int x, int y) : Active(x, y, BossLaserIris_3125_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_LaserIris", 14);
#endif
        this->animations = &anim_bosslaseriris_3125;
        if (!anim_bosslaseriris_3125_initialized) {
            anim_bosslaseriris_3125_initialized = true;
            images_bosslaseriris_3125_0_0[0] = get_internal_image(8258);
            images_bosslaseriris_3125_0_0[1] = get_internal_image(11063);
            images_bosslaseriris_3125_0_0[2] = get_internal_image(11145);
            images_bosslaseriris_3125_0_0[3] = get_internal_image(12642);
            images_bosslaseriris_3125_0_0[4] = get_internal_image(11145);
            images_bosslaseriris_3125_0_0[5] = get_internal_image(11063);
            images_bosslaseriris_3125_0_8[0] = get_internal_image(12999);
            images_bosslaseriris_3125_0_16[0] = get_internal_image(12999);
            images_bosslaseriris_3125_0_16[1] = get_internal_image(13058);
            images_bosslaseriris_3125_0_24[0] = get_internal_image(13000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(3, 270);
    }
};
FrameObject * create_bosslaseriris_3125(int x, int y)
{
    return new (Active::pool.create()) BossLaserIris_3125(x, y);
}
static Image* images_enemytotematic_3126_0_0[9];
static Direction direction_enemytotematic_3126_0_0 = {0, 25, 25, 0, -1, images_enemytotematic_3126_0_0, 9};
static Animation anim_enemytotematic_3126_0 = {&direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, NULL, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0, &direction_enemytotematic_3126_0_0};
static Animation * anim_array_enemytotematic_3126[1] = {&anim_enemytotematic_3126_0};
static Animations anim_enemytotematic_3126 = {1, &anim_array_enemytotematic_3126[0]};
static bool anim_enemytotematic_3126_initialized;
class EnemyTotematic_3126 : public Active
{
public:
    EnemyTotematic_3126(int x, int y) : Active(x, y, EnemyTotematic_3126_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Enemy_Totematic", 15);
#endif
        this->animations = &anim_enemytotematic_3126;
        if (!anim_enemytotematic_3126_initialized) {
            anim_enemytotematic_3126_initialized = true;
            images_enemytotematic_3126_0_0[0] = get_internal_image(5376);
            images_enemytotematic_3126_0_0[1] = get_internal_image(5376);
            images_enemytotematic_3126_0_0[2] = get_internal_image(6022);
            images_enemytotematic_3126_0_0[3] = get_internal_image(6023);
            images_enemytotematic_3126_0_0[4] = get_internal_image(7659);
            images_enemytotematic_3126_0_0[5] = get_internal_image(7649);
            images_enemytotematic_3126_0_0[6] = get_internal_image(7659);
            images_enemytotematic_3126_0_0[7] = get_internal_image(6023);
            images_enemytotematic_3126_0_0[8] = get_internal_image(6022);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(18, 2);
    }
};
FrameObject * create_enemytotematic_3126(int x, int y)
{
    return new (Active::pool.create()) EnemyTotematic_3126(x, y);
}
static Image* images_hazardscanlaserdown_3127_0_0[1];
static Direction direction_hazardscanlaserdown_3127_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserdown_3127_0_0, 1};
static Image* images_hazardscanlaserdown_3127_0_1[3];
static Direction direction_hazardscanlaserdown_3127_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserdown_3127_0_1, 3};
static Animation anim_hazardscanlaserdown_3127_0 = {&direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_1, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0, &direction_hazardscanlaserdown_3127_0_0};
static Animation * anim_array_hazardscanlaserdown_3127[1] = {&anim_hazardscanlaserdown_3127_0};
static Animations anim_hazardscanlaserdown_3127 = {1, &anim_array_hazardscanlaserdown_3127[0]};
static bool anim_hazardscanlaserdown_3127_initialized;
class HazardScanLaserDown_3127 : public Active
{
public:
    HazardScanLaserDown_3127(int x, int y) : Active(x, y, HazardScanLaserDown_3127_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserDown", 20);
#endif
        this->animations = &anim_hazardscanlaserdown_3127;
        if (!anim_hazardscanlaserdown_3127_initialized) {
            anim_hazardscanlaserdown_3127_initialized = true;
            images_hazardscanlaserdown_3127_0_0[0] = get_internal_image(11128);
            images_hazardscanlaserdown_3127_0_1[0] = get_internal_image(12581);
            images_hazardscanlaserdown_3127_0_1[1] = get_internal_image(12600);
            images_hazardscanlaserdown_3127_0_1[2] = get_internal_image(11130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserdown_3127(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserDown_3127(x, y);
}
static Image* images_hazardscanlaserhead4_3128_0_0[1];
static Direction direction_hazardscanlaserhead4_3128_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead4_3128_0_0, 1};
static Animation anim_hazardscanlaserhead4_3128_0 = {&direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, NULL, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0, &direction_hazardscanlaserhead4_3128_0_0};
static Animation * anim_array_hazardscanlaserhead4_3128[1] = {&anim_hazardscanlaserhead4_3128_0};
static Animations anim_hazardscanlaserhead4_3128 = {1, &anim_array_hazardscanlaserhead4_3128[0]};
static bool anim_hazardscanlaserhead4_3128_initialized;
class HazardScanLaserHead4_3128 : public Active
{
public:
    HazardScanLaserHead4_3128(int x, int y) : Active(x, y, HazardScanLaserHead4_3128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 4", 22);
#endif
        this->animations = &anim_hazardscanlaserhead4_3128;
        if (!anim_hazardscanlaserhead4_3128_initialized) {
            anim_hazardscanlaserhead4_3128_initialized = true;
            images_hazardscanlaserhead4_3128_0_0[0] = get_internal_image(7007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead4_3128(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead4_3128(x, y);
}
static Image* images_hazardspikesdown_3129_0_0[1];
static Direction direction_hazardspikesdown_3129_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_3129_0_0, 1};
static Animation anim_hazardspikesdown_3129_0 = {&direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, NULL, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0, &direction_hazardspikesdown_3129_0_0};
static Animation * anim_array_hazardspikesdown_3129[1] = {&anim_hazardspikesdown_3129_0};
static Animations anim_hazardspikesdown_3129 = {1, &anim_array_hazardspikesdown_3129[0]};
static bool anim_hazardspikesdown_3129_initialized;
class HazardSpikesDown_3129 : public Active
{
public:
    HazardSpikesDown_3129(int x, int y) : Active(x, y, HazardSpikesDown_3129_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_3129;
        if (!anim_hazardspikesdown_3129_initialized) {
            anim_hazardspikesdown_3129_initialized = true;
            images_hazardspikesdown_3129_0_0[0] = get_internal_image(9419);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_3129(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_3129(x, y);
}
static Image* images_gimmickhangingmovingbar_3130_0_0[4];
static Direction direction_gimmickhangingmovingbar_3130_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingbar_3130_0_0, 4};
static Animation anim_gimmickhangingmovingbar_3130_0 = {&direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, NULL, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0, &direction_gimmickhangingmovingbar_3130_0_0};
static Animation * anim_array_gimmickhangingmovingbar_3130[1] = {&anim_gimmickhangingmovingbar_3130_0};
static Animations anim_gimmickhangingmovingbar_3130 = {1, &anim_array_gimmickhangingmovingbar_3130[0]};
static bool anim_gimmickhangingmovingbar_3130_initialized;
class GimmickHangingMovingBar_3130 : public Active
{
public:
    GimmickHangingMovingBar_3130(int x, int y) : Active(x, y, GimmickHangingMovingBar_3130_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_3130;
        if (!anim_gimmickhangingmovingbar_3130_initialized) {
            anim_gimmickhangingmovingbar_3130_initialized = true;
            images_gimmickhangingmovingbar_3130_0_0[0] = get_internal_image(2107);
            images_gimmickhangingmovingbar_3130_0_0[1] = get_internal_image(3244);
            images_gimmickhangingmovingbar_3130_0_0[2] = get_internal_image(12441);
            images_gimmickhangingmovingbar_3130_0_0[3] = get_internal_image(12451);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
    }
};
FrameObject * create_gimmickhangingmovingbar_3130(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_3130(x, y);
}
static Image* images_gimmickhangingmovingsensor_3131_0_0[1];
static Direction direction_gimmickhangingmovingsensor_3131_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_3131_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_3131_0 = {&direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, NULL, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0, &direction_gimmickhangingmovingsensor_3131_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_3131[1] = {&anim_gimmickhangingmovingsensor_3131_0};
static Animations anim_gimmickhangingmovingsensor_3131 = {1, &anim_array_gimmickhangingmovingsensor_3131[0]};
static bool anim_gimmickhangingmovingsensor_3131_initialized;
class GimmickHangingMovingSensor_3131 : public Active
{
public:
    GimmickHangingMovingSensor_3131(int x, int y) : Active(x, y, GimmickHangingMovingSensor_3131_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_3131;
        if (!anim_gimmickhangingmovingsensor_3131_initialized) {
            anim_gimmickhangingmovingsensor_3131_initialized = true;
            images_gimmickhangingmovingsensor_3131_0_0[0] = get_internal_image(1401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 2);
        alterables->values.set(2, 128);
    }
};
FrameObject * create_gimmickhangingmovingsensor_3131(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_3131(x, y);
}
static Image* images_hazardscanlasersweep_3132_0_0[1];
static Direction direction_hazardscanlasersweep_3132_0_0 = {0, 50, 50, 0, -1, images_hazardscanlasersweep_3132_0_0, 1};
static Image* images_hazardscanlasersweep_3132_0_1[3];
static Direction direction_hazardscanlasersweep_3132_0_1 = {1, 50, 50, 0, -1, images_hazardscanlasersweep_3132_0_1, 3};
static Animation anim_hazardscanlasersweep_3132_0 = {&direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_1, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0, &direction_hazardscanlasersweep_3132_0_0};
static Animation * anim_array_hazardscanlasersweep_3132[1] = {&anim_hazardscanlasersweep_3132_0};
static Animations anim_hazardscanlasersweep_3132 = {1, &anim_array_hazardscanlasersweep_3132[0]};
static bool anim_hazardscanlasersweep_3132_initialized;
class HazardScanLaserSweep_3132 : public Active
{
public:
    HazardScanLaserSweep_3132(int x, int y) : Active(x, y, HazardScanLaserSweep_3132_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserSweep", 21);
#endif
        this->animations = &anim_hazardscanlasersweep_3132;
        if (!anim_hazardscanlasersweep_3132_initialized) {
            anim_hazardscanlasersweep_3132_initialized = true;
            images_hazardscanlasersweep_3132_0_0[0] = get_internal_image(11128);
            images_hazardscanlasersweep_3132_0_1[0] = get_internal_image(12581);
            images_hazardscanlasersweep_3132_0_1[1] = get_internal_image(12600);
            images_hazardscanlasersweep_3132_0_1[2] = get_internal_image(11130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlasersweep_3132(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserSweep_3132(x, y);
}
static Image* images_hazardscanlaserright_3133_0_0[1];
static Direction direction_hazardscanlaserright_3133_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserright_3133_0_0, 1};
static Image* images_hazardscanlaserright_3133_0_1[3];
static Direction direction_hazardscanlaserright_3133_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserright_3133_0_1, 3};
static Animation anim_hazardscanlaserright_3133_0 = {&direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_1, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0, &direction_hazardscanlaserright_3133_0_0};
static Animation * anim_array_hazardscanlaserright_3133[1] = {&anim_hazardscanlaserright_3133_0};
static Animations anim_hazardscanlaserright_3133 = {1, &anim_array_hazardscanlaserright_3133[0]};
static bool anim_hazardscanlaserright_3133_initialized;
class HazardScanLaserRight_3133 : public Active
{
public:
    HazardScanLaserRight_3133(int x, int y) : Active(x, y, HazardScanLaserRight_3133_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserRight", 21);
#endif
        this->animations = &anim_hazardscanlaserright_3133;
        if (!anim_hazardscanlaserright_3133_initialized) {
            anim_hazardscanlaserright_3133_initialized = true;
            images_hazardscanlaserright_3133_0_0[0] = get_internal_image(11128);
            images_hazardscanlaserright_3133_0_1[0] = get_internal_image(12581);
            images_hazardscanlaserright_3133_0_1[1] = get_internal_image(12600);
            images_hazardscanlaserright_3133_0_1[2] = get_internal_image(11130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserright_3133(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserRight_3133(x, y);
}
static Image* images_hazardscanlaserleft_3134_0_0[1];
static Direction direction_hazardscanlaserleft_3134_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserleft_3134_0_0, 1};
static Image* images_hazardscanlaserleft_3134_0_1[3];
static Direction direction_hazardscanlaserleft_3134_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserleft_3134_0_1, 3};
static Animation anim_hazardscanlaserleft_3134_0 = {&direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_1, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0, &direction_hazardscanlaserleft_3134_0_0};
static Animation * anim_array_hazardscanlaserleft_3134[1] = {&anim_hazardscanlaserleft_3134_0};
static Animations anim_hazardscanlaserleft_3134 = {1, &anim_array_hazardscanlaserleft_3134[0]};
static bool anim_hazardscanlaserleft_3134_initialized;
class HazardScanLaserLeft_3134 : public Active
{
public:
    HazardScanLaserLeft_3134(int x, int y) : Active(x, y, HazardScanLaserLeft_3134_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserLeft", 20);
#endif
        this->animations = &anim_hazardscanlaserleft_3134;
        if (!anim_hazardscanlaserleft_3134_initialized) {
            anim_hazardscanlaserleft_3134_initialized = true;
            images_hazardscanlaserleft_3134_0_0[0] = get_internal_image(11128);
            images_hazardscanlaserleft_3134_0_1[0] = get_internal_image(12581);
            images_hazardscanlaserleft_3134_0_1[1] = get_internal_image(12600);
            images_hazardscanlaserleft_3134_0_1[2] = get_internal_image(11130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserleft_3134(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserLeft_3134(x, y);
}
static Image* images_hazardscanlaserup_3135_0_0[1];
static Direction direction_hazardscanlaserup_3135_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserup_3135_0_0, 1};
static Image* images_hazardscanlaserup_3135_0_1[3];
static Direction direction_hazardscanlaserup_3135_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserup_3135_0_1, 3};
static Animation anim_hazardscanlaserup_3135_0 = {&direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_1, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0, &direction_hazardscanlaserup_3135_0_0};
static Animation * anim_array_hazardscanlaserup_3135[1] = {&anim_hazardscanlaserup_3135_0};
static Animations anim_hazardscanlaserup_3135 = {1, &anim_array_hazardscanlaserup_3135[0]};
static bool anim_hazardscanlaserup_3135_initialized;
class HazardScanLaserUp_3135 : public Active
{
public:
    HazardScanLaserUp_3135(int x, int y) : Active(x, y, HazardScanLaserUp_3135_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserUp", 18);
#endif
        this->animations = &anim_hazardscanlaserup_3135;
        if (!anim_hazardscanlaserup_3135_initialized) {
            anim_hazardscanlaserup_3135_initialized = true;
            images_hazardscanlaserup_3135_0_0[0] = get_internal_image(11128);
            images_hazardscanlaserup_3135_0_1[0] = get_internal_image(12581);
            images_hazardscanlaserup_3135_0_1[1] = get_internal_image(12600);
            images_hazardscanlaserup_3135_0_1[2] = get_internal_image(11130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserup_3135(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserUp_3135(x, y);
}
static Image* images_hazardscanlaserhead_3136_0_0[1];
static Direction direction_hazardscanlaserhead_3136_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead_3136_0_0, 1};
static Animation anim_hazardscanlaserhead_3136_0 = {&direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, NULL, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0, &direction_hazardscanlaserhead_3136_0_0};
static Animation * anim_array_hazardscanlaserhead_3136[1] = {&anim_hazardscanlaserhead_3136_0};
static Animations anim_hazardscanlaserhead_3136 = {1, &anim_array_hazardscanlaserhead_3136[0]};
static bool anim_hazardscanlaserhead_3136_initialized;
class HazardScanLaserHead_3136 : public Active
{
public:
    HazardScanLaserHead_3136(int x, int y) : Active(x, y, HazardScanLaserHead_3136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead", 20);
#endif
        this->animations = &anim_hazardscanlaserhead_3136;
        if (!anim_hazardscanlaserhead_3136_initialized) {
            anim_hazardscanlaserhead_3136_initialized = true;
            images_hazardscanlaserhead_3136_0_0[0] = get_internal_image(7812);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead_3136(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead_3136(x, y);
}
static Image* images_hazardscanlaserhead2_3137_0_0[1];
static Direction direction_hazardscanlaserhead2_3137_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead2_3137_0_0, 1};
static Animation anim_hazardscanlaserhead2_3137_0 = {&direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, NULL, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0, &direction_hazardscanlaserhead2_3137_0_0};
static Animation * anim_array_hazardscanlaserhead2_3137[1] = {&anim_hazardscanlaserhead2_3137_0};
static Animations anim_hazardscanlaserhead2_3137 = {1, &anim_array_hazardscanlaserhead2_3137[0]};
static bool anim_hazardscanlaserhead2_3137_initialized;
class HazardScanLaserHead2_3137 : public Active
{
public:
    HazardScanLaserHead2_3137(int x, int y) : Active(x, y, HazardScanLaserHead2_3137_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 2", 22);
#endif
        this->animations = &anim_hazardscanlaserhead2_3137;
        if (!anim_hazardscanlaserhead2_3137_initialized) {
            anim_hazardscanlaserhead2_3137_initialized = true;
            images_hazardscanlaserhead2_3137_0_0[0] = get_internal_image(7818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead2_3137(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead2_3137(x, y);
}
static Image* images_hazardscanlaserhead5_3138_0_0[1];
static Direction direction_hazardscanlaserhead5_3138_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead5_3138_0_0, 1};
static Animation anim_hazardscanlaserhead5_3138_0 = {&direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, NULL, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0, &direction_hazardscanlaserhead5_3138_0_0};
static Animation * anim_array_hazardscanlaserhead5_3138[1] = {&anim_hazardscanlaserhead5_3138_0};
static Animations anim_hazardscanlaserhead5_3138 = {1, &anim_array_hazardscanlaserhead5_3138[0]};
static bool anim_hazardscanlaserhead5_3138_initialized;
class HazardScanLaserHead5_3138 : public Active
{
public:
    HazardScanLaserHead5_3138(int x, int y) : Active(x, y, HazardScanLaserHead5_3138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 5", 22);
#endif
        this->animations = &anim_hazardscanlaserhead5_3138;
        if (!anim_hazardscanlaserhead5_3138_initialized) {
            anim_hazardscanlaserhead5_3138_initialized = true;
            images_hazardscanlaserhead5_3138_0_0[0] = get_internal_image(8592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead5_3138(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead5_3138(x, y);
}
static Image* images_hazardscanlaserhead3_3139_0_0[1];
static Direction direction_hazardscanlaserhead3_3139_0_0 = {0, 50, 50, 0, 1, images_hazardscanlaserhead3_3139_0_0, 1};
static Animation anim_hazardscanlaserhead3_3139_0 = {&direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, NULL, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0, &direction_hazardscanlaserhead3_3139_0_0};
static Animation * anim_array_hazardscanlaserhead3_3139[1] = {&anim_hazardscanlaserhead3_3139_0};
static Animations anim_hazardscanlaserhead3_3139 = {1, &anim_array_hazardscanlaserhead3_3139[0]};
static bool anim_hazardscanlaserhead3_3139_initialized;
class HazardScanLaserHead3_3139 : public Active
{
public:
    HazardScanLaserHead3_3139(int x, int y) : Active(x, y, HazardScanLaserHead3_3139_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserHead 3", 22);
#endif
        this->animations = &anim_hazardscanlaserhead3_3139;
        if (!anim_hazardscanlaserhead3_3139_initialized) {
            anim_hazardscanlaserhead3_3139_initialized = true;
            images_hazardscanlaserhead3_3139_0_0[0] = get_internal_image(9372);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(16);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_hazardscanlaserhead3_3139(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserHead3_3139(x, y);
}
static Image* images_hazardscanlaserboss_3140_0_0[1];
static Direction direction_hazardscanlaserboss_3140_0_0 = {0, 50, 50, 0, -1, images_hazardscanlaserboss_3140_0_0, 1};
static Image* images_hazardscanlaserboss_3140_0_1[3];
static Direction direction_hazardscanlaserboss_3140_0_1 = {1, 50, 50, 0, -1, images_hazardscanlaserboss_3140_0_1, 3};
static Animation anim_hazardscanlaserboss_3140_0 = {&direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_1, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0, &direction_hazardscanlaserboss_3140_0_0};
static Animation * anim_array_hazardscanlaserboss_3140[1] = {&anim_hazardscanlaserboss_3140_0};
static Animations anim_hazardscanlaserboss_3140 = {1, &anim_array_hazardscanlaserboss_3140[0]};
static bool anim_hazardscanlaserboss_3140_initialized;
class HazardScanLaserBoss_3140 : public Active
{
public:
    HazardScanLaserBoss_3140(int x, int y) : Active(x, y, HazardScanLaserBoss_3140_type)
    {
        // qualifiers: 36
#ifndef NDEBUG
        name = std::string("Hazard_ScanLaserBoss", 20);
#endif
        this->animations = &anim_hazardscanlaserboss_3140;
        if (!anim_hazardscanlaserboss_3140_initialized) {
            anim_hazardscanlaserboss_3140_initialized = true;
            images_hazardscanlaserboss_3140_0_0[0] = get_internal_image(13036);
            images_hazardscanlaserboss_3140_0_1[0] = get_internal_image(13037);
            images_hazardscanlaserboss_3140_0_1[1] = get_internal_image(13040);
            images_hazardscanlaserboss_3140_0_1[2] = get_internal_image(13043);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardscanlaserboss_3140(int x, int y)
{
    return new (Active::pool.create()) HazardScanLaserBoss_3140(x, y);
}
static Image* images_hazardspikesup_3141_0_0[1];
static Direction direction_hazardspikesup_3141_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_3141_0_0, 1};
static Animation anim_hazardspikesup_3141_0 = {&direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, NULL, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0, &direction_hazardspikesup_3141_0_0};
static Animation * anim_array_hazardspikesup_3141[1] = {&anim_hazardspikesup_3141_0};
static Animations anim_hazardspikesup_3141 = {1, &anim_array_hazardspikesup_3141[0]};
static bool anim_hazardspikesup_3141_initialized;
class HazardSpikesUp_3141 : public Active
{
public:
    HazardSpikesUp_3141(int x, int y) : Active(x, y, HazardSpikesUp_3141_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_3141;
        if (!anim_hazardspikesup_3141_initialized) {
            anim_hazardspikesup_3141_initialized = true;
            images_hazardspikesup_3141_0_0[0] = get_internal_image(9417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_3141(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_3141(x, y);
}
static Image* images_hazardspikesleft_3142_0_0[1];
static Direction direction_hazardspikesleft_3142_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_3142_0_0, 1};
static Animation anim_hazardspikesleft_3142_0 = {&direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, NULL, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0, &direction_hazardspikesleft_3142_0_0};
static Animation * anim_array_hazardspikesleft_3142[1] = {&anim_hazardspikesleft_3142_0};
static Animations anim_hazardspikesleft_3142 = {1, &anim_array_hazardspikesleft_3142[0]};
static bool anim_hazardspikesleft_3142_initialized;
class HazardSpikesLeft_3142 : public Active
{
public:
    HazardSpikesLeft_3142(int x, int y) : Active(x, y, HazardSpikesLeft_3142_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_3142;
        if (!anim_hazardspikesleft_3142_initialized) {
            anim_hazardspikesleft_3142_initialized = true;
            images_hazardspikesleft_3142_0_0[0] = get_internal_image(9420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_3142(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_3142(x, y);
}
static Image* images_hazardspikesright_3143_0_0[1];
static Direction direction_hazardspikesright_3143_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_3143_0_0, 1};
static Animation anim_hazardspikesright_3143_0 = {&direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, NULL, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0, &direction_hazardspikesright_3143_0_0};
static Animation * anim_array_hazardspikesright_3143[1] = {&anim_hazardspikesright_3143_0};
static Animations anim_hazardspikesright_3143 = {1, &anim_array_hazardspikesright_3143[0]};
static bool anim_hazardspikesright_3143_initialized;
class HazardSpikesRight_3143 : public Active
{
public:
    HazardSpikesRight_3143(int x, int y) : Active(x, y, HazardSpikesRight_3143_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_3143;
        if (!anim_hazardspikesright_3143_initialized) {
            anim_hazardspikesright_3143_initialized = true;
            images_hazardspikesright_3143_0_0[0] = get_internal_image(9423);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_3143(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_3143(x, y);
}
class LevelParallaxPiece0_3144 : public SystemBox
{
public:
    LevelParallaxPiece0_3144(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3144_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 100;
        height = 720;
        image = get_internal_image(13092);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3144(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3144(x, y);
}
class THTorchTop_3145 : public Backdrop
{
public:
    THTorchTop_3145(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TorchTop", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TORCHTOP
        manager.frame->back_instances[BACK_ID_TH_TORCHTOP].push_back(this);
#endif
        image = get_internal_image(3247);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtorchtop_3145(int x, int y)
{
    return new (Backdrop::pool.create()) THTorchTop_3145(x, y);
}
class THTorchMid_3146 : public Backdrop
{
public:
    THTorchMid_3146(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TorchMid", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TORCHMID
        manager.frame->back_instances[BACK_ID_TH_TORCHMID].push_back(this);
#endif
        image = get_internal_image(3291);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtorchmid_3146(int x, int y)
{
    return new (Backdrop::pool.create()) THTorchMid_3146(x, y);
}
static Image* images_thflame_3147_0_0[6];
static Direction direction_thflame_3147_0_0 = {0, 16, 16, 0, -1, images_thflame_3147_0_0, 6};
static Animation anim_thflame_3147_0 = {&direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, NULL, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0, &direction_thflame_3147_0_0};
static Animation * anim_array_thflame_3147[1] = {&anim_thflame_3147_0};
static Animations anim_thflame_3147 = {1, &anim_array_thflame_3147[0]};
static bool anim_thflame_3147_initialized;
class THFlame_3147 : public Active
{
public:
    THFlame_3147(int x, int y) : Active(x, y, THFlame_3147_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Flame", 8);
#endif
        this->animations = &anim_thflame_3147;
        if (!anim_thflame_3147_initialized) {
            anim_thflame_3147_initialized = true;
            images_thflame_3147_0_0[0] = get_internal_image(3331);
            images_thflame_3147_0_0[1] = get_internal_image(3293);
            images_thflame_3147_0_0[2] = get_internal_image(3295);
            images_thflame_3147_0_0[3] = get_internal_image(3294);
            images_thflame_3147_0_0[4] = get_internal_image(3292);
            images_thflame_3147_0_0[5] = get_internal_image(3296);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thflame_3147(int x, int y)
{
    return new (Active::pool.create()) THFlame_3147(x, y);
}
class THBack2_3148 : public Backdrop
{
public:
    THBack2_3148(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_2
        manager.frame->back_instances[BACK_ID_TH_BACK_2].push_back(this);
#endif
        image = get_internal_image(13072);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback2_3148(int x, int y)
{
    return new (Backdrop::pool.create()) THBack2_3148(x, y);
}
class THBack1_3149 : public Backdrop
{
public:
    THBack1_3149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_1
        manager.frame->back_instances[BACK_ID_TH_BACK_1].push_back(this);
#endif
        image = get_internal_image(13071);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback1_3149(int x, int y)
{
    return new (Backdrop::pool.create()) THBack1_3149(x, y);
}
class THBack3_3150 : public Backdrop
{
public:
    THBack3_3150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_3
        manager.frame->back_instances[BACK_ID_TH_BACK_3].push_back(this);
#endif
        image = get_internal_image(1167);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback3_3150(int x, int y)
{
    return new (Backdrop::pool.create()) THBack3_3150(x, y);
}
class THBack4_3151 : public Backdrop
{
public:
    THBack4_3151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_4
        manager.frame->back_instances[BACK_ID_TH_BACK_4].push_back(this);
#endif
        image = get_internal_image(1178);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback4_3151(int x, int y)
{
    return new (Backdrop::pool.create()) THBack4_3151(x, y);
}
class THBackBarrel_3152 : public Backdrop
{
public:
    THBackBarrel_3152(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_BackBarrel", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACKBARREL
        manager.frame->back_instances[BACK_ID_TH_BACKBARREL].push_back(this);
#endif
        image = get_internal_image(1370);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbackbarrel_3152(int x, int y)
{
    return new (Backdrop::pool.create()) THBackBarrel_3152(x, y);
}
class RYBlossomTreeHuge1_3153 : public Backdrop
{
public:
    RYBlossomTreeHuge1_3153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTreeHuge 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREEHUGE_1
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREEHUGE_1].push_back(this);
#endif
        image = get_internal_image(12598);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtreehuge1_3153(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTreeHuge1_3153(x, y);
}
class RYBlossomTreeHuge2_3154 : public Backdrop
{
public:
    RYBlossomTreeHuge2_3154(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTreeHuge 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREEHUGE_2
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREEHUGE_2].push_back(this);
#endif
        image = get_internal_image(12599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtreehuge2_3154(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTreeHuge2_3154(x, y);
}
class RYBlossomTree3_3155 : public Backdrop
{
public:
    RYBlossomTree3_3155(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_3
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_3].push_back(this);
#endif
        image = get_internal_image(11877);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree3_3155(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree3_3155(x, y);
}
class RYBlossomTree4_3156 : public Backdrop
{
public:
    RYBlossomTree4_3156(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_4
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_4].push_back(this);
#endif
        image = get_internal_image(6002);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree4_3156(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree4_3156(x, y);
}
class THWood2_3157 : public Backdrop
{
public:
    THWood2_3157(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_2
        manager.frame->back_instances[BACK_ID_TH_WOOD_2].push_back(this);
#endif
        image = get_internal_image(13077);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood2_3157(int x, int y)
{
    return new (Backdrop::pool.create()) THWood2_3157(x, y);
}
class THTire2_3158 : public Backdrop
{
public:
    THTire2_3158(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_2
        manager.frame->back_instances[BACK_ID_TH_TIRE_2].push_back(this);
#endif
        image = get_internal_image(13060);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtire2_3158(int x, int y)
{
    return new (Backdrop::pool.create()) THTire2_3158(x, y);
}
class THTire1_3159 : public Backdrop
{
public:
    THTire1_3159(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_1
        manager.frame->back_instances[BACK_ID_TH_TIRE_1].push_back(this);
#endif
        image = get_internal_image(13090);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thtire1_3159(int x, int y)
{
    return new (Backdrop::pool.create()) THTire1_3159(x, y);
}
class THWood3_3160 : public Backdrop
{
public:
    THWood3_3160(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_3
        manager.frame->back_instances[BACK_ID_TH_WOOD_3].push_back(this);
#endif
        image = get_internal_image(13074);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood3_3160(int x, int y)
{
    return new (Backdrop::pool.create()) THWood3_3160(x, y);
}
class THTire4_3161 : public Backdrop
{
public:
    THTire4_3161(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_4
        manager.frame->back_instances[BACK_ID_TH_TIRE_4].push_back(this);
#endif
        image = get_internal_image(1746);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire4_3161(int x, int y)
{
    return new (Backdrop::pool.create()) THTire4_3161(x, y);
}
class THTire5_3162 : public Backdrop
{
public:
    THTire5_3162(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_5
        manager.frame->back_instances[BACK_ID_TH_TIRE_5].push_back(this);
#endif
        image = get_internal_image(1181);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire5_3162(int x, int y)
{
    return new (Backdrop::pool.create()) THTire5_3162(x, y);
}
class THTire3_3163 : public Backdrop
{
public:
    THTire3_3163(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_3
        manager.frame->back_instances[BACK_ID_TH_TIRE_3].push_back(this);
#endif
        image = get_internal_image(1179);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire3_3163(int x, int y)
{
    return new (Backdrop::pool.create()) THTire3_3163(x, y);
}
class THRope2_3164 : public Backdrop
{
public:
    THRope2_3164(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_2
        manager.frame->back_instances[BACK_ID_TH_ROPE_2].push_back(this);
#endif
        image = get_internal_image(13083);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thrope2_3164(int x, int y)
{
    return new (Backdrop::pool.create()) THRope2_3164(x, y);
}
class THRope3_3165 : public Backdrop
{
public:
    THRope3_3165(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_3
        manager.frame->back_instances[BACK_ID_TH_ROPE_3].push_back(this);
#endif
        image = get_internal_image(13084);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thrope3_3165(int x, int y)
{
    return new (Backdrop::pool.create()) THRope3_3165(x, y);
}
class THWood6_3166 : public Backdrop
{
public:
    THWood6_3166(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_6
        manager.frame->back_instances[BACK_ID_TH_WOOD_6].push_back(this);
#endif
        image = get_internal_image(13078);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood6_3166(int x, int y)
{
    return new (Backdrop::pool.create()) THWood6_3166(x, y);
}
class THWood5_3167 : public Backdrop
{
public:
    THWood5_3167(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_5
        manager.frame->back_instances[BACK_ID_TH_WOOD_5].push_back(this);
#endif
        image = get_internal_image(13076);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood5_3167(int x, int y)
{
    return new (Backdrop::pool.create()) THWood5_3167(x, y);
}
class THWood4_3168 : public Backdrop
{
public:
    THWood4_3168(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Wood 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_WOOD_4
        manager.frame->back_instances[BACK_ID_TH_WOOD_4].push_back(this);
#endif
        image = get_internal_image(13075);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thwood4_3168(int x, int y)
{
    return new (Backdrop::pool.create()) THWood4_3168(x, y);
}
class THStone10_3169 : public Backdrop
{
public:
    THStone10_3169(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_10
        manager.frame->back_instances[BACK_ID_TH_STONE_10].push_back(this);
#endif
        image = get_internal_image(1819);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone10_3169(int x, int y)
{
    return new (Backdrop::pool.create()) THStone10_3169(x, y);
}
class THRope1_3170 : public Backdrop
{
public:
    THRope1_3170(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Rope 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_ROPE_1
        manager.frame->back_instances[BACK_ID_TH_ROPE_1].push_back(this);
#endif
        image = get_internal_image(13082);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thrope1_3170(int x, int y)
{
    return new (Backdrop::pool.create()) THRope1_3170(x, y);
}
class THHandlebar_3171 : public Backdrop
{
public:
    THHandlebar_3171(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_HANDLEBAR
        manager.frame->back_instances[BACK_ID_TH_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5120);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thhandlebar_3171(int x, int y)
{
    return new (Backdrop::pool.create()) THHandlebar_3171(x, y);
}
static Image* images_enemymetalpup_3172_0_0[1];
static Direction direction_enemymetalpup_3172_0_0 = {0, 50, 50, 0, 1, images_enemymetalpup_3172_0_0, 1};
static Image* images_enemymetalpup_3172_0_16[1];
static Direction direction_enemymetalpup_3172_0_16 = {16, 50, 50, 0, 1, images_enemymetalpup_3172_0_16, 1};
static Animation anim_enemymetalpup_3172_0 = {&direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, NULL, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, &direction_enemymetalpup_3172_0_16, NULL, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0, &direction_enemymetalpup_3172_0_0};
static Image* images_enemymetalpup_3172_1_0[10];
static Direction direction_enemymetalpup_3172_1_0 = {0, 30, 30, 0, -1, images_enemymetalpup_3172_1_0, 10};
static Image* images_enemymetalpup_3172_1_16[10];
static Direction direction_enemymetalpup_3172_1_16 = {16, 30, 30, 0, -1, images_enemymetalpup_3172_1_16, 10};
static Animation anim_enemymetalpup_3172_1 = {&direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, NULL, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, &direction_enemymetalpup_3172_1_16, NULL, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0, &direction_enemymetalpup_3172_1_0};
static Image* images_enemymetalpup_3172_7_0[5];
static Direction direction_enemymetalpup_3172_7_0 = {0, 25, 25, 0, 3, images_enemymetalpup_3172_7_0, 5};
static Image* images_enemymetalpup_3172_7_8[1];
static Direction direction_enemymetalpup_3172_7_8 = {8, 50, 50, 0, 1, images_enemymetalpup_3172_7_8, 1};
static Image* images_enemymetalpup_3172_7_16[5];
static Direction direction_enemymetalpup_3172_7_16 = {16, 25, 25, 0, 3, images_enemymetalpup_3172_7_16, 5};
static Animation anim_enemymetalpup_3172_7 = {&direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, NULL, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, &direction_enemymetalpup_3172_7_8, NULL, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, &direction_enemymetalpup_3172_7_16, NULL, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0, &direction_enemymetalpup_3172_7_0};
static Image* images_enemymetalpup_3172_8_0[1];
static Direction direction_enemymetalpup_3172_8_0 = {0, 50, 50, 0, -1, images_enemymetalpup_3172_8_0, 1};
static Image* images_enemymetalpup_3172_8_16[1];
static Direction direction_enemymetalpup_3172_8_16 = {16, 50, 50, 0, -1, images_enemymetalpup_3172_8_16, 1};
static Animation anim_enemymetalpup_3172_8 = {&direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, NULL, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, &direction_enemymetalpup_3172_8_16, NULL, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0, &direction_enemymetalpup_3172_8_0};
static Image* images_enemymetalpup_3172_10_0[4];
static Direction direction_enemymetalpup_3172_10_0 = {0, 50, 50, 0, 1, images_enemymetalpup_3172_10_0, 4};
static Image* images_enemymetalpup_3172_10_16[4];
static Direction direction_enemymetalpup_3172_10_16 = {16, 50, 50, 0, 1, images_enemymetalpup_3172_10_16, 4};
static Animation anim_enemymetalpup_3172_10 = {&direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, NULL, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, &direction_enemymetalpup_3172_10_16, NULL, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0, &direction_enemymetalpup_3172_10_0};
static Animation * anim_array_enemymetalpup_3172[11] = {&anim_enemymetalpup_3172_0, &anim_enemymetalpup_3172_1, NULL, NULL, NULL, NULL, NULL, &anim_enemymetalpup_3172_7, &anim_enemymetalpup_3172_8, NULL, &anim_enemymetalpup_3172_10};
static Animations anim_enemymetalpup_3172 = {11, &anim_array_enemymetalpup_3172[0]};
static bool anim_enemymetalpup_3172_initialized;
class EnemyMetalPup_3172 : public Active
{
public:
    EnemyMetalPup_3172(int x, int y) : Active(x, y, EnemyMetalPup_3172_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_MetalPup", 14);
#endif
        this->animations = &anim_enemymetalpup_3172;
        if (!anim_enemymetalpup_3172_initialized) {
            anim_enemymetalpup_3172_initialized = true;
            images_enemymetalpup_3172_0_0[0] = get_internal_image(4236);
            images_enemymetalpup_3172_0_16[0] = get_internal_image(3977);
            images_enemymetalpup_3172_1_0[0] = get_internal_image(4236);
            images_enemymetalpup_3172_1_0[1] = get_internal_image(4561);
            images_enemymetalpup_3172_1_0[2] = get_internal_image(4498);
            images_enemymetalpup_3172_1_0[3] = get_internal_image(4561);
            images_enemymetalpup_3172_1_0[4] = get_internal_image(4493);
            images_enemymetalpup_3172_1_0[5] = get_internal_image(4236);
            images_enemymetalpup_3172_1_0[6] = get_internal_image(4665);
            images_enemymetalpup_3172_1_0[7] = get_internal_image(4666);
            images_enemymetalpup_3172_1_0[8] = get_internal_image(4561);
            images_enemymetalpup_3172_1_0[9] = get_internal_image(4493);
            images_enemymetalpup_3172_1_16[0] = get_internal_image(3977);
            images_enemymetalpup_3172_1_16[1] = get_internal_image(4237);
            images_enemymetalpup_3172_1_16[2] = get_internal_image(4859);
            images_enemymetalpup_3172_1_16[3] = get_internal_image(4237);
            images_enemymetalpup_3172_1_16[4] = get_internal_image(5284);
            images_enemymetalpup_3172_1_16[5] = get_internal_image(3977);
            images_enemymetalpup_3172_1_16[6] = get_internal_image(5285);
            images_enemymetalpup_3172_1_16[7] = get_internal_image(5286);
            images_enemymetalpup_3172_1_16[8] = get_internal_image(4237);
            images_enemymetalpup_3172_1_16[9] = get_internal_image(5284);
            images_enemymetalpup_3172_7_0[0] = get_internal_image(5344);
            images_enemymetalpup_3172_7_0[1] = get_internal_image(5343);
            images_enemymetalpup_3172_7_0[2] = get_internal_image(5342);
            images_enemymetalpup_3172_7_0[3] = get_internal_image(5288);
            images_enemymetalpup_3172_7_0[4] = get_internal_image(5295);
            images_enemymetalpup_3172_7_8[0] = get_internal_image(5339);
            images_enemymetalpup_3172_7_16[0] = get_internal_image(5287);
            images_enemymetalpup_3172_7_16[1] = get_internal_image(5360);
            images_enemymetalpup_3172_7_16[2] = get_internal_image(5361);
            images_enemymetalpup_3172_7_16[3] = get_internal_image(5362);
            images_enemymetalpup_3172_7_16[4] = get_internal_image(5363);
            images_enemymetalpup_3172_8_0[0] = get_internal_image(8709);
            images_enemymetalpup_3172_8_16[0] = get_internal_image(8113);
            images_enemymetalpup_3172_10_0[0] = get_internal_image(4236);
            images_enemymetalpup_3172_10_0[1] = get_internal_image(5365);
            images_enemymetalpup_3172_10_0[2] = get_internal_image(5364);
            images_enemymetalpup_3172_10_0[3] = get_internal_image(3977);
            images_enemymetalpup_3172_10_16[0] = get_internal_image(3977);
            images_enemymetalpup_3172_10_16[1] = get_internal_image(5449);
            images_enemymetalpup_3172_10_16[2] = get_internal_image(6540);
            images_enemymetalpup_3172_10_16[3] = get_internal_image(4236);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemymetalpup_3172(int x, int y)
{
    return new (Active::pool.create()) EnemyMetalPup_3172(x, y);
}
static Image* images_enemyshockpuppet_3173_0_0[7];
static Direction direction_enemyshockpuppet_3173_0_0 = {0, 15, 15, 1, -1, images_enemyshockpuppet_3173_0_0, 7};
static Animation anim_enemyshockpuppet_3173_0 = {&direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, NULL, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0, &direction_enemyshockpuppet_3173_0_0};
static Image* images_enemyshockpuppet_3173_7_0[8];
static Direction direction_enemyshockpuppet_3173_7_0 = {0, 25, 25, 0, 1, images_enemyshockpuppet_3173_7_0, 8};
static Animation anim_enemyshockpuppet_3173_7 = {&direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, NULL, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0, &direction_enemyshockpuppet_3173_7_0};
static Image* images_enemyshockpuppet_3173_8_0[8];
static Direction direction_enemyshockpuppet_3173_8_0 = {0, 50, 50, 4, -1, images_enemyshockpuppet_3173_8_0, 8};
static Animation anim_enemyshockpuppet_3173_8 = {&direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, NULL, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0, &direction_enemyshockpuppet_3173_8_0};
static Image* images_enemyshockpuppet_3173_10_0[1];
static Direction direction_enemyshockpuppet_3173_10_0 = {0, 50, 50, 0, -1, images_enemyshockpuppet_3173_10_0, 1};
static Animation anim_enemyshockpuppet_3173_10 = {&direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, NULL, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0, &direction_enemyshockpuppet_3173_10_0};
static Animation * anim_array_enemyshockpuppet_3173[11] = {&anim_enemyshockpuppet_3173_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyshockpuppet_3173_7, &anim_enemyshockpuppet_3173_8, NULL, &anim_enemyshockpuppet_3173_10};
static Animations anim_enemyshockpuppet_3173 = {11, &anim_array_enemyshockpuppet_3173[0]};
static bool anim_enemyshockpuppet_3173_initialized;
class EnemyShockPuppet_3173 : public Active
{
public:
    EnemyShockPuppet_3173(int x, int y) : Active(x, y, EnemyShockPuppet_3173_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ShockPuppet", 17);
#endif
        this->animations = &anim_enemyshockpuppet_3173;
        if (!anim_enemyshockpuppet_3173_initialized) {
            anim_enemyshockpuppet_3173_initialized = true;
            images_enemyshockpuppet_3173_0_0[0] = get_internal_image(7978);
            images_enemyshockpuppet_3173_0_0[1] = get_internal_image(7958);
            images_enemyshockpuppet_3173_0_0[2] = get_internal_image(4537);
            images_enemyshockpuppet_3173_0_0[3] = get_internal_image(5329);
            images_enemyshockpuppet_3173_0_0[4] = get_internal_image(5333);
            images_enemyshockpuppet_3173_0_0[5] = get_internal_image(5335);
            images_enemyshockpuppet_3173_0_0[6] = get_internal_image(1369);
            images_enemyshockpuppet_3173_7_0[0] = get_internal_image(1369);
            images_enemyshockpuppet_3173_7_0[1] = get_internal_image(7959);
            images_enemyshockpuppet_3173_7_0[2] = get_internal_image(7957);
            images_enemyshockpuppet_3173_7_0[3] = get_internal_image(7974);
            images_enemyshockpuppet_3173_7_0[4] = get_internal_image(7976);
            images_enemyshockpuppet_3173_7_0[5] = get_internal_image(7974);
            images_enemyshockpuppet_3173_7_0[6] = get_internal_image(7976);
            images_enemyshockpuppet_3173_7_0[7] = get_internal_image(7974);
            images_enemyshockpuppet_3173_8_0[0] = get_internal_image(7957);
            images_enemyshockpuppet_3173_8_0[1] = get_internal_image(7959);
            images_enemyshockpuppet_3173_8_0[2] = get_internal_image(7977);
            images_enemyshockpuppet_3173_8_0[3] = get_internal_image(7975);
            images_enemyshockpuppet_3173_8_0[4] = get_internal_image(7979);
            images_enemyshockpuppet_3173_8_0[5] = get_internal_image(7980);
            images_enemyshockpuppet_3173_8_0[6] = get_internal_image(7983);
            images_enemyshockpuppet_3173_8_0[7] = get_internal_image(7981);
            images_enemyshockpuppet_3173_10_0[0] = get_internal_image(322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_enemyshockpuppet_3173(int x, int y)
{
    return new (Active::pool.create()) EnemyShockPuppet_3173(x, y);
}
static Image* images_enemybladeorbiterleft_3174_0_0[2];
static Direction direction_enemybladeorbiterleft_3174_0_0 = {0, 0, 0, 0, 1, images_enemybladeorbiterleft_3174_0_0, 2};
static Animation anim_enemybladeorbiterleft_3174_0 = {&direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, NULL, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0, &direction_enemybladeorbiterleft_3174_0_0};
static Animation * anim_array_enemybladeorbiterleft_3174[1] = {&anim_enemybladeorbiterleft_3174_0};
static Animations anim_enemybladeorbiterleft_3174 = {1, &anim_array_enemybladeorbiterleft_3174[0]};
static bool anim_enemybladeorbiterleft_3174_initialized;
class EnemyBladeOrbiterLeft_3174 : public Active
{
public:
    EnemyBladeOrbiterLeft_3174(int x, int y) : Active(x, y, EnemyBladeOrbiterLeft_3174_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiterLeft", 22);
#endif
        this->animations = &anim_enemybladeorbiterleft_3174;
        if (!anim_enemybladeorbiterleft_3174_initialized) {
            anim_enemybladeorbiterleft_3174_initialized = true;
            images_enemybladeorbiterleft_3174_0_0[0] = get_internal_image(7035);
            images_enemybladeorbiterleft_3174_0_0[1] = get_internal_image(13064);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, -10);
    }
};
FrameObject * create_enemybladeorbiterleft_3174(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiterLeft_3174(x, y);
}
static Image* images_enemybladeorbiterright_3175_0_0[2];
static Direction direction_enemybladeorbiterright_3175_0_0 = {0, 0, 0, 0, 1, images_enemybladeorbiterright_3175_0_0, 2};
static Animation anim_enemybladeorbiterright_3175_0 = {&direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, NULL, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0, &direction_enemybladeorbiterright_3175_0_0};
static Animation * anim_array_enemybladeorbiterright_3175[1] = {&anim_enemybladeorbiterright_3175_0};
static Animations anim_enemybladeorbiterright_3175 = {1, &anim_array_enemybladeorbiterright_3175[0]};
static bool anim_enemybladeorbiterright_3175_initialized;
class EnemyBladeOrbiterRight_3175 : public Active
{
public:
    EnemyBladeOrbiterRight_3175(int x, int y) : Active(x, y, EnemyBladeOrbiterRight_3175_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiterRight", 23);
#endif
        this->animations = &anim_enemybladeorbiterright_3175;
        if (!anim_enemybladeorbiterright_3175_initialized) {
            anim_enemybladeorbiterright_3175_initialized = true;
            images_enemybladeorbiterright_3175_0_0[0] = get_internal_image(13065);
            images_enemybladeorbiterright_3175_0_0[1] = get_internal_image(13067);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 10);
    }
};
FrameObject * create_enemybladeorbiterright_3175(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiterRight_3175(x, y);
}
static Image* images_enemybladeorbiter_3176_0_0[1];
static Direction direction_enemybladeorbiter_3176_0_0 = {0, 50, 50, 0, 1, images_enemybladeorbiter_3176_0_0, 1};
static Animation anim_enemybladeorbiter_3176_0 = {&direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, NULL, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0, &direction_enemybladeorbiter_3176_0_0};
static Image* images_enemybladeorbiter_3176_7_0[4];
static Direction direction_enemybladeorbiter_3176_7_0 = {0, 50, 50, 0, 1, images_enemybladeorbiter_3176_7_0, 4};
static Animation anim_enemybladeorbiter_3176_7 = {&direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, NULL, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0, &direction_enemybladeorbiter_3176_7_0};
static Image* images_enemybladeorbiter_3176_8_0[1];
static Direction direction_enemybladeorbiter_3176_8_0 = {0, 50, 50, 0, -1, images_enemybladeorbiter_3176_8_0, 1};
static Animation anim_enemybladeorbiter_3176_8 = {&direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, NULL, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0, &direction_enemybladeorbiter_3176_8_0};
static Animation * anim_array_enemybladeorbiter_3176[9] = {&anim_enemybladeorbiter_3176_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybladeorbiter_3176_7, &anim_enemybladeorbiter_3176_8};
static Animations anim_enemybladeorbiter_3176 = {9, &anim_array_enemybladeorbiter_3176[0]};
static bool anim_enemybladeorbiter_3176_initialized;
class EnemyBladeOrbiter_3176 : public Active
{
public:
    EnemyBladeOrbiter_3176(int x, int y) : Active(x, y, EnemyBladeOrbiter_3176_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BladeOrbiter", 18);
#endif
        this->animations = &anim_enemybladeorbiter_3176;
        if (!anim_enemybladeorbiter_3176_initialized) {
            anim_enemybladeorbiter_3176_initialized = true;
            images_enemybladeorbiter_3176_0_0[0] = get_internal_image(13069);
            images_enemybladeorbiter_3176_7_0[0] = get_internal_image(13070);
            images_enemybladeorbiter_3176_7_0[1] = get_internal_image(13070);
            images_enemybladeorbiter_3176_7_0[2] = get_internal_image(13073);
            images_enemybladeorbiter_3176_7_0[3] = get_internal_image(13069);
            images_enemybladeorbiter_3176_8_0[0] = get_internal_image(13079);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemybladeorbiter_3176(int x, int y)
{
    return new (Active::pool.create()) EnemyBladeOrbiter_3176(x, y);
}
static Image* images_hazardshuriken_3177_0_0[1];
static Direction direction_hazardshuriken_3177_0_0 = {0, 50, 50, 0, 1, images_hazardshuriken_3177_0_0, 1};
static Animation anim_hazardshuriken_3177_0 = {&direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, NULL, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0, &direction_hazardshuriken_3177_0_0};
static Animation * anim_array_hazardshuriken_3177[1] = {&anim_hazardshuriken_3177_0};
static Animations anim_hazardshuriken_3177 = {1, &anim_array_hazardshuriken_3177[0]};
static bool anim_hazardshuriken_3177_initialized;
class HazardShuriken_3177 : public Active
{
public:
    HazardShuriken_3177(int x, int y) : Active(x, y, HazardShuriken_3177_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_Shuriken", 15);
#endif
        this->animations = &anim_hazardshuriken_3177;
        if (!anim_hazardshuriken_3177_initialized) {
            anim_hazardshuriken_3177_initialized = true;
            images_hazardshuriken_3177_0_0[0] = get_internal_image(13096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardshuriken_3177(int x, int y)
{
    return new (Active::pool.create()) HazardShuriken_3177(x, y);
}
static Image* images_hazardshurikenbase_3178_0_0[1];
static Direction direction_hazardshurikenbase_3178_0_0 = {0, 50, 50, 0, 1, images_hazardshurikenbase_3178_0_0, 1};
static Animation anim_hazardshurikenbase_3178_0 = {&direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, NULL, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0, &direction_hazardshurikenbase_3178_0_0};
static Animation * anim_array_hazardshurikenbase_3178[1] = {&anim_hazardshurikenbase_3178_0};
static Animations anim_hazardshurikenbase_3178 = {1, &anim_array_hazardshurikenbase_3178[0]};
static bool anim_hazardshurikenbase_3178_initialized;
class HazardShurikenBase_3178 : public Active
{
public:
    HazardShurikenBase_3178(int x, int y) : Active(x, y, HazardShurikenBase_3178_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ShurikenBase", 19);
#endif
        this->animations = &anim_hazardshurikenbase_3178;
        if (!anim_hazardshurikenbase_3178_initialized) {
            anim_hazardshurikenbase_3178_initialized = true;
            images_hazardshurikenbase_3178_0_0[0] = get_internal_image(13098);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_hazardshurikenbase_3178(int x, int y)
{
    return new (Active::pool.create()) HazardShurikenBase_3178(x, y);
}
static Image* images_hazardshurikenturn_3179_0_0[1];
static Direction direction_hazardshurikenturn_3179_0_0 = {0, 50, 50, 0, 1, images_hazardshurikenturn_3179_0_0, 1};
static Animation anim_hazardshurikenturn_3179_0 = {&direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, NULL, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0, &direction_hazardshurikenturn_3179_0_0};
static Animation * anim_array_hazardshurikenturn_3179[1] = {&anim_hazardshurikenturn_3179_0};
static Animations anim_hazardshurikenturn_3179 = {1, &anim_array_hazardshurikenturn_3179[0]};
static bool anim_hazardshurikenturn_3179_initialized;
class HazardShurikenTurn_3179 : public Active
{
public:
    HazardShurikenTurn_3179(int x, int y) : Active(x, y, HazardShurikenTurn_3179_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ShurikenTurn", 19);
#endif
        set_visible(false);
        this->animations = &anim_hazardshurikenturn_3179;
        if (!anim_hazardshurikenturn_3179_initialized) {
            anim_hazardshurikenturn_3179_initialized = true;
            images_hazardshurikenturn_3179_0_0[0] = get_internal_image(13089);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardshurikenturn_3179(int x, int y)
{
    return new (Active::pool.create()) HazardShurikenTurn_3179(x, y);
}
static Image* images_levelhideoutplatform1_3180_0_0[1];
static Direction direction_levelhideoutplatform1_3180_0_0 = {0, 100, 100, 0, 1, images_levelhideoutplatform1_3180_0_0, 1};
static Animation anim_levelhideoutplatform1_3180_0 = {&direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, NULL, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0, &direction_levelhideoutplatform1_3180_0_0};
static Animation * anim_array_levelhideoutplatform1_3180[1] = {&anim_levelhideoutplatform1_3180_0};
static Animations anim_levelhideoutplatform1_3180 = {1, &anim_array_levelhideoutplatform1_3180[0]};
static bool anim_levelhideoutplatform1_3180_initialized;
class LevelHideoutPlatform1_3180 : public Active
{
public:
    LevelHideoutPlatform1_3180(int x, int y) : Active(x, y, LevelHideoutPlatform1_3180_type)
    {
        // qualifiers: 14, 19, 20
#ifndef NDEBUG
        name = std::string("Level_HideoutPlatform 1", 23);
#endif
        this->animations = &anim_levelhideoutplatform1_3180;
        if (!anim_levelhideoutplatform1_3180_initialized) {
            anim_levelhideoutplatform1_3180_initialized = true;
            images_levelhideoutplatform1_3180_0_0[0] = get_internal_image(3122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 64);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelhideoutplatform1_3180(int x, int y)
{
    return new (Active::pool.create()) LevelHideoutPlatform1_3180(x, y);
}
static Image* images_levelhideoutplatformflame_3181_0_8[3];
static Direction direction_levelhideoutplatformflame_3181_0_8 = {8, 50, 50, 0, -1, images_levelhideoutplatformflame_3181_0_8, 3};
static Animation anim_levelhideoutplatformflame_3181_0 = {&direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, NULL, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8, &direction_levelhideoutplatformflame_3181_0_8};
static Animation * anim_array_levelhideoutplatformflame_3181[1] = {&anim_levelhideoutplatformflame_3181_0};
static Animations anim_levelhideoutplatformflame_3181 = {1, &anim_array_levelhideoutplatformflame_3181[0]};
static bool anim_levelhideoutplatformflame_3181_initialized;
class LevelHideoutPlatformFlame_3181 : public Active
{
public:
    LevelHideoutPlatformFlame_3181(int x, int y) : Active(x, y, LevelHideoutPlatformFlame_3181_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HideoutPlatformFlame", 26);
#endif
        this->animations = &anim_levelhideoutplatformflame_3181;
        if (!anim_levelhideoutplatformflame_3181_initialized) {
            anim_levelhideoutplatformflame_3181_initialized = true;
            images_levelhideoutplatformflame_3181_0_8[0] = get_internal_image(3106);
            images_levelhideoutplatformflame_3181_0_8[1] = get_internal_image(3104);
            images_levelhideoutplatformflame_3181_0_8[2] = get_internal_image(3119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhideoutplatformflame_3181(int x, int y)
{
    return new (Active::pool.create()) LevelHideoutPlatformFlame_3181(x, y);
}
static Image* images_gimmickbarrel_3182_0_0[1];
static Direction direction_gimmickbarrel_3182_0_0 = {0, 50, 50, 0, 1, images_gimmickbarrel_3182_0_0, 1};
static Animation anim_gimmickbarrel_3182_0 = {&direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, NULL, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0, &direction_gimmickbarrel_3182_0_0};
static Animation * anim_array_gimmickbarrel_3182[1] = {&anim_gimmickbarrel_3182_0};
static Animations anim_gimmickbarrel_3182 = {1, &anim_array_gimmickbarrel_3182[0]};
static bool anim_gimmickbarrel_3182_initialized;
class GimmickBarrel_3182 : public Active
{
public:
    GimmickBarrel_3182(int x, int y) : Active(x, y, GimmickBarrel_3182_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Barrel", 14);
#endif
        this->animations = &anim_gimmickbarrel_3182;
        if (!anim_gimmickbarrel_3182_initialized) {
            anim_gimmickbarrel_3182_initialized = true;
            images_gimmickbarrel_3182_0_0[0] = get_internal_image(1395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbarrel_3182(int x, int y)
{
    return new (Active::pool.create()) GimmickBarrel_3182(x, y);
}
static Image* images_enemyrocketpuncher_3183_0_0[1];
static Direction direction_enemyrocketpuncher_3183_0_0 = {0, 50, 50, 0, 1, images_enemyrocketpuncher_3183_0_0, 1};
static Image* images_enemyrocketpuncher_3183_0_8[1];
static Direction direction_enemyrocketpuncher_3183_0_8 = {8, 50, 50, 0, 1, images_enemyrocketpuncher_3183_0_8, 1};
static Image* images_enemyrocketpuncher_3183_0_16[1];
static Direction direction_enemyrocketpuncher_3183_0_16 = {16, 50, 50, 0, 1, images_enemyrocketpuncher_3183_0_16, 1};
static Animation anim_enemyrocketpuncher_3183_0 = {&direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, NULL, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, &direction_enemyrocketpuncher_3183_0_8, NULL, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, &direction_enemyrocketpuncher_3183_0_16, NULL, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0, &direction_enemyrocketpuncher_3183_0_0};
static Image* images_enemyrocketpuncher_3183_7_0[8];
static Direction direction_enemyrocketpuncher_3183_7_0 = {0, 50, 50, 7, -1, images_enemyrocketpuncher_3183_7_0, 8};
static Image* images_enemyrocketpuncher_3183_7_16[8];
static Direction direction_enemyrocketpuncher_3183_7_16 = {16, 50, 50, 7, -1, images_enemyrocketpuncher_3183_7_16, 8};
static Animation anim_enemyrocketpuncher_3183_7 = {&direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, NULL, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, &direction_enemyrocketpuncher_3183_7_16, NULL, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0, &direction_enemyrocketpuncher_3183_7_0};
static Image* images_enemyrocketpuncher_3183_8_0[8];
static Direction direction_enemyrocketpuncher_3183_8_0 = {0, 50, 50, 7, 1, images_enemyrocketpuncher_3183_8_0, 8};
static Image* images_enemyrocketpuncher_3183_8_16[8];
static Direction direction_enemyrocketpuncher_3183_8_16 = {16, 50, 50, 7, 1, images_enemyrocketpuncher_3183_8_16, 8};
static Animation anim_enemyrocketpuncher_3183_8 = {&direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, NULL, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, &direction_enemyrocketpuncher_3183_8_16, NULL, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0, &direction_enemyrocketpuncher_3183_8_0};
static Image* images_enemyrocketpuncher_3183_10_0[2];
static Direction direction_enemyrocketpuncher_3183_10_0 = {0, 50, 50, 0, -1, images_enemyrocketpuncher_3183_10_0, 2};
static Image* images_enemyrocketpuncher_3183_10_16[2];
static Direction direction_enemyrocketpuncher_3183_10_16 = {16, 50, 50, 0, -1, images_enemyrocketpuncher_3183_10_16, 2};
static Animation anim_enemyrocketpuncher_3183_10 = {&direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, NULL, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, &direction_enemyrocketpuncher_3183_10_16, NULL, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0, &direction_enemyrocketpuncher_3183_10_0};
static Animation * anim_array_enemyrocketpuncher_3183[11] = {&anim_enemyrocketpuncher_3183_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrocketpuncher_3183_7, &anim_enemyrocketpuncher_3183_8, NULL, &anim_enemyrocketpuncher_3183_10};
static Animations anim_enemyrocketpuncher_3183 = {11, &anim_array_enemyrocketpuncher_3183[0]};
static bool anim_enemyrocketpuncher_3183_initialized;
class EnemyRocketPuncher_3183 : public Active
{
public:
    EnemyRocketPuncher_3183(int x, int y) : Active(x, y, EnemyRocketPuncher_3183_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncher", 19);
#endif
        this->animations = &anim_enemyrocketpuncher_3183;
        if (!anim_enemyrocketpuncher_3183_initialized) {
            anim_enemyrocketpuncher_3183_initialized = true;
            images_enemyrocketpuncher_3183_0_0[0] = get_internal_image(3984);
            images_enemyrocketpuncher_3183_0_8[0] = get_internal_image(3985);
            images_enemyrocketpuncher_3183_0_16[0] = get_internal_image(3986);
            images_enemyrocketpuncher_3183_7_0[0] = get_internal_image(3984);
            images_enemyrocketpuncher_3183_7_0[1] = get_internal_image(4006);
            images_enemyrocketpuncher_3183_7_0[2] = get_internal_image(3984);
            images_enemyrocketpuncher_3183_7_0[3] = get_internal_image(4007);
            images_enemyrocketpuncher_3183_7_0[4] = get_internal_image(4934);
            images_enemyrocketpuncher_3183_7_0[5] = get_internal_image(4936);
            images_enemyrocketpuncher_3183_7_0[6] = get_internal_image(4961);
            images_enemyrocketpuncher_3183_7_0[7] = get_internal_image(4936);
            images_enemyrocketpuncher_3183_7_16[0] = get_internal_image(3986);
            images_enemyrocketpuncher_3183_7_16[1] = get_internal_image(4962);
            images_enemyrocketpuncher_3183_7_16[2] = get_internal_image(3986);
            images_enemyrocketpuncher_3183_7_16[3] = get_internal_image(4964);
            images_enemyrocketpuncher_3183_7_16[4] = get_internal_image(4965);
            images_enemyrocketpuncher_3183_7_16[5] = get_internal_image(5156);
            images_enemyrocketpuncher_3183_7_16[6] = get_internal_image(5162);
            images_enemyrocketpuncher_3183_7_16[7] = get_internal_image(5156);
            images_enemyrocketpuncher_3183_8_0[0] = get_internal_image(4936);
            images_enemyrocketpuncher_3183_8_0[1] = get_internal_image(4961);
            images_enemyrocketpuncher_3183_8_0[2] = get_internal_image(4936);
            images_enemyrocketpuncher_3183_8_0[3] = get_internal_image(4934);
            images_enemyrocketpuncher_3183_8_0[4] = get_internal_image(4007);
            images_enemyrocketpuncher_3183_8_0[5] = get_internal_image(3984);
            images_enemyrocketpuncher_3183_8_0[6] = get_internal_image(4006);
            images_enemyrocketpuncher_3183_8_0[7] = get_internal_image(3984);
            images_enemyrocketpuncher_3183_8_16[0] = get_internal_image(5156);
            images_enemyrocketpuncher_3183_8_16[1] = get_internal_image(5162);
            images_enemyrocketpuncher_3183_8_16[2] = get_internal_image(5156);
            images_enemyrocketpuncher_3183_8_16[3] = get_internal_image(4965);
            images_enemyrocketpuncher_3183_8_16[4] = get_internal_image(4964);
            images_enemyrocketpuncher_3183_8_16[5] = get_internal_image(3986);
            images_enemyrocketpuncher_3183_8_16[6] = get_internal_image(4962);
            images_enemyrocketpuncher_3183_8_16[7] = get_internal_image(3986);
            images_enemyrocketpuncher_3183_10_0[0] = get_internal_image(6627);
            images_enemyrocketpuncher_3183_10_0[1] = get_internal_image(6727);
            images_enemyrocketpuncher_3183_10_16[0] = get_internal_image(6724);
            images_enemyrocketpuncher_3183_10_16[1] = get_internal_image(6732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(4, -24);
        alterables->values.set(5, 16);
        alterables->values.set(6, 24);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemyrocketpuncher_3183(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncher_3183(x, y);
}
static Image* images_enemyrocketpuncherhand_3184_0_0[1];
static Direction direction_enemyrocketpuncherhand_3184_0_0 = {0, 50, 50, 0, 1, images_enemyrocketpuncherhand_3184_0_0, 1};
static Image* images_enemyrocketpuncherhand_3184_0_16[1];
static Direction direction_enemyrocketpuncherhand_3184_0_16 = {16, 50, 50, 0, 1, images_enemyrocketpuncherhand_3184_0_16, 1};
static Animation anim_enemyrocketpuncherhand_3184_0 = {&direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, NULL, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, &direction_enemyrocketpuncherhand_3184_0_16, NULL, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0, &direction_enemyrocketpuncherhand_3184_0_0};
static Image* images_enemyrocketpuncherhand_3184_7_0[4];
static Direction direction_enemyrocketpuncherhand_3184_7_0 = {0, 100, 100, 0, -1, images_enemyrocketpuncherhand_3184_7_0, 4};
static Image* images_enemyrocketpuncherhand_3184_7_8[3];
static Direction direction_enemyrocketpuncherhand_3184_7_8 = {8, 50, 50, 0, -1, images_enemyrocketpuncherhand_3184_7_8, 3};
static Image* images_enemyrocketpuncherhand_3184_7_16[4];
static Direction direction_enemyrocketpuncherhand_3184_7_16 = {16, 100, 100, 0, -1, images_enemyrocketpuncherhand_3184_7_16, 4};
static Animation anim_enemyrocketpuncherhand_3184_7 = {&direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, NULL, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, &direction_enemyrocketpuncherhand_3184_7_8, NULL, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, &direction_enemyrocketpuncherhand_3184_7_16, NULL, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0, &direction_enemyrocketpuncherhand_3184_7_0};
static Image* images_enemyrocketpuncherhand_3184_8_0[1];
static Direction direction_enemyrocketpuncherhand_3184_8_0 = {0, 50, 50, 0, -1, images_enemyrocketpuncherhand_3184_8_0, 1};
static Image* images_enemyrocketpuncherhand_3184_8_16[1];
static Direction direction_enemyrocketpuncherhand_3184_8_16 = {16, 50, 50, 0, -1, images_enemyrocketpuncherhand_3184_8_16, 1};
static Animation anim_enemyrocketpuncherhand_3184_8 = {&direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, NULL, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, &direction_enemyrocketpuncherhand_3184_8_16, NULL, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0, &direction_enemyrocketpuncherhand_3184_8_0};
static Animation * anim_array_enemyrocketpuncherhand_3184[9] = {&anim_enemyrocketpuncherhand_3184_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrocketpuncherhand_3184_7, &anim_enemyrocketpuncherhand_3184_8};
static Animations anim_enemyrocketpuncherhand_3184 = {9, &anim_array_enemyrocketpuncherhand_3184[0]};
static bool anim_enemyrocketpuncherhand_3184_initialized;
class EnemyRocketPuncherHand_3184 : public Active
{
public:
    EnemyRocketPuncherHand_3184(int x, int y) : Active(x, y, EnemyRocketPuncherHand_3184_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncherHand", 23);
#endif
        this->animations = &anim_enemyrocketpuncherhand_3184;
        if (!anim_enemyrocketpuncherhand_3184_initialized) {
            anim_enemyrocketpuncherhand_3184_initialized = true;
            images_enemyrocketpuncherhand_3184_0_0[0] = get_internal_image(5163);
            images_enemyrocketpuncherhand_3184_0_16[0] = get_internal_image(5164);
            images_enemyrocketpuncherhand_3184_7_0[0] = get_internal_image(5165);
            images_enemyrocketpuncherhand_3184_7_0[1] = get_internal_image(5166);
            images_enemyrocketpuncherhand_3184_7_0[2] = get_internal_image(5195);
            images_enemyrocketpuncherhand_3184_7_0[3] = get_internal_image(5198);
            images_enemyrocketpuncherhand_3184_7_8[0] = get_internal_image(5199);
            images_enemyrocketpuncherhand_3184_7_8[1] = get_internal_image(5200);
            images_enemyrocketpuncherhand_3184_7_8[2] = get_internal_image(5201);
            images_enemyrocketpuncherhand_3184_7_16[0] = get_internal_image(5202);
            images_enemyrocketpuncherhand_3184_7_16[1] = get_internal_image(5203);
            images_enemyrocketpuncherhand_3184_7_16[2] = get_internal_image(5204);
            images_enemyrocketpuncherhand_3184_7_16[3] = get_internal_image(5385);
            images_enemyrocketpuncherhand_3184_8_0[0] = get_internal_image(5447);
            images_enemyrocketpuncherhand_3184_8_16[0] = get_internal_image(5757);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemyrocketpuncherhand_3184(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncherHand_3184(x, y);
}
static Image* images_enemyrocketpunchershield_3185_0_0[5];
static Direction direction_enemyrocketpunchershield_3185_0_0 = {0, 0, 0, 0, 1, images_enemyrocketpunchershield_3185_0_0, 5};
static Image* images_enemyrocketpunchershield_3185_0_16[5];
static Direction direction_enemyrocketpunchershield_3185_0_16 = {16, 0, 0, 0, 1, images_enemyrocketpunchershield_3185_0_16, 5};
static Animation anim_enemyrocketpunchershield_3185_0 = {&direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, NULL, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, &direction_enemyrocketpunchershield_3185_0_16, NULL, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0, &direction_enemyrocketpunchershield_3185_0_0};
static Animation * anim_array_enemyrocketpunchershield_3185[1] = {&anim_enemyrocketpunchershield_3185_0};
static Animations anim_enemyrocketpunchershield_3185 = {1, &anim_array_enemyrocketpunchershield_3185[0]};
static bool anim_enemyrocketpunchershield_3185_initialized;
class EnemyRocketPuncherShield_3185 : public Active
{
public:
    EnemyRocketPuncherShield_3185(int x, int y) : Active(x, y, EnemyRocketPuncherShield_3185_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Enemy_RocketPuncherShield", 25);
#endif
        this->animations = &anim_enemyrocketpunchershield_3185;
        if (!anim_enemyrocketpunchershield_3185_initialized) {
            anim_enemyrocketpunchershield_3185_initialized = true;
            images_enemyrocketpunchershield_3185_0_0[0] = get_internal_image(5762);
            images_enemyrocketpunchershield_3185_0_0[1] = get_internal_image(5764);
            images_enemyrocketpunchershield_3185_0_0[2] = get_internal_image(5765);
            images_enemyrocketpunchershield_3185_0_0[3] = get_internal_image(5784);
            images_enemyrocketpunchershield_3185_0_0[4] = get_internal_image(6001);
            images_enemyrocketpunchershield_3185_0_16[0] = get_internal_image(6117);
            images_enemyrocketpunchershield_3185_0_16[1] = get_internal_image(6118);
            images_enemyrocketpunchershield_3185_0_16[2] = get_internal_image(6566);
            images_enemyrocketpunchershield_3185_0_16[3] = get_internal_image(6580);
            images_enemyrocketpunchershield_3185_0_16[4] = get_internal_image(6587);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemyrocketpunchershield_3185(int x, int y)
{
    return new (Active::pool.create()) EnemyRocketPuncherShield_3185(x, y);
}
static Image* images_effectrocketpuncherwarning_3186_0_0[3];
static Direction direction_effectrocketpuncherwarning_3186_0_0 = {0, 50, 50, 0, -1, images_effectrocketpuncherwarning_3186_0_0, 3};
static Animation anim_effectrocketpuncherwarning_3186_0 = {&direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, NULL, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0, &direction_effectrocketpuncherwarning_3186_0_0};
static Animation * anim_array_effectrocketpuncherwarning_3186[1] = {&anim_effectrocketpuncherwarning_3186_0};
static Animations anim_effectrocketpuncherwarning_3186 = {1, &anim_array_effectrocketpuncherwarning_3186[0]};
static bool anim_effectrocketpuncherwarning_3186_initialized;
class EffectRocketPuncherWarning_3186 : public Active
{
public:
    EffectRocketPuncherWarning_3186(int x, int y) : Active(x, y, EffectRocketPuncherWarning_3186_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_RocketPuncherWarning", 27);
#endif
        set_visible(false);
        this->animations = &anim_effectrocketpuncherwarning_3186;
        if (!anim_effectrocketpuncherwarning_3186_initialized) {
            anim_effectrocketpuncherwarning_3186_initialized = true;
            images_effectrocketpuncherwarning_3186_0_0[0] = get_internal_image(12010);
            images_effectrocketpuncherwarning_3186_0_0[1] = get_internal_image(12011);
            images_effectrocketpuncherwarning_3186_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectrocketpuncherwarning_3186(int x, int y)
{
    return new (Active::pool.create()) EffectRocketPuncherWarning_3186(x, y);
}
static Image* images_levelthcollapsingplatform_3187_0_0[1];
static Direction direction_levelthcollapsingplatform_3187_0_0 = {0, 50, 50, 0, 1, images_levelthcollapsingplatform_3187_0_0, 1};
static Animation anim_levelthcollapsingplatform_3187_0 = {&direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, NULL, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0, &direction_levelthcollapsingplatform_3187_0_0};
static Animation * anim_array_levelthcollapsingplatform_3187[1] = {&anim_levelthcollapsingplatform_3187_0};
static Animations anim_levelthcollapsingplatform_3187 = {1, &anim_array_levelthcollapsingplatform_3187[0]};
static bool anim_levelthcollapsingplatform_3187_initialized;
class LevelTHCollapsingPlatform_3187 : public Active
{
public:
    LevelTHCollapsingPlatform_3187(int x, int y) : Active(x, y, LevelTHCollapsingPlatform_3187_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_THCollapsingPlatform", 26);
#endif
        this->animations = &anim_levelthcollapsingplatform_3187;
        if (!anim_levelthcollapsingplatform_3187_initialized) {
            anim_levelthcollapsingplatform_3187_initialized = true;
            images_levelthcollapsingplatform_3187_0_0[0] = get_internal_image(4096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelthcollapsingplatform_3187(int x, int y)
{
    return new (Active::pool.create()) LevelTHCollapsingPlatform_3187(x, y);
}
static Image* images_levelthcollapsingplatformpiece_3188_0_0[8];
static Direction direction_levelthcollapsingplatformpiece_3188_0_0 = {0, 0, 0, 0, 1, images_levelthcollapsingplatformpiece_3188_0_0, 8};
static Animation anim_levelthcollapsingplatformpiece_3188_0 = {&direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, NULL, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0, &direction_levelthcollapsingplatformpiece_3188_0_0};
static Animation * anim_array_levelthcollapsingplatformpiece_3188[1] = {&anim_levelthcollapsingplatformpiece_3188_0};
static Animations anim_levelthcollapsingplatformpiece_3188 = {1, &anim_array_levelthcollapsingplatformpiece_3188[0]};
static bool anim_levelthcollapsingplatformpiece_3188_initialized;
class LevelTHCollapsingPlatformPiece_3188 : public Active
{
public:
    LevelTHCollapsingPlatformPiece_3188(int x, int y) : Active(x, y, LevelTHCollapsingPlatformPiece_3188_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_THCollapsingPlatformPiece", 31);
#endif
        this->animations = &anim_levelthcollapsingplatformpiece_3188;
        if (!anim_levelthcollapsingplatformpiece_3188_initialized) {
            anim_levelthcollapsingplatformpiece_3188_initialized = true;
            images_levelthcollapsingplatformpiece_3188_0_0[0] = get_internal_image(1354);
            images_levelthcollapsingplatformpiece_3188_0_0[1] = get_internal_image(8122);
            images_levelthcollapsingplatformpiece_3188_0_0[2] = get_internal_image(8134);
            images_levelthcollapsingplatformpiece_3188_0_0[3] = get_internal_image(8421);
            images_levelthcollapsingplatformpiece_3188_0_0[4] = get_internal_image(12304);
            images_levelthcollapsingplatformpiece_3188_0_0[5] = get_internal_image(13365);
            images_levelthcollapsingplatformpiece_3188_0_0[6] = get_internal_image(13383);
            images_levelthcollapsingplatformpiece_3188_0_0[7] = get_internal_image(13403);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelthcollapsingplatformpiece_3188(int x, int y)
{
    return new (Active::pool.create()) LevelTHCollapsingPlatformPiece_3188(x, y);
}
class LevelParallaxPiece1_3189 : public SystemBox
{
public:
    LevelParallaxPiece1_3189(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3189_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(5979);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3189(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3189(x, y);
}
class LevelParallaxPiece0_3190 : public SystemBox
{
public:
    LevelParallaxPiece0_3190(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3190_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 100;
        height = 1000;
        image = get_internal_image(13092);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3190(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3190(x, y);
}
static Image* images_enemybikeninjadefeated_3191_0_0[1];
static Direction direction_enemybikeninjadefeated_3191_0_0 = {0, 50, 50, 0, -1, images_enemybikeninjadefeated_3191_0_0, 1};
static Image* images_enemybikeninjadefeated_3191_0_16[1];
static Direction direction_enemybikeninjadefeated_3191_0_16 = {16, 50, 50, 0, 1, images_enemybikeninjadefeated_3191_0_16, 1};
static Animation anim_enemybikeninjadefeated_3191_0 = {&direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, NULL, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, &direction_enemybikeninjadefeated_3191_0_16, NULL, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0, &direction_enemybikeninjadefeated_3191_0_0};
static Animation * anim_array_enemybikeninjadefeated_3191[1] = {&anim_enemybikeninjadefeated_3191_0};
static Animations anim_enemybikeninjadefeated_3191 = {1, &anim_array_enemybikeninjadefeated_3191[0]};
static bool anim_enemybikeninjadefeated_3191_initialized;
class EnemyBikeNinjaDefeated_3191 : public Active
{
public:
    EnemyBikeNinjaDefeated_3191(int x, int y) : Active(x, y, EnemyBikeNinjaDefeated_3191_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinjaDefeated", 23);
#endif
        this->animations = &anim_enemybikeninjadefeated_3191;
        if (!anim_enemybikeninjadefeated_3191_initialized) {
            anim_enemybikeninjadefeated_3191_initialized = true;
            images_enemybikeninjadefeated_3191_0_0[0] = get_internal_image(17061);
            images_enemybikeninjadefeated_3191_0_16[0] = get_internal_image(17062);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_enemybikeninjadefeated_3191(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinjaDefeated_3191(x, y);
}
static Image* images_thspotlight_3192_0_0[2];
static Direction direction_thspotlight_3192_0_0 = {0, 25, 25, 0, -1, images_thspotlight_3192_0_0, 2};
static Animation anim_thspotlight_3192_0 = {&direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, NULL, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0, &direction_thspotlight_3192_0_0};
static Animation * anim_array_thspotlight_3192[1] = {&anim_thspotlight_3192_0};
static Animations anim_thspotlight_3192 = {1, &anim_array_thspotlight_3192[0]};
static bool anim_thspotlight_3192_initialized;
class THSpotlight_3192 : public Active
{
public:
    THSpotlight_3192(int x, int y) : Active(x, y, THSpotlight_3192_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Spotlight", 12);
#endif
        set_visible(false);
        this->animations = &anim_thspotlight_3192;
        if (!anim_thspotlight_3192_initialized) {
            anim_thspotlight_3192_initialized = true;
            images_thspotlight_3192_0_0[0] = get_internal_image(6106);
            images_thspotlight_3192_0_0[1] = get_internal_image(2734);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_thspotlight_3192(int x, int y)
{
    return new (Active::pool.create()) THSpotlight_3192(x, y);
}
static Image* images_effectbikeninjawarning_3193_0_0[3];
static Direction direction_effectbikeninjawarning_3193_0_0 = {0, 50, 50, 0, -1, images_effectbikeninjawarning_3193_0_0, 3};
static Animation anim_effectbikeninjawarning_3193_0 = {&direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, NULL, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0, &direction_effectbikeninjawarning_3193_0_0};
static Animation * anim_array_effectbikeninjawarning_3193[1] = {&anim_effectbikeninjawarning_3193_0};
static Animations anim_effectbikeninjawarning_3193 = {1, &anim_array_effectbikeninjawarning_3193[0]};
static bool anim_effectbikeninjawarning_3193_initialized;
class EffectBikeNinjaWarning_3193 : public Active
{
public:
    EffectBikeNinjaWarning_3193(int x, int y) : Active(x, y, EffectBikeNinjaWarning_3193_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BikeNinjaWarning", 23);
#endif
        set_visible(false);
        this->animations = &anim_effectbikeninjawarning_3193;
        if (!anim_effectbikeninjawarning_3193_initialized) {
            anim_effectbikeninjawarning_3193_initialized = true;
            images_effectbikeninjawarning_3193_0_0[0] = get_internal_image(12010);
            images_effectbikeninjawarning_3193_0_0[1] = get_internal_image(12011);
            images_effectbikeninjawarning_3193_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbikeninjawarning_3193(int x, int y)
{
    return new (Active::pool.create()) EffectBikeNinjaWarning_3193(x, y);
}
static Image* images_enemybikeninjamask_3194_0_0[1];
static Direction direction_enemybikeninjamask_3194_0_0 = {0, 50, 50, 0, 1, images_enemybikeninjamask_3194_0_0, 1};
static Image* images_enemybikeninjamask_3194_0_1[1];
static Direction direction_enemybikeninjamask_3194_0_1 = {1, 50, 50, 0, 1, images_enemybikeninjamask_3194_0_1, 1};
static Image* images_enemybikeninjamask_3194_0_2[1];
static Direction direction_enemybikeninjamask_3194_0_2 = {2, 50, 50, 0, 1, images_enemybikeninjamask_3194_0_2, 1};
static Image* images_enemybikeninjamask_3194_0_3[1];
static Direction direction_enemybikeninjamask_3194_0_3 = {3, 50, 50, 0, 1, images_enemybikeninjamask_3194_0_3, 1};
static Image* images_enemybikeninjamask_3194_0_4[1];
static Direction direction_enemybikeninjamask_3194_0_4 = {4, 50, 50, 0, 1, images_enemybikeninjamask_3194_0_4, 1};
static Animation anim_enemybikeninjamask_3194_0 = {&direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_1, &direction_enemybikeninjamask_3194_0_2, &direction_enemybikeninjamask_3194_0_3, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, &direction_enemybikeninjamask_3194_0_4, NULL, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0, &direction_enemybikeninjamask_3194_0_0};
static Image* images_enemybikeninjamask_3194_10_0[1];
static Direction direction_enemybikeninjamask_3194_10_0 = {0, 50, 50, 0, -1, images_enemybikeninjamask_3194_10_0, 1};
static Image* images_enemybikeninjamask_3194_10_1[1];
static Direction direction_enemybikeninjamask_3194_10_1 = {1, 50, 50, 0, -1, images_enemybikeninjamask_3194_10_1, 1};
static Image* images_enemybikeninjamask_3194_10_2[1];
static Direction direction_enemybikeninjamask_3194_10_2 = {2, 50, 50, 0, -1, images_enemybikeninjamask_3194_10_2, 1};
static Image* images_enemybikeninjamask_3194_10_3[1];
static Direction direction_enemybikeninjamask_3194_10_3 = {3, 50, 50, 0, -1, images_enemybikeninjamask_3194_10_3, 1};
static Image* images_enemybikeninjamask_3194_10_4[1];
static Direction direction_enemybikeninjamask_3194_10_4 = {4, 50, 50, 0, -1, images_enemybikeninjamask_3194_10_4, 1};
static Animation anim_enemybikeninjamask_3194_10 = {&direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_1, &direction_enemybikeninjamask_3194_10_2, &direction_enemybikeninjamask_3194_10_3, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, &direction_enemybikeninjamask_3194_10_4, NULL, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0, &direction_enemybikeninjamask_3194_10_0};
static Animation * anim_array_enemybikeninjamask_3194[11] = {&anim_enemybikeninjamask_3194_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybikeninjamask_3194_10};
static Animations anim_enemybikeninjamask_3194 = {11, &anim_array_enemybikeninjamask_3194[0]};
static bool anim_enemybikeninjamask_3194_initialized;
class EnemyBikeNinjaMask_3194 : public Active
{
public:
    EnemyBikeNinjaMask_3194(int x, int y) : Active(x, y, EnemyBikeNinjaMask_3194_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinjaMask", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemybikeninjamask_3194;
        if (!anim_enemybikeninjamask_3194_initialized) {
            anim_enemybikeninjamask_3194_initialized = true;
            images_enemybikeninjamask_3194_0_0[0] = get_internal_image(7815);
            images_enemybikeninjamask_3194_0_1[0] = get_internal_image(7817);
            images_enemybikeninjamask_3194_0_2[0] = get_internal_image(11057);
            images_enemybikeninjamask_3194_0_3[0] = get_internal_image(11058);
            images_enemybikeninjamask_3194_0_4[0] = get_internal_image(8586);
            images_enemybikeninjamask_3194_10_0[0] = get_internal_image(4101);
            images_enemybikeninjamask_3194_10_1[0] = get_internal_image(4422);
            images_enemybikeninjamask_3194_10_2[0] = get_internal_image(4423);
            images_enemybikeninjamask_3194_10_3[0] = get_internal_image(4424);
            images_enemybikeninjamask_3194_10_4[0] = get_internal_image(4426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
        alterables->values.set(3, -1);
        alterables->values.set(4, 1);
        alterables->values.set(18, 4);
        alterables->values.set(20, -4);
    }
};
FrameObject * create_enemybikeninjamask_3194(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinjaMask_3194(x, y);
}
static Image* images_enemybikeninja_3195_0_0[4];
static Direction direction_enemybikeninja_3195_0_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3195_0_0, 4};
static Image* images_enemybikeninja_3195_0_8[8];
static Direction direction_enemybikeninja_3195_0_8 = {8, 70, 70, 0, -1, images_enemybikeninja_3195_0_8, 8};
static Image* images_enemybikeninja_3195_0_16[4];
static Direction direction_enemybikeninja_3195_0_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3195_0_16, 4};
static Animation anim_enemybikeninja_3195_0 = {&direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, NULL, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, &direction_enemybikeninja_3195_0_8, NULL, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, &direction_enemybikeninja_3195_0_16, NULL, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0, &direction_enemybikeninja_3195_0_0};
static Image* images_enemybikeninja_3195_5_0[4];
static Direction direction_enemybikeninja_3195_5_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3195_5_0, 4};
static Image* images_enemybikeninja_3195_5_16[4];
static Direction direction_enemybikeninja_3195_5_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3195_5_16, 4};
static Animation anim_enemybikeninja_3195_5 = {&direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, NULL, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, &direction_enemybikeninja_3195_5_16, NULL, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0, &direction_enemybikeninja_3195_5_0};
static Image* images_enemybikeninja_3195_7_0[2];
static Direction direction_enemybikeninja_3195_7_0 = {0, 70, 70, 0, -1, images_enemybikeninja_3195_7_0, 2};
static Image* images_enemybikeninja_3195_7_16[2];
static Direction direction_enemybikeninja_3195_7_16 = {16, 70, 70, 0, -1, images_enemybikeninja_3195_7_16, 2};
static Animation anim_enemybikeninja_3195_7 = {&direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, NULL, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, &direction_enemybikeninja_3195_7_16, NULL, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0, &direction_enemybikeninja_3195_7_0};
static Image* images_enemybikeninja_3195_9_0[6];
static Direction direction_enemybikeninja_3195_9_0 = {0, 25, 25, 0, 1, images_enemybikeninja_3195_9_0, 6};
static Image* images_enemybikeninja_3195_9_16[6];
static Direction direction_enemybikeninja_3195_9_16 = {16, 25, 25, 0, 1, images_enemybikeninja_3195_9_16, 6};
static Animation anim_enemybikeninja_3195_9 = {&direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, NULL, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, &direction_enemybikeninja_3195_9_16, NULL, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0, &direction_enemybikeninja_3195_9_0};
static Image* images_enemybikeninja_3195_10_0[8];
static Direction direction_enemybikeninja_3195_10_0 = {0, 50, 50, 0, -1, images_enemybikeninja_3195_10_0, 8};
static Image* images_enemybikeninja_3195_10_8[4];
static Direction direction_enemybikeninja_3195_10_8 = {8, 50, 50, 0, 1, images_enemybikeninja_3195_10_8, 4};
static Image* images_enemybikeninja_3195_10_16[8];
static Direction direction_enemybikeninja_3195_10_16 = {16, 50, 50, 0, -1, images_enemybikeninja_3195_10_16, 8};
static Animation anim_enemybikeninja_3195_10 = {&direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, NULL, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, &direction_enemybikeninja_3195_10_8, NULL, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, &direction_enemybikeninja_3195_10_16, NULL, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0, &direction_enemybikeninja_3195_10_0};
static Image* images_enemybikeninja_3195_11_0[8];
static Direction direction_enemybikeninja_3195_11_0 = {0, 25, 25, 0, 1, images_enemybikeninja_3195_11_0, 8};
static Image* images_enemybikeninja_3195_11_16[8];
static Direction direction_enemybikeninja_3195_11_16 = {16, 25, 25, 0, 1, images_enemybikeninja_3195_11_16, 8};
static Animation anim_enemybikeninja_3195_11 = {&direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, NULL, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, &direction_enemybikeninja_3195_11_16, NULL, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0, &direction_enemybikeninja_3195_11_0};
static Animation * anim_array_enemybikeninja_3195[12] = {&anim_enemybikeninja_3195_0, NULL, NULL, NULL, NULL, &anim_enemybikeninja_3195_5, NULL, &anim_enemybikeninja_3195_7, NULL, &anim_enemybikeninja_3195_9, &anim_enemybikeninja_3195_10, &anim_enemybikeninja_3195_11};
static Animations anim_enemybikeninja_3195 = {12, &anim_array_enemybikeninja_3195[0]};
static bool anim_enemybikeninja_3195_initialized;
class EnemyBikeNinja_3195 : public Active
{
public:
    EnemyBikeNinja_3195(int x, int y) : Active(x, y, EnemyBikeNinja_3195_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BikeNinja", 15);
#endif
        this->animations = &anim_enemybikeninja_3195;
        if (!anim_enemybikeninja_3195_initialized) {
            anim_enemybikeninja_3195_initialized = true;
            images_enemybikeninja_3195_0_0[0] = get_internal_image(16152);
            images_enemybikeninja_3195_0_0[1] = get_internal_image(16150);
            images_enemybikeninja_3195_0_0[2] = get_internal_image(16875);
            images_enemybikeninja_3195_0_0[3] = get_internal_image(16150);
            images_enemybikeninja_3195_0_8[0] = get_internal_image(7002);
            images_enemybikeninja_3195_0_8[1] = get_internal_image(6994);
            images_enemybikeninja_3195_0_8[2] = get_internal_image(7591);
            images_enemybikeninja_3195_0_8[3] = get_internal_image(7594);
            images_enemybikeninja_3195_0_8[4] = get_internal_image(7006);
            images_enemybikeninja_3195_0_8[5] = get_internal_image(7005);
            images_enemybikeninja_3195_0_8[6] = get_internal_image(7626);
            images_enemybikeninja_3195_0_8[7] = get_internal_image(11056);
            images_enemybikeninja_3195_0_16[0] = get_internal_image(16151);
            images_enemybikeninja_3195_0_16[1] = get_internal_image(16876);
            images_enemybikeninja_3195_0_16[2] = get_internal_image(17044);
            images_enemybikeninja_3195_0_16[3] = get_internal_image(16876);
            images_enemybikeninja_3195_5_0[0] = get_internal_image(17051);
            images_enemybikeninja_3195_5_0[1] = get_internal_image(17052);
            images_enemybikeninja_3195_5_0[2] = get_internal_image(17053);
            images_enemybikeninja_3195_5_0[3] = get_internal_image(17052);
            images_enemybikeninja_3195_5_16[0] = get_internal_image(17055);
            images_enemybikeninja_3195_5_16[1] = get_internal_image(17056);
            images_enemybikeninja_3195_5_16[2] = get_internal_image(17060);
            images_enemybikeninja_3195_5_16[3] = get_internal_image(17056);
            images_enemybikeninja_3195_7_0[0] = get_internal_image(16154);
            images_enemybikeninja_3195_7_0[1] = get_internal_image(16153);
            images_enemybikeninja_3195_7_16[0] = get_internal_image(16825);
            images_enemybikeninja_3195_7_16[1] = get_internal_image(16874);
            images_enemybikeninja_3195_9_0[0] = get_internal_image(17063);
            images_enemybikeninja_3195_9_0[1] = get_internal_image(17063);
            images_enemybikeninja_3195_9_0[2] = get_internal_image(17065);
            images_enemybikeninja_3195_9_0[3] = get_internal_image(17154);
            images_enemybikeninja_3195_9_0[4] = get_internal_image(17152);
            images_enemybikeninja_3195_9_0[5] = get_internal_image(17152);
            images_enemybikeninja_3195_9_16[0] = get_internal_image(17064);
            images_enemybikeninja_3195_9_16[1] = get_internal_image(17064);
            images_enemybikeninja_3195_9_16[2] = get_internal_image(17146);
            images_enemybikeninja_3195_9_16[3] = get_internal_image(17155);
            images_enemybikeninja_3195_9_16[4] = get_internal_image(17158);
            images_enemybikeninja_3195_9_16[5] = get_internal_image(17158);
            images_enemybikeninja_3195_10_0[0] = get_internal_image(15902);
            images_enemybikeninja_3195_10_0[1] = get_internal_image(15912);
            images_enemybikeninja_3195_10_0[2] = get_internal_image(15955);
            images_enemybikeninja_3195_10_0[3] = get_internal_image(15961);
            images_enemybikeninja_3195_10_0[4] = get_internal_image(15956);
            images_enemybikeninja_3195_10_0[5] = get_internal_image(15962);
            images_enemybikeninja_3195_10_0[6] = get_internal_image(15957);
            images_enemybikeninja_3195_10_0[7] = get_internal_image(15963);
            images_enemybikeninja_3195_10_8[0] = get_internal_image(5208);
            images_enemybikeninja_3195_10_8[1] = get_internal_image(7591);
            images_enemybikeninja_3195_10_8[2] = get_internal_image(6261);
            images_enemybikeninja_3195_10_8[3] = get_internal_image(11618);
            images_enemybikeninja_3195_10_16[0] = get_internal_image(15964);
            images_enemybikeninja_3195_10_16[1] = get_internal_image(15965);
            images_enemybikeninja_3195_10_16[2] = get_internal_image(15966);
            images_enemybikeninja_3195_10_16[3] = get_internal_image(16145);
            images_enemybikeninja_3195_10_16[4] = get_internal_image(16146);
            images_enemybikeninja_3195_10_16[5] = get_internal_image(16147);
            images_enemybikeninja_3195_10_16[6] = get_internal_image(16148);
            images_enemybikeninja_3195_10_16[7] = get_internal_image(16149);
            images_enemybikeninja_3195_11_0[0] = get_internal_image(15885);
            images_enemybikeninja_3195_11_0[1] = get_internal_image(15885);
            images_enemybikeninja_3195_11_0[2] = get_internal_image(15885);
            images_enemybikeninja_3195_11_0[3] = get_internal_image(15880);
            images_enemybikeninja_3195_11_0[4] = get_internal_image(15883);
            images_enemybikeninja_3195_11_0[5] = get_internal_image(15882);
            images_enemybikeninja_3195_11_0[6] = get_internal_image(15882);
            images_enemybikeninja_3195_11_0[7] = get_internal_image(15882);
            images_enemybikeninja_3195_11_16[0] = get_internal_image(15884);
            images_enemybikeninja_3195_11_16[1] = get_internal_image(15884);
            images_enemybikeninja_3195_11_16[2] = get_internal_image(15884);
            images_enemybikeninja_3195_11_16[3] = get_internal_image(15886);
            images_enemybikeninja_3195_11_16[4] = get_internal_image(15889);
            images_enemybikeninja_3195_11_16[5] = get_internal_image(15890);
            images_enemybikeninja_3195_11_16[6] = get_internal_image(15890);
            images_enemybikeninja_3195_11_16[7] = get_internal_image(15890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemybikeninja_3195(int x, int y)
{
    return new (Active::pool.create()) EnemyBikeNinja_3195(x, y);
}
static Image* images_enemyninjastar_3196_0_0[1];
static Direction direction_enemyninjastar_3196_0_0 = {0, 25, 25, 0, -1, images_enemyninjastar_3196_0_0, 1};
static Image* images_enemyninjastar_3196_0_1[2];
static Direction direction_enemyninjastar_3196_0_1 = {1, 50, 50, 0, -1, images_enemyninjastar_3196_0_1, 2};
static Animation anim_enemyninjastar_3196_0 = {&direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_1, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0, &direction_enemyninjastar_3196_0_0};
static Animation * anim_array_enemyninjastar_3196[1] = {&anim_enemyninjastar_3196_0};
static Animations anim_enemyninjastar_3196 = {1, &anim_array_enemyninjastar_3196[0]};
static bool anim_enemyninjastar_3196_initialized;
class EnemyNinjaStar_3196 : public Active
{
public:
    EnemyNinjaStar_3196(int x, int y) : Active(x, y, EnemyNinjaStar_3196_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_NinjaStar", 15);
#endif
        this->animations = &anim_enemyninjastar_3196;
        if (!anim_enemyninjastar_3196_initialized) {
            anim_enemyninjastar_3196_initialized = true;
            images_enemyninjastar_3196_0_0[0] = get_internal_image(14718);
            images_enemyninjastar_3196_0_1[0] = get_internal_image(11697);
            images_enemyninjastar_3196_0_1[1] = get_internal_image(14717);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 7);
    }
};
FrameObject * create_enemyninjastar_3196(int x, int y)
{
    return new (Active::pool.create()) EnemyNinjaStar_3196(x, y);
}
class LevelParallaxPiece2_3197 : public SystemBox
{
public:
    LevelParallaxPiece2_3197(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3197_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 200;
        height = 320;
        image = get_internal_image(2731);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3197(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3197(x, y);
}
class THBleachers1_3198 : public Backdrop
{
public:
    THBleachers1_3198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS1
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS1].push_back(this);
#endif
        image = get_internal_image(13700);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers1_3198(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers1_3198(x, y);
}
class THBleachers4_3199 : public Backdrop
{
public:
    THBleachers4_3199(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_4
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_4].push_back(this);
#endif
        image = get_internal_image(4089);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers4_3199(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers4_3199(x, y);
}
class THBleachers3_3200 : public Backdrop
{
public:
    THBleachers3_3200(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_3
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_3].push_back(this);
#endif
        image = get_internal_image(13698);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers3_3200(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers3_3200(x, y);
}
class THBleachers2_3201 : public Backdrop
{
public:
    THBleachers2_3201(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_2
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_2].push_back(this);
#endif
        image = get_internal_image(13697);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers2_3201(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers2_3201(x, y);
}
class THBleachers5_3202 : public Backdrop
{
public:
    THBleachers5_3202(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_5
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_5].push_back(this);
#endif
        image = get_internal_image(5205);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers5_3202(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers5_3202(x, y);
}
class THBleachers6_3203 : public Backdrop
{
public:
    THBleachers6_3203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Bleachers 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BLEACHERS_6
        manager.frame->back_instances[BACK_ID_TH_BLEACHERS_6].push_back(this);
#endif
        image = get_internal_image(5206);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thbleachers6_3203(int x, int y)
{
    return new (Backdrop::pool.create()) THBleachers6_3203(x, y);
}
static Image* images_thcrowd_3204_0_0[8];
static Direction direction_thcrowd_3204_0_0 = {0, 14, 14, 0, -1, images_thcrowd_3204_0_0, 8};
static Animation anim_thcrowd_3204_0 = {&direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, NULL, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0, &direction_thcrowd_3204_0_0};
static Animation * anim_array_thcrowd_3204[1] = {&anim_thcrowd_3204_0};
static Animations anim_thcrowd_3204 = {1, &anim_array_thcrowd_3204[0]};
static bool anim_thcrowd_3204_initialized;
class THCrowd_3204 : public Active
{
public:
    THCrowd_3204(int x, int y) : Active(x, y, THCrowd_3204_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_Crowd", 8);
#endif
        this->animations = &anim_thcrowd_3204;
        if (!anim_thcrowd_3204_initialized) {
            anim_thcrowd_3204_initialized = true;
            images_thcrowd_3204_0_0[0] = get_internal_image(15876);
            images_thcrowd_3204_0_0[1] = get_internal_image(15779);
            images_thcrowd_3204_0_0[2] = get_internal_image(15780);
            images_thcrowd_3204_0_0[3] = get_internal_image(15779);
            images_thcrowd_3204_0_0[4] = get_internal_image(15876);
            images_thcrowd_3204_0_0[5] = get_internal_image(15833);
            images_thcrowd_3204_0_0[6] = get_internal_image(15877);
            images_thcrowd_3204_0_0[7] = get_internal_image(15833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thcrowd_3204(int x, int y)
{
    return new (Active::pool.create()) THCrowd_3204(x, y);
}
static Image* images_bosscrystalbashersegment_3205_0_0[2];
static Direction direction_bosscrystalbashersegment_3205_0_0 = {0, 0, 0, 0, 1, images_bosscrystalbashersegment_3205_0_0, 2};
static Animation anim_bosscrystalbashersegment_3205_0 = {&direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, NULL, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0, &direction_bosscrystalbashersegment_3205_0_0};
static Animation * anim_array_bosscrystalbashersegment_3205[1] = {&anim_bosscrystalbashersegment_3205_0};
static Animations anim_bosscrystalbashersegment_3205 = {1, &anim_array_bosscrystalbashersegment_3205[0]};
static bool anim_bosscrystalbashersegment_3205_initialized;
class BossCrystalBasherSegment_3205 : public Active
{
public:
    BossCrystalBasherSegment_3205(int x, int y) : Active(x, y, BossCrystalBasherSegment_3205_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherSegment", 25);
#endif
        this->animations = &anim_bosscrystalbashersegment_3205;
        if (!anim_bosscrystalbashersegment_3205_initialized) {
            anim_bosscrystalbashersegment_3205_initialized = true;
            images_bosscrystalbashersegment_3205_0_0[0] = get_internal_image(7003);
            images_bosscrystalbashersegment_3205_0_0[1] = get_internal_image(6734);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalbashersegment_3205(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherSegment_3205(x, y);
}
static Image* images_bosscrystalspike_3206_0_0[2];
static Direction direction_bosscrystalspike_3206_0_0 = {0, 0, 0, 0, 1, images_bosscrystalspike_3206_0_0, 2};
static Animation anim_bosscrystalspike_3206_0 = {&direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, NULL, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0, &direction_bosscrystalspike_3206_0_0};
static Animation * anim_array_bosscrystalspike_3206[1] = {&anim_bosscrystalspike_3206_0};
static Animations anim_bosscrystalspike_3206 = {1, &anim_array_bosscrystalspike_3206[0]};
static bool anim_bosscrystalspike_3206_initialized;
class BossCrystalSpike_3206 : public Active
{
public:
    BossCrystalSpike_3206(int x, int y) : Active(x, y, BossCrystalSpike_3206_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike", 17);
#endif
        this->animations = &anim_bosscrystalspike_3206;
        if (!anim_bosscrystalspike_3206_initialized) {
            anim_bosscrystalspike_3206_initialized = true;
            images_bosscrystalspike_3206_0_0[0] = get_internal_image(6926);
            images_bosscrystalspike_3206_0_0[1] = get_internal_image(6936);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike_3206(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike_3206(x, y);
}
static Image* images_bosscrystalspike2_3207_0_0[2];
static Direction direction_bosscrystalspike2_3207_0_0 = {0, 0, 0, 0, 1, images_bosscrystalspike2_3207_0_0, 2};
static Animation anim_bosscrystalspike2_3207_0 = {&direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, NULL, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0, &direction_bosscrystalspike2_3207_0_0};
static Animation * anim_array_bosscrystalspike2_3207[1] = {&anim_bosscrystalspike2_3207_0};
static Animations anim_bosscrystalspike2_3207 = {1, &anim_array_bosscrystalspike2_3207[0]};
static bool anim_bosscrystalspike2_3207_initialized;
class BossCrystalSpike2_3207 : public Active
{
public:
    BossCrystalSpike2_3207(int x, int y) : Active(x, y, BossCrystalSpike2_3207_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike 2", 19);
#endif
        this->animations = &anim_bosscrystalspike2_3207;
        if (!anim_bosscrystalspike2_3207_initialized) {
            anim_bosscrystalspike2_3207_initialized = true;
            images_bosscrystalspike2_3207_0_0[0] = get_internal_image(6977);
            images_bosscrystalspike2_3207_0_0[1] = get_internal_image(6979);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike2_3207(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike2_3207(x, y);
}
static Image* images_bosscrystalbasherhead_3208_0_0[2];
static Direction direction_bosscrystalbasherhead_3208_0_0 = {0, 0, 0, 0, 1, images_bosscrystalbasherhead_3208_0_0, 2};
static Animation anim_bosscrystalbasherhead_3208_0 = {&direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, NULL, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0, &direction_bosscrystalbasherhead_3208_0_0};
static Animation * anim_array_bosscrystalbasherhead_3208[1] = {&anim_bosscrystalbasherhead_3208_0};
static Animations anim_bosscrystalbasherhead_3208 = {1, &anim_array_bosscrystalbasherhead_3208[0]};
static bool anim_bosscrystalbasherhead_3208_initialized;
class BossCrystalBasherHead_3208 : public Active
{
public:
    BossCrystalBasherHead_3208(int x, int y) : Active(x, y, BossCrystalBasherHead_3208_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherHead", 22);
#endif
        this->animations = &anim_bosscrystalbasherhead_3208;
        if (!anim_bosscrystalbasherhead_3208_initialized) {
            anim_bosscrystalbasherhead_3208_initialized = true;
            images_bosscrystalbasherhead_3208_0_0[0] = get_internal_image(1783);
            images_bosscrystalbasherhead_3208_0_0[1] = get_internal_image(3552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 5);
        alterables->values.set(4, 180);
    }
};
FrameObject * create_bosscrystalbasherhead_3208(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherHead_3208(x, y);
}
class THTire9_3209 : public Backdrop
{
public:
    THTire9_3209(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_9
        manager.frame->back_instances[BACK_ID_TH_TIRE_9].push_back(this);
#endif
        image = get_internal_image(6982);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire9_3209(int x, int y)
{
    return new (Backdrop::pool.create()) THTire9_3209(x, y);
}
class THTire8_3210 : public Backdrop
{
public:
    THTire8_3210(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_8
        manager.frame->back_instances[BACK_ID_TH_TIRE_8].push_back(this);
#endif
        image = get_internal_image(6981);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire8_3210(int x, int y)
{
    return new (Backdrop::pool.create()) THTire8_3210(x, y);
}
class THTire6_3211 : public Backdrop
{
public:
    THTire6_3211(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_6
        manager.frame->back_instances[BACK_ID_TH_TIRE_6].push_back(this);
#endif
        image = get_internal_image(6981);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire6_3211(int x, int y)
{
    return new (Backdrop::pool.create()) THTire6_3211(x, y);
}
