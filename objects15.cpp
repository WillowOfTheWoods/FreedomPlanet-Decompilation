#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bossclawtalons_1408_0_0[1];
static Direction direction_bossclawtalons_1408_0_0 = {0, 50, 50, 0, 1, images_bossclawtalons_1408_0_0, 1};
static Image* images_bossclawtalons_1408_0_1[1];
static Direction direction_bossclawtalons_1408_0_1 = {1, 50, 50, 0, 1, images_bossclawtalons_1408_0_1, 1};
static Image* images_bossclawtalons_1408_0_16[1];
static Direction direction_bossclawtalons_1408_0_16 = {16, 50, 50, 0, 1, images_bossclawtalons_1408_0_16, 1};
static Image* images_bossclawtalons_1408_0_17[1];
static Direction direction_bossclawtalons_1408_0_17 = {17, 50, 50, 0, 1, images_bossclawtalons_1408_0_17, 1};
static Animation anim_bossclawtalons_1408_0 = {&direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_1, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_16, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_17, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0, &direction_bossclawtalons_1408_0_0};
static Animation * anim_array_bossclawtalons_1408[1] = {&anim_bossclawtalons_1408_0};
static Animations anim_bossclawtalons_1408 = {1, &anim_array_bossclawtalons_1408[0]};
static bool anim_bossclawtalons_1408_initialized;
class BossClawTalons_1408 : public Active
{
public:
    BossClawTalons_1408(int x, int y) : Active(x, y, BossClawTalons_1408_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ClawTalons", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossclawtalons_1408;
        if (!anim_bossclawtalons_1408_initialized) {
            anim_bossclawtalons_1408_initialized = true;
            images_bossclawtalons_1408_0_0[0] = get_internal_image(3343);
            images_bossclawtalons_1408_0_1[0] = get_internal_image(3345);
            images_bossclawtalons_1408_0_16[0] = get_internal_image(3320);
            images_bossclawtalons_1408_0_17[0] = get_internal_image(1182);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawtalons_1408(int x, int y)
{
    return new (Active::pool.create()) BossClawTalons_1408(x, y);
}
static Image* images_bossclawbase_1409_0_0[1];
static Direction direction_bossclawbase_1409_0_0 = {0, 50, 50, 0, 1, images_bossclawbase_1409_0_0, 1};
static Image* images_bossclawbase_1409_0_8[1];
static Direction direction_bossclawbase_1409_0_8 = {8, 50, 50, 0, 1, images_bossclawbase_1409_0_8, 1};
static Animation anim_bossclawbase_1409_0 = {&direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, NULL, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, &direction_bossclawbase_1409_0_8, NULL, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0, &direction_bossclawbase_1409_0_0};
static Animation * anim_array_bossclawbase_1409[1] = {&anim_bossclawbase_1409_0};
static Animations anim_bossclawbase_1409 = {1, &anim_array_bossclawbase_1409[0]};
static bool anim_bossclawbase_1409_initialized;
class BossClawBase_1409 : public Active
{
public:
    BossClawBase_1409(int x, int y) : Active(x, y, BossClawBase_1409_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_ClawBase", 13);
#endif
        this->animations = &anim_bossclawbase_1409;
        if (!anim_bossclawbase_1409_initialized) {
            anim_bossclawbase_1409_initialized = true;
            images_bossclawbase_1409_0_0[0] = get_internal_image(9638);
            images_bossclawbase_1409_0_8[0] = get_internal_image(9642);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossclawbase_1409(int x, int y)
{
    return new (Active::pool.create()) BossClawBase_1409(x, y);
}
static Image* images_pushableblock3_1410_0_0[1];
static Direction direction_pushableblock3_1410_0_0 = {0, 100, 100, 0, 1, images_pushableblock3_1410_0_0, 1};
static Animation anim_pushableblock3_1410_0 = {&direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, NULL, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0, &direction_pushableblock3_1410_0_0};
static Animation * anim_array_pushableblock3_1410[1] = {&anim_pushableblock3_1410_0};
static Animations anim_pushableblock3_1410 = {1, &anim_array_pushableblock3_1410[0]};
static bool anim_pushableblock3_1410_initialized;
class PushableBlock3_1410 : public Active
{
public:
    PushableBlock3_1410(int x, int y) : Active(x, y, PushableBlock3_1410_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 3", 15);
#endif
        this->animations = &anim_pushableblock3_1410;
        if (!anim_pushableblock3_1410_initialized) {
            anim_pushableblock3_1410_initialized = true;
            images_pushableblock3_1410_0_0[0] = get_internal_image(13122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock3_1410(int x, int y)
{
    return new (Active::pool.create()) PushableBlock3_1410(x, y);
}
static Image* images_caravanengine_1411_0_0[6];
static Direction direction_caravanengine_1411_0_0 = {0, 50, 50, 0, -1, images_caravanengine_1411_0_0, 6};
static Image* images_caravanengine_1411_0_8[1];
static Direction direction_caravanengine_1411_0_8 = {8, 50, 50, 0, 1, images_caravanengine_1411_0_8, 1};
static Animation anim_caravanengine_1411_0 = {&direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, NULL, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, &direction_caravanengine_1411_0_8, NULL, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0, &direction_caravanengine_1411_0_0};
static Animation * anim_array_caravanengine_1411[1] = {&anim_caravanengine_1411_0};
static Animations anim_caravanengine_1411 = {1, &anim_array_caravanengine_1411[0]};
static bool anim_caravanengine_1411_initialized;
class CaravanEngine_1411 : public Active
{
public:
    CaravanEngine_1411(int x, int y) : Active(x, y, CaravanEngine_1411_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Caravan_Engine", 14);
#endif
        this->animations = &anim_caravanengine_1411;
        if (!anim_caravanengine_1411_initialized) {
            anim_caravanengine_1411_initialized = true;
            images_caravanengine_1411_0_0[0] = get_internal_image(352);
            images_caravanengine_1411_0_0[1] = get_internal_image(643);
            images_caravanengine_1411_0_0[2] = get_internal_image(1323);
            images_caravanengine_1411_0_0[3] = get_internal_image(1608);
            images_caravanengine_1411_0_0[4] = get_internal_image(2105);
            images_caravanengine_1411_0_0[5] = get_internal_image(2118);
            images_caravanengine_1411_0_8[0] = get_internal_image(278);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_caravanengine_1411(int x, int y)
{
    return new (Active::pool.create()) CaravanEngine_1411(x, y);
}
static Image* images_active_1412_0_0[1];
static Direction direction_active_1412_0_0 = {0, 50, 50, 0, 1, images_active_1412_0_0, 1};
static Animation anim_active_1412_0 = {&direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, NULL, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0, &direction_active_1412_0_0};
static Animation * anim_array_active_1412[1] = {&anim_active_1412_0};
static Animations anim_active_1412 = {1, &anim_array_active_1412[0]};
static bool anim_active_1412_initialized;
class Active_1412 : public Active
{
public:
    Active_1412(int x, int y) : Active(x, y, Active_1412_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_1412;
        if (!anim_active_1412_initialized) {
            anim_active_1412_initialized = true;
            images_active_1412_0_0[0] = get_internal_image(4165);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_1412(int x, int y)
{
    return new (Active::pool.create()) Active_1412(x, y);
}
static Image* images_gimmickelevator_1413_0_0[1];
static Direction direction_gimmickelevator_1413_0_0 = {0, 50, 50, 0, 1, images_gimmickelevator_1413_0_0, 1};
static Animation anim_gimmickelevator_1413_0 = {&direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, NULL, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0, &direction_gimmickelevator_1413_0_0};
static Image* images_gimmickelevator_1413_1_0[4];
static Direction direction_gimmickelevator_1413_1_0 = {0, 50, 50, 0, -1, images_gimmickelevator_1413_1_0, 4};
static Animation anim_gimmickelevator_1413_1 = {&direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, NULL, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0, &direction_gimmickelevator_1413_1_0};
static Animation * anim_array_gimmickelevator_1413[2] = {&anim_gimmickelevator_1413_0, &anim_gimmickelevator_1413_1};
static Animations anim_gimmickelevator_1413 = {2, &anim_array_gimmickelevator_1413[0]};
static bool anim_gimmickelevator_1413_initialized;
class GimmickElevator_1413 : public Active
{
public:
    GimmickElevator_1413(int x, int y) : Active(x, y, GimmickElevator_1413_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator", 16);
#endif
        this->animations = &anim_gimmickelevator_1413;
        if (!anim_gimmickelevator_1413_initialized) {
            anim_gimmickelevator_1413_initialized = true;
            images_gimmickelevator_1413_0_0[0] = get_internal_image(2558);
            images_gimmickelevator_1413_1_0[0] = get_internal_image(2558);
            images_gimmickelevator_1413_1_0[1] = get_internal_image(3582);
            images_gimmickelevator_1413_1_0[2] = get_internal_image(2597);
            images_gimmickelevator_1413_1_0[3] = get_internal_image(3584);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickelevator_1413(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator_1413(x, y);
}
static Image* images_gimmickelevator2_1414_0_0[1];
static Direction direction_gimmickelevator2_1414_0_0 = {0, 50, 50, 0, 1, images_gimmickelevator2_1414_0_0, 1};
static Animation anim_gimmickelevator2_1414_0 = {&direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, NULL, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0, &direction_gimmickelevator2_1414_0_0};
static Animation * anim_array_gimmickelevator2_1414[1] = {&anim_gimmickelevator2_1414_0};
static Animations anim_gimmickelevator2_1414 = {1, &anim_array_gimmickelevator2_1414[0]};
static bool anim_gimmickelevator2_1414_initialized;
class GimmickElevator2_1414 : public Active
{
public:
    GimmickElevator2_1414(int x, int y) : Active(x, y, GimmickElevator2_1414_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator 2", 18);
#endif
        this->animations = &anim_gimmickelevator2_1414;
        if (!anim_gimmickelevator2_1414_initialized) {
            anim_gimmickelevator2_1414_initialized = true;
            images_gimmickelevator2_1414_0_0[0] = get_internal_image(10584);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(16, 1);
        alterables->values.set(17, 2300);
    }
};
FrameObject * create_gimmickelevator2_1414(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator2_1414(x, y);
}
static Image* images_gimmickspinnycup_1415_0_0[1];
static Direction direction_gimmickspinnycup_1415_0_0 = {0, 50, 50, 0, 1, images_gimmickspinnycup_1415_0_0, 1};
static Animation anim_gimmickspinnycup_1415_0 = {&direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, NULL, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0, &direction_gimmickspinnycup_1415_0_0};
static Animation * anim_array_gimmickspinnycup_1415[1] = {&anim_gimmickspinnycup_1415_0};
static Animations anim_gimmickspinnycup_1415 = {1, &anim_array_gimmickspinnycup_1415[0]};
static bool anim_gimmickspinnycup_1415_initialized;
class GimmickSpinnyCup_1415 : public Active
{
public:
    GimmickSpinnyCup_1415(int x, int y) : Active(x, y, GimmickSpinnyCup_1415_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinnyCup", 17);
#endif
        this->animations = &anim_gimmickspinnycup_1415;
        if (!anim_gimmickspinnycup_1415_initialized) {
            anim_gimmickspinnycup_1415_initialized = true;
            images_gimmickspinnycup_1415_0_0[0] = get_internal_image(10879);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickspinnycup_1415(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinnyCup_1415(x, y);
}
static Image* images_gimmickpickaxehandle_1416_0_0[1];
static Direction direction_gimmickpickaxehandle_1416_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxehandle_1416_0_0, 1};
static Animation anim_gimmickpickaxehandle_1416_0 = {&direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, NULL, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0, &direction_gimmickpickaxehandle_1416_0_0};
static Animation * anim_array_gimmickpickaxehandle_1416[1] = {&anim_gimmickpickaxehandle_1416_0};
static Animations anim_gimmickpickaxehandle_1416 = {1, &anim_array_gimmickpickaxehandle_1416[0]};
static bool anim_gimmickpickaxehandle_1416_initialized;
class GimmickPickaxeHandle_1416 : public Active
{
public:
    GimmickPickaxeHandle_1416(int x, int y) : Active(x, y, GimmickPickaxeHandle_1416_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeHandle", 21);
#endif
        this->animations = &anim_gimmickpickaxehandle_1416;
        if (!anim_gimmickpickaxehandle_1416_initialized) {
            anim_gimmickpickaxehandle_1416_initialized = true;
            images_gimmickpickaxehandle_1416_0_0[0] = get_internal_image(1456);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxehandle_1416(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeHandle_1416(x, y);
}
static Image* images_gimmickpickaxebase_1417_0_0[1];
static Direction direction_gimmickpickaxebase_1417_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxebase_1417_0_0, 1};
static Image* images_gimmickpickaxebase_1417_0_1[2];
static Direction direction_gimmickpickaxebase_1417_0_1 = {1, 40, 40, 0, -1, images_gimmickpickaxebase_1417_0_1, 2};
static Animation anim_gimmickpickaxebase_1417_0 = {&direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_1, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0, &direction_gimmickpickaxebase_1417_0_0};
static Animation * anim_array_gimmickpickaxebase_1417[1] = {&anim_gimmickpickaxebase_1417_0};
static Animations anim_gimmickpickaxebase_1417 = {1, &anim_array_gimmickpickaxebase_1417[0]};
static bool anim_gimmickpickaxebase_1417_initialized;
class GimmickPickaxeBase_1417 : public Active
{
public:
    GimmickPickaxeBase_1417(int x, int y) : Active(x, y, GimmickPickaxeBase_1417_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeBase", 19);
#endif
        this->animations = &anim_gimmickpickaxebase_1417;
        if (!anim_gimmickpickaxebase_1417_initialized) {
            anim_gimmickpickaxebase_1417_initialized = true;
            images_gimmickpickaxebase_1417_0_0[0] = get_internal_image(3998);
            images_gimmickpickaxebase_1417_0_1[0] = get_internal_image(4078);
            images_gimmickpickaxebase_1417_0_1[1] = get_internal_image(3998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxebase_1417(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeBase_1417(x, y);
}
static Image* images_gimmickpickaxe_1418_0_0[1];
static Direction direction_gimmickpickaxe_1418_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxe_1418_0_0, 1};
static Image* images_gimmickpickaxe_1418_0_1[2];
static Direction direction_gimmickpickaxe_1418_0_1 = {1, 50, 50, 0, -1, images_gimmickpickaxe_1418_0_1, 2};
static Animation anim_gimmickpickaxe_1418_0 = {&direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_1, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0, &direction_gimmickpickaxe_1418_0_0};
static Animation * anim_array_gimmickpickaxe_1418[1] = {&anim_gimmickpickaxe_1418_0};
static Animations anim_gimmickpickaxe_1418 = {1, &anim_array_gimmickpickaxe_1418[0]};
static bool anim_gimmickpickaxe_1418_initialized;
class GimmickPickaxe_1418 : public Active
{
public:
    GimmickPickaxe_1418(int x, int y) : Active(x, y, GimmickPickaxe_1418_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Pickaxe", 15);
#endif
        this->animations = &anim_gimmickpickaxe_1418;
        if (!anim_gimmickpickaxe_1418_initialized) {
            anim_gimmickpickaxe_1418_initialized = true;
            images_gimmickpickaxe_1418_0_0[0] = get_internal_image(3739);
            images_gimmickpickaxe_1418_0_1[0] = get_internal_image(3435);
            images_gimmickpickaxe_1418_0_1[1] = get_internal_image(3739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxe_1418(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxe_1418(x, y);
}
static Image* images_gimmickpickaxebase2_1419_0_0[1];
static Direction direction_gimmickpickaxebase2_1419_0_0 = {0, 50, 50, 0, 1, images_gimmickpickaxebase2_1419_0_0, 1};
static Image* images_gimmickpickaxebase2_1419_0_1[2];
static Direction direction_gimmickpickaxebase2_1419_0_1 = {1, 50, 50, 0, -1, images_gimmickpickaxebase2_1419_0_1, 2};
static Animation anim_gimmickpickaxebase2_1419_0 = {&direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_1, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0, &direction_gimmickpickaxebase2_1419_0_0};
static Animation * anim_array_gimmickpickaxebase2_1419[1] = {&anim_gimmickpickaxebase2_1419_0};
static Animations anim_gimmickpickaxebase2_1419 = {1, &anim_array_gimmickpickaxebase2_1419[0]};
static bool anim_gimmickpickaxebase2_1419_initialized;
class GimmickPickaxeBase2_1419 : public Active
{
public:
    GimmickPickaxeBase2_1419(int x, int y) : Active(x, y, GimmickPickaxeBase2_1419_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PickaxeBase 2", 21);
#endif
        this->animations = &anim_gimmickpickaxebase2_1419;
        if (!anim_gimmickpickaxebase2_1419_initialized) {
            anim_gimmickpickaxebase2_1419_initialized = true;
            images_gimmickpickaxebase2_1419_0_0[0] = get_internal_image(3558);
            images_gimmickpickaxebase2_1419_0_1[0] = get_internal_image(3566);
            images_gimmickpickaxebase2_1419_0_1[1] = get_internal_image(3558);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_gimmickpickaxebase2_1419(int x, int y)
{
    return new (Active::pool.create()) GimmickPickaxeBase2_1419(x, y);
}
static Image* images_levelmovingplatform01_1420_0_0[1];
static Direction direction_levelmovingplatform01_1420_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform01_1420_0_0, 1};
static Animation anim_levelmovingplatform01_1420_0 = {&direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, NULL, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0, &direction_levelmovingplatform01_1420_0_0};
static Animation * anim_array_levelmovingplatform01_1420[1] = {&anim_levelmovingplatform01_1420_0};
static Animations anim_levelmovingplatform01_1420 = {1, &anim_array_levelmovingplatform01_1420[0]};
static bool anim_levelmovingplatform01_1420_initialized;
class LevelMovingPlatform01_1420 : public Active
{
public:
    LevelMovingPlatform01_1420(int x, int y) : Active(x, y, LevelMovingPlatform01_1420_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform01", 22);
#endif
        this->animations = &anim_levelmovingplatform01_1420;
        if (!anim_levelmovingplatform01_1420_initialized) {
            anim_levelmovingplatform01_1420_initialized = true;
            images_levelmovingplatform01_1420_0_0[0] = get_internal_image(10865);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 2);
        alterables->values.set(2, -40);
        alterables->values.set(5, 2);
        alterables->values.set(6, 40);
    }
};
FrameObject * create_levelmovingplatform01_1420(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform01_1420(x, y);
}
static Image* images_gimmickrisingswing_1421_0_0[1];
static Direction direction_gimmickrisingswing_1421_0_0 = {0, 50, 50, 0, 1, images_gimmickrisingswing_1421_0_0, 1};
static Animation anim_gimmickrisingswing_1421_0 = {&direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, NULL, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0, &direction_gimmickrisingswing_1421_0_0};
static Animation * anim_array_gimmickrisingswing_1421[1] = {&anim_gimmickrisingswing_1421_0};
static Animations anim_gimmickrisingswing_1421 = {1, &anim_array_gimmickrisingswing_1421[0]};
static bool anim_gimmickrisingswing_1421_initialized;
class GimmickRisingSwing_1421 : public Active
{
public:
    GimmickRisingSwing_1421(int x, int y) : Active(x, y, GimmickRisingSwing_1421_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwing", 19);
#endif
        this->animations = &anim_gimmickrisingswing_1421;
        if (!anim_gimmickrisingswing_1421_initialized) {
            anim_gimmickrisingswing_1421_initialized = true;
            images_gimmickrisingswing_1421_0_0[0] = get_internal_image(7571);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, -96);
        alterables->values.set(3, 1);
        alterables->values.set(6, 96);
    }
};
FrameObject * create_gimmickrisingswing_1421(int x, int y)
{
    return new (Active::pool.create()) GimmickRisingSwing_1421(x, y);
}
static Image* images_gimmickrisingswingpiece_1422_0_0[1];
static Direction direction_gimmickrisingswingpiece_1422_0_0 = {0, 50, 50, 0, 1, images_gimmickrisingswingpiece_1422_0_0, 1};
static Animation anim_gimmickrisingswingpiece_1422_0 = {&direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, NULL, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0, &direction_gimmickrisingswingpiece_1422_0_0};
static Animation * anim_array_gimmickrisingswingpiece_1422[1] = {&anim_gimmickrisingswingpiece_1422_0};
static Animations anim_gimmickrisingswingpiece_1422 = {1, &anim_array_gimmickrisingswingpiece_1422[0]};
static bool anim_gimmickrisingswingpiece_1422_initialized;
class GimmickRisingSwingPiece_1422 : public Active
{
public:
    GimmickRisingSwingPiece_1422(int x, int y) : Active(x, y, GimmickRisingSwingPiece_1422_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwingPiece", 24);
#endif
        this->animations = &anim_gimmickrisingswingpiece_1422;
        if (!anim_gimmickrisingswingpiece_1422_initialized) {
            anim_gimmickrisingswingpiece_1422_initialized = true;
            images_gimmickrisingswingpiece_1422_0_0[0] = get_internal_image(7408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrisingswingpiece_1422(int x, int y)
{
    return new (Active::pool.create()) GimmickRisingSwingPiece_1422(x, y);
}
static Image* images_gimmickmovingpillar1_1423_0_0[1];
static Direction direction_gimmickmovingpillar1_1423_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar1_1423_0_0, 1};
static Animation anim_gimmickmovingpillar1_1423_0 = {&direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, NULL, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0, &direction_gimmickmovingpillar1_1423_0_0};
static Animation * anim_array_gimmickmovingpillar1_1423[1] = {&anim_gimmickmovingpillar1_1423_0};
static Animations anim_gimmickmovingpillar1_1423 = {1, &anim_array_gimmickmovingpillar1_1423[0]};
static bool anim_gimmickmovingpillar1_1423_initialized;
class GimmickMovingPillar1_1423 : public Active
{
public:
    GimmickMovingPillar1_1423(int x, int y) : Active(x, y, GimmickMovingPillar1_1423_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 1", 22);
#endif
        this->animations = &anim_gimmickmovingpillar1_1423;
        if (!anim_gimmickmovingpillar1_1423_initialized) {
            anim_gimmickmovingpillar1_1423_initialized = true;
            images_gimmickmovingpillar1_1423_0_0[0] = get_internal_image(10837);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar1_1423(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar1_1423(x, y);
}
static Image* images_gimmickmovingpillar2_1424_0_0[1];
static Direction direction_gimmickmovingpillar2_1424_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar2_1424_0_0, 1};
static Animation anim_gimmickmovingpillar2_1424_0 = {&direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, NULL, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0, &direction_gimmickmovingpillar2_1424_0_0};
static Animation * anim_array_gimmickmovingpillar2_1424[1] = {&anim_gimmickmovingpillar2_1424_0};
static Animations anim_gimmickmovingpillar2_1424 = {1, &anim_array_gimmickmovingpillar2_1424[0]};
static bool anim_gimmickmovingpillar2_1424_initialized;
class GimmickMovingPillar2_1424 : public Active
{
public:
    GimmickMovingPillar2_1424(int x, int y) : Active(x, y, GimmickMovingPillar2_1424_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 2", 22);
#endif
        this->animations = &anim_gimmickmovingpillar2_1424;
        if (!anim_gimmickmovingpillar2_1424_initialized) {
            anim_gimmickmovingpillar2_1424_initialized = true;
            images_gimmickmovingpillar2_1424_0_0[0] = get_internal_image(10824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar2_1424(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar2_1424(x, y);
}
static Image* images_gimmickmovingpillar3_1425_0_0[1];
static Direction direction_gimmickmovingpillar3_1425_0_0 = {0, 50, 50, 0, 1, images_gimmickmovingpillar3_1425_0_0, 1};
static Animation anim_gimmickmovingpillar3_1425_0 = {&direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, NULL, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0, &direction_gimmickmovingpillar3_1425_0_0};
static Animation * anim_array_gimmickmovingpillar3_1425[1] = {&anim_gimmickmovingpillar3_1425_0};
static Animations anim_gimmickmovingpillar3_1425 = {1, &anim_array_gimmickmovingpillar3_1425[0]};
static bool anim_gimmickmovingpillar3_1425_initialized;
class GimmickMovingPillar3_1425 : public Active
{
public:
    GimmickMovingPillar3_1425(int x, int y) : Active(x, y, GimmickMovingPillar3_1425_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_MovingPillar 3", 22);
#endif
        this->animations = &anim_gimmickmovingpillar3_1425;
        if (!anim_gimmickmovingpillar3_1425_initialized) {
            anim_gimmickmovingpillar3_1425_initialized = true;
            images_gimmickmovingpillar3_1425_0_0[0] = get_internal_image(10826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickmovingpillar3_1425(int x, int y)
{
    return new (Active::pool.create()) GimmickMovingPillar3_1425(x, y);
}
static Image* images_cavesoilcraterfront_1426_0_0[1];
static Direction direction_cavesoilcraterfront_1426_0_0 = {0, 50, 50, 0, 1, images_cavesoilcraterfront_1426_0_0, 1};
static Animation anim_cavesoilcraterfront_1426_0 = {&direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, NULL, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0, &direction_cavesoilcraterfront_1426_0_0};
static Animation * anim_array_cavesoilcraterfront_1426[1] = {&anim_cavesoilcraterfront_1426_0};
static Animations anim_cavesoilcraterfront_1426 = {1, &anim_array_cavesoilcraterfront_1426[0]};
static bool anim_cavesoilcraterfront_1426_initialized;
class CaveSoilCraterFront_1426 : public Active
{
public:
    CaveSoilCraterFront_1426(int x, int y) : Active(x, y, CaveSoilCraterFront_1426_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cave Soil crater front", 22);
#endif
        this->animations = &anim_cavesoilcraterfront_1426;
        if (!anim_cavesoilcraterfront_1426_initialized) {
            anim_cavesoilcraterfront_1426_initialized = true;
            images_cavesoilcraterfront_1426_0_0[0] = get_internal_image(58);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cavesoilcraterfront_1426(int x, int y)
{
    return new (Active::pool.create()) CaveSoilCraterFront_1426(x, y);
}
static Image* images_cavesoilcraterfront2_1427_0_0[1];
static Direction direction_cavesoilcraterfront2_1427_0_0 = {0, 50, 50, 0, 1, images_cavesoilcraterfront2_1427_0_0, 1};
static Animation anim_cavesoilcraterfront2_1427_0 = {&direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, NULL, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0, &direction_cavesoilcraterfront2_1427_0_0};
static Animation * anim_array_cavesoilcraterfront2_1427[1] = {&anim_cavesoilcraterfront2_1427_0};
static Animations anim_cavesoilcraterfront2_1427 = {1, &anim_array_cavesoilcraterfront2_1427[0]};
static bool anim_cavesoilcraterfront2_1427_initialized;
class CaveSoilCraterFront2_1427 : public Active
{
public:
    CaveSoilCraterFront2_1427(int x, int y) : Active(x, y, CaveSoilCraterFront2_1427_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cave Soil crater front 2", 24);
#endif
        this->animations = &anim_cavesoilcraterfront2_1427;
        if (!anim_cavesoilcraterfront2_1427_initialized) {
            anim_cavesoilcraterfront2_1427_initialized = true;
            images_cavesoilcraterfront2_1427_0_0[0] = get_internal_image(3561);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cavesoilcraterfront2_1427(int x, int y)
{
    return new (Active::pool.create()) CaveSoilCraterFront2_1427(x, y);
}
static Image* images_levelfloatingplatform3_1428_0_0[1];
static Direction direction_levelfloatingplatform3_1428_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform3_1428_0_0, 1};
static Animation anim_levelfloatingplatform3_1428_0 = {&direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, NULL, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0, &direction_levelfloatingplatform3_1428_0_0};
static Animation * anim_array_levelfloatingplatform3_1428[1] = {&anim_levelfloatingplatform3_1428_0};
static Animations anim_levelfloatingplatform3_1428 = {1, &anim_array_levelfloatingplatform3_1428[0]};
static bool anim_levelfloatingplatform3_1428_initialized;
class LevelFloatingPlatform3_1428 : public Active
{
public:
    LevelFloatingPlatform3_1428(int x, int y) : Active(x, y, LevelFloatingPlatform3_1428_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform 3", 24);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform3_1428;
        if (!anim_levelfloatingplatform3_1428_initialized) {
            anim_levelfloatingplatform3_1428_initialized = true;
            images_levelfloatingplatform3_1428_0_0[0] = get_internal_image(4780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform3_1428(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform3_1428(x, y);
}
static Image* images_levelminetrackswitch_1429_0_0[1];
static Direction direction_levelminetrackswitch_1429_0_0 = {0, 50, 50, 0, 1, images_levelminetrackswitch_1429_0_0, 1};
static Animation anim_levelminetrackswitch_1429_0 = {&direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, NULL, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0, &direction_levelminetrackswitch_1429_0_0};
static Animation * anim_array_levelminetrackswitch_1429[1] = {&anim_levelminetrackswitch_1429_0};
static Animations anim_levelminetrackswitch_1429 = {1, &anim_array_levelminetrackswitch_1429[0]};
static bool anim_levelminetrackswitch_1429_initialized;
class LevelMinetrackSwitch_1429 : public Active
{
public:
    LevelMinetrackSwitch_1429(int x, int y) : Active(x, y, LevelMinetrackSwitch_1429_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_MinetrackSwitch", 21);
#endif
        this->animations = &anim_levelminetrackswitch_1429;
        if (!anim_levelminetrackswitch_1429_initialized) {
            anim_levelminetrackswitch_1429_initialized = true;
            images_levelminetrackswitch_1429_0_0[0] = get_internal_image(9418);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -1);
    }
};
FrameObject * create_levelminetrackswitch_1429(int x, int y)
{
    return new (Active::pool.create()) LevelMinetrackSwitch_1429(x, y);
}
static Image* images_levelhandcarhandle_1430_0_0[1];
static Direction direction_levelhandcarhandle_1430_0_0 = {0, 50, 50, 0, 1, images_levelhandcarhandle_1430_0_0, 1};
static Animation anim_levelhandcarhandle_1430_0 = {&direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, NULL, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0, &direction_levelhandcarhandle_1430_0_0};
static Animation * anim_array_levelhandcarhandle_1430[1] = {&anim_levelhandcarhandle_1430_0};
static Animations anim_levelhandcarhandle_1430 = {1, &anim_array_levelhandcarhandle_1430[0]};
static bool anim_levelhandcarhandle_1430_initialized;
class LevelHandcarHandle_1430 : public Active
{
public:
    LevelHandcarHandle_1430(int x, int y) : Active(x, y, LevelHandcarHandle_1430_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarHandle", 19);
#endif
        this->animations = &anim_levelhandcarhandle_1430;
        if (!anim_levelhandcarhandle_1430_initialized) {
            anim_levelhandcarhandle_1430_initialized = true;
            images_levelhandcarhandle_1430_0_0[0] = get_internal_image(9410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcarhandle_1430(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarHandle_1430(x, y);
}
static Image* images_levelhandcar_1431_0_0[1];
static Direction direction_levelhandcar_1431_0_0 = {0, 50, 50, 0, 1, images_levelhandcar_1431_0_0, 1};
static Animation anim_levelhandcar_1431_0 = {&direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, NULL, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0, &direction_levelhandcar_1431_0_0};
static Animation * anim_array_levelhandcar_1431[1] = {&anim_levelhandcar_1431_0};
static Animations anim_levelhandcar_1431 = {1, &anim_array_levelhandcar_1431[0]};
static bool anim_levelhandcar_1431_initialized;
class LevelHandcar_1431 : public Active
{
public:
    LevelHandcar_1431(int x, int y) : Active(x, y, LevelHandcar_1431_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_Handcar", 13);
#endif
        this->animations = &anim_levelhandcar_1431;
        if (!anim_levelhandcar_1431_initialized) {
            anim_levelhandcar_1431_initialized = true;
            images_levelhandcar_1431_0_0[0] = get_internal_image(9411);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcar_1431(int x, int y)
{
    return new (Active::pool.create()) LevelHandcar_1431(x, y);
}
static Image* images_levelhandcartop_1432_0_0[1];
static Direction direction_levelhandcartop_1432_0_0 = {0, 50, 50, 0, 1, images_levelhandcartop_1432_0_0, 1};
static Animation anim_levelhandcartop_1432_0 = {&direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, NULL, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0, &direction_levelhandcartop_1432_0_0};
static Animation * anim_array_levelhandcartop_1432[1] = {&anim_levelhandcartop_1432_0};
static Animations anim_levelhandcartop_1432 = {1, &anim_array_levelhandcartop_1432[0]};
static bool anim_levelhandcartop_1432_initialized;
class LevelHandcarTop_1432 : public Active
{
public:
    LevelHandcarTop_1432(int x, int y) : Active(x, y, LevelHandcarTop_1432_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarTop", 16);
#endif
        this->animations = &anim_levelhandcartop_1432;
        if (!anim_levelhandcartop_1432_initialized) {
            anim_levelhandcartop_1432_initialized = true;
            images_levelhandcartop_1432_0_0[0] = get_internal_image(9412);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelhandcartop_1432(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarTop_1432(x, y);
}
static Image* images_levelhandcarfloor1_1433_0_0[1];
static Direction direction_levelhandcarfloor1_1433_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor1_1433_0_0, 1};
static Animation anim_levelhandcarfloor1_1433_0 = {&direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, NULL, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0, &direction_levelhandcarfloor1_1433_0_0};
static Animation * anim_array_levelhandcarfloor1_1433[1] = {&anim_levelhandcarfloor1_1433_0};
static Animations anim_levelhandcarfloor1_1433 = {1, &anim_array_levelhandcarfloor1_1433[0]};
static bool anim_levelhandcarfloor1_1433_initialized;
class LevelHandcarFloor1_1433 : public Active
{
public:
    LevelHandcarFloor1_1433(int x, int y) : Active(x, y, LevelHandcarFloor1_1433_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor1_1433;
        if (!anim_levelhandcarfloor1_1433_initialized) {
            anim_levelhandcarfloor1_1433_initialized = true;
            images_levelhandcarfloor1_1433_0_0[0] = get_internal_image(9413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor1_1433(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor1_1433(x, y);
}
static Image* images_levelhandcarfloor2_1434_0_0[1];
static Direction direction_levelhandcarfloor2_1434_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor2_1434_0_0, 1};
static Animation anim_levelhandcarfloor2_1434_0 = {&direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, NULL, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0, &direction_levelhandcarfloor2_1434_0_0};
static Animation * anim_array_levelhandcarfloor2_1434[1] = {&anim_levelhandcarfloor2_1434_0};
static Animations anim_levelhandcarfloor2_1434 = {1, &anim_array_levelhandcarfloor2_1434[0]};
static bool anim_levelhandcarfloor2_1434_initialized;
class LevelHandcarFloor2_1434 : public Active
{
public:
    LevelHandcarFloor2_1434(int x, int y) : Active(x, y, LevelHandcarFloor2_1434_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor2_1434;
        if (!anim_levelhandcarfloor2_1434_initialized) {
            anim_levelhandcarfloor2_1434_initialized = true;
            images_levelhandcarfloor2_1434_0_0[0] = get_internal_image(9414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor2_1434(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor2_1434(x, y);
}
static Image* images_levelhandcarfloor3_1435_0_0[1];
static Direction direction_levelhandcarfloor3_1435_0_0 = {0, 50, 50, 0, 1, images_levelhandcarfloor3_1435_0_0, 1};
static Animation anim_levelhandcarfloor3_1435_0 = {&direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, NULL, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0, &direction_levelhandcarfloor3_1435_0_0};
static Animation * anim_array_levelhandcarfloor3_1435[1] = {&anim_levelhandcarfloor3_1435_0};
static Animations anim_levelhandcarfloor3_1435 = {1, &anim_array_levelhandcarfloor3_1435[0]};
static bool anim_levelhandcarfloor3_1435_initialized;
class LevelHandcarFloor3_1435 : public Active
{
public:
    LevelHandcarFloor3_1435(int x, int y) : Active(x, y, LevelHandcarFloor3_1435_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HandcarFloor 3", 20);
#endif
        set_visible(false);
        this->animations = &anim_levelhandcarfloor3_1435;
        if (!anim_levelhandcarfloor3_1435_initialized) {
            anim_levelhandcarfloor3_1435_initialized = true;
            images_levelhandcarfloor3_1435_0_0[0] = get_internal_image(9415);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelhandcarfloor3_1435(int x, int y)
{
    return new (Active::pool.create()) LevelHandcarFloor3_1435(x, y);
}
static Image* images_rmalternatepath_1436_0_0[1];
static Direction direction_rmalternatepath_1436_0_0 = {0, 50, 50, 0, 1, images_rmalternatepath_1436_0_0, 1};
static Animation anim_rmalternatepath_1436_0 = {&direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, NULL, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0, &direction_rmalternatepath_1436_0_0};
static Animation * anim_array_rmalternatepath_1436[1] = {&anim_rmalternatepath_1436_0};
static Animations anim_rmalternatepath_1436 = {1, &anim_array_rmalternatepath_1436[0]};
static bool anim_rmalternatepath_1436_initialized;
class RMAlternatePath_1436 : public Active
{
public:
    RMAlternatePath_1436(int x, int y) : Active(x, y, RMAlternatePath_1436_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("RM_AlternatePath", 16);
#endif
        this->animations = &anim_rmalternatepath_1436;
        if (!anim_rmalternatepath_1436_initialized) {
            anim_rmalternatepath_1436_initialized = true;
            images_rmalternatepath_1436_0_0[0] = get_internal_image(7775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_rmalternatepath_1436(int x, int y)
{
    return new (Active::pool.create()) RMAlternatePath_1436(x, y);
}
static Image* images_switchwallplate2_1437_0_0[1];
static Direction direction_switchwallplate2_1437_0_0 = {0, 50, 50, 0, 1, images_switchwallplate2_1437_0_0, 1};
static Animation anim_switchwallplate2_1437_0 = {&direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, NULL, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0, &direction_switchwallplate2_1437_0_0};
static Animation * anim_array_switchwallplate2_1437[1] = {&anim_switchwallplate2_1437_0};
static Animations anim_switchwallplate2_1437 = {1, &anim_array_switchwallplate2_1437[0]};
static bool anim_switchwallplate2_1437_initialized;
class SwitchWallPlate2_1437 : public Active
{
public:
    SwitchWallPlate2_1437(int x, int y) : Active(x, y, SwitchWallPlate2_1437_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate 2", 18);
#endif
        this->animations = &anim_switchwallplate2_1437;
        if (!anim_switchwallplate2_1437_initialized) {
            anim_switchwallplate2_1437_initialized = true;
            images_switchwallplate2_1437_0_0[0] = get_internal_image(9422);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate2_1437(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate2_1437(x, y);
}
class LevelParallaxPiece5_1438 : public SystemBox
{
public:
    LevelParallaxPiece5_1438(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1438_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 264;
        image = get_internal_image(12402);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1438(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1438(x, y);
}
class GimmickSpinnyCupAxle_1439 : public Backdrop
{
public:
    GimmickSpinnyCupAxle_1439(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_SpinnyCupAxle", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_SPINNYCUPAXLE
        manager.frame->back_instances[BACK_ID_GIMMICK_SPINNYCUPAXLE].push_back(this);
#endif
        image = get_internal_image(10878);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickspinnycupaxle_1439(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickSpinnyCupAxle_1439(x, y);
}
class CaravanPlatform15_1440 : public Backdrop
{
public:
    CaravanPlatform15_1440(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 15", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_15
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_15].push_back(this);
#endif
        image = get_internal_image(16572);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform15_1440(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform15_1440(x, y);
}
class LevelParallaxPiece6_1441 : public SystemBox
{
public:
    LevelParallaxPiece6_1441(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1441_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3373);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1441(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1441(x, y);
}
class LevelParallaxPiece7_1442 : public SystemBox
{
public:
    LevelParallaxPiece7_1442(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1442_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3415);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1442(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1442(x, y);
}
class LevelParallaxPiece9_1443 : public SystemBox
{
public:
    LevelParallaxPiece9_1443(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1443_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1987);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1443(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1443(x, y);
}
static Image* images_breakableruinspiece_1444_0_0[1];
static Direction direction_breakableruinspiece_1444_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece_1444_0_0, 1};
static Animation anim_breakableruinspiece_1444_0 = {&direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, NULL, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0, &direction_breakableruinspiece_1444_0_0};
static Animation * anim_array_breakableruinspiece_1444[1] = {&anim_breakableruinspiece_1444_0};
static Animations anim_breakableruinspiece_1444 = {1, &anim_array_breakableruinspiece_1444[0]};
static bool anim_breakableruinspiece_1444_initialized;
class BreakableRuinsPiece_1444 : public Active
{
public:
    BreakableRuinsPiece_1444(int x, int y) : Active(x, y, BreakableRuinsPiece_1444_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_1444;
        if (!anim_breakableruinspiece_1444_initialized) {
            anim_breakableruinspiece_1444_initialized = true;
            images_breakableruinspiece_1444_0_0[0] = get_internal_image(2748);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_1444(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_1444(x, y);
}
static Image* images_enemysentinelspike_1445_0_0[4];
static Direction direction_enemysentinelspike_1445_0_0 = {0, 50, 50, 0, -1, images_enemysentinelspike_1445_0_0, 4};
static Animation anim_enemysentinelspike_1445_0 = {&direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, NULL, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0, &direction_enemysentinelspike_1445_0_0};
static Animation * anim_array_enemysentinelspike_1445[1] = {&anim_enemysentinelspike_1445_0};
static Animations anim_enemysentinelspike_1445 = {1, &anim_array_enemysentinelspike_1445[0]};
static bool anim_enemysentinelspike_1445_initialized;
class EnemySentinelSpike_1445 : public Active
{
public:
    EnemySentinelSpike_1445(int x, int y) : Active(x, y, EnemySentinelSpike_1445_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SentinelSpike", 19);
#endif
        this->animations = &anim_enemysentinelspike_1445;
        if (!anim_enemysentinelspike_1445_initialized) {
            anim_enemysentinelspike_1445_initialized = true;
            images_enemysentinelspike_1445_0_0[0] = get_internal_image(3115);
            images_enemysentinelspike_1445_0_0[1] = get_internal_image(3116);
            images_enemysentinelspike_1445_0_0[2] = get_internal_image(3117);
            images_enemysentinelspike_1445_0_0[3] = get_internal_image(3118);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(4, 4, 12, 20, 28));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(70);
        ((BallMovement*)movements[0])->set_deceleration(50);
        ((BallMovement*)movements[0])->randomizer = 0;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemysentinelspike_1445(int x, int y)
{
    return new (Active::pool.create()) EnemySentinelSpike_1445(x, y);
}
static Image* images_minibossgansekidebris_1446_0_0[4];
static Direction direction_minibossgansekidebris_1446_0_0 = {0, 0, 0, 0, 1, images_minibossgansekidebris_1446_0_0, 4};
static Animation anim_minibossgansekidebris_1446_0 = {&direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, NULL, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0, &direction_minibossgansekidebris_1446_0_0};
static Animation * anim_array_minibossgansekidebris_1446[1] = {&anim_minibossgansekidebris_1446_0};
static Animations anim_minibossgansekidebris_1446 = {1, &anim_array_minibossgansekidebris_1446[0]};
static bool anim_minibossgansekidebris_1446_initialized;
class MinibossGansekiDebris_1446 : public Active
{
public:
    MinibossGansekiDebris_1446(int x, int y) : Active(x, y, MinibossGansekiDebris_1446_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiDebris", 22);
#endif
        this->animations = &anim_minibossgansekidebris_1446;
        if (!anim_minibossgansekidebris_1446_initialized) {
            anim_minibossgansekidebris_1446_initialized = true;
            images_minibossgansekidebris_1446_0_0[0] = get_internal_image(2741);
            images_minibossgansekidebris_1446_0_0[1] = get_internal_image(3742);
            images_minibossgansekidebris_1446_0_0[2] = get_internal_image(2738);
            images_minibossgansekidebris_1446_0_0[3] = get_internal_image(2758);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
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
FrameObject * create_minibossgansekidebris_1446(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiDebris_1446(x, y);
}
class CaveColumn3_1447 : public Backdrop
{
public:
    CaveColumn3_1447(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_3
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_3].push_back(this);
#endif
        image = get_internal_image(3144);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn3_1447(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn3_1447(x, y);
}
class CaveColumn4_1448 : public Backdrop
{
public:
    CaveColumn4_1448(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_4
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_4].push_back(this);
#endif
        image = get_internal_image(3145);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn4_1448(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn4_1448(x, y);
}
class Stalactites2_1449 : public Backdrop
{
public:
    Stalactites2_1449(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("stalactites 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STALACTITES_2
        manager.frame->back_instances[BACK_ID_STALACTITES_2].push_back(this);
#endif
        image = get_internal_image(1024);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stalactites2_1449(int x, int y)
{
    return new (Backdrop::pool.create()) Stalactites2_1449(x, y);
}
class RMCaveBrick4_1450 : public Backdrop
{
public:
    RMCaveBrick4_1450(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK4
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK4].push_back(this);
#endif
        image = get_internal_image(373);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick4_1450(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick4_1450(x, y);
}
class RMScaleyPillar_1451 : public Backdrop
{
public:
    RMScaleyPillar_1451(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_ScaleyPillar", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SCALEYPILLAR
        manager.frame->back_instances[BACK_ID_RM_SCALEYPILLAR].push_back(this);
#endif
        image = get_internal_image(10868);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmscaleypillar_1451(int x, int y)
{
    return new (Backdrop::pool.create()) RMScaleyPillar_1451(x, y);
}
class RMCaveBrick6_1452 : public Backdrop
{
public:
    RMCaveBrick6_1452(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK6
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK6].push_back(this);
#endif
        image = get_internal_image(10844);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick6_1452(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick6_1452(x, y);
}
class RMCaveBrick8_1453 : public Backdrop
{
public:
    RMCaveBrick8_1453(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK8
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK8].push_back(this);
#endif
        image = get_internal_image(10847);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick8_1453(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick8_1453(x, y);
}
class Stalactites_1454 : public Backdrop
{
public:
    Stalactites_1454(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("stalactites", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STALACTITES
        manager.frame->back_instances[BACK_ID_STALACTITES].push_back(this);
#endif
        image = get_internal_image(1034);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stalactites_1454(int x, int y)
{
    return new (Backdrop::pool.create()) Stalactites_1454(x, y);
}
class Gateway_1455 : public Backdrop
{
public:
    Gateway_1455(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gateway", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GATEWAY
        manager.frame->back_instances[BACK_ID_GATEWAY].push_back(this);
#endif
        image = get_internal_image(937);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gateway_1455(int x, int y)
{
    return new (Backdrop::pool.create()) Gateway_1455(x, y);
}
class RMCaveBrick3_1456 : public Backdrop
{
public:
    RMCaveBrick3_1456(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK3
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK3].push_back(this);
#endif
        image = get_internal_image(10831);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick3_1456(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick3_1456(x, y);
}
class CaveBrick11_1457 : public Backdrop
{
public:
    CaveBrick11_1457(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Brick 11", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_BRICK_11
        manager.frame->back_instances[BACK_ID_CAVE_BRICK_11].push_back(this);
#endif
        image = get_internal_image(377);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavebrick11_1457(int x, int y)
{
    return new (Backdrop::pool.create()) CaveBrick11_1457(x, y);
}
class RMCaveBrick14_1458 : public Backdrop
{
public:
    RMCaveBrick14_1458(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK14
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK14].push_back(this);
#endif
        image = get_internal_image(10852);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick14_1458(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick14_1458(x, y);
}
class RMCaveBrick13_1459 : public Backdrop
{
public:
    RMCaveBrick13_1459(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK13
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK13].push_back(this);
#endif
        image = get_internal_image(10848);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick13_1459(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick13_1459(x, y);
}
class SwitchBase_1460 : public Backdrop
{
public:
    SwitchBase_1460(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(939);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1460(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1460(x, y);
}
class RMCaveBrick2_1461 : public Backdrop
{
public:
    RMCaveBrick2_1461(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK2
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK2].push_back(this);
#endif
        image = get_internal_image(10836);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick2_1461(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick2_1461(x, y);
}
class RMCaveBrick7_1462 : public Backdrop
{
public:
    RMCaveBrick7_1462(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK7
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK7].push_back(this);
#endif
        image = get_internal_image(10834);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick7_1462(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick7_1462(x, y);
}
class CaveSoil33_1463 : public Backdrop
{
public:
    CaveSoil33_1463(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 33", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_33
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_33].push_back(this);
#endif
        image = get_internal_image(12575);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil33_1463(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil33_1463(x, y);
}
class RMCaveBrick5_1464 : public Backdrop
{
public:
    RMCaveBrick5_1464(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK5
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK5].push_back(this);
#endif
        image = get_internal_image(395);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick5_1464(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick5_1464(x, y);
}
class RMCaveBrick1_1465 : public Backdrop
{
public:
    RMCaveBrick1_1465(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK1
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK1].push_back(this);
#endif
        image = get_internal_image(10835);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick1_1465(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick1_1465(x, y);
}
class CaveSoil36_1466 : public Backdrop
{
public:
    CaveSoil36_1466(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 36", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_36
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_36].push_back(this);
#endif
        image = get_internal_image(4069);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil36_1466(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil36_1466(x, y);
}
class RMCaveBrick10_1467 : public Backdrop
{
public:
    RMCaveBrick10_1467(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK10
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK10].push_back(this);
#endif
        image = get_internal_image(10845);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick10_1467(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick10_1467(x, y);
}
class Loop7Back_1468 : public Backdrop
{
public:
    Loop7Back_1468(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(3736);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1468(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1468(x, y);
}
class LevelLayer116Back_1469 : public Backdrop
{
public:
    LevelLayer116Back_1469(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Layer1_16 back", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_LAYER1_16_BACK
        manager.frame->back_instances[BACK_ID_LEVEL_LAYER1_16_BACK].push_back(this);
#endif
        image = get_internal_image(2743);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levellayer116back_1469(int x, int y)
{
    return new (Backdrop::pool.create()) LevelLayer116Back_1469(x, y);
}
class CaveSoil8_1470 : public Backdrop
{
public:
    CaveSoil8_1470(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_8
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_8].push_back(this);
#endif
        image = get_internal_image(10822);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil8_1470(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil8_1470(x, y);
}
class RMCaveBrick9_1471 : public Backdrop
{
public:
    RMCaveBrick9_1471(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK9
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK9].push_back(this);
#endif
        image = get_internal_image(10846);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick9_1471(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick9_1471(x, y);
}
class CaveSoil13_1472 : public Backdrop
{
public:
    CaveSoil13_1472(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_13
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_13].push_back(this);
#endif
        image = get_internal_image(12530);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil13_1472(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil13_1472(x, y);
}
class CaveSoil10_1473 : public Backdrop
{
public:
    CaveSoil10_1473(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_10
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_10].push_back(this);
#endif
        image = get_internal_image(3451);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil10_1473(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil10_1473(x, y);
}
class RMUCurveCave_1474 : public Backdrop
{
public:
    RMUCurveCave_1474(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_UCurveCave", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_UCURVECAVE
        manager.frame->back_instances[BACK_ID_RM_UCURVECAVE].push_back(this);
#endif
        image = get_internal_image(7773);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmucurvecave_1474(int x, int y)
{
    return new (Backdrop::pool.create()) RMUCurveCave_1474(x, y);
}
class SignpostBack_1475 : public Backdrop
{
public:
    SignpostBack_1475(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Signpost_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGNPOST_BACK
        manager.frame->back_instances[BACK_ID_SIGNPOST_BACK].push_back(this);
#endif
        image = get_internal_image(3549);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signpostback_1475(int x, int y)
{
    return new (Backdrop::pool.create()) SignpostBack_1475(x, y);
}
class CaveSoil19_1476 : public Backdrop
{
public:
    CaveSoil19_1476(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 19", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_19
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_19].push_back(this);
#endif
        image = get_internal_image(10778);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil19_1476(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil19_1476(x, y);
}
class CaveSoil28_1477 : public Backdrop
{
public:
    CaveSoil28_1477(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_28
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_28].push_back(this);
#endif
        image = get_internal_image(10833);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil28_1477(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil28_1477(x, y);
}
class CaveSoil30_1478 : public Backdrop
{
public:
    CaveSoil30_1478(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 30", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_30
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_30].push_back(this);
#endif
        image = get_internal_image(12534);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil30_1478(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil30_1478(x, y);
}
class CaveSoil31_1479 : public Backdrop
{
public:
    CaveSoil31_1479(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 31", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_31
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_31].push_back(this);
#endif
        image = get_internal_image(12536);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil31_1479(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil31_1479(x, y);
}
class CaveSoil20_1480 : public Backdrop
{
public:
    CaveSoil20_1480(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 20", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_20
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_20].push_back(this);
#endif
        image = get_internal_image(10775);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil20_1480(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil20_1480(x, y);
}
class CaveSoil29_1481 : public Backdrop
{
public:
    CaveSoil29_1481(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 29", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_29
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_29].push_back(this);
#endif
        image = get_internal_image(10832);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil29_1481(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil29_1481(x, y);
}
class Loop1_1482 : public Backdrop
{
public:
    Loop1_1482(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 1", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_1
        manager.frame->back_instances[BACK_ID_LOOP_1].push_back(this);
#endif
        image = get_internal_image(3143);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop1_1482(int x, int y)
{
    return new (Backdrop::pool.create()) Loop1_1482(x, y);
}
class Loop3_1483 : public Backdrop
{
public:
    Loop3_1483(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_3
        manager.frame->back_instances[BACK_ID_LOOP_3].push_back(this);
#endif
        image = get_internal_image(594);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop3_1483(int x, int y)
{
    return new (Backdrop::pool.create()) Loop3_1483(x, y);
}
class Loop5Back_1484 : public Backdrop
{
public:
    Loop5Back_1484(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 5 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_5_BACK
        manager.frame->back_instances[BACK_ID_LOOP_5_BACK].push_back(this);
#endif
        image = get_internal_image(924);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop5back_1484(int x, int y)
{
    return new (Backdrop::pool.create()) Loop5Back_1484(x, y);
}
class Loop2_1485 : public Backdrop
{
public:
    Loop2_1485(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_2
        manager.frame->back_instances[BACK_ID_LOOP_2].push_back(this);
#endif
        image = get_internal_image(3738);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop2_1485(int x, int y)
{
    return new (Backdrop::pool.create()) Loop2_1485(x, y);
}
class Loop4_1486 : public Backdrop
{
public:
    Loop4_1486(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_4
        manager.frame->back_instances[BACK_ID_LOOP_4].push_back(this);
#endif
        image = get_internal_image(922);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop4_1486(int x, int y)
{
    return new (Backdrop::pool.create()) Loop4_1486(x, y);
}
class Loop6Down_1487 : public Backdrop
{
public:
    Loop6Down_1487(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6 down", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6_DOWN
        manager.frame->back_instances[BACK_ID_LOOP_6_DOWN].push_back(this);
#endif
        image = get_internal_image(4073);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6down_1487(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6Down_1487(x, y);
}
class CaveSoil32_1488 : public Backdrop
{
public:
    CaveSoil32_1488(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 32", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_32
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_32].push_back(this);
#endif
        image = get_internal_image(10830);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil32_1488(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil32_1488(x, y);
}
class CaveSoil34_1489 : public Backdrop
{
public:
    CaveSoil34_1489(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 34", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_34
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_34].push_back(this);
#endif
        image = get_internal_image(10841);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil34_1489(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil34_1489(x, y);
}
class CaveElbowCurve1_1490 : public Backdrop
{
public:
    CaveElbowCurve1_1490(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_1
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_1].push_back(this);
#endif
        image = get_internal_image(581);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve1_1490(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve1_1490(x, y);
}
class CaveElbowCurve2_1491 : public Backdrop
{
public:
    CaveElbowCurve2_1491(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_2
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_2].push_back(this);
#endif
        image = get_internal_image(438);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve2_1491(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve2_1491(x, y);
}
class CaveElbowCurve3_1492 : public Backdrop
{
public:
    CaveElbowCurve3_1492(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_3
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_3].push_back(this);
#endif
        image = get_internal_image(605);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve3_1492(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve3_1492(x, y);
}
class CaveElbowCurve4_1493 : public Backdrop
{
public:
    CaveElbowCurve4_1493(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave elbow curve 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_ELBOW_CURVE_4
        manager.frame->back_instances[BACK_ID_CAVE_ELBOW_CURVE_4].push_back(this);
#endif
        image = get_internal_image(526);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caveelbowcurve4_1493(int x, int y)
{
    return new (Backdrop::pool.create()) CaveElbowCurve4_1493(x, y);
}
class Backdrop4_1494 : public Backdrop
{
public:
    Backdrop4_1494(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(12882);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_1494(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_1494(x, y);
}
class Loop6_1495 : public Backdrop
{
public:
    Loop6_1495(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 6", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_6
        manager.frame->back_instances[BACK_ID_LOOP_6].push_back(this);
#endif
        image = get_internal_image(2746);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop6_1495(int x, int y)
{
    return new (Backdrop::pool.create()) Loop6_1495(x, y);
}
class Loop7_1496 : public Backdrop
{
public:
    Loop7_1496(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7
        manager.frame->back_instances[BACK_ID_LOOP_7].push_back(this);
#endif
        image = get_internal_image(943);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_loop7_1496(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7_1496(x, y);
}
class RMCaveBrick15_1497 : public Backdrop
{
public:
    RMCaveBrick15_1497(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK15
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK15].push_back(this);
#endif
        image = get_internal_image(10853);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick15_1497(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick15_1497(x, y);
}
class CaveSoil35_1498 : public Backdrop
{
public:
    CaveSoil35_1498(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 35", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_35
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_35].push_back(this);
#endif
        image = get_internal_image(1454);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil35_1498(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil35_1498(x, y);
}
class CaveSoil38_1499 : public Backdrop
{
public:
    CaveSoil38_1499(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 38", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_38
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_38].push_back(this);
#endif
        image = get_internal_image(224);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil38_1499(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil38_1499(x, y);
}
class CaveSoil37_1500 : public Backdrop
{
public:
    CaveSoil37_1500(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 37", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_37
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_37].push_back(this);
#endif
        image = get_internal_image(712);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil37_1500(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil37_1500(x, y);
}
class Backdrop6_1501 : public Backdrop
{
public:
    Backdrop6_1501(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_6
        manager.frame->back_instances[BACK_ID_BACKDROP_6].push_back(this);
#endif
        image = get_internal_image(4077);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_backdrop6_1501(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop6_1501(x, y);
}
class SwitchWallBase_1502 : public Backdrop
{
public:
    SwitchWallBase_1502(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(388);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1502(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1502(x, y);
}
static Image* images_levellayer117_1503_0_0[1];
static Direction direction_levellayer117_1503_0_0 = {0, 50, 50, 0, 1, images_levellayer117_1503_0_0, 1};
static Animation anim_levellayer117_1503_0 = {&direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, NULL, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0, &direction_levellayer117_1503_0_0};
static Animation * anim_array_levellayer117_1503[1] = {&anim_levellayer117_1503_0};
static Animations anim_levellayer117_1503 = {1, &anim_array_levellayer117_1503[0]};
static bool anim_levellayer117_1503_initialized;
class LevelLayer117_1503 : public Active
{
public:
    LevelLayer117_1503(int x, int y) : Active(x, y, LevelLayer117_1503_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_ 17", 16);
#endif
        this->animations = &anim_levellayer117_1503;
        if (!anim_levellayer117_1503_initialized) {
            anim_levellayer117_1503_initialized = true;
            images_levellayer117_1503_0_0[0] = get_internal_image(10839);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer117_1503(int x, int y)
{
    return new (Active::pool.create()) LevelLayer117_1503(x, y);
}
static Image* images_gimmickrollingplatformcave2_1504_0_0[1];
static Direction direction_gimmickrollingplatformcave2_1504_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatformcave2_1504_0_0, 1};
static Animation anim_gimmickrollingplatformcave2_1504_0 = {&direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, NULL, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0, &direction_gimmickrollingplatformcave2_1504_0_0};
static Animation * anim_array_gimmickrollingplatformcave2_1504[1] = {&anim_gimmickrollingplatformcave2_1504_0};
static Animations anim_gimmickrollingplatformcave2_1504 = {1, &anim_array_gimmickrollingplatformcave2_1504[0]};
static bool anim_gimmickrollingplatformcave2_1504_initialized;
class GimmickRollingPlatformCave2_1504 : public Active
{
public:
    GimmickRollingPlatformCave2_1504(int x, int y) : Active(x, y, GimmickRollingPlatformCave2_1504_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatformCave 2", 29);
#endif
        this->animations = &anim_gimmickrollingplatformcave2_1504;
        if (!anim_gimmickrollingplatformcave2_1504_initialized) {
            anim_gimmickrollingplatformcave2_1504_initialized = true;
            images_gimmickrollingplatformcave2_1504_0_0[0] = get_internal_image(7746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingplatformcave2_1504(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatformCave2_1504(x, y);
}
static Image* images_breakableruins_1505_0_0[1];
static Direction direction_breakableruins_1505_0_0 = {0, 50, 50, 0, 1, images_breakableruins_1505_0_0, 1};
static Animation anim_breakableruins_1505_0 = {&direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, NULL, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0, &direction_breakableruins_1505_0_0};
static Animation * anim_array_breakableruins_1505[1] = {&anim_breakableruins_1505_0};
static Animations anim_breakableruins_1505 = {1, &anim_array_breakableruins_1505[0]};
static bool anim_breakableruins_1505_initialized;
class BreakableRuins_1505 : public Active
{
public:
    BreakableRuins_1505(int x, int y) : Active(x, y, BreakableRuins_1505_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRuins", 14);
#endif
        this->animations = &anim_breakableruins_1505;
        if (!anim_breakableruins_1505_initialized) {
            anim_breakableruins_1505_initialized = true;
            images_breakableruins_1505_0_0[0] = get_internal_image(12531);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableruins_1505(int x, int y)
{
    return new (Active::pool.create()) BreakableRuins_1505(x, y);
}
static Image* images_minibossganseki_1506_0_0[3];
static Direction direction_minibossganseki_1506_0_0 = {0, 50, 50, 0, -1, images_minibossganseki_1506_0_0, 3};
static Animation anim_minibossganseki_1506_0 = {&direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, NULL, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0, &direction_minibossganseki_1506_0_0};
static Image* images_minibossganseki_1506_7_0[23];
static Direction direction_minibossganseki_1506_7_0 = {0, 50, 50, 21, 1, images_minibossganseki_1506_7_0, 23};
static Animation anim_minibossganseki_1506_7 = {&direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, NULL, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0, &direction_minibossganseki_1506_7_0};
static Image* images_minibossganseki_1506_8_0[2];
static Direction direction_minibossganseki_1506_8_0 = {0, 50, 50, 0, -1, images_minibossganseki_1506_8_0, 2};
static Animation anim_minibossganseki_1506_8 = {&direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, NULL, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0, &direction_minibossganseki_1506_8_0};
static Image* images_minibossganseki_1506_10_0[9];
static Direction direction_minibossganseki_1506_10_0 = {0, 100, 100, 8, -1, images_minibossganseki_1506_10_0, 9};
static Animation anim_minibossganseki_1506_10 = {&direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, NULL, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0, &direction_minibossganseki_1506_10_0};
static Image* images_minibossganseki_1506_11_0[8];
static Direction direction_minibossganseki_1506_11_0 = {0, 50, 50, 7, 1, images_minibossganseki_1506_11_0, 8};
static Animation anim_minibossganseki_1506_11 = {&direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, NULL, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0, &direction_minibossganseki_1506_11_0};
static Animation * anim_array_minibossganseki_1506[12] = {&anim_minibossganseki_1506_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossganseki_1506_7, &anim_minibossganseki_1506_8, NULL, &anim_minibossganseki_1506_10, &anim_minibossganseki_1506_11};
static Animations anim_minibossganseki_1506 = {12, &anim_array_minibossganseki_1506[0]};
static bool anim_minibossganseki_1506_initialized;
class MinibossGanseki_1506 : public Active
{
public:
    MinibossGanseki_1506(int x, int y) : Active(x, y, MinibossGanseki_1506_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Ganseki", 16);
#endif
        this->animations = &anim_minibossganseki_1506;
        if (!anim_minibossganseki_1506_initialized) {
            anim_minibossganseki_1506_initialized = true;
            images_minibossganseki_1506_0_0[0] = get_internal_image(13126);
            images_minibossganseki_1506_0_0[1] = get_internal_image(13127);
            images_minibossganseki_1506_0_0[2] = get_internal_image(13128);
            images_minibossganseki_1506_7_0[0] = get_internal_image(13132);
            images_minibossganseki_1506_7_0[1] = get_internal_image(13143);
            images_minibossganseki_1506_7_0[2] = get_internal_image(13145);
            images_minibossganseki_1506_7_0[3] = get_internal_image(13146);
            images_minibossganseki_1506_7_0[4] = get_internal_image(13148);
            images_minibossganseki_1506_7_0[5] = get_internal_image(13145);
            images_minibossganseki_1506_7_0[6] = get_internal_image(13132);
            images_minibossganseki_1506_7_0[7] = get_internal_image(13147);
            images_minibossganseki_1506_7_0[8] = get_internal_image(13150);
            images_minibossganseki_1506_7_0[9] = get_internal_image(13151);
            images_minibossganseki_1506_7_0[10] = get_internal_image(13150);
            images_minibossganseki_1506_7_0[11] = get_internal_image(13147);
            images_minibossganseki_1506_7_0[12] = get_internal_image(13149);
            images_minibossganseki_1506_7_0[13] = get_internal_image(13132);
            images_minibossganseki_1506_7_0[14] = get_internal_image(13132);
            images_minibossganseki_1506_7_0[15] = get_internal_image(13133);
            images_minibossganseki_1506_7_0[16] = get_internal_image(13134);
            images_minibossganseki_1506_7_0[17] = get_internal_image(13135);
            images_minibossganseki_1506_7_0[18] = get_internal_image(13132);
            images_minibossganseki_1506_7_0[19] = get_internal_image(13133);
            images_minibossganseki_1506_7_0[20] = get_internal_image(13134);
            images_minibossganseki_1506_7_0[21] = get_internal_image(13135);
            images_minibossganseki_1506_7_0[22] = get_internal_image(13132);
            images_minibossganseki_1506_8_0[0] = get_internal_image(13136);
            images_minibossganseki_1506_8_0[1] = get_internal_image(13138);
            images_minibossganseki_1506_10_0[0] = get_internal_image(13126);
            images_minibossganseki_1506_10_0[1] = get_internal_image(13141);
            images_minibossganseki_1506_10_0[2] = get_internal_image(13139);
            images_minibossganseki_1506_10_0[3] = get_internal_image(13140);
            images_minibossganseki_1506_10_0[4] = get_internal_image(13137);
            images_minibossganseki_1506_10_0[5] = get_internal_image(13144);
            images_minibossganseki_1506_10_0[6] = get_internal_image(13142);
            images_minibossganseki_1506_10_0[7] = get_internal_image(13129);
            images_minibossganseki_1506_10_0[8] = get_internal_image(13132);
            images_minibossganseki_1506_11_0[0] = get_internal_image(13129);
            images_minibossganseki_1506_11_0[1] = get_internal_image(13142);
            images_minibossganseki_1506_11_0[2] = get_internal_image(13144);
            images_minibossganseki_1506_11_0[3] = get_internal_image(13137);
            images_minibossganseki_1506_11_0[4] = get_internal_image(13140);
            images_minibossganseki_1506_11_0[5] = get_internal_image(13139);
            images_minibossganseki_1506_11_0[6] = get_internal_image(13141);
            images_minibossganseki_1506_11_0[7] = get_internal_image(13126);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 7);
        alterables->values.set(9, -1);
        alterables->values.set(14, 1);
        alterables->values.set(18, 20);
    }
};
FrameObject * create_minibossganseki_1506(int x, int y)
{
    return new (Active::pool.create()) MinibossGanseki_1506(x, y);
}
static Image* images_minibossgansekicap_1507_0_0[1];
static Direction direction_minibossgansekicap_1507_0_0 = {0, 50, 50, 0, 1, images_minibossgansekicap_1507_0_0, 1};
static Animation anim_minibossgansekicap_1507_0 = {&direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, NULL, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0, &direction_minibossgansekicap_1507_0_0};
static Image* images_minibossgansekicap_1507_7_0[4];
static Direction direction_minibossgansekicap_1507_7_0 = {0, 50, 50, 0, 2, images_minibossgansekicap_1507_7_0, 4};
static Animation anim_minibossgansekicap_1507_7 = {&direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, NULL, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0, &direction_minibossgansekicap_1507_7_0};
static Animation * anim_array_minibossgansekicap_1507[8] = {&anim_minibossgansekicap_1507_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossgansekicap_1507_7};
static Animations anim_minibossgansekicap_1507 = {8, &anim_array_minibossgansekicap_1507[0]};
static bool anim_minibossgansekicap_1507_initialized;
class MinibossGansekiCap_1507 : public Active
{
public:
    MinibossGansekiCap_1507(int x, int y) : Active(x, y, MinibossGansekiCap_1507_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiCap", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossgansekicap_1507;
        if (!anim_minibossgansekicap_1507_initialized) {
            anim_minibossgansekicap_1507_initialized = true;
            images_minibossgansekicap_1507_0_0[0] = get_internal_image(13129);
            images_minibossgansekicap_1507_7_0[0] = get_internal_image(13152);
            images_minibossgansekicap_1507_7_0[1] = get_internal_image(13153);
            images_minibossgansekicap_1507_7_0[2] = get_internal_image(13154);
            images_minibossgansekicap_1507_7_0[3] = get_internal_image(13155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossgansekicap_1507(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiCap_1507(x, y);
}
