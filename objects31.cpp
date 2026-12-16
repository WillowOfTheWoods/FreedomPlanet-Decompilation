#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class PLRuinsEntrace_3012 : public Backdrop
{
public:
    PLRuinsEntrace_3012(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_RuinsEntrace", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINSENTRACE
        manager.frame->back_instances[BACK_ID_PL_RUINSENTRACE].push_back(this);
#endif
        image = get_internal_image(12912);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruinsentrace_3012(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuinsEntrace_3012(x, y);
}
static Image* images_gimmickhangingplswitch_3013_0_0[1];
static Direction direction_gimmickhangingplswitch_3013_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingplswitch_3013_0_0, 1};
static Animation anim_gimmickhangingplswitch_3013_0 = {&direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, NULL, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0, &direction_gimmickhangingplswitch_3013_0_0};
static Animation * anim_array_gimmickhangingplswitch_3013[1] = {&anim_gimmickhangingplswitch_3013_0};
static Animations anim_gimmickhangingplswitch_3013 = {1, &anim_array_gimmickhangingplswitch_3013[0]};
static bool anim_gimmickhangingplswitch_3013_initialized;
class GimmickHangingPLSwitch_3013 : public Active
{
public:
    GimmickHangingPLSwitch_3013(int x, int y) : Active(x, y, GimmickHangingPLSwitch_3013_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingPLSwitch", 23);
#endif
        this->animations = &anim_gimmickhangingplswitch_3013;
        if (!anim_gimmickhangingplswitch_3013_initialized) {
            anim_gimmickhangingplswitch_3013_initialized = true;
            images_gimmickhangingplswitch_3013_0_0[0] = get_internal_image(12883);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingplswitch_3013(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingPLSwitch_3013(x, y);
}
class PLDoorBack_3014 : public Backdrop
{
public:
    PLDoorBack_3014(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_DoorBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_DOORBACK
        manager.frame->back_instances[BACK_ID_PL_DOORBACK].push_back(this);
#endif
        image = get_internal_image(8727);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_pldoorback_3014(int x, int y)
{
    return new (Backdrop::pool.create()) PLDoorBack_3014(x, y);
}
class PLRuneStone_3015 : public Backdrop
{
public:
    PLRuneStone_3015(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_RuneStone", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUNESTONE
        manager.frame->back_instances[BACK_ID_PL_RUNESTONE].push_back(this);
#endif
        image = get_internal_image(12885);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plrunestone_3015(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuneStone_3015(x, y);
}
static Image* images_objectstonedoor1_3016_0_0[1];
static Direction direction_objectstonedoor1_3016_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor1_3016_0_0, 1};
static Animation anim_objectstonedoor1_3016_0 = {&direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, NULL, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0, &direction_objectstonedoor1_3016_0_0};
static Animation * anim_array_objectstonedoor1_3016[1] = {&anim_objectstonedoor1_3016_0};
static Animations anim_objectstonedoor1_3016 = {1, &anim_array_objectstonedoor1_3016[0]};
static bool anim_objectstonedoor1_3016_initialized;
class ObjectStoneDoor1_3016 : public Active
{
public:
    ObjectStoneDoor1_3016(int x, int y) : Active(x, y, ObjectStoneDoor1_3016_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 1", 18);
#endif
        this->animations = &anim_objectstonedoor1_3016;
        if (!anim_objectstonedoor1_3016_initialized) {
            anim_objectstonedoor1_3016_initialized = true;
            images_objectstonedoor1_3016_0_0[0] = get_internal_image(12922);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectstonedoor1_3016(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor1_3016(x, y);
}
static Image* images_objectstonedoor3_3017_0_0[1];
static Direction direction_objectstonedoor3_3017_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor3_3017_0_0, 1};
static Animation anim_objectstonedoor3_3017_0 = {&direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, NULL, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0, &direction_objectstonedoor3_3017_0_0};
static Animation * anim_array_objectstonedoor3_3017[1] = {&anim_objectstonedoor3_3017_0};
static Animations anim_objectstonedoor3_3017 = {1, &anim_array_objectstonedoor3_3017[0]};
static bool anim_objectstonedoor3_3017_initialized;
class ObjectStoneDoor3_3017 : public Active
{
public:
    ObjectStoneDoor3_3017(int x, int y) : Active(x, y, ObjectStoneDoor3_3017_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 3", 18);
#endif
        this->animations = &anim_objectstonedoor3_3017;
        if (!anim_objectstonedoor3_3017_initialized) {
            anim_objectstonedoor3_3017_initialized = true;
            images_objectstonedoor3_3017_0_0[0] = get_internal_image(12913);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor3_3017(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor3_3017(x, y);
}
static Image* images_objectstonedoor4_3018_0_0[1];
static Direction direction_objectstonedoor4_3018_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor4_3018_0_0, 1};
static Animation anim_objectstonedoor4_3018_0 = {&direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, NULL, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0, &direction_objectstonedoor4_3018_0_0};
static Animation * anim_array_objectstonedoor4_3018[1] = {&anim_objectstonedoor4_3018_0};
static Animations anim_objectstonedoor4_3018 = {1, &anim_array_objectstonedoor4_3018[0]};
static bool anim_objectstonedoor4_3018_initialized;
class ObjectStoneDoor4_3018 : public Active
{
public:
    ObjectStoneDoor4_3018(int x, int y) : Active(x, y, ObjectStoneDoor4_3018_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 4", 18);
#endif
        this->animations = &anim_objectstonedoor4_3018;
        if (!anim_objectstonedoor4_3018_initialized) {
            anim_objectstonedoor4_3018_initialized = true;
            images_objectstonedoor4_3018_0_0[0] = get_internal_image(12916);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor4_3018(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor4_3018(x, y);
}
static Image* images_objectstonedoor2_3019_0_0[1];
static Direction direction_objectstonedoor2_3019_0_0 = {0, 50, 50, 0, 1, images_objectstonedoor2_3019_0_0, 1};
static Animation anim_objectstonedoor2_3019_0 = {&direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, NULL, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0, &direction_objectstonedoor2_3019_0_0};
static Animation * anim_array_objectstonedoor2_3019[1] = {&anim_objectstonedoor2_3019_0};
static Animations anim_objectstonedoor2_3019 = {1, &anim_array_objectstonedoor2_3019[0]};
static bool anim_objectstonedoor2_3019_initialized;
class ObjectStoneDoor2_3019 : public Active
{
public:
    ObjectStoneDoor2_3019(int x, int y) : Active(x, y, ObjectStoneDoor2_3019_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_StoneDoor 2", 18);
#endif
        this->animations = &anim_objectstonedoor2_3019;
        if (!anim_objectstonedoor2_3019_initialized) {
            anim_objectstonedoor2_3019_initialized = true;
            images_objectstonedoor2_3019_0_0[0] = get_internal_image(12924);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectstonedoor2_3019(int x, int y)
{
    return new (Active::pool.create()) ObjectStoneDoor2_3019(x, y);
}
class PLStonewall2_3020 : public Backdrop
{
public:
    PLStonewall2_3020(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_2
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_2].push_back(this);
#endif
        image = get_internal_image(8541);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall2_3020(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall2_3020(x, y);
}
class LevelParallaxPiece0_3021 : public SystemBox
{
public:
    LevelParallaxPiece0_3021(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3021_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(12944);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3021(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3021(x, y);
}
class LevelParallaxPiece1_3022 : public SystemBox
{
public:
    LevelParallaxPiece1_3022(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3022_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 640;
        image = get_internal_image(5494);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3022(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3022(x, y);
}
class LevelParallaxPiece2_3023 : public SystemBox
{
public:
    LevelParallaxPiece2_3023(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3023_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 154;
        image = get_internal_image(8545);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3023(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3023(x, y);
}
class LevelParallaxPiece3_3024 : public SystemBox
{
public:
    LevelParallaxPiece3_3024(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3024_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 308;
        image = get_internal_image(12843);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3024(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3024(x, y);
}
static Image* images_enemyobelisklaser_3025_0_0[10];
static Direction direction_enemyobelisklaser_3025_0_0 = {0, 100, 100, 6, -1, images_enemyobelisklaser_3025_0_0, 10};
static Image* images_enemyobelisklaser_3025_0_16[10];
static Direction direction_enemyobelisklaser_3025_0_16 = {16, 100, 100, 6, -1, images_enemyobelisklaser_3025_0_16, 10};
static Animation anim_enemyobelisklaser_3025_0 = {&direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, NULL, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, &direction_enemyobelisklaser_3025_0_16, NULL, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0, &direction_enemyobelisklaser_3025_0_0};
static Animation * anim_array_enemyobelisklaser_3025[1] = {&anim_enemyobelisklaser_3025_0};
static Animations anim_enemyobelisklaser_3025 = {1, &anim_array_enemyobelisklaser_3025[0]};
static bool anim_enemyobelisklaser_3025_initialized;
class EnemyObeliskLaser_3025 : public Active
{
public:
    EnemyObeliskLaser_3025(int x, int y) : Active(x, y, EnemyObeliskLaser_3025_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ObeliskLaser", 18);
#endif
        this->animations = &anim_enemyobelisklaser_3025;
        if (!anim_enemyobelisklaser_3025_initialized) {
            anim_enemyobelisklaser_3025_initialized = true;
            images_enemyobelisklaser_3025_0_0[0] = get_internal_image(12929);
            images_enemyobelisklaser_3025_0_0[1] = get_internal_image(12935);
            images_enemyobelisklaser_3025_0_0[2] = get_internal_image(12930);
            images_enemyobelisklaser_3025_0_0[3] = get_internal_image(12936);
            images_enemyobelisklaser_3025_0_0[4] = get_internal_image(12928);
            images_enemyobelisklaser_3025_0_0[5] = get_internal_image(12937);
            images_enemyobelisklaser_3025_0_0[6] = get_internal_image(12927);
            images_enemyobelisklaser_3025_0_0[7] = get_internal_image(12927);
            images_enemyobelisklaser_3025_0_0[8] = get_internal_image(12892);
            images_enemyobelisklaser_3025_0_0[9] = get_internal_image(12892);
            images_enemyobelisklaser_3025_0_16[0] = get_internal_image(12931);
            images_enemyobelisklaser_3025_0_16[1] = get_internal_image(12932);
            images_enemyobelisklaser_3025_0_16[2] = get_internal_image(12933);
            images_enemyobelisklaser_3025_0_16[3] = get_internal_image(12934);
            images_enemyobelisklaser_3025_0_16[4] = get_internal_image(12938);
            images_enemyobelisklaser_3025_0_16[5] = get_internal_image(12939);
            images_enemyobelisklaser_3025_0_16[6] = get_internal_image(12940);
            images_enemyobelisklaser_3025_0_16[7] = get_internal_image(12940);
            images_enemyobelisklaser_3025_0_16[8] = get_internal_image(12891);
            images_enemyobelisklaser_3025_0_16[9] = get_internal_image(12891);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyobelisklaser_3025(int x, int y)
{
    return new (Active::pool.create()) EnemyObeliskLaser_3025(x, y);
}
static Image* images_effectrebound_3026_0_0[1];
static Direction direction_effectrebound_3026_0_0 = {0, 50, 50, 0, 1, images_effectrebound_3026_0_0, 1};
static Animation anim_effectrebound_3026_0 = {&direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, NULL, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0, &direction_effectrebound_3026_0_0};
static Animation * anim_array_effectrebound_3026[1] = {&anim_effectrebound_3026_0};
static Animations anim_effectrebound_3026 = {1, &anim_array_effectrebound_3026[0]};
static bool anim_effectrebound_3026_initialized;
class EffectRebound_3026 : public Active
{
public:
    EffectRebound_3026(int x, int y) : Active(x, y, EffectRebound_3026_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Rebound", 14);
#endif
        this->animations = &anim_effectrebound_3026;
        if (!anim_effectrebound_3026_initialized) {
            anim_effectrebound_3026_initialized = true;
            images_effectrebound_3026_0_0[0] = get_internal_image(12902);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectrebound_3026(int x, int y)
{
    return new (Active::pool.create()) EffectRebound_3026(x, y);
}
static Image* images_effectrebound2_3027_0_0[1];
static Direction direction_effectrebound2_3027_0_0 = {0, 50, 50, 0, 1, images_effectrebound2_3027_0_0, 1};
static Animation anim_effectrebound2_3027_0 = {&direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, NULL, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0, &direction_effectrebound2_3027_0_0};
static Animation * anim_array_effectrebound2_3027[1] = {&anim_effectrebound2_3027_0};
static Animations anim_effectrebound2_3027 = {1, &anim_array_effectrebound2_3027[0]};
static bool anim_effectrebound2_3027_initialized;
class EffectRebound2_3027 : public Active
{
public:
    EffectRebound2_3027(int x, int y) : Active(x, y, EffectRebound2_3027_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Rebound 2", 16);
#endif
        this->animations = &anim_effectrebound2_3027;
        if (!anim_effectrebound2_3027_initialized) {
            anim_effectrebound2_3027_initialized = true;
            images_effectrebound2_3027_0_0[0] = get_internal_image(12901);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectrebound2_3027(int x, int y)
{
    return new (Active::pool.create()) EffectRebound2_3027(x, y);
}
static Image* images_enemywallstingerspawn_3028_0_0[1];
static Direction direction_enemywallstingerspawn_3028_0_0 = {0, 50, 50, 0, 1, images_enemywallstingerspawn_3028_0_0, 1};
static Animation anim_enemywallstingerspawn_3028_0 = {&direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, NULL, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0, &direction_enemywallstingerspawn_3028_0_0};
static Animation * anim_array_enemywallstingerspawn_3028[1] = {&anim_enemywallstingerspawn_3028_0};
static Animations anim_enemywallstingerspawn_3028 = {1, &anim_array_enemywallstingerspawn_3028[0]};
static bool anim_enemywallstingerspawn_3028_initialized;
class EnemyWallStingerSpawn_3028 : public Active
{
public:
    EnemyWallStingerSpawn_3028(int x, int y) : Active(x, y, EnemyWallStingerSpawn_3028_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_WallStingerSpawn", 22);
#endif
        set_visible(false);
        this->animations = &anim_enemywallstingerspawn_3028;
        if (!anim_enemywallstingerspawn_3028_initialized) {
            anim_enemywallstingerspawn_3028_initialized = true;
            images_enemywallstingerspawn_3028_0_0[0] = get_internal_image(12946);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemywallstingerspawn_3028(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStingerSpawn_3028(x, y);
}
static Image* images_enemywallstinger_3029_0_0[4];
static Direction direction_enemywallstinger_3029_0_0 = {0, 50, 50, 0, -1, images_enemywallstinger_3029_0_0, 4};
static Animation anim_enemywallstinger_3029_0 = {&direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, NULL, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0, &direction_enemywallstinger_3029_0_0};
static Animation * anim_array_enemywallstinger_3029[1] = {&anim_enemywallstinger_3029_0};
static Animations anim_enemywallstinger_3029 = {1, &anim_array_enemywallstinger_3029[0]};
static bool anim_enemywallstinger_3029_initialized;
class EnemyWallStinger_3029 : public Active
{
public:
    EnemyWallStinger_3029(int x, int y) : Active(x, y, EnemyWallStinger_3029_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_WallStinger", 17);
#endif
        this->animations = &anim_enemywallstinger_3029;
        if (!anim_enemywallstinger_3029_initialized) {
            anim_enemywallstinger_3029_initialized = true;
            images_enemywallstinger_3029_0_0[0] = get_internal_image(283);
            images_enemywallstinger_3029_0_0[1] = get_internal_image(12908);
            images_enemywallstinger_3029_0_0[2] = get_internal_image(12909);
            images_enemywallstinger_3029_0_0[3] = get_internal_image(12910);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_enemywallstinger_3029(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStinger_3029(x, y);
}
class QuickBackdrop_3030 : public QuickBackdrop
{
public:
    QuickBackdrop_3030(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 9184;
        height = 368;
        image = get_internal_image(12968);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3030(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3030(x, y);
}
class QuickBackdrop2_3031 : public QuickBackdrop
{
public:
    QuickBackdrop2_3031(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 9184;
        height = 184;
        image = get_internal_image(12925);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_3031(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_3031(x, y);
}
static Image* images_enemywallstingerback_3032_0_0[4];
static Direction direction_enemywallstingerback_3032_0_0 = {0, 50, 50, 0, -1, images_enemywallstingerback_3032_0_0, 4};
static Image* images_enemywallstingerback_3032_0_16[4];
static Direction direction_enemywallstingerback_3032_0_16 = {16, 50, 50, 0, -1, images_enemywallstingerback_3032_0_16, 4};
static Animation anim_enemywallstingerback_3032_0 = {&direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, NULL, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, &direction_enemywallstingerback_3032_0_16, NULL, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0, &direction_enemywallstingerback_3032_0_0};
static Animation * anim_array_enemywallstingerback_3032[1] = {&anim_enemywallstingerback_3032_0};
static Animations anim_enemywallstingerback_3032 = {1, &anim_array_enemywallstingerback_3032[0]};
static bool anim_enemywallstingerback_3032_initialized;
class EnemyWallStingerBack_3032 : public Active
{
public:
    EnemyWallStingerBack_3032(int x, int y) : Active(x, y, EnemyWallStingerBack_3032_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_WallStingerBack", 21);
#endif
        this->animations = &anim_enemywallstingerback_3032;
        if (!anim_enemywallstingerback_3032_initialized) {
            anim_enemywallstingerback_3032_initialized = true;
            images_enemywallstingerback_3032_0_0[0] = get_internal_image(12947);
            images_enemywallstingerback_3032_0_0[1] = get_internal_image(12948);
            images_enemywallstingerback_3032_0_0[2] = get_internal_image(12957);
            images_enemywallstingerback_3032_0_0[3] = get_internal_image(12958);
            images_enemywallstingerback_3032_0_16[0] = get_internal_image(12949);
            images_enemywallstingerback_3032_0_16[1] = get_internal_image(12950);
            images_enemywallstingerback_3032_0_16[2] = get_internal_image(12951);
            images_enemywallstingerback_3032_0_16[3] = get_internal_image(12952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_enemywallstingerback_3032(int x, int y)
{
    return new (Active::pool.create()) EnemyWallStingerBack_3032(x, y);
}
static Image* images_wallstingerlimittop_3033_0_0[1];
static Direction direction_wallstingerlimittop_3033_0_0 = {0, 50, 50, 0, 1, images_wallstingerlimittop_3033_0_0, 1};
static Animation anim_wallstingerlimittop_3033_0 = {&direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, NULL, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0, &direction_wallstingerlimittop_3033_0_0};
static Animation * anim_array_wallstingerlimittop_3033[1] = {&anim_wallstingerlimittop_3033_0};
static Animations anim_wallstingerlimittop_3033 = {1, &anim_array_wallstingerlimittop_3033[0]};
static bool anim_wallstingerlimittop_3033_initialized;
class WallStingerLimitTop_3033 : public Active
{
public:
    WallStingerLimitTop_3033(int x, int y) : Active(x, y, WallStingerLimitTop_3033_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WallStingerLimit_Top", 20);
#endif
        this->animations = &anim_wallstingerlimittop_3033;
        if (!anim_wallstingerlimittop_3033_initialized) {
            anim_wallstingerlimittop_3033_initialized = true;
            images_wallstingerlimittop_3033_0_0[0] = get_internal_image(12923);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_wallstingerlimittop_3033(int x, int y)
{
    return new (Active::pool.create()) WallStingerLimitTop_3033(x, y);
}
static Image* images_wallstingerlimitbottom_3034_0_0[1];
static Direction direction_wallstingerlimitbottom_3034_0_0 = {0, 50, 50, 0, 1, images_wallstingerlimitbottom_3034_0_0, 1};
static Animation anim_wallstingerlimitbottom_3034_0 = {&direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, NULL, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0, &direction_wallstingerlimitbottom_3034_0_0};
static Animation * anim_array_wallstingerlimitbottom_3034[1] = {&anim_wallstingerlimitbottom_3034_0};
static Animations anim_wallstingerlimitbottom_3034 = {1, &anim_array_wallstingerlimitbottom_3034[0]};
static bool anim_wallstingerlimitbottom_3034_initialized;
class WallStingerLimitBottom_3034 : public Active
{
public:
    WallStingerLimitBottom_3034(int x, int y) : Active(x, y, WallStingerLimitBottom_3034_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WallStingerLimit_Bottom", 23);
#endif
        this->animations = &anim_wallstingerlimitbottom_3034;
        if (!anim_wallstingerlimitbottom_3034_initialized) {
            anim_wallstingerlimitbottom_3034_initialized = true;
            images_wallstingerlimitbottom_3034_0_0[0] = get_internal_image(12941);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_wallstingerlimitbottom_3034(int x, int y)
{
    return new (Active::pool.create()) WallStingerLimitBottom_3034(x, y);
}
class PLIndoorRuins1_3035 : public Backdrop
{
public:
    PLIndoorRuins1_3035(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_1
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_1].push_back(this);
#endif
        image = get_internal_image(12860);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins1_3035(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins1_3035(x, y);
}
class PLCaveBack2_3036 : public Backdrop
{
public:
    PLCaveBack2_3036(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBack 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBACK_2
        manager.frame->back_instances[BACK_ID_PL_CAVEBACK_2].push_back(this);
#endif
        image = get_internal_image(12866);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plcaveback2_3036(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBack2_3036(x, y);
}
class PLCaveBack1_3037 : public Backdrop
{
public:
    PLCaveBack1_3037(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBack 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBACK_1
        manager.frame->back_instances[BACK_ID_PL_CAVEBACK_1].push_back(this);
#endif
        image = get_internal_image(12764);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plcaveback1_3037(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBack1_3037(x, y);
}
class PLIndoorRuins2_3038 : public Backdrop
{
public:
    PLIndoorRuins2_3038(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_2
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_2].push_back(this);
#endif
        image = get_internal_image(12868);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins2_3038(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins2_3038(x, y);
}
class PLIndoorRuins3_3039 : public Backdrop
{
public:
    PLIndoorRuins3_3039(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_IndoorRuins 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_INDOORRUINS_3
        manager.frame->back_instances[BACK_ID_PL_INDOORRUINS_3].push_back(this);
#endif
        image = get_internal_image(12869);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plindoorruins3_3039(int x, int y)
{
    return new (Backdrop::pool.create()) PLIndoorRuins3_3039(x, y);
}
class PLCaveBrick5_3040 : public Backdrop
{
public:
    PLCaveBrick5_3040(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_5
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_5].push_back(this);
#endif
        image = get_internal_image(12862);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick5_3040(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick5_3040(x, y);
}
class PLCaveBrick3_3041 : public Backdrop
{
public:
    PLCaveBrick3_3041(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_3
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_3].push_back(this);
#endif
        image = get_internal_image(12846);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick3_3041(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick3_3041(x, y);
}
class PLCaveBrick2_3042 : public Backdrop
{
public:
    PLCaveBrick2_3042(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_2
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_2].push_back(this);
#endif
        image = get_internal_image(12845);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick2_3042(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick2_3042(x, y);
}
class PLCaveBrick1_3043 : public Backdrop
{
public:
    PLCaveBrick1_3043(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_1
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_1].push_back(this);
#endif
        image = get_internal_image(12850);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick1_3043(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick1_3043(x, y);
}
class PLCaveBrick7_3044 : public Backdrop
{
public:
    PLCaveBrick7_3044(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_7
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_7].push_back(this);
#endif
        image = get_internal_image(12926);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick7_3044(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick7_3044(x, y);
}
class PLCaveBrick6_3045 : public Backdrop
{
public:
    PLCaveBrick6_3045(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_6
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_6].push_back(this);
#endif
        image = get_internal_image(12851);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick6_3045(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick6_3045(x, y);
}
class PLCaveBrick4_3046 : public Backdrop
{
public:
    PLCaveBrick4_3046(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_4
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_4].push_back(this);
#endif
        image = get_internal_image(12847);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plcavebrick4_3046(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick4_3046(x, y);
}
class PLCaveBrick8_3047 : public Backdrop
{
public:
    PLCaveBrick8_3047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_8
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_8].push_back(this);
#endif
        image = get_internal_image(12953);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick8_3047(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick8_3047(x, y);
}
class PLCaveBrick11_3048 : public Backdrop
{
public:
    PLCaveBrick11_3048(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_11
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_11].push_back(this);
#endif
        image = get_internal_image(12961);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick11_3048(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick11_3048(x, y);
}
class PLCaveBrick12_3049 : public Backdrop
{
public:
    PLCaveBrick12_3049(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_12
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_12].push_back(this);
#endif
        image = get_internal_image(12962);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick12_3049(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick12_3049(x, y);
}
class PLSpinballChain_3050 : public Backdrop
{
public:
    PLSpinballChain_3050(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SpinballChain", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SPINBALLCHAIN
        manager.frame->back_instances[BACK_ID_PL_SPINBALLCHAIN].push_back(this);
#endif
        image = get_internal_image(12870);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plspinballchain_3050(int x, int y)
{
    return new (Backdrop::pool.create()) PLSpinballChain_3050(x, y);
}
class PLCaveBrick9_3051 : public Backdrop
{
public:
    PLCaveBrick9_3051(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_9
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_9].push_back(this);
#endif
        image = get_internal_image(12943);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick9_3051(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick9_3051(x, y);
}
class PLCaveBrick10_3052 : public Backdrop
{
public:
    PLCaveBrick10_3052(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_10
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_10].push_back(this);
#endif
        image = get_internal_image(12942);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick10_3052(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick10_3052(x, y);
}
static Image* images_gimmickspinballchain_3053_0_0[1];
static Direction direction_gimmickspinballchain_3053_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain_3053_0_0, 1};
static Animation anim_gimmickspinballchain_3053_0 = {&direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, NULL, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0, &direction_gimmickspinballchain_3053_0_0};
static Animation * anim_array_gimmickspinballchain_3053[1] = {&anim_gimmickspinballchain_3053_0};
static Animations anim_gimmickspinballchain_3053 = {1, &anim_array_gimmickspinballchain_3053[0]};
static bool anim_gimmickspinballchain_3053_initialized;
class GimmickSpinballChain_3053 : public Active
{
public:
    GimmickSpinballChain_3053(int x, int y) : Active(x, y, GimmickSpinballChain_3053_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain", 21);
#endif
        this->animations = &anim_gimmickspinballchain_3053;
        if (!anim_gimmickspinballchain_3053_initialized) {
            anim_gimmickspinballchain_3053_initialized = true;
            images_gimmickspinballchain_3053_0_0[0] = get_internal_image(12877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 24);
    }
};
FrameObject * create_gimmickspinballchain_3053(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain_3053(x, y);
}
static Image* images_gimmickspinballchain2_3054_0_0[1];
static Direction direction_gimmickspinballchain2_3054_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain2_3054_0_0, 1};
static Animation anim_gimmickspinballchain2_3054_0 = {&direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, NULL, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0, &direction_gimmickspinballchain2_3054_0_0};
static Animation * anim_array_gimmickspinballchain2_3054[1] = {&anim_gimmickspinballchain2_3054_0};
static Animations anim_gimmickspinballchain2_3054 = {1, &anim_array_gimmickspinballchain2_3054[0]};
static bool anim_gimmickspinballchain2_3054_initialized;
class GimmickSpinballChain2_3054 : public Active
{
public:
    GimmickSpinballChain2_3054(int x, int y) : Active(x, y, GimmickSpinballChain2_3054_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 2", 23);
#endif
        this->animations = &anim_gimmickspinballchain2_3054;
        if (!anim_gimmickspinballchain2_3054_initialized) {
            anim_gimmickspinballchain2_3054_initialized = true;
            images_gimmickspinballchain2_3054_0_0[0] = get_internal_image(12877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 48);
    }
};
FrameObject * create_gimmickspinballchain2_3054(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain2_3054(x, y);
}
static Image* images_gimmickspinballchain3_3055_0_0[1];
static Direction direction_gimmickspinballchain3_3055_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain3_3055_0_0, 1};
static Animation anim_gimmickspinballchain3_3055_0 = {&direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, NULL, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0, &direction_gimmickspinballchain3_3055_0_0};
static Animation * anim_array_gimmickspinballchain3_3055[1] = {&anim_gimmickspinballchain3_3055_0};
static Animations anim_gimmickspinballchain3_3055 = {1, &anim_array_gimmickspinballchain3_3055[0]};
static bool anim_gimmickspinballchain3_3055_initialized;
class GimmickSpinballChain3_3055 : public Active
{
public:
    GimmickSpinballChain3_3055(int x, int y) : Active(x, y, GimmickSpinballChain3_3055_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 3", 23);
#endif
        this->animations = &anim_gimmickspinballchain3_3055;
        if (!anim_gimmickspinballchain3_3055_initialized) {
            anim_gimmickspinballchain3_3055_initialized = true;
            images_gimmickspinballchain3_3055_0_0[0] = get_internal_image(12877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 72);
    }
};
FrameObject * create_gimmickspinballchain3_3055(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain3_3055(x, y);
}
static Image* images_gimmickspinballchain4_3056_0_0[1];
static Direction direction_gimmickspinballchain4_3056_0_0 = {0, 50, 50, 0, 1, images_gimmickspinballchain4_3056_0_0, 1};
static Animation anim_gimmickspinballchain4_3056_0 = {&direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, NULL, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0, &direction_gimmickspinballchain4_3056_0_0};
static Animation * anim_array_gimmickspinballchain4_3056[1] = {&anim_gimmickspinballchain4_3056_0};
static Animations anim_gimmickspinballchain4_3056 = {1, &anim_array_gimmickspinballchain4_3056[0]};
static bool anim_gimmickspinballchain4_3056_initialized;
class GimmickSpinballChain4_3056 : public Active
{
public:
    GimmickSpinballChain4_3056(int x, int y) : Active(x, y, GimmickSpinballChain4_3056_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinballChain 4", 23);
#endif
        this->animations = &anim_gimmickspinballchain4_3056;
        if (!anim_gimmickspinballchain4_3056_initialized) {
            anim_gimmickspinballchain4_3056_initialized = true;
            images_gimmickspinballchain4_3056_0_0[0] = get_internal_image(12877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 96);
    }
};
FrameObject * create_gimmickspinballchain4_3056(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinballChain4_3056(x, y);
}
static Image* images_objectvanishingblock_3057_0_0[14];
static Direction direction_objectvanishingblock_3057_0_0 = {0, 0, 0, 0, -1, images_objectvanishingblock_3057_0_0, 14};
static Animation anim_objectvanishingblock_3057_0 = {&direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, NULL, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0, &direction_objectvanishingblock_3057_0_0};
static Animation * anim_array_objectvanishingblock_3057[1] = {&anim_objectvanishingblock_3057_0};
static Animations anim_objectvanishingblock_3057 = {1, &anim_array_objectvanishingblock_3057[0]};
static bool anim_objectvanishingblock_3057_initialized;
class ObjectVanishingBlock_3057 : public Active
{
public:
    ObjectVanishingBlock_3057(int x, int y) : Active(x, y, ObjectVanishingBlock_3057_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_VanishingBlock", 21);
#endif
        this->animations = &anim_objectvanishingblock_3057;
        if (!anim_objectvanishingblock_3057_initialized) {
            anim_objectvanishingblock_3057_initialized = true;
            images_objectvanishingblock_3057_0_0[0] = get_internal_image(12857);
            images_objectvanishingblock_3057_0_0[1] = get_internal_image(12876);
            images_objectvanishingblock_3057_0_0[2] = get_internal_image(12875);
            images_objectvanishingblock_3057_0_0[3] = get_internal_image(12874);
            images_objectvanishingblock_3057_0_0[4] = get_internal_image(12873);
            images_objectvanishingblock_3057_0_0[5] = get_internal_image(12872);
            images_objectvanishingblock_3057_0_0[6] = get_internal_image(12871);
            images_objectvanishingblock_3057_0_0[7] = get_internal_image(12867);
            images_objectvanishingblock_3057_0_0[8] = get_internal_image(12858);
            images_objectvanishingblock_3057_0_0[9] = get_internal_image(12857);
            images_objectvanishingblock_3057_0_0[10] = get_internal_image(12859);
            images_objectvanishingblock_3057_0_0[11] = get_internal_image(12856);
            images_objectvanishingblock_3057_0_0[12] = get_internal_image(12855);
            images_objectvanishingblock_3057_0_0[13] = get_internal_image(12842);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 14);
    }
};
FrameObject * create_objectvanishingblock_3057(int x, int y)
{
    return new (Active::pool.create()) ObjectVanishingBlock_3057(x, y);
}
static Image* images_enemyobelisk_3058_0_0[1];
static Direction direction_enemyobelisk_3058_0_0 = {0, 50, 50, 0, 1, images_enemyobelisk_3058_0_0, 1};
static Image* images_enemyobelisk_3058_0_16[1];
static Direction direction_enemyobelisk_3058_0_16 = {16, 50, 50, 0, 1, images_enemyobelisk_3058_0_16, 1};
static Animation anim_enemyobelisk_3058_0 = {&direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, NULL, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, &direction_enemyobelisk_3058_0_16, NULL, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0, &direction_enemyobelisk_3058_0_0};
static Image* images_enemyobelisk_3058_7_0[2];
static Direction direction_enemyobelisk_3058_7_0 = {0, 50, 50, 0, -1, images_enemyobelisk_3058_7_0, 2};
static Image* images_enemyobelisk_3058_7_16[2];
static Direction direction_enemyobelisk_3058_7_16 = {16, 50, 50, 0, -1, images_enemyobelisk_3058_7_16, 2};
static Animation anim_enemyobelisk_3058_7 = {&direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, NULL, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, &direction_enemyobelisk_3058_7_16, NULL, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0, &direction_enemyobelisk_3058_7_0};
static Image* images_enemyobelisk_3058_8_0[1];
static Direction direction_enemyobelisk_3058_8_0 = {0, 50, 50, 0, -1, images_enemyobelisk_3058_8_0, 1};
static Image* images_enemyobelisk_3058_8_16[1];
static Direction direction_enemyobelisk_3058_8_16 = {16, 50, 50, 0, -1, images_enemyobelisk_3058_8_16, 1};
static Animation anim_enemyobelisk_3058_8 = {&direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, NULL, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, &direction_enemyobelisk_3058_8_16, NULL, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0, &direction_enemyobelisk_3058_8_0};
static Image* images_enemyobelisk_3058_10_0[3];
static Direction direction_enemyobelisk_3058_10_0 = {0, 14, 14, 0, 1, images_enemyobelisk_3058_10_0, 3};
static Image* images_enemyobelisk_3058_10_16[3];
static Direction direction_enemyobelisk_3058_10_16 = {16, 14, 14, 0, 1, images_enemyobelisk_3058_10_16, 3};
static Animation anim_enemyobelisk_3058_10 = {&direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, NULL, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, &direction_enemyobelisk_3058_10_16, NULL, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0, &direction_enemyobelisk_3058_10_0};
static Image* images_enemyobelisk_3058_11_0[3];
static Direction direction_enemyobelisk_3058_11_0 = {0, 14, 14, 0, 1, images_enemyobelisk_3058_11_0, 3};
static Image* images_enemyobelisk_3058_11_16[3];
static Direction direction_enemyobelisk_3058_11_16 = {16, 14, 14, 0, 1, images_enemyobelisk_3058_11_16, 3};
static Animation anim_enemyobelisk_3058_11 = {&direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, NULL, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, &direction_enemyobelisk_3058_11_16, NULL, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0, &direction_enemyobelisk_3058_11_0};
static Animation * anim_array_enemyobelisk_3058[12] = {&anim_enemyobelisk_3058_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyobelisk_3058_7, &anim_enemyobelisk_3058_8, NULL, &anim_enemyobelisk_3058_10, &anim_enemyobelisk_3058_11};
static Animations anim_enemyobelisk_3058 = {12, &anim_array_enemyobelisk_3058[0]};
static bool anim_enemyobelisk_3058_initialized;
class EnemyObelisk_3058 : public Active
{
public:
    EnemyObelisk_3058(int x, int y) : Active(x, y, EnemyObelisk_3058_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Obelisk", 13);
#endif
        this->animations = &anim_enemyobelisk_3058;
        if (!anim_enemyobelisk_3058_initialized) {
            anim_enemyobelisk_3058_initialized = true;
            images_enemyobelisk_3058_0_0[0] = get_internal_image(12854);
            images_enemyobelisk_3058_0_16[0] = get_internal_image(12960);
            images_enemyobelisk_3058_7_0[0] = get_internal_image(12969);
            images_enemyobelisk_3058_7_0[1] = get_internal_image(12967);
            images_enemyobelisk_3058_7_16[0] = get_internal_image(12970);
            images_enemyobelisk_3058_7_16[1] = get_internal_image(12971);
            images_enemyobelisk_3058_8_0[0] = get_internal_image(12964);
            images_enemyobelisk_3058_8_16[0] = get_internal_image(12963);
            images_enemyobelisk_3058_10_0[0] = get_internal_image(12954);
            images_enemyobelisk_3058_10_0[1] = get_internal_image(12965);
            images_enemyobelisk_3058_10_0[2] = get_internal_image(12854);
            images_enemyobelisk_3058_10_16[0] = get_internal_image(12955);
            images_enemyobelisk_3058_10_16[1] = get_internal_image(12966);
            images_enemyobelisk_3058_10_16[2] = get_internal_image(12960);
            images_enemyobelisk_3058_11_0[0] = get_internal_image(12854);
            images_enemyobelisk_3058_11_0[1] = get_internal_image(12965);
            images_enemyobelisk_3058_11_0[2] = get_internal_image(12954);
            images_enemyobelisk_3058_11_16[0] = get_internal_image(12960);
            images_enemyobelisk_3058_11_16[1] = get_internal_image(12966);
            images_enemyobelisk_3058_11_16[2] = get_internal_image(12955);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemyobelisk_3058(int x, int y)
{
    return new (Active::pool.create()) EnemyObelisk_3058(x, y);
}
static Image* images_gimmickbreakoutwallright_3059_0_0[1];
static Direction direction_gimmickbreakoutwallright_3059_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutwallright_3059_0_0, 1};
static Animation anim_gimmickbreakoutwallright_3059_0 = {&direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, NULL, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0, &direction_gimmickbreakoutwallright_3059_0_0};
static Animation * anim_array_gimmickbreakoutwallright_3059[1] = {&anim_gimmickbreakoutwallright_3059_0};
static Animations anim_gimmickbreakoutwallright_3059 = {1, &anim_array_gimmickbreakoutwallright_3059[0]};
static bool anim_gimmickbreakoutwallright_3059_initialized;
class GimmickBreakoutWallRight_3059 : public Active
{
public:
    GimmickBreakoutWallRight_3059(int x, int y) : Active(x, y, GimmickBreakoutWallRight_3059_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutWallRight", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbreakoutwallright_3059;
        if (!anim_gimmickbreakoutwallright_3059_initialized) {
            anim_gimmickbreakoutwallright_3059_initialized = true;
            images_gimmickbreakoutwallright_3059_0_0[0] = get_internal_image(3232);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutwallright_3059(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutWallRight_3059(x, y);
}
static Image* images_gimmickbreakoutplatform_3060_0_0[1];
static Direction direction_gimmickbreakoutplatform_3060_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutplatform_3060_0_0, 1};
static Animation anim_gimmickbreakoutplatform_3060_0 = {&direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, NULL, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0, &direction_gimmickbreakoutplatform_3060_0_0};
static Image* images_gimmickbreakoutplatform_3060_7_0[7];
static Direction direction_gimmickbreakoutplatform_3060_7_0 = {0, 25, 25, 0, 1, images_gimmickbreakoutplatform_3060_7_0, 7};
static Animation anim_gimmickbreakoutplatform_3060_7 = {&direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, NULL, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0, &direction_gimmickbreakoutplatform_3060_7_0};
static Animation * anim_array_gimmickbreakoutplatform_3060[8] = {&anim_gimmickbreakoutplatform_3060_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbreakoutplatform_3060_7};
static Animations anim_gimmickbreakoutplatform_3060 = {8, &anim_array_gimmickbreakoutplatform_3060[0]};
static bool anim_gimmickbreakoutplatform_3060_initialized;
class GimmickBreakoutPlatform_3060 : public Active
{
public:
    GimmickBreakoutPlatform_3060(int x, int y) : Active(x, y, GimmickBreakoutPlatform_3060_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutPlatform", 24);
#endif
        this->animations = &anim_gimmickbreakoutplatform_3060;
        if (!anim_gimmickbreakoutplatform_3060_initialized) {
            anim_gimmickbreakoutplatform_3060_initialized = true;
            images_gimmickbreakoutplatform_3060_0_0[0] = get_internal_image(12841);
            images_gimmickbreakoutplatform_3060_7_0[0] = get_internal_image(12896);
            images_gimmickbreakoutplatform_3060_7_0[1] = get_internal_image(12896);
            images_gimmickbreakoutplatform_3060_7_0[2] = get_internal_image(12900);
            images_gimmickbreakoutplatform_3060_7_0[3] = get_internal_image(12899);
            images_gimmickbreakoutplatform_3060_7_0[4] = get_internal_image(12898);
            images_gimmickbreakoutplatform_3060_7_0[5] = get_internal_image(12897);
            images_gimmickbreakoutplatform_3060_7_0[6] = get_internal_image(12841);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutplatform_3060(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutPlatform_3060(x, y);
}
static Image* images_gimmickbreakoutplatformmask_3061_0_0[1];
static Direction direction_gimmickbreakoutplatformmask_3061_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutplatformmask_3061_0_0, 1};
static Animation anim_gimmickbreakoutplatformmask_3061_0 = {&direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, NULL, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0, &direction_gimmickbreakoutplatformmask_3061_0_0};
static Animation * anim_array_gimmickbreakoutplatformmask_3061[1] = {&anim_gimmickbreakoutplatformmask_3061_0};
static Animations anim_gimmickbreakoutplatformmask_3061 = {1, &anim_array_gimmickbreakoutplatformmask_3061[0]};
static bool anim_gimmickbreakoutplatformmask_3061_initialized;
class GimmickBreakoutPlatformMask_3061 : public Active
{
public:
    GimmickBreakoutPlatformMask_3061(int x, int y) : Active(x, y, GimmickBreakoutPlatformMask_3061_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutPlatformMask", 28);
#endif
        this->animations = &anim_gimmickbreakoutplatformmask_3061;
        if (!anim_gimmickbreakoutplatformmask_3061_initialized) {
            anim_gimmickbreakoutplatformmask_3061_initialized = true;
            images_gimmickbreakoutplatformmask_3061_0_0[0] = get_internal_image(12884);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutplatformmask_3061(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutPlatformMask_3061(x, y);
}
static Image* images_gimmickbreakoutball_3062_0_0[1];
static Direction direction_gimmickbreakoutball_3062_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutball_3062_0_0, 1};
static Image* images_gimmickbreakoutball_3062_0_1[1];
static Direction direction_gimmickbreakoutball_3062_0_1 = {1, 50, 50, 0, 1, images_gimmickbreakoutball_3062_0_1, 1};
static Image* images_gimmickbreakoutball_3062_0_2[1];
static Direction direction_gimmickbreakoutball_3062_0_2 = {2, 50, 50, 0, 1, images_gimmickbreakoutball_3062_0_2, 1};
static Animation anim_gimmickbreakoutball_3062_0 = {&direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_1, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, &direction_gimmickbreakoutball_3062_0_2, NULL, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0, &direction_gimmickbreakoutball_3062_0_0};
static Image* images_gimmickbreakoutball_3062_7_0[7];
static Direction direction_gimmickbreakoutball_3062_7_0 = {0, 25, 25, 0, 1, images_gimmickbreakoutball_3062_7_0, 7};
static Animation anim_gimmickbreakoutball_3062_7 = {&direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, NULL, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0, &direction_gimmickbreakoutball_3062_7_0};
static Animation * anim_array_gimmickbreakoutball_3062[8] = {&anim_gimmickbreakoutball_3062_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbreakoutball_3062_7};
static Animations anim_gimmickbreakoutball_3062 = {8, &anim_array_gimmickbreakoutball_3062[0]};
static bool anim_gimmickbreakoutball_3062_initialized;
class GimmickBreakoutBall_3062 : public Active
{
public:
    GimmickBreakoutBall_3062(int x, int y) : Active(x, y, GimmickBreakoutBall_3062_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutBall", 20);
#endif
        this->animations = &anim_gimmickbreakoutball_3062;
        if (!anim_gimmickbreakoutball_3062_initialized) {
            anim_gimmickbreakoutball_3062_initialized = true;
            images_gimmickbreakoutball_3062_0_0[0] = get_internal_image(12887);
            images_gimmickbreakoutball_3062_0_1[0] = get_internal_image(12879);
            images_gimmickbreakoutball_3062_0_2[0] = get_internal_image(12945);
            images_gimmickbreakoutball_3062_7_0[0] = get_internal_image(12903);
            images_gimmickbreakoutball_3062_7_0[1] = get_internal_image(12903);
            images_gimmickbreakoutball_3062_7_0[2] = get_internal_image(12907);
            images_gimmickbreakoutball_3062_7_0[3] = get_internal_image(12906);
            images_gimmickbreakoutball_3062_7_0[4] = get_internal_image(12905);
            images_gimmickbreakoutball_3062_7_0[5] = get_internal_image(12904);
            images_gimmickbreakoutball_3062_7_0[6] = get_internal_image(12887);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -2);
        alterables->values.set(1, 2);
    }
};
FrameObject * create_gimmickbreakoutball_3062(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutBall_3062(x, y);
}
static Image* images_gimmickbreakoutwallleft_3063_0_0[1];
static Direction direction_gimmickbreakoutwallleft_3063_0_0 = {0, 50, 50, 0, 1, images_gimmickbreakoutwallleft_3063_0_0, 1};
static Animation anim_gimmickbreakoutwallleft_3063_0 = {&direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, NULL, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0, &direction_gimmickbreakoutwallleft_3063_0_0};
static Animation * anim_array_gimmickbreakoutwallleft_3063[1] = {&anim_gimmickbreakoutwallleft_3063_0};
static Animations anim_gimmickbreakoutwallleft_3063 = {1, &anim_array_gimmickbreakoutwallleft_3063[0]};
static bool anim_gimmickbreakoutwallleft_3063_initialized;
class GimmickBreakoutWallLeft_3063 : public Active
{
public:
    GimmickBreakoutWallLeft_3063(int x, int y) : Active(x, y, GimmickBreakoutWallLeft_3063_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BreakoutWallLeft", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbreakoutwallleft_3063;
        if (!anim_gimmickbreakoutwallleft_3063_initialized) {
            anim_gimmickbreakoutwallleft_3063_initialized = true;
            images_gimmickbreakoutwallleft_3063_0_0[0] = get_internal_image(12895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbreakoutwallleft_3063(int x, int y)
{
    return new (Active::pool.create()) GimmickBreakoutWallLeft_3063(x, y);
}
static Image* images_hazardgiantswordmask_3064_0_0[1];
static Direction direction_hazardgiantswordmask_3064_0_0 = {0, 50, 50, 0, 1, images_hazardgiantswordmask_3064_0_0, 1};
static Animation anim_hazardgiantswordmask_3064_0 = {&direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, NULL, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0, &direction_hazardgiantswordmask_3064_0_0};
static Image* images_hazardgiantswordmask_3064_7_0[9];
static Direction direction_hazardgiantswordmask_3064_7_0 = {0, 50, 50, 7, -1, images_hazardgiantswordmask_3064_7_0, 9};
static Animation anim_hazardgiantswordmask_3064_7 = {&direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, NULL, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0, &direction_hazardgiantswordmask_3064_7_0};
static Animation * anim_array_hazardgiantswordmask_3064[8] = {&anim_hazardgiantswordmask_3064_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardgiantswordmask_3064_7};
static Animations anim_hazardgiantswordmask_3064 = {8, &anim_array_hazardgiantswordmask_3064[0]};
static bool anim_hazardgiantswordmask_3064_initialized;
class HazardGiantSwordMask_3064 : public Active
{
public:
    HazardGiantSwordMask_3064(int x, int y) : Active(x, y, HazardGiantSwordMask_3064_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_GiantSwordMask", 21);
#endif
        this->animations = &anim_hazardgiantswordmask_3064;
        if (!anim_hazardgiantswordmask_3064_initialized) {
            anim_hazardgiantswordmask_3064_initialized = true;
            images_hazardgiantswordmask_3064_0_0[0] = get_internal_image(12861);
            images_hazardgiantswordmask_3064_7_0[0] = get_internal_image(12959);
            images_hazardgiantswordmask_3064_7_0[1] = get_internal_image(12914);
            images_hazardgiantswordmask_3064_7_0[2] = get_internal_image(12915);
            images_hazardgiantswordmask_3064_7_0[3] = get_internal_image(12917);
            images_hazardgiantswordmask_3064_7_0[4] = get_internal_image(12918);
            images_hazardgiantswordmask_3064_7_0[5] = get_internal_image(12919);
            images_hazardgiantswordmask_3064_7_0[6] = get_internal_image(12920);
            images_hazardgiantswordmask_3064_7_0[7] = get_internal_image(12921);
            images_hazardgiantswordmask_3064_7_0[8] = get_internal_image(12956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardgiantswordmask_3064(int x, int y)
{
    return new (Active::pool.create()) HazardGiantSwordMask_3064(x, y);
}
class PLCaveBrick13_3065 : public Backdrop
{
public:
    PLCaveBrick13_3065(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_13
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_13].push_back(this);
#endif
        image = get_internal_image(12681);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick13_3065(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick13_3065(x, y);
}
static Image* images_hazardgiantsword_3066_0_0[1];
static Direction direction_hazardgiantsword_3066_0_0 = {0, 50, 50, 0, 1, images_hazardgiantsword_3066_0_0, 1};
static Animation anim_hazardgiantsword_3066_0 = {&direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, NULL, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0, &direction_hazardgiantsword_3066_0_0};
static Animation * anim_array_hazardgiantsword_3066[1] = {&anim_hazardgiantsword_3066_0};
static Animations anim_hazardgiantsword_3066 = {1, &anim_array_hazardgiantsword_3066[0]};
static bool anim_hazardgiantsword_3066_initialized;
class HazardGiantSword_3066 : public Active
{
public:
    HazardGiantSword_3066(int x, int y) : Active(x, y, HazardGiantSword_3066_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_GiantSword", 17);
#endif
        set_visible(false);
        this->animations = &anim_hazardgiantsword_3066;
        if (!anim_hazardgiantsword_3066_initialized) {
            anim_hazardgiantsword_3066_initialized = true;
            images_hazardgiantsword_3066_0_0[0] = get_internal_image(12688);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardgiantsword_3066(int x, int y)
{
    return new (Active::pool.create()) HazardGiantSword_3066(x, y);
}
class LevelParallaxPiece0_3067 : public SystemBox
{
public:
    LevelParallaxPiece0_3067(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3067_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(12995);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3067(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3067(x, y);
}
static Image* images_bossholodragonlaser_3068_0_0[1];
static Direction direction_bossholodragonlaser_3068_0_0 = {0, 50, 50, 0, 1, images_bossholodragonlaser_3068_0_0, 1};
static Image* images_bossholodragonlaser_3068_0_1[1];
static Direction direction_bossholodragonlaser_3068_0_1 = {1, 50, 50, 0, 1, images_bossholodragonlaser_3068_0_1, 1};
static Animation anim_bossholodragonlaser_3068_0 = {&direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_1, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0, &direction_bossholodragonlaser_3068_0_0};
static Image* images_bossholodragonlaser_3068_7_8[2];
static Direction direction_bossholodragonlaser_3068_7_8 = {8, 100, 100, 0, -1, images_bossholodragonlaser_3068_7_8, 2};
static Animation anim_bossholodragonlaser_3068_7 = {&direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, NULL, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8, &direction_bossholodragonlaser_3068_7_8};
static Animation * anim_array_bossholodragonlaser_3068[8] = {&anim_bossholodragonlaser_3068_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossholodragonlaser_3068_7};
static Animations anim_bossholodragonlaser_3068 = {8, &anim_array_bossholodragonlaser_3068[0]};
static bool anim_bossholodragonlaser_3068_initialized;
class BossHolodragonLaser_3068 : public Active
{
public:
    BossHolodragonLaser_3068(int x, int y) : Active(x, y, BossHolodragonLaser_3068_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonLaser", 20);
#endif
        this->animations = &anim_bossholodragonlaser_3068;
        if (!anim_bossholodragonlaser_3068_initialized) {
            anim_bossholodragonlaser_3068_initialized = true;
            images_bossholodragonlaser_3068_0_0[0] = get_internal_image(13032);
            images_bossholodragonlaser_3068_0_1[0] = get_internal_image(13031);
            images_bossholodragonlaser_3068_7_8[0] = get_internal_image(12976);
            images_bossholodragonlaser_3068_7_8[1] = get_internal_image(12977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossholodragonlaser_3068(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonLaser_3068(x, y);
}
static Image* images_bossholodragonflame_3069_0_0[8];
static Direction direction_bossholodragonflame_3069_0_0 = {0, 40, 40, 0, -1, images_bossholodragonflame_3069_0_0, 8};
static Animation anim_bossholodragonflame_3069_0 = {&direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, NULL, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0, &direction_bossholodragonflame_3069_0_0};
static Image* images_bossholodragonflame_3069_5_0[8];
static Direction direction_bossholodragonflame_3069_5_0 = {0, 25, 25, 0, -1, images_bossholodragonflame_3069_5_0, 8};
static Animation anim_bossholodragonflame_3069_5 = {&direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, NULL, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0, &direction_bossholodragonflame_3069_5_0};
static Animation * anim_array_bossholodragonflame_3069[6] = {&anim_bossholodragonflame_3069_0, NULL, NULL, NULL, NULL, &anim_bossholodragonflame_3069_5};
static Animations anim_bossholodragonflame_3069 = {6, &anim_array_bossholodragonflame_3069[0]};
static bool anim_bossholodragonflame_3069_initialized;
class BossHolodragonFlame_3069 : public Active
{
public:
    BossHolodragonFlame_3069(int x, int y) : Active(x, y, BossHolodragonFlame_3069_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonFlame", 20);
#endif
        this->animations = &anim_bossholodragonflame_3069;
        if (!anim_bossholodragonflame_3069_initialized) {
            anim_bossholodragonflame_3069_initialized = true;
            images_bossholodragonflame_3069_0_0[0] = get_internal_image(12864);
            images_bossholodragonflame_3069_0_0[1] = get_internal_image(12996);
            images_bossholodragonflame_3069_0_0[2] = get_internal_image(13025);
            images_bossholodragonflame_3069_0_0[3] = get_internal_image(13026);
            images_bossholodragonflame_3069_0_0[4] = get_internal_image(13027);
            images_bossholodragonflame_3069_0_0[5] = get_internal_image(13028);
            images_bossholodragonflame_3069_0_0[6] = get_internal_image(13029);
            images_bossholodragonflame_3069_0_0[7] = get_internal_image(13030);
            images_bossholodragonflame_3069_5_0[0] = get_internal_image(13014);
            images_bossholodragonflame_3069_5_0[1] = get_internal_image(13015);
            images_bossholodragonflame_3069_5_0[2] = get_internal_image(13016);
            images_bossholodragonflame_3069_5_0[3] = get_internal_image(13017);
            images_bossholodragonflame_3069_5_0[4] = get_internal_image(13018);
            images_bossholodragonflame_3069_5_0[5] = get_internal_image(13019);
            images_bossholodragonflame_3069_5_0[6] = get_internal_image(13020);
            images_bossholodragonflame_3069_5_0[7] = get_internal_image(13021);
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
        alterables->values.set(3, 255);
    }
};
FrameObject * create_bossholodragonflame_3069(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonFlame_3069(x, y);
}
static Image* images_effectplasmaburst_3070_4_0[13];
static Direction direction_effectplasmaburst_3070_4_0 = {0, 40, 40, 0, 1, images_effectplasmaburst_3070_4_0, 13};
static Animation anim_effectplasmaburst_3070_4 = {&direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, NULL, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0, &direction_effectplasmaburst_3070_4_0};
static Animation * anim_array_effectplasmaburst_3070[5] = {NULL, NULL, NULL, NULL, &anim_effectplasmaburst_3070_4};
static Animations anim_effectplasmaburst_3070 = {5, &anim_array_effectplasmaburst_3070[0]};
static bool anim_effectplasmaburst_3070_initialized;
class EffectPlasmaBurst_3070 : public Active
{
public:
    EffectPlasmaBurst_3070(int x, int y) : Active(x, y, EffectPlasmaBurst_3070_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_PlasmaBurst", 18);
#endif
        this->animations = &anim_effectplasmaburst_3070;
        if (!anim_effectplasmaburst_3070_initialized) {
            anim_effectplasmaburst_3070_initialized = true;
            images_effectplasmaburst_3070_4_0[0] = get_internal_image(13003);
            images_effectplasmaburst_3070_4_0[1] = get_internal_image(13003);
            images_effectplasmaburst_3070_4_0[2] = get_internal_image(13004);
            images_effectplasmaburst_3070_4_0[3] = get_internal_image(13005);
            images_effectplasmaburst_3070_4_0[4] = get_internal_image(13006);
            images_effectplasmaburst_3070_4_0[5] = get_internal_image(13007);
            images_effectplasmaburst_3070_4_0[6] = get_internal_image(13008);
            images_effectplasmaburst_3070_4_0[7] = get_internal_image(13009);
            images_effectplasmaburst_3070_4_0[8] = get_internal_image(13010);
            images_effectplasmaburst_3070_4_0[9] = get_internal_image(13011);
            images_effectplasmaburst_3070_4_0[10] = get_internal_image(13012);
            images_effectplasmaburst_3070_4_0[11] = get_internal_image(13013);
            images_effectplasmaburst_3070_4_0[12] = get_internal_image(13013);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectplasmaburst_3070(int x, int y)
{
    return new (Active::pool.create()) EffectPlasmaBurst_3070(x, y);
}
static Image* images_bossholodragonbreath_3071_0_0[5];
static Direction direction_bossholodragonbreath_3071_0_0 = {0, 50, 50, 0, -1, images_bossholodragonbreath_3071_0_0, 5};
static Image* images_bossholodragonbreath_3071_0_1[5];
static Direction direction_bossholodragonbreath_3071_0_1 = {1, 50, 50, 0, -1, images_bossholodragonbreath_3071_0_1, 5};
static Animation anim_bossholodragonbreath_3071_0 = {&direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_1, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0, &direction_bossholodragonbreath_3071_0_0};
static Animation * anim_array_bossholodragonbreath_3071[1] = {&anim_bossholodragonbreath_3071_0};
static Animations anim_bossholodragonbreath_3071 = {1, &anim_array_bossholodragonbreath_3071[0]};
static bool anim_bossholodragonbreath_3071_initialized;
class BossHolodragonBreath_3071 : public Active
{
public:
    BossHolodragonBreath_3071(int x, int y) : Active(x, y, BossHolodragonBreath_3071_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBreath", 21);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonbreath_3071;
        if (!anim_bossholodragonbreath_3071_initialized) {
            anim_bossholodragonbreath_3071_initialized = true;
            images_bossholodragonbreath_3071_0_0[0] = get_internal_image(12888);
            images_bossholodragonbreath_3071_0_0[1] = get_internal_image(12889);
            images_bossholodragonbreath_3071_0_0[2] = get_internal_image(12890);
            images_bossholodragonbreath_3071_0_0[3] = get_internal_image(12889);
            images_bossholodragonbreath_3071_0_0[4] = get_internal_image(12911);
            images_bossholodragonbreath_3071_0_1[0] = get_internal_image(12972);
            images_bossholodragonbreath_3071_0_1[1] = get_internal_image(12973);
            images_bossholodragonbreath_3071_0_1[2] = get_internal_image(12974);
            images_bossholodragonbreath_3071_0_1[3] = get_internal_image(12973);
            images_bossholodragonbreath_3071_0_1[4] = get_internal_image(12975);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbreath_3071(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBreath_3071(x, y);
}
static Image* images_bossholodragontoptooth_3072_0_0[1];
static Direction direction_bossholodragontoptooth_3072_0_0 = {0, 50, 50, 0, 1, images_bossholodragontoptooth_3072_0_0, 1};
static Image* images_bossholodragontoptooth_3072_0_1[1];
static Direction direction_bossholodragontoptooth_3072_0_1 = {1, 50, 50, 0, 1, images_bossholodragontoptooth_3072_0_1, 1};
static Animation anim_bossholodragontoptooth_3072_0 = {&direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_1, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0, &direction_bossholodragontoptooth_3072_0_0};
static Animation * anim_array_bossholodragontoptooth_3072[1] = {&anim_bossholodragontoptooth_3072_0};
static Animations anim_bossholodragontoptooth_3072 = {1, &anim_array_bossholodragontoptooth_3072[0]};
static bool anim_bossholodragontoptooth_3072_initialized;
class BossHolodragonTopTooth_3072 : public Active
{
public:
    BossHolodragonTopTooth_3072(int x, int y) : Active(x, y, BossHolodragonTopTooth_3072_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonTopTooth", 23);
#endif
        this->animations = &anim_bossholodragontoptooth_3072;
        if (!anim_bossholodragontoptooth_3072_initialized) {
            anim_bossholodragontoptooth_3072_initialized = true;
            images_bossholodragontoptooth_3072_0_0[0] = get_internal_image(12981);
            images_bossholodragontoptooth_3072_0_1[0] = get_internal_image(12982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragontoptooth_3072(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonTopTooth_3072(x, y);
}
static Image* images_bossholodragonbottomtooth_3073_0_0[1];
static Direction direction_bossholodragonbottomtooth_3073_0_0 = {0, 50, 50, 0, 1, images_bossholodragonbottomtooth_3073_0_0, 1};
static Image* images_bossholodragonbottomtooth_3073_0_1[1];
static Direction direction_bossholodragonbottomtooth_3073_0_1 = {1, 50, 50, 0, 1, images_bossholodragonbottomtooth_3073_0_1, 1};
static Animation anim_bossholodragonbottomtooth_3073_0 = {&direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_1, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0, &direction_bossholodragonbottomtooth_3073_0_0};
static Animation * anim_array_bossholodragonbottomtooth_3073[1] = {&anim_bossholodragonbottomtooth_3073_0};
static Animations anim_bossholodragonbottomtooth_3073 = {1, &anim_array_bossholodragonbottomtooth_3073[0]};
static bool anim_bossholodragonbottomtooth_3073_initialized;
class BossHolodragonBottomTooth_3073 : public Active
{
public:
    BossHolodragonBottomTooth_3073(int x, int y) : Active(x, y, BossHolodragonBottomTooth_3073_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBottomTooth", 26);
#endif
        this->animations = &anim_bossholodragonbottomtooth_3073;
        if (!anim_bossholodragonbottomtooth_3073_initialized) {
            anim_bossholodragonbottomtooth_3073_initialized = true;
            images_bossholodragonbottomtooth_3073_0_0[0] = get_internal_image(12983);
            images_bossholodragonbottomtooth_3073_0_1[0] = get_internal_image(12984);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbottomtooth_3073(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBottomTooth_3073(x, y);
}
static Image* images_bossholodragonscale_3074_0_0[1];
static Direction direction_bossholodragonscale_3074_0_0 = {0, 50, 50, 0, 1, images_bossholodragonscale_3074_0_0, 1};
static Image* images_bossholodragonscale_3074_0_1[1];
static Direction direction_bossholodragonscale_3074_0_1 = {1, 50, 50, 0, 1, images_bossholodragonscale_3074_0_1, 1};
static Animation anim_bossholodragonscale_3074_0 = {&direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_1, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0, &direction_bossholodragonscale_3074_0_0};
static Animation * anim_array_bossholodragonscale_3074[1] = {&anim_bossholodragonscale_3074_0};
static Animations anim_bossholodragonscale_3074 = {1, &anim_array_bossholodragonscale_3074[0]};
static bool anim_bossholodragonscale_3074_initialized;
class BossHolodragonScale_3074 : public Active
{
public:
    BossHolodragonScale_3074(int x, int y) : Active(x, y, BossHolodragonScale_3074_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale", 20);
#endif
        this->animations = &anim_bossholodragonscale_3074;
        if (!anim_bossholodragonscale_3074_initialized) {
            anim_bossholodragonscale_3074_initialized = true;
            images_bossholodragonscale_3074_0_0[0] = get_internal_image(12985);
            images_bossholodragonscale_3074_0_1[0] = get_internal_image(12986);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale_3074(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale_3074(x, y);
}
static Image* images_bossholodragonscale2_3075_0_0[1];
static Direction direction_bossholodragonscale2_3075_0_0 = {0, 50, 50, 0, 1, images_bossholodragonscale2_3075_0_0, 1};
static Image* images_bossholodragonscale2_3075_0_8[1];
static Direction direction_bossholodragonscale2_3075_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale2_3075_0_8, 1};
static Animation anim_bossholodragonscale2_3075_0 = {&direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, NULL, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, &direction_bossholodragonscale2_3075_0_8, NULL, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0, &direction_bossholodragonscale2_3075_0_0};
static Animation * anim_array_bossholodragonscale2_3075[1] = {&anim_bossholodragonscale2_3075_0};
static Animations anim_bossholodragonscale2_3075 = {1, &anim_array_bossholodragonscale2_3075[0]};
static bool anim_bossholodragonscale2_3075_initialized;
class BossHolodragonScale2_3075 : public Active
{
public:
    BossHolodragonScale2_3075(int x, int y) : Active(x, y, BossHolodragonScale2_3075_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 2", 22);
#endif
        this->animations = &anim_bossholodragonscale2_3075;
        if (!anim_bossholodragonscale2_3075_initialized) {
            anim_bossholodragonscale2_3075_initialized = true;
            images_bossholodragonscale2_3075_0_0[0] = get_internal_image(12987);
            images_bossholodragonscale2_3075_0_8[0] = get_internal_image(12988);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale2_3075(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale2_3075(x, y);
}
static Image* images_bossholodragonscale3_3076_0_0[1];
static Direction direction_bossholodragonscale3_3076_0_0 = {0, 0, 0, 0, 1, images_bossholodragonscale3_3076_0_0, 1};
static Image* images_bossholodragonscale3_3076_0_8[1];
static Direction direction_bossholodragonscale3_3076_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale3_3076_0_8, 1};
static Animation anim_bossholodragonscale3_3076_0 = {&direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, NULL, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, &direction_bossholodragonscale3_3076_0_8, NULL, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0, &direction_bossholodragonscale3_3076_0_0};
static Animation * anim_array_bossholodragonscale3_3076[1] = {&anim_bossholodragonscale3_3076_0};
static Animations anim_bossholodragonscale3_3076 = {1, &anim_array_bossholodragonscale3_3076[0]};
static bool anim_bossholodragonscale3_3076_initialized;
class BossHolodragonScale3_3076 : public Active
{
public:
    BossHolodragonScale3_3076(int x, int y) : Active(x, y, BossHolodragonScale3_3076_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 3", 22);
#endif
        this->animations = &anim_bossholodragonscale3_3076;
        if (!anim_bossholodragonscale3_3076_initialized) {
            anim_bossholodragonscale3_3076_initialized = true;
            images_bossholodragonscale3_3076_0_0[0] = get_internal_image(12989);
            images_bossholodragonscale3_3076_0_8[0] = get_internal_image(12990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale3_3076(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale3_3076(x, y);
}
static Image* images_bossholodragonscale4_3077_0_0[1];
static Direction direction_bossholodragonscale4_3077_0_0 = {0, 0, 0, 0, -1, images_bossholodragonscale4_3077_0_0, 1};
static Image* images_bossholodragonscale4_3077_0_8[2];
static Direction direction_bossholodragonscale4_3077_0_8 = {8, 50, 50, 0, 1, images_bossholodragonscale4_3077_0_8, 2};
static Animation anim_bossholodragonscale4_3077_0 = {&direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, NULL, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, &direction_bossholodragonscale4_3077_0_8, NULL, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0, &direction_bossholodragonscale4_3077_0_0};
static Animation * anim_array_bossholodragonscale4_3077[1] = {&anim_bossholodragonscale4_3077_0};
static Animations anim_bossholodragonscale4_3077 = {1, &anim_array_bossholodragonscale4_3077[0]};
static bool anim_bossholodragonscale4_3077_initialized;
class BossHolodragonScale4_3077 : public Active
{
public:
    BossHolodragonScale4_3077(int x, int y) : Active(x, y, BossHolodragonScale4_3077_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonScale 4", 22);
#endif
        this->animations = &anim_bossholodragonscale4_3077;
        if (!anim_bossholodragonscale4_3077_initialized) {
            anim_bossholodragonscale4_3077_initialized = true;
            images_bossholodragonscale4_3077_0_0[0] = get_internal_image(12991);
            images_bossholodragonscale4_3077_0_8[0] = get_internal_image(12992);
            images_bossholodragonscale4_3077_0_8[1] = get_internal_image(12993);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonscale4_3077(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonScale4_3077(x, y);
}
static Image* images_bossholodragoneye_3078_0_0[1];
static Direction direction_bossholodragoneye_3078_0_0 = {0, 50, 50, 0, 1, images_bossholodragoneye_3078_0_0, 1};
static Image* images_bossholodragoneye_3078_0_1[1];
static Direction direction_bossholodragoneye_3078_0_1 = {1, 50, 50, 0, 1, images_bossholodragoneye_3078_0_1, 1};
static Animation anim_bossholodragoneye_3078_0 = {&direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_1, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0, &direction_bossholodragoneye_3078_0_0};
static Animation * anim_array_bossholodragoneye_3078[1] = {&anim_bossholodragoneye_3078_0};
static Animations anim_bossholodragoneye_3078 = {1, &anim_array_bossholodragoneye_3078[0]};
static bool anim_bossholodragoneye_3078_initialized;
class BossHolodragonEye_3078 : public Active
{
public:
    BossHolodragonEye_3078(int x, int y) : Active(x, y, BossHolodragonEye_3078_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEye", 18);
#endif
        this->animations = &anim_bossholodragoneye_3078;
        if (!anim_bossholodragoneye_3078_initialized) {
            anim_bossholodragoneye_3078_initialized = true;
            images_bossholodragoneye_3078_0_0[0] = get_internal_image(12997);
            images_bossholodragoneye_3078_0_1[0] = get_internal_image(12998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragoneye_3078(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEye_3078(x, y);
}
static Image* images_bossholodragonpupil_3079_0_0[1];
static Direction direction_bossholodragonpupil_3079_0_0 = {0, 50, 50, 0, 1, images_bossholodragonpupil_3079_0_0, 1};
static Image* images_bossholodragonpupil_3079_0_1[1];
static Direction direction_bossholodragonpupil_3079_0_1 = {1, 50, 50, 0, 1, images_bossholodragonpupil_3079_0_1, 1};
static Animation anim_bossholodragonpupil_3079_0 = {&direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_1, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0, &direction_bossholodragonpupil_3079_0_0};
static Animation * anim_array_bossholodragonpupil_3079[1] = {&anim_bossholodragonpupil_3079_0};
static Animations anim_bossholodragonpupil_3079 = {1, &anim_array_bossholodragonpupil_3079[0]};
static bool anim_bossholodragonpupil_3079_initialized;
class BossHolodragonPupil_3079 : public Active
{
public:
    BossHolodragonPupil_3079(int x, int y) : Active(x, y, BossHolodragonPupil_3079_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonPupil", 20);
#endif
        this->animations = &anim_bossholodragonpupil_3079;
        if (!anim_bossholodragonpupil_3079_initialized) {
            anim_bossholodragonpupil_3079_initialized = true;
            images_bossholodragonpupil_3079_0_0[0] = get_internal_image(225);
            images_bossholodragonpupil_3079_0_1[0] = get_internal_image(271);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossholodragonpupil_3079(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonPupil_3079(x, y);
}
static Image* images_bossholodragonneck_3080_0_0[1];
static Direction direction_bossholodragonneck_3080_0_0 = {0, 50, 50, 0, 1, images_bossholodragonneck_3080_0_0, 1};
static Animation anim_bossholodragonneck_3080_0 = {&direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, NULL, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0, &direction_bossholodragonneck_3080_0_0};
static Animation * anim_array_bossholodragonneck_3080[1] = {&anim_bossholodragonneck_3080_0};
static Animations anim_bossholodragonneck_3080 = {1, &anim_array_bossholodragonneck_3080[0]};
static bool anim_bossholodragonneck_3080_initialized;
class BossHolodragonNeck_3080 : public Active
{
public:
    BossHolodragonNeck_3080(int x, int y) : Active(x, y, BossHolodragonNeck_3080_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HolodragonNeck", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonneck_3080;
        if (!anim_bossholodragonneck_3080_initialized) {
            anim_bossholodragonneck_3080_initialized = true;
            images_bossholodragonneck_3080_0_0[0] = get_internal_image(12994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 20);
        alterables->values.set(6, 2);
        alterables->values.set(9, -1);
        alterables->values.set(10, -2);
        alterables->values.set(11, 255);
        alterables->values.set(12, -360);
        alterables->values.set(13, 1);
    }
};
FrameObject * create_bossholodragonneck_3080(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonNeck_3080(x, y);
}
static Image* images_bossholodragonear_3081_0_0[1];
static Direction direction_bossholodragonear_3081_0_0 = {0, 50, 50, 0, 1, images_bossholodragonear_3081_0_0, 1};
static Image* images_bossholodragonear_3081_0_1[1];
static Direction direction_bossholodragonear_3081_0_1 = {1, 50, 50, 0, 1, images_bossholodragonear_3081_0_1, 1};
static Animation anim_bossholodragonear_3081_0 = {&direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_1, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0, &direction_bossholodragonear_3081_0_0};
static Animation * anim_array_bossholodragonear_3081[1] = {&anim_bossholodragonear_3081_0};
static Animations anim_bossholodragonear_3081 = {1, &anim_array_bossholodragonear_3081[0]};
static bool anim_bossholodragonear_3081_initialized;
class BossHolodragonEar_3081 : public Active
{
public:
    BossHolodragonEar_3081(int x, int y) : Active(x, y, BossHolodragonEar_3081_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEar", 18);
#endif
        this->animations = &anim_bossholodragonear_3081;
        if (!anim_bossholodragonear_3081_initialized) {
            anim_bossholodragonear_3081_initialized = true;
            images_bossholodragonear_3081_0_0[0] = get_internal_image(13023);
            images_bossholodragonear_3081_0_1[0] = get_internal_image(13024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonear_3081(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEar_3081(x, y);
}
static Image* images_bossholodragonbrow_3082_0_0[1];
static Direction direction_bossholodragonbrow_3082_0_0 = {0, 50, 50, 0, 1, images_bossholodragonbrow_3082_0_0, 1};
static Image* images_bossholodragonbrow_3082_0_1[1];
static Direction direction_bossholodragonbrow_3082_0_1 = {1, 50, 50, 0, 1, images_bossholodragonbrow_3082_0_1, 1};
static Animation anim_bossholodragonbrow_3082_0 = {&direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_1, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0, &direction_bossholodragonbrow_3082_0_0};
static Animation * anim_array_bossholodragonbrow_3082[1] = {&anim_bossholodragonbrow_3082_0};
static Animations anim_bossholodragonbrow_3082 = {1, &anim_array_bossholodragonbrow_3082[0]};
static bool anim_bossholodragonbrow_3082_initialized;
class BossHolodragonBrow_3082 : public Active
{
public:
    BossHolodragonBrow_3082(int x, int y) : Active(x, y, BossHolodragonBrow_3082_type)
    {
        // qualifiers: 31
#ifndef NDEBUG
        name = std::string("Boss_HolodragonBrow", 19);
#endif
        this->animations = &anim_bossholodragonbrow_3082;
        if (!anim_bossholodragonbrow_3082_initialized) {
            anim_bossholodragonbrow_3082_initialized = true;
            images_bossholodragonbrow_3082_0_0[0] = get_internal_image(13001);
            images_bossholodragonbrow_3082_0_1[0] = get_internal_image(13002);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossholodragonbrow_3082(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonBrow_3082(x, y);
}
static Image* images_npchologram1_3083_0_0[1];
static Direction direction_npchologram1_3083_0_0 = {0, 50, 50, 0, 1, images_npchologram1_3083_0_0, 1};
static Image* images_npchologram1_3083_0_1[8];
static Direction direction_npchologram1_3083_0_1 = {1, 0, 0, 0, 1, images_npchologram1_3083_0_1, 8};
static Image* images_npchologram1_3083_0_2[1];
static Direction direction_npchologram1_3083_0_2 = {2, 50, 50, 0, 1, images_npchologram1_3083_0_2, 1};
static Image* images_npchologram1_3083_0_3[2];
static Direction direction_npchologram1_3083_0_3 = {3, 50, 50, 0, 1, images_npchologram1_3083_0_3, 2};
static Image* images_npchologram1_3083_0_4[2];
static Direction direction_npchologram1_3083_0_4 = {4, 50, 50, 0, -1, images_npchologram1_3083_0_4, 2};
static Image* images_npchologram1_3083_0_5[2];
static Direction direction_npchologram1_3083_0_5 = {5, 50, 50, 0, -1, images_npchologram1_3083_0_5, 2};
static Image* images_npchologram1_3083_0_6[2];
static Direction direction_npchologram1_3083_0_6 = {6, 50, 50, 0, -1, images_npchologram1_3083_0_6, 2};
static Animation anim_npchologram1_3083_0 = {&direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_1, &direction_npchologram1_3083_0_2, &direction_npchologram1_3083_0_3, &direction_npchologram1_3083_0_4, &direction_npchologram1_3083_0_5, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, &direction_npchologram1_3083_0_6, NULL, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0, &direction_npchologram1_3083_0_0};
static Animation * anim_array_npchologram1_3083[1] = {&anim_npchologram1_3083_0};
static Animations anim_npchologram1_3083 = {1, &anim_array_npchologram1_3083[0]};
static bool anim_npchologram1_3083_initialized;
class NPCHologram1_3083 : public Active
{
public:
    NPCHologram1_3083(int x, int y) : Active(x, y, NPCHologram1_3083_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hologram 1", 14);
#endif
        this->animations = &anim_npchologram1_3083;
        if (!anim_npchologram1_3083_initialized) {
            anim_npchologram1_3083_initialized = true;
            images_npchologram1_3083_0_0[0] = get_internal_image(13053);
            images_npchologram1_3083_0_1[0] = get_internal_image(12797);
            images_npchologram1_3083_0_1[1] = get_internal_image(8787);
            images_npchologram1_3083_0_1[2] = get_internal_image(8786);
            images_npchologram1_3083_0_1[3] = get_internal_image(11427);
            images_npchologram1_3083_0_1[4] = get_internal_image(11429);
            images_npchologram1_3083_0_1[5] = get_internal_image(11462);
            images_npchologram1_3083_0_1[6] = get_internal_image(12621);
            images_npchologram1_3083_0_1[7] = get_internal_image(12763);
            images_npchologram1_3083_0_2[0] = get_internal_image(4005);
            images_npchologram1_3083_0_3[0] = get_internal_image(11428);
            images_npchologram1_3083_0_3[1] = get_internal_image(11473);
            images_npchologram1_3083_0_4[0] = get_internal_image(12797);
            images_npchologram1_3083_0_4[1] = get_internal_image(3363);
            images_npchologram1_3083_0_5[0] = get_internal_image(3363);
            images_npchologram1_3083_0_5[1] = get_internal_image(14585);
            images_npchologram1_3083_0_6[0] = get_internal_image(14585);
            images_npchologram1_3083_0_6[1] = get_internal_image(12797);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npchologram1_3083(int x, int y)
{
    return new (Active::pool.create()) NPCHologram1_3083(x, y);
}
class PLFadeBrick4_3084 : public Backdrop
{
public:
    PLFadeBrick4_3084(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_4
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_4].push_back(this);
#endif
        image = get_internal_image(12863);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick4_3084(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick4_3084(x, y);
}
class PLFadeBrick1_3085 : public Backdrop
{
public:
    PLFadeBrick1_3085(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_1
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_1].push_back(this);
#endif
        image = get_internal_image(12852);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick1_3085(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick1_3085(x, y);
}
class PLFadeBrick2_3086 : public Backdrop
{
public:
    PLFadeBrick2_3086(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_2
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_2].push_back(this);
#endif
        image = get_internal_image(12844);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick2_3086(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick2_3086(x, y);
}
class PLFadeBrick3_3087 : public Backdrop
{
public:
    PLFadeBrick3_3087(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_3
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_3].push_back(this);
#endif
        image = get_internal_image(12853);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick3_3087(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick3_3087(x, y);
}
class PLFadeBrick5_3088 : public Backdrop
{
public:
    PLFadeBrick5_3088(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_FadeBrick 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_FADEBRICK_5
        manager.frame->back_instances[BACK_ID_PL_FADEBRICK_5].push_back(this);
#endif
        image = get_internal_image(12865);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plfadebrick5_3088(int x, int y)
{
    return new (Backdrop::pool.create()) PLFadeBrick5_3088(x, y);
}
class PLCaveBrick13_3089 : public Backdrop
{
public:
    PLCaveBrick13_3089(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_13
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_13].push_back(this);
#endif
        image = get_internal_image(12880);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick13_3089(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick13_3089(x, y);
}
class PLCaveBrick14_3090 : public Backdrop
{
public:
    PLCaveBrick14_3090(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_CaveBrick 14", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_CAVEBRICK_14
        manager.frame->back_instances[BACK_ID_PL_CAVEBRICK_14].push_back(this);
#endif
        image = get_internal_image(12681);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plcavebrick14_3090(int x, int y)
{
    return new (Backdrop::pool.create()) PLCaveBrick14_3090(x, y);
}
static Image* images_bossholodragonclaw_3091_0_0[1];
static Direction direction_bossholodragonclaw_3091_0_0 = {0, 50, 50, 0, 1, images_bossholodragonclaw_3091_0_0, 1};
static Animation anim_bossholodragonclaw_3091_0 = {&direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, NULL, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0, &direction_bossholodragonclaw_3091_0_0};
static Animation * anim_array_bossholodragonclaw_3091[1] = {&anim_bossholodragonclaw_3091_0};
static Animations anim_bossholodragonclaw_3091 = {1, &anim_array_bossholodragonclaw_3091[0]};
static bool anim_bossholodragonclaw_3091_initialized;
class BossHolodragonClaw_3091 : public Active
{
public:
    BossHolodragonClaw_3091(int x, int y) : Active(x, y, BossHolodragonClaw_3091_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonClaw", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragonclaw_3091;
        if (!anim_bossholodragonclaw_3091_initialized) {
            anim_bossholodragonclaw_3091_initialized = true;
            images_bossholodragonclaw_3091_0_0[0] = get_internal_image(13022);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_bossholodragonclaw_3091(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonClaw_3091(x, y);
}
static Image* images_bossholodragonhitspot1_3092_0_0[1];
static Direction direction_bossholodragonhitspot1_3092_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot1_3092_0_0, 1};
static Animation anim_bossholodragonhitspot1_3092_0 = {&direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, NULL, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0, &direction_bossholodragonhitspot1_3092_0_0};
static Animation * anim_array_bossholodragonhitspot1_3092[1] = {&anim_bossholodragonhitspot1_3092_0};
static Animations anim_bossholodragonhitspot1_3092 = {1, &anim_array_bossholodragonhitspot1_3092[0]};
static bool anim_bossholodragonhitspot1_3092_initialized;
class BossHolodragonHitSpot1_3092 : public Active
{
public:
    BossHolodragonHitSpot1_3092(int x, int y) : Active(x, y, BossHolodragonHitSpot1_3092_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 1", 24);
#endif
        this->animations = &anim_bossholodragonhitspot1_3092;
        if (!anim_bossholodragonhitspot1_3092_initialized) {
            anim_bossholodragonhitspot1_3092_initialized = true;
            images_bossholodragonhitspot1_3092_0_0[0] = get_internal_image(13034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot1_3092(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot1_3092(x, y);
}
static Image* images_bossholodragonhitspot2_3093_0_0[1];
static Direction direction_bossholodragonhitspot2_3093_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot2_3093_0_0, 1};
static Animation anim_bossholodragonhitspot2_3093_0 = {&direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, NULL, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0, &direction_bossholodragonhitspot2_3093_0_0};
static Animation * anim_array_bossholodragonhitspot2_3093[1] = {&anim_bossholodragonhitspot2_3093_0};
static Animations anim_bossholodragonhitspot2_3093 = {1, &anim_array_bossholodragonhitspot2_3093[0]};
static bool anim_bossholodragonhitspot2_3093_initialized;
class BossHolodragonHitSpot2_3093 : public Active
{
public:
    BossHolodragonHitSpot2_3093(int x, int y) : Active(x, y, BossHolodragonHitSpot2_3093_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 2", 24);
#endif
        this->animations = &anim_bossholodragonhitspot2_3093;
        if (!anim_bossholodragonhitspot2_3093_initialized) {
            anim_bossholodragonhitspot2_3093_initialized = true;
            images_bossholodragonhitspot2_3093_0_0[0] = get_internal_image(13044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot2_3093(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot2_3093(x, y);
}
static Image* images_bossholodragonhitspot3_3094_0_0[1];
static Direction direction_bossholodragonhitspot3_3094_0_0 = {0, 50, 50, 0, 1, images_bossholodragonhitspot3_3094_0_0, 1};
static Animation anim_bossholodragonhitspot3_3094_0 = {&direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, NULL, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0, &direction_bossholodragonhitspot3_3094_0_0};
static Animation * anim_array_bossholodragonhitspot3_3094[1] = {&anim_bossholodragonhitspot3_3094_0};
static Animations anim_bossholodragonhitspot3_3094 = {1, &anim_array_bossholodragonhitspot3_3094[0]};
static bool anim_bossholodragonhitspot3_3094_initialized;
class BossHolodragonHitSpot3_3094 : public Active
{
public:
    BossHolodragonHitSpot3_3094(int x, int y) : Active(x, y, BossHolodragonHitSpot3_3094_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonHitSpot 3", 24);
#endif
        this->animations = &anim_bossholodragonhitspot3_3094;
        if (!anim_bossholodragonhitspot3_3094_initialized) {
            anim_bossholodragonhitspot3_3094_initialized = true;
            images_bossholodragonhitspot3_3094_0_0[0] = get_internal_image(13045);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bossholodragonhitspot3_3094(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonHitSpot3_3094(x, y);
}
static Image* images_bossholodragoneye2_3095_0_0[1];
static Direction direction_bossholodragoneye2_3095_0_0 = {0, 50, 50, 0, 1, images_bossholodragoneye2_3095_0_0, 1};
static Image* images_bossholodragoneye2_3095_0_1[1];
static Direction direction_bossholodragoneye2_3095_0_1 = {1, 50, 50, 0, 1, images_bossholodragoneye2_3095_0_1, 1};
static Animation anim_bossholodragoneye2_3095_0 = {&direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_1, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0, &direction_bossholodragoneye2_3095_0_0};
static Animation * anim_array_bossholodragoneye2_3095[1] = {&anim_bossholodragoneye2_3095_0};
static Animations anim_bossholodragoneye2_3095 = {1, &anim_array_bossholodragoneye2_3095[0]};
static bool anim_bossholodragoneye2_3095_initialized;
class BossHolodragonEye2_3095 : public Active
{
public:
    BossHolodragonEye2_3095(int x, int y) : Active(x, y, BossHolodragonEye2_3095_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_HolodragonEye 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_bossholodragoneye2_3095;
        if (!anim_bossholodragoneye2_3095_initialized) {
            anim_bossholodragoneye2_3095_initialized = true;
            images_bossholodragoneye2_3095_0_0[0] = get_internal_image(12979);
            images_bossholodragoneye2_3095_0_1[0] = get_internal_image(13035);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 199);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossholodragoneye2_3095(int x, int y)
{
    return new (Active::pool.create()) BossHolodragonEye2_3095(x, y);
}
static Image* images_npcpangu_3096_0_0[2];
static Direction direction_npcpangu_3096_0_0 = {0, 10, 10, 0, -1, images_npcpangu_3096_0_0, 2};
static Image* images_npcpangu_3096_0_16[2];
static Direction direction_npcpangu_3096_0_16 = {16, 10, 10, 0, -1, images_npcpangu_3096_0_16, 2};
static Image* images_npcpangu_3096_0_24[2];
static Direction direction_npcpangu_3096_0_24 = {24, 40, 40, 0, -1, images_npcpangu_3096_0_24, 2};
static Animation anim_npcpangu_3096_0 = {&direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, NULL, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, &direction_npcpangu_3096_0_16, NULL, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, &direction_npcpangu_3096_0_24, NULL, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0, &direction_npcpangu_3096_0_0};
static Animation * anim_array_npcpangu_3096[1] = {&anim_npcpangu_3096_0};
static Animations anim_npcpangu_3096 = {1, &anim_array_npcpangu_3096[0]};
static bool anim_npcpangu_3096_initialized;
class NPCPangu_3096 : public Active
{
public:
    NPCPangu_3096(int x, int y) : Active(x, y, NPCPangu_3096_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Pangu", 9);
#endif
        this->animations = &anim_npcpangu_3096;
        if (!anim_npcpangu_3096_initialized) {
            anim_npcpangu_3096_initialized = true;
            images_npcpangu_3096_0_0[0] = get_internal_image(13041);
            images_npcpangu_3096_0_0[1] = get_internal_image(13042);
            images_npcpangu_3096_0_16[0] = get_internal_image(13038);
            images_npcpangu_3096_0_16[1] = get_internal_image(13039);
            images_npcpangu_3096_0_24[0] = get_internal_image(751);
            images_npcpangu_3096_0_24[1] = get_internal_image(750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 130);
        alterables->values.set(5, 50);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 180);
        alterables->values.set(9, 315);
        alterables->values.set(14, -1);
    }
};
FrameObject * create_npcpangu_3096(int x, int y)
{
    return new (Active::pool.create()) NPCPangu_3096(x, y);
}
static Image* images_npchologram2_3097_0_0[2];
static Direction direction_npchologram2_3097_0_0 = {0, 40, 40, 0, -1, images_npchologram2_3097_0_0, 2};
static Image* images_npchologram2_3097_0_1[1];
static Direction direction_npchologram2_3097_0_1 = {1, 50, 50, 0, 1, images_npchologram2_3097_0_1, 1};
static Image* images_npchologram2_3097_0_2[2];
static Direction direction_npchologram2_3097_0_2 = {2, 20, 20, 0, -1, images_npchologram2_3097_0_2, 2};
static Image* images_npchologram2_3097_0_3[2];
static Direction direction_npchologram2_3097_0_3 = {3, 40, 40, 0, -1, images_npchologram2_3097_0_3, 2};
static Image* images_npchologram2_3097_0_4[2];
static Direction direction_npchologram2_3097_0_4 = {4, 40, 40, 0, -1, images_npchologram2_3097_0_4, 2};
static Image* images_npchologram2_3097_0_5[2];
static Direction direction_npchologram2_3097_0_5 = {5, 40, 40, 0, -1, images_npchologram2_3097_0_5, 2};
static Animation anim_npchologram2_3097_0 = {&direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_1, &direction_npchologram2_3097_0_2, &direction_npchologram2_3097_0_3, &direction_npchologram2_3097_0_4, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_5, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0, &direction_npchologram2_3097_0_0};
static Animation * anim_array_npchologram2_3097[1] = {&anim_npchologram2_3097_0};
static Animations anim_npchologram2_3097 = {1, &anim_array_npchologram2_3097[0]};
static bool anim_npchologram2_3097_initialized;
class NPCHologram2_3097 : public Active
{
public:
    NPCHologram2_3097(int x, int y) : Active(x, y, NPCHologram2_3097_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hologram 2", 14);
#endif
        this->animations = &anim_npchologram2_3097;
        if (!anim_npchologram2_3097_initialized) {
            anim_npchologram2_3097_initialized = true;
            images_npchologram2_3097_0_0[0] = get_internal_image(13051);
            images_npchologram2_3097_0_0[1] = get_internal_image(13050);
            images_npchologram2_3097_0_1[0] = get_internal_image(1945);
            images_npchologram2_3097_0_2[0] = get_internal_image(5191);
            images_npchologram2_3097_0_2[1] = get_internal_image(4008);
            images_npchologram2_3097_0_3[0] = get_internal_image(12830);
            images_npchologram2_3097_0_3[1] = get_internal_image(11431);
            images_npchologram2_3097_0_4[0] = get_internal_image(11460);
            images_npchologram2_3097_0_4[1] = get_internal_image(12835);
            images_npchologram2_3097_0_5[0] = get_internal_image(12837);
            images_npchologram2_3097_0_5[1] = get_internal_image(13304);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_npchologram2_3097(int x, int y)
{
    return new (Active::pool.create()) NPCHologram2_3097(x, y);
}
static Image* images_npcpanguleftarm_3098_0_0[2];
static Direction direction_npcpanguleftarm_3098_0_0 = {0, 0, 0, 0, 1, images_npcpanguleftarm_3098_0_0, 2};
static Image* images_npcpanguleftarm_3098_0_16[2];
static Direction direction_npcpanguleftarm_3098_0_16 = {16, 0, 0, 0, 1, images_npcpanguleftarm_3098_0_16, 2};
static Animation anim_npcpanguleftarm_3098_0 = {&direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, NULL, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, &direction_npcpanguleftarm_3098_0_16, NULL, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0, &direction_npcpanguleftarm_3098_0_0};
static Animation * anim_array_npcpanguleftarm_3098[1] = {&anim_npcpanguleftarm_3098_0};
static Animations anim_npcpanguleftarm_3098 = {1, &anim_array_npcpanguleftarm_3098[0]};
static bool anim_npcpanguleftarm_3098_initialized;
class NPCPanguLeftArm_3098 : public Active
{
public:
    NPCPanguLeftArm_3098(int x, int y) : Active(x, y, NPCPanguLeftArm_3098_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_PanguLeftArm", 16);
#endif
        this->animations = &anim_npcpanguleftarm_3098;
        if (!anim_npcpanguleftarm_3098_initialized) {
            anim_npcpanguleftarm_3098_initialized = true;
            images_npcpanguleftarm_3098_0_0[0] = get_internal_image(13055);
            images_npcpanguleftarm_3098_0_0[1] = get_internal_image(13054);
            images_npcpanguleftarm_3098_0_16[0] = get_internal_image(13056);
            images_npcpanguleftarm_3098_0_16[1] = get_internal_image(13054);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcpanguleftarm_3098(int x, int y)
{
    return new (Active::pool.create()) NPCPanguLeftArm_3098(x, y);
}
static Image* images_npcpangurightarm_3099_0_0[2];
static Direction direction_npcpangurightarm_3099_0_0 = {0, 0, 0, 0, 1, images_npcpangurightarm_3099_0_0, 2};
static Image* images_npcpangurightarm_3099_0_16[2];
static Direction direction_npcpangurightarm_3099_0_16 = {16, 0, 0, 0, 1, images_npcpangurightarm_3099_0_16, 2};
static Animation anim_npcpangurightarm_3099_0 = {&direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, NULL, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, &direction_npcpangurightarm_3099_0_16, NULL, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0, &direction_npcpangurightarm_3099_0_0};
static Animation * anim_array_npcpangurightarm_3099[1] = {&anim_npcpangurightarm_3099_0};
static Animations anim_npcpangurightarm_3099 = {1, &anim_array_npcpangurightarm_3099[0]};
static bool anim_npcpangurightarm_3099_initialized;
class NPCPanguRightArm_3099 : public Active
{
public:
    NPCPanguRightArm_3099(int x, int y) : Active(x, y, NPCPanguRightArm_3099_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_PanguRightArm", 17);
#endif
        this->animations = &anim_npcpangurightarm_3099;
        if (!anim_npcpangurightarm_3099_initialized) {
            anim_npcpangurightarm_3099_initialized = true;
            images_npcpangurightarm_3099_0_0[0] = get_internal_image(13056);
            images_npcpangurightarm_3099_0_0[1] = get_internal_image(13057);
            images_npcpangurightarm_3099_0_16[0] = get_internal_image(13055);
            images_npcpangurightarm_3099_0_16[1] = get_internal_image(13057);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcpangurightarm_3099(int x, int y)
{
    return new (Active::pool.create()) NPCPanguRightArm_3099(x, y);
}
class RecordData_3100 : public ArrayObject
{
public:
    RecordData_3100(int x, int y) : ArrayObject(x, y, RecordData_3100_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RecordData", 10);
#endif
        global_data = &global_data_4_recorddata;
        if (!global_data_4_recorddata.init) {
            global_data_4_recorddata.init = true;
            initialize(true, 1, 10, 100, 1);
        } else {
            data = global_data_4_recorddata.value;
        }
    }
};
FrameObject * create_recorddata_3100(int x, int y)
{
    return new (ArrayObject::pool.create()) RecordData_3100(x, y);
}
class DialogData_3101 : public Text
{
public:
    DialogData_3101(int x, int y) : Text(x, y, DialogData_3101_type)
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
        add_line(std::string("01 18 li_33_02 You're one of Brevon's robots!", 45));
        add_line(std::string("00 00 sx_06_01 BREVON... SEARCHING MEMORY BANKS.", 48));
        add_line(std::string("00 00 sx_06_02 THAT NAME DOES NOT EXIST IN OUR DATABASE.", 56));
        add_line(std::string("01 00 li_33_03 Then what are you\?", 33));
        add_line(std::string("00 00 sx_06_03 THIS IS THE PRIMARY SECURITY SYSTEM FOR OR OR OR orrrrrrrrrrrr", 77));
        add_line(std::string("00 00 sx_06_02 THAT NAME DOES NOT EXIST IN OUR DATABASE.", 56));
        add_line(std::string("01 24 li_33_04 What are you\? Where did you come from\?", 53));
        add_line(std::string("00 00 sx_06_04 APOLOGIES. THAT INFORMATION IS PASSWORD PROTECTED PASSWORD PROTECTED PASSWORD PROTECTEDPAaAa*-*-..*", 114));
        add_line(std::string("00 00 sx_06_05 PASSWORD ACCEPTED. FOLLOW ME.", 44));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3101(int x, int y)
{
    return new (Text::pool.create()) DialogData_3101(x, y);
}
class LevelParallaxPiece0_3102 : public SystemBox
{
public:
    LevelParallaxPiece0_3102(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3102_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 863;
        image = get_internal_image(11061);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3102(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3102(x, y);
}
static Image* images_gimmickbarreldebris_3103_0_0[14];
static Direction direction_gimmickbarreldebris_3103_0_0 = {0, 0, 0, 0, 1, images_gimmickbarreldebris_3103_0_0, 14};
static Animation anim_gimmickbarreldebris_3103_0 = {&direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, NULL, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0, &direction_gimmickbarreldebris_3103_0_0};
static Animation * anim_array_gimmickbarreldebris_3103[1] = {&anim_gimmickbarreldebris_3103_0};
static Animations anim_gimmickbarreldebris_3103 = {1, &anim_array_gimmickbarreldebris_3103[0]};
static bool anim_gimmickbarreldebris_3103_initialized;
class GimmickBarrelDebris_3103 : public Active
{
public:
    GimmickBarrelDebris_3103(int x, int y) : Active(x, y, GimmickBarrelDebris_3103_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BarrelDebris", 20);
#endif
        this->animations = &anim_gimmickbarreldebris_3103;
        if (!anim_gimmickbarreldebris_3103_initialized) {
            anim_gimmickbarreldebris_3103_initialized = true;
            images_gimmickbarreldebris_3103_0_0[0] = get_internal_image(3560);
            images_gimmickbarreldebris_3103_0_0[1] = get_internal_image(1848);
            images_gimmickbarreldebris_3103_0_0[2] = get_internal_image(1859);
            images_gimmickbarreldebris_3103_0_0[3] = get_internal_image(3314);
            images_gimmickbarreldebris_3103_0_0[4] = get_internal_image(3356);
            images_gimmickbarreldebris_3103_0_0[5] = get_internal_image(2186);
            images_gimmickbarreldebris_3103_0_0[6] = get_internal_image(3358);
            images_gimmickbarreldebris_3103_0_0[7] = get_internal_image(3548);
            images_gimmickbarreldebris_3103_0_0[8] = get_internal_image(3550);
            images_gimmickbarreldebris_3103_0_0[9] = get_internal_image(3551);
            images_gimmickbarreldebris_3103_0_0[10] = get_internal_image(3554);
            images_gimmickbarreldebris_3103_0_0[11] = get_internal_image(3556);
            images_gimmickbarreldebris_3103_0_0[12] = get_internal_image(3555);
            images_gimmickbarreldebris_3103_0_0[13] = get_internal_image(3557);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
        set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(50);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(25);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_gimmickbarreldebris_3103(int x, int y)
{
    return new (Active::pool.create()) GimmickBarrelDebris_3103(x, y);
}
class THBack5_3104 : public Backdrop
{
public:
    THBack5_3104(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Back 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_BACK_5
        manager.frame->back_instances[BACK_ID_TH_BACK_5].push_back(this);
#endif
        image = get_internal_image(13062);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thback5_3104(int x, int y)
{
    return new (Backdrop::pool.create()) THBack5_3104(x, y);
}
class THSewerBack_3105 : public QuickBackdrop
{
public:
    THSewerBack_3105(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_SewerBack", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 4864;
        height = 320;
        image = get_internal_image(13063);
        outline = 0;
    }
};
FrameObject * create_thsewerback_3105(int x, int y)
{
    return new (QuickBackdrop::pool.create()) THSewerBack_3105(x, y);
}
static Image* images_thbacklight1_3106_0_0[6];
static Direction direction_thbacklight1_3106_0_0 = {0, 10, 10, 0, -1, images_thbacklight1_3106_0_0, 6};
static Animation anim_thbacklight1_3106_0 = {&direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, NULL, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0, &direction_thbacklight1_3106_0_0};
static Animation * anim_array_thbacklight1_3106[1] = {&anim_thbacklight1_3106_0};
static Animations anim_thbacklight1_3106 = {1, &anim_array_thbacklight1_3106[0]};
static bool anim_thbacklight1_3106_initialized;
class THBackLight1_3106 : public Active
{
public:
    THBackLight1_3106(int x, int y) : Active(x, y, THBackLight1_3106_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TH_BackLight 1", 14);
#endif
        this->animations = &anim_thbacklight1_3106;
        if (!anim_thbacklight1_3106_initialized) {
            anim_thbacklight1_3106_initialized = true;
            images_thbacklight1_3106_0_0[0] = get_internal_image(13085);
            images_thbacklight1_3106_0_0[1] = get_internal_image(13086);
            images_thbacklight1_3106_0_0[2] = get_internal_image(13087);
            images_thbacklight1_3106_0_0[3] = get_internal_image(13088);
            images_thbacklight1_3106_0_0[4] = get_internal_image(13087);
            images_thbacklight1_3106_0_0[5] = get_internal_image(13086);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thbacklight1_3106(int x, int y)
{
    return new (Active::pool.create()) THBackLight1_3106(x, y);
}
class THDirtyPipe_3107 : public Backdrop
{
public:
    THDirtyPipe_3107(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_DirtyPipe", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_DIRTYPIPE
        manager.frame->back_instances[BACK_ID_TH_DIRTYPIPE].push_back(this);
#endif
        image = get_internal_image(1631);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thdirtypipe_3107(int x, int y)
{
    return new (Backdrop::pool.create()) THDirtyPipe_3107(x, y);
}
class THStone11_3108 : public Backdrop
{
public:
    THStone11_3108(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_11
        manager.frame->back_instances[BACK_ID_TH_STONE_11].push_back(this);
#endif
        image = get_internal_image(13091);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone11_3108(int x, int y)
{
    return new (Backdrop::pool.create()) THStone11_3108(x, y);
}
class THStone4_3109 : public Backdrop
{
public:
    THStone4_3109(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Stone 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_STONE_4
        manager.frame->back_instances[BACK_ID_TH_STONE_4].push_back(this);
#endif
        image = get_internal_image(2325);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_thstone4_3109(int x, int y)
{
    return new (Backdrop::pool.create()) THStone4_3109(x, y);
}
class THTotemBack_3110 : public Backdrop
{
public:
    THTotemBack_3110(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_TotemBack", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TOTEMBACK
        manager.frame->back_instances[BACK_ID_TH_TOTEMBACK].push_back(this);
#endif
        image = get_internal_image(11910);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_thtotemback_3110(int x, int y)
{
    return new (Backdrop::pool.create()) THTotemBack_3110(x, y);
}
class RYDiagonalPipe1_3111 : public Backdrop
{
public:
    RYDiagonalPipe1_3111(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_DiagonalPipe 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_DIAGONALPIPE_1
        manager.frame->back_instances[BACK_ID_RY_DIAGONALPIPE_1].push_back(this);
#endif
        image = get_internal_image(488);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rydiagonalpipe1_3111(int x, int y)
{
    return new (Backdrop::pool.create()) RYDiagonalPipe1_3111(x, y);
}
