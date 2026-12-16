#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_effectsconfetti_2912_0_0[12];
static Direction direction_effectsconfetti_2912_0_0 = {0, 50, 50, 0, -1, images_effectsconfetti_2912_0_0, 12};
static Animation anim_effectsconfetti_2912_0 = {&direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, NULL, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0, &direction_effectsconfetti_2912_0_0};
static Animation * anim_array_effectsconfetti_2912[1] = {&anim_effectsconfetti_2912_0};
static Animations anim_effectsconfetti_2912 = {1, &anim_array_effectsconfetti_2912[0]};
static bool anim_effectsconfetti_2912_initialized;
class EffectsConfetti_2912 : public Active
{
public:
    EffectsConfetti_2912(int x, int y) : Active(x, y, EffectsConfetti_2912_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Confetti", 16);
#endif
        this->animations = &anim_effectsconfetti_2912;
        if (!anim_effectsconfetti_2912_initialized) {
            anim_effectsconfetti_2912_initialized = true;
            images_effectsconfetti_2912_0_0[0] = get_internal_image(4599);
            images_effectsconfetti_2912_0_0[1] = get_internal_image(4613);
            images_effectsconfetti_2912_0_0[2] = get_internal_image(4614);
            images_effectsconfetti_2912_0_0[3] = get_internal_image(4616);
            images_effectsconfetti_2912_0_0[4] = get_internal_image(4617);
            images_effectsconfetti_2912_0_0[5] = get_internal_image(4615);
            images_effectsconfetti_2912_0_0[6] = get_internal_image(4599);
            images_effectsconfetti_2912_0_0[7] = get_internal_image(4618);
            images_effectsconfetti_2912_0_0[8] = get_internal_image(4619);
            images_effectsconfetti_2912_0_0[9] = get_internal_image(4620);
            images_effectsconfetti_2912_0_0[10] = get_internal_image(4621);
            images_effectsconfetti_2912_0_0[11] = get_internal_image(4622);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(40);
        ((BallMovement*)movements[0])->set_deceleration(20);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_effectsconfetti_2912(int x, int y)
{
    return new (Active::pool.create()) EffectsConfetti_2912(x, y);
}
static Image* images_enemystinger_2913_0_0[6];
static Direction direction_enemystinger_2913_0_0 = {0, 50, 50, 0, -1, images_enemystinger_2913_0_0, 6};
static Image* images_enemystinger_2913_0_8[9];
static Direction direction_enemystinger_2913_0_8 = {8, 90, 90, 0, -1, images_enemystinger_2913_0_8, 9};
static Image* images_enemystinger_2913_0_16[6];
static Direction direction_enemystinger_2913_0_16 = {16, 50, 50, 0, -1, images_enemystinger_2913_0_16, 6};
static Animation anim_enemystinger_2913_0 = {&direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, NULL, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, &direction_enemystinger_2913_0_8, NULL, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, &direction_enemystinger_2913_0_16, NULL, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0, &direction_enemystinger_2913_0_0};
static Image* images_enemystinger_2913_1_0[3];
static Direction direction_enemystinger_2913_1_0 = {0, 90, 90, 0, -1, images_enemystinger_2913_1_0, 3};
static Image* images_enemystinger_2913_1_8[1];
static Direction direction_enemystinger_2913_1_8 = {8, 50, 50, 0, 1, images_enemystinger_2913_1_8, 1};
static Image* images_enemystinger_2913_1_16[3];
static Direction direction_enemystinger_2913_1_16 = {16, 90, 90, 0, -1, images_enemystinger_2913_1_16, 3};
static Animation anim_enemystinger_2913_1 = {&direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, NULL, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, &direction_enemystinger_2913_1_8, NULL, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, &direction_enemystinger_2913_1_16, NULL, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0, &direction_enemystinger_2913_1_0};
static Image* images_enemystinger_2913_8_0[1];
static Direction direction_enemystinger_2913_8_0 = {0, 50, 50, 0, -1, images_enemystinger_2913_8_0, 1};
static Image* images_enemystinger_2913_8_16[1];
static Direction direction_enemystinger_2913_8_16 = {16, 50, 50, 0, -1, images_enemystinger_2913_8_16, 1};
static Animation anim_enemystinger_2913_8 = {&direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, NULL, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, &direction_enemystinger_2913_8_16, NULL, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0, &direction_enemystinger_2913_8_0};
static Image* images_enemystinger_2913_9_0[2];
static Direction direction_enemystinger_2913_9_0 = {0, 50, 50, 1, -1, images_enemystinger_2913_9_0, 2};
static Image* images_enemystinger_2913_9_16[2];
static Direction direction_enemystinger_2913_9_16 = {16, 50, 50, 1, -1, images_enemystinger_2913_9_16, 2};
static Animation anim_enemystinger_2913_9 = {&direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, NULL, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, &direction_enemystinger_2913_9_16, NULL, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0, &direction_enemystinger_2913_9_0};
static Image* images_enemystinger_2913_11_0[3];
static Direction direction_enemystinger_2913_11_0 = {0, 90, 90, 0, -1, images_enemystinger_2913_11_0, 3};
static Image* images_enemystinger_2913_11_8[1];
static Direction direction_enemystinger_2913_11_8 = {8, 50, 50, 0, 1, images_enemystinger_2913_11_8, 1};
static Image* images_enemystinger_2913_11_16[3];
static Direction direction_enemystinger_2913_11_16 = {16, 90, 90, 0, -1, images_enemystinger_2913_11_16, 3};
static Animation anim_enemystinger_2913_11 = {&direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, NULL, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, &direction_enemystinger_2913_11_8, NULL, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, &direction_enemystinger_2913_11_16, NULL, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0, &direction_enemystinger_2913_11_0};
static Animation * anim_array_enemystinger_2913[12] = {&anim_enemystinger_2913_0, &anim_enemystinger_2913_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystinger_2913_8, &anim_enemystinger_2913_9, NULL, &anim_enemystinger_2913_11};
static Animations anim_enemystinger_2913 = {12, &anim_array_enemystinger_2913[0]};
static bool anim_enemystinger_2913_initialized;
class EnemyStinger_2913 : public Active
{
public:
    EnemyStinger_2913(int x, int y) : Active(x, y, EnemyStinger_2913_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Stinger", 13);
#endif
        this->animations = &anim_enemystinger_2913;
        if (!anim_enemystinger_2913_initialized) {
            anim_enemystinger_2913_initialized = true;
            images_enemystinger_2913_0_0[0] = get_internal_image(6641);
            images_enemystinger_2913_0_0[1] = get_internal_image(12616);
            images_enemystinger_2913_0_0[2] = get_internal_image(12626);
            images_enemystinger_2913_0_0[3] = get_internal_image(12647);
            images_enemystinger_2913_0_0[4] = get_internal_image(12648);
            images_enemystinger_2913_0_0[5] = get_internal_image(12649);
            images_enemystinger_2913_0_8[0] = get_internal_image(12650);
            images_enemystinger_2913_0_8[1] = get_internal_image(12651);
            images_enemystinger_2913_0_8[2] = get_internal_image(12652);
            images_enemystinger_2913_0_8[3] = get_internal_image(12653);
            images_enemystinger_2913_0_8[4] = get_internal_image(12654);
            images_enemystinger_2913_0_8[5] = get_internal_image(12655);
            images_enemystinger_2913_0_8[6] = get_internal_image(12656);
            images_enemystinger_2913_0_8[7] = get_internal_image(12657);
            images_enemystinger_2913_0_8[8] = get_internal_image(12658);
            images_enemystinger_2913_0_16[0] = get_internal_image(12659);
            images_enemystinger_2913_0_16[1] = get_internal_image(12660);
            images_enemystinger_2913_0_16[2] = get_internal_image(12661);
            images_enemystinger_2913_0_16[3] = get_internal_image(12662);
            images_enemystinger_2913_0_16[4] = get_internal_image(12663);
            images_enemystinger_2913_0_16[5] = get_internal_image(12664);
            images_enemystinger_2913_1_0[0] = get_internal_image(12665);
            images_enemystinger_2913_1_0[1] = get_internal_image(12666);
            images_enemystinger_2913_1_0[2] = get_internal_image(12667);
            images_enemystinger_2913_1_8[0] = get_internal_image(12668);
            images_enemystinger_2913_1_16[0] = get_internal_image(12669);
            images_enemystinger_2913_1_16[1] = get_internal_image(12670);
            images_enemystinger_2913_1_16[2] = get_internal_image(12671);
            images_enemystinger_2913_8_0[0] = get_internal_image(12649);
            images_enemystinger_2913_8_16[0] = get_internal_image(12672);
            images_enemystinger_2913_9_0[0] = get_internal_image(12673);
            images_enemystinger_2913_9_0[1] = get_internal_image(12674);
            images_enemystinger_2913_9_16[0] = get_internal_image(12675);
            images_enemystinger_2913_9_16[1] = get_internal_image(12676);
            images_enemystinger_2913_11_0[0] = get_internal_image(12665);
            images_enemystinger_2913_11_0[1] = get_internal_image(12666);
            images_enemystinger_2913_11_0[2] = get_internal_image(12667);
            images_enemystinger_2913_11_8[0] = get_internal_image(12668);
            images_enemystinger_2913_11_16[0] = get_internal_image(12669);
            images_enemystinger_2913_11_16[1] = get_internal_image(12670);
            images_enemystinger_2913_11_16[2] = get_internal_image(12671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, 4);
    }
};
FrameObject * create_enemystinger_2913(int x, int y)
{
    return new (Active::pool.create()) EnemyStinger_2913(x, y);
}
class PLBackwall7_2914 : public Backdrop
{
public:
    PLBackwall7_2914(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_7
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_7].push_back(this);
#endif
        image = get_internal_image(12765);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall7_2914(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall7_2914(x, y);
}
class PLBackwall9_2915 : public Backdrop
{
public:
    PLBackwall9_2915(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_9
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_9].push_back(this);
#endif
        image = get_internal_image(12767);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall9_2915(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall9_2915(x, y);
}
class PLBackwall4_2916 : public Backdrop
{
public:
    PLBackwall4_2916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_4
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_4].push_back(this);
#endif
        image = get_internal_image(12339);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall4_2916(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall4_2916(x, y);
}
class PLBackwall1_2917 : public Backdrop
{
public:
    PLBackwall1_2917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_1
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_1].push_back(this);
#endif
        image = get_internal_image(12733);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall1_2917(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall1_2917(x, y);
}
class PLBackwall5_2918 : public Backdrop
{
public:
    PLBackwall5_2918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_5
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_5].push_back(this);
#endif
        image = get_internal_image(12758);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall5_2918(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall5_2918(x, y);
}
class PLBackwall6_2919 : public Backdrop
{
public:
    PLBackwall6_2919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_6
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_6].push_back(this);
#endif
        image = get_internal_image(12759);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall6_2919(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall6_2919(x, y);
}
class PLRuins5_2920 : public Backdrop
{
public:
    PLRuins5_2920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_5
        manager.frame->back_instances[BACK_ID_PL_RUINS_5].push_back(this);
#endif
        image = get_internal_image(12747);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins5_2920(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins5_2920(x, y);
}
class PLPlant1_2921 : public Backdrop
{
public:
    PLPlant1_2921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_1
        manager.frame->back_instances[BACK_ID_PL_PLANT_1].push_back(this);
#endif
        image = get_internal_image(13650);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant1_2921(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant1_2921(x, y);
}
class PLPlant2_2922 : public Backdrop
{
public:
    PLPlant2_2922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_2
        manager.frame->back_instances[BACK_ID_PL_PLANT_2].push_back(this);
#endif
        image = get_internal_image(13648);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant2_2922(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant2_2922(x, y);
}
class PLSignUp3_2923 : public Backdrop
{
public:
    PLSignUp3_2923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP_3
        manager.frame->back_instances[BACK_ID_PL_SIGNUP_3].push_back(this);
#endif
        image = get_internal_image(12799);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup3_2923(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp3_2923(x, y);
}
class PLRuins3_2924 : public Backdrop
{
public:
    PLRuins3_2924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_3
        manager.frame->back_instances[BACK_ID_PL_RUINS_3].push_back(this);
#endif
        image = get_internal_image(13651);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins3_2924(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins3_2924(x, y);
}
class PLBackwall2_2925 : public Backdrop
{
public:
    PLBackwall2_2925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_2
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_2].push_back(this);
#endif
        image = get_internal_image(12741);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall2_2925(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall2_2925(x, y);
}
class PLGrass_2926 : public Backdrop
{
public:
    PLGrass_2926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Grass", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GRASS
        manager.frame->back_instances[BACK_ID_PL_GRASS].push_back(this);
#endif
        image = get_internal_image(5686);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plgrass_2926(int x, int y)
{
    return new (Backdrop::pool.create()) PLGrass_2926(x, y);
}
class PLBackwall3_2927 : public Backdrop
{
public:
    PLBackwall3_2927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Backwall 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BACKWALL_3
        manager.frame->back_instances[BACK_ID_PL_BACKWALL_3].push_back(this);
#endif
        image = get_internal_image(12756);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbackwall3_2927(int x, int y)
{
    return new (Backdrop::pool.create()) PLBackwall3_2927(x, y);
}
class PLRuins4_2928 : public Backdrop
{
public:
    PLRuins4_2928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_4
        manager.frame->back_instances[BACK_ID_PL_RUINS_4].push_back(this);
#endif
        image = get_internal_image(13652);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins4_2928(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins4_2928(x, y);
}
class PLRuins2_2929 : public Backdrop
{
public:
    PLRuins2_2929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_2
        manager.frame->back_instances[BACK_ID_PL_RUINS_2].push_back(this);
#endif
        image = get_internal_image(13653);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins2_2929(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins2_2929(x, y);
}
class PLRuins1_2930 : public Backdrop
{
public:
    PLRuins1_2930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_1
        manager.frame->back_instances[BACK_ID_PL_RUINS_1].push_back(this);
#endif
        image = get_internal_image(12753);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins1_2930(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins1_2930(x, y);
}
class PLRuins7_2931 : public Backdrop
{
public:
    PLRuins7_2931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_7
        manager.frame->back_instances[BACK_ID_PL_RUINS_7].push_back(this);
#endif
        image = get_internal_image(12737);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins7_2931(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins7_2931(x, y);
}
class PLRuins6_2932 : public Backdrop
{
public:
    PLRuins6_2932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_6
        manager.frame->back_instances[BACK_ID_PL_RUINS_6].push_back(this);
#endif
        image = get_internal_image(12752);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins6_2932(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins6_2932(x, y);
}
class PLRuins8_2933 : public Backdrop
{
public:
    PLRuins8_2933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ruins 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_RUINS_8
        manager.frame->back_instances[BACK_ID_PL_RUINS_8].push_back(this);
#endif
        image = get_internal_image(12762);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plruins8_2933(int x, int y)
{
    return new (Backdrop::pool.create()) PLRuins8_2933(x, y);
}
class PLStonewall6_2934 : public Backdrop
{
public:
    PLStonewall6_2934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_6
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_6].push_back(this);
#endif
        image = get_internal_image(12679);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall6_2934(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall6_2934(x, y);
}
class PLStonewall1_2935 : public Backdrop
{
public:
    PLStonewall1_2935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_1
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_1].push_back(this);
#endif
        image = get_internal_image(12645);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall1_2935(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall1_2935(x, y);
}
class PLStonewall12_2936 : public Backdrop
{
public:
    PLStonewall12_2936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_12
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_12].push_back(this);
#endif
        image = get_internal_image(1204);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall12_2936(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall12_2936(x, y);
}
class PLStonewall13_2937 : public Backdrop
{
public:
    PLStonewall13_2937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_13
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_13].push_back(this);
#endif
        image = get_internal_image(6633);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall13_2937(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall13_2937(x, y);
}
class PLSignUp_2938 : public Backdrop
{
public:
    PLSignUp_2938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP
        manager.frame->back_instances[BACK_ID_PL_SIGNUP].push_back(this);
#endif
        image = get_internal_image(12794);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup_2938(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp_2938(x, y);
}
class PLSignUp2_2939 : public Backdrop
{
public:
    PLSignUp2_2939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_SignUp 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_SIGNUP_2
        manager.frame->back_instances[BACK_ID_PL_SIGNUP_2].push_back(this);
#endif
        image = get_internal_image(12784);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plsignup2_2939(int x, int y)
{
    return new (Backdrop::pool.create()) PLSignUp2_2939(x, y);
}
static Image* images_plwiiusign_2940_0_0[1];
static Direction direction_plwiiusign_2940_0_0 = {0, 50, 50, 0, 1, images_plwiiusign_2940_0_0, 1};
static Animation anim_plwiiusign_2940_0 = {&direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, NULL, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0, &direction_plwiiusign_2940_0_0};
static Animation * anim_array_plwiiusign_2940[1] = {&anim_plwiiusign_2940_0};
static Animations anim_plwiiusign_2940 = {1, &anim_array_plwiiusign_2940[0]};
static bool anim_plwiiusign_2940_initialized;
class PLWiiUSign_2940 : public Active
{
public:
    PLWiiUSign_2940(int x, int y) : Active(x, y, PLWiiUSign_2940_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PL_WiiUSign", 11);
#endif
        set_visible(false);
        this->animations = &anim_plwiiusign_2940;
        if (!anim_plwiiusign_2940_initialized) {
            anim_plwiiusign_2940_initialized = true;
            images_plwiiusign_2940_0_0[0] = get_internal_image(6601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_plwiiusign_2940(int x, int y)
{
    return new (Active::pool.create()) PLWiiUSign_2940(x, y);
}
class PLBrickWall1_2941 : public Backdrop
{
public:
    PLBrickWall1_2941(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_1
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_1].push_back(this);
#endif
        image = get_internal_image(102);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall1_2941(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall1_2941(x, y);
}
class PLBrickWall2_2942 : public Backdrop
{
public:
    PLBrickWall2_2942(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_2
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_2].push_back(this);
#endif
        image = get_internal_image(12787);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall2_2942(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall2_2942(x, y);
}
class PLPinwheelStalk_2943 : public Backdrop
{
public:
    PLPinwheelStalk_2943(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_PinwheelStalk", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PINWHEELSTALK
        manager.frame->back_instances[BACK_ID_PL_PINWHEELSTALK].push_back(this);
#endif
        image = get_internal_image(13635);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plpinwheelstalk_2943(int x, int y)
{
    return new (Backdrop::pool.create()) PLPinwheelStalk_2943(x, y);
}
class PLBrickWall5_2944 : public Backdrop
{
public:
    PLBrickWall5_2944(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_5
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_5].push_back(this);
#endif
        image = get_internal_image(12791);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall5_2944(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall5_2944(x, y);
}
class PLPlant3_2945 : public Backdrop
{
public:
    PLPlant3_2945(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Plant 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_PLANT_3
        manager.frame->back_instances[BACK_ID_PL_PLANT_3].push_back(this);
#endif
        image = get_internal_image(12710);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plplant3_2945(int x, int y)
{
    return new (Backdrop::pool.create()) PLPlant3_2945(x, y);
}
class PLBrickWall3_2946 : public Backdrop
{
public:
    PLBrickWall3_2946(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_3
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_3].push_back(this);
#endif
        image = get_internal_image(12786);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall3_2946(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall3_2946(x, y);
}
class PLStonewall11_2947 : public Backdrop
{
public:
    PLStonewall11_2947(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_11
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_11].push_back(this);
#endif
        image = get_internal_image(12727);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall11_2947(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall11_2947(x, y);
}
class PLGround8_2948 : public Backdrop
{
public:
    PLGround8_2948(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_8
        manager.frame->back_instances[BACK_ID_PL_GROUND_8].push_back(this);
#endif
        image = get_internal_image(13659);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground8_2948(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround8_2948(x, y);
}
class PLStonewall3_2949 : public Backdrop
{
public:
    PLStonewall3_2949(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_3
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_3].push_back(this);
#endif
        image = get_internal_image(12678);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall3_2949(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall3_2949(x, y);
}
class PLStonewall8_2950 : public Backdrop
{
public:
    PLStonewall8_2950(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_8
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_8].push_back(this);
#endif
        image = get_internal_image(12336);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall8_2950(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall8_2950(x, y);
}
class PLStonewall9_2951 : public Backdrop
{
public:
    PLStonewall9_2951(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_9
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_9].push_back(this);
#endif
        image = get_internal_image(12338);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall9_2951(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall9_2951(x, y);
}
class PLStonewall22_2952 : public Backdrop
{
public:
    PLStonewall22_2952(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 22", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_22
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_22].push_back(this);
#endif
        image = get_internal_image(12779);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall22_2952(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall22_2952(x, y);
}
class PLStonewall20_2953 : public Backdrop
{
public:
    PLStonewall20_2953(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 20", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_20
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_20].push_back(this);
#endif
        image = get_internal_image(12776);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall20_2953(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall20_2953(x, y);
}
class PLGround4_2954 : public Backdrop
{
public:
    PLGround4_2954(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_4
        manager.frame->back_instances[BACK_ID_PL_GROUND_4].push_back(this);
#endif
        image = get_internal_image(13631);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plground4_2954(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround4_2954(x, y);
}
class PLStonewall5_2955 : public Backdrop
{
public:
    PLStonewall5_2955(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_5
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_5].push_back(this);
#endif
        image = get_internal_image(12680);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall5_2955(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall5_2955(x, y);
}
class PLStonewall16_2956 : public Backdrop
{
public:
    PLStonewall16_2956(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 16", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_16
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_16].push_back(this);
#endif
        image = get_internal_image(12773);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall16_2956(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall16_2956(x, y);
}
class PLStonewall14_2957 : public Backdrop
{
public:
    PLStonewall14_2957(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 14", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_14
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_14].push_back(this);
#endif
        image = get_internal_image(12761);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall14_2957(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall14_2957(x, y);
}
class PLGround9_2958 : public Backdrop
{
public:
    PLGround9_2958(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_9
        manager.frame->back_instances[BACK_ID_PL_GROUND_9].push_back(this);
#endif
        image = get_internal_image(13657);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground9_2958(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround9_2958(x, y);
}
class PLGround13_2959 : public Backdrop
{
public:
    PLGround13_2959(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_13
        manager.frame->back_instances[BACK_ID_PL_GROUND_13].push_back(this);
#endif
        image = get_internal_image(13658);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground13_2959(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround13_2959(x, y);
}
class PLStonewall4_2960 : public Backdrop
{
public:
    PLStonewall4_2960(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_4
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_4].push_back(this);
#endif
        image = get_internal_image(12677);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall4_2960(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall4_2960(x, y);
}
class PLVine1_2961 : public Backdrop
{
public:
    PLVine1_2961(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Vine 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_VINE_1
        manager.frame->back_instances[BACK_ID_PL_VINE_1].push_back(this);
#endif
        image = get_internal_image(12893);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_plvine1_2961(int x, int y)
{
    return new (Backdrop::pool.create()) PLVine1_2961(x, y);
}
class PLGround3_2962 : public Backdrop
{
public:
    PLGround3_2962(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_3
        manager.frame->back_instances[BACK_ID_PL_GROUND_3].push_back(this);
#endif
        image = get_internal_image(13629);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plground3_2962(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround3_2962(x, y);
}
class PLStonewall10_2963 : public Backdrop
{
public:
    PLStonewall10_2963(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_10
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_10].push_back(this);
#endif
        image = get_internal_image(12738);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall10_2963(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall10_2963(x, y);
}
class PLVine2_2964 : public Backdrop
{
public:
    PLVine2_2964(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Vine 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_VINE_2
        manager.frame->back_instances[BACK_ID_PL_VINE_2].push_back(this);
#endif
        image = get_internal_image(12894);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_plvine2_2964(int x, int y)
{
    return new (Backdrop::pool.create()) PLVine2_2964(x, y);
}
class PLStonewall15_2965 : public Backdrop
{
public:
    PLStonewall15_2965(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 15", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_15
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_15].push_back(this);
#endif
        image = get_internal_image(12760);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall15_2965(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall15_2965(x, y);
}
class PLGround1_2966 : public Backdrop
{
public:
    PLGround1_2966(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND1
        manager.frame->back_instances[BACK_ID_PL_GROUND1].push_back(this);
#endif
        image = get_internal_image(13624);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground1_2966(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround1_2966(x, y);
}
class PLGround2_2967 : public Backdrop
{
public:
    PLGround2_2967(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_2
        manager.frame->back_instances[BACK_ID_PL_GROUND_2].push_back(this);
#endif
        image = get_internal_image(13628);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground2_2967(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround2_2967(x, y);
}
class PLGround5_2968 : public Backdrop
{
public:
    PLGround5_2968(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_5
        manager.frame->back_instances[BACK_ID_PL_GROUND_5].push_back(this);
#endif
        image = get_internal_image(13634);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plground5_2968(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround5_2968(x, y);
}
class PLGround6_2969 : public Backdrop
{
public:
    PLGround6_2969(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_6
        manager.frame->back_instances[BACK_ID_PL_GROUND_6].push_back(this);
#endif
        image = get_internal_image(13633);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plground6_2969(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround6_2969(x, y);
}
class PLStonewall7_2970 : public Backdrop
{
public:
    PLStonewall7_2970(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_7
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_7].push_back(this);
#endif
        image = get_internal_image(13632);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall7_2970(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall7_2970(x, y);
}
class PLGround10_2971 : public Backdrop
{
public:
    PLGround10_2971(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_10
        manager.frame->back_instances[BACK_ID_PL_GROUND_10].push_back(this);
#endif
        image = get_internal_image(13661);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground10_2971(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround10_2971(x, y);
}
class PLGround12_2972 : public Backdrop
{
public:
    PLGround12_2972(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_12
        manager.frame->back_instances[BACK_ID_PL_GROUND_12].push_back(this);
#endif
        image = get_internal_image(13656);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground12_2972(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround12_2972(x, y);
}
class PLGround11_2973 : public Backdrop
{
public:
    PLGround11_2973(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_11
        manager.frame->back_instances[BACK_ID_PL_GROUND_11].push_back(this);
#endif
        image = get_internal_image(13662);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground11_2973(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround11_2973(x, y);
}
class PLGround7_2974 : public Backdrop
{
public:
    PLGround7_2974(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Ground 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_GROUND_7
        manager.frame->back_instances[BACK_ID_PL_GROUND_7].push_back(this);
#endif
        image = get_internal_image(13660);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plground7_2974(int x, int y)
{
    return new (Backdrop::pool.create()) PLGround7_2974(x, y);
}
class PLStonewall21_2975 : public Backdrop
{
public:
    PLStonewall21_2975(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 21", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_21
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_21].push_back(this);
#endif
        image = get_internal_image(12777);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall21_2975(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall21_2975(x, y);
}
class PLBrickWall4_2976 : public Backdrop
{
public:
    PLBrickWall4_2976(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_4
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_4].push_back(this);
#endif
        image = get_internal_image(12788);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall4_2976(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall4_2976(x, y);
}
class PLBrickWall6_2977 : public Backdrop
{
public:
    PLBrickWall6_2977(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_BrickWall 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BRICKWALL_6
        manager.frame->back_instances[BACK_ID_PL_BRICKWALL_6].push_back(this);
#endif
        image = get_internal_image(12789);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plbrickwall6_2977(int x, int y)
{
    return new (Backdrop::pool.create()) PLBrickWall6_2977(x, y);
}
class PLStonewall19_2978 : public Backdrop
{
public:
    PLStonewall19_2978(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 19", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_19
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_19].push_back(this);
#endif
        image = get_internal_image(12774);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall19_2978(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall19_2978(x, y);
}
static Image* images_objectpinwheel_2979_0_0[1];
static Direction direction_objectpinwheel_2979_0_0 = {0, 50, 50, 0, 1, images_objectpinwheel_2979_0_0, 1};
static Animation anim_objectpinwheel_2979_0 = {&direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, NULL, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0, &direction_objectpinwheel_2979_0_0};
static Animation * anim_array_objectpinwheel_2979[1] = {&anim_objectpinwheel_2979_0};
static Animations anim_objectpinwheel_2979 = {1, &anim_array_objectpinwheel_2979[0]};
static bool anim_objectpinwheel_2979_initialized;
class ObjectPinwheel_2979 : public Active
{
public:
    ObjectPinwheel_2979(int x, int y) : Active(x, y, ObjectPinwheel_2979_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Pinwheel", 15);
#endif
        this->animations = &anim_objectpinwheel_2979;
        if (!anim_objectpinwheel_2979_initialized) {
            anim_objectpinwheel_2979_initialized = true;
            images_objectpinwheel_2979_0_0[0] = get_internal_image(13636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_objectpinwheel_2979(int x, int y)
{
    return new (Active::pool.create()) ObjectPinwheel_2979(x, y);
}
static Image* images_pllayer11_2980_0_0[1];
static Direction direction_pllayer11_2980_0_0 = {0, 50, 50, 0, 1, images_pllayer11_2980_0_0, 1};
static Animation anim_pllayer11_2980_0 = {&direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, NULL, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0, &direction_pllayer11_2980_0_0};
static Animation * anim_array_pllayer11_2980[1] = {&anim_pllayer11_2980_0};
static Animations anim_pllayer11_2980 = {1, &anim_array_pllayer11_2980[0]};
static bool anim_pllayer11_2980_initialized;
class PLLayer11_2980 : public Active
{
public:
    PLLayer11_2980(int x, int y) : Active(x, y, PLLayer11_2980_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("PL_Layer1 1", 11);
#endif
        this->animations = &anim_pllayer11_2980;
        if (!anim_pllayer11_2980_initialized) {
            anim_pllayer11_2980_initialized = true;
            images_pllayer11_2980_0_0[0] = get_internal_image(13656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer11_2980(int x, int y)
{
    return new (Active::pool.create()) PLLayer11_2980(x, y);
}
static Image* images_pllayer01_2981_0_0[1];
static Direction direction_pllayer01_2981_0_0 = {0, 50, 50, 0, 1, images_pllayer01_2981_0_0, 1};
static Animation anim_pllayer01_2981_0 = {&direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, NULL, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0, &direction_pllayer01_2981_0_0};
static Animation * anim_array_pllayer01_2981[1] = {&anim_pllayer01_2981_0};
static Animations anim_pllayer01_2981 = {1, &anim_array_pllayer01_2981[0]};
static bool anim_pllayer01_2981_initialized;
class PLLayer01_2981 : public Active
{
public:
    PLLayer01_2981(int x, int y) : Active(x, y, PLLayer01_2981_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("PL_Layer0 1", 11);
#endif
        this->animations = &anim_pllayer01_2981;
        if (!anim_pllayer01_2981_initialized) {
            anim_pllayer01_2981_initialized = true;
            images_pllayer01_2981_0_0[0] = get_internal_image(13657);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer01_2981(int x, int y)
{
    return new (Active::pool.create()) PLLayer01_2981(x, y);
}
static Image* images_pllayer02_2982_0_0[1];
static Direction direction_pllayer02_2982_0_0 = {0, 50, 50, 0, 1, images_pllayer02_2982_0_0, 1};
static Animation anim_pllayer02_2982_0 = {&direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, NULL, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0, &direction_pllayer02_2982_0_0};
static Animation * anim_array_pllayer02_2982[1] = {&anim_pllayer02_2982_0};
static Animations anim_pllayer02_2982 = {1, &anim_array_pllayer02_2982[0]};
static bool anim_pllayer02_2982_initialized;
class PLLayer02_2982 : public Active
{
public:
    PLLayer02_2982(int x, int y) : Active(x, y, PLLayer02_2982_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("PL_Layer0 2", 11);
#endif
        this->animations = &anim_pllayer02_2982;
        if (!anim_pllayer02_2982_initialized) {
            anim_pllayer02_2982_initialized = true;
            images_pllayer02_2982_0_0[0] = get_internal_image(13661);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer02_2982(int x, int y)
{
    return new (Active::pool.create()) PLLayer02_2982(x, y);
}
static Image* images_enemysunflora_2983_0_0[7];
static Direction direction_enemysunflora_2983_0_0 = {0, 0, 0, 0, -1, images_enemysunflora_2983_0_0, 7};
static Animation anim_enemysunflora_2983_0 = {&direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, NULL, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0, &direction_enemysunflora_2983_0_0};
static Image* images_enemysunflora_2983_5_0[1];
static Direction direction_enemysunflora_2983_5_0 = {0, 50, 50, 0, 1, images_enemysunflora_2983_5_0, 1};
static Animation anim_enemysunflora_2983_5 = {&direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, NULL, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0, &direction_enemysunflora_2983_5_0};
static Image* images_enemysunflora_2983_10_0[6];
static Direction direction_enemysunflora_2983_10_0 = {0, 50, 50, 2, -1, images_enemysunflora_2983_10_0, 6};
static Image* images_enemysunflora_2983_10_16[6];
static Direction direction_enemysunflora_2983_10_16 = {16, 50, 50, 2, -1, images_enemysunflora_2983_10_16, 6};
static Animation anim_enemysunflora_2983_10 = {&direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, NULL, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, &direction_enemysunflora_2983_10_16, NULL, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0, &direction_enemysunflora_2983_10_0};
static Image* images_enemysunflora_2983_11_0[1];
static Direction direction_enemysunflora_2983_11_0 = {0, 50, 50, 0, -1, images_enemysunflora_2983_11_0, 1};
static Image* images_enemysunflora_2983_11_16[1];
static Direction direction_enemysunflora_2983_11_16 = {16, 50, 50, 0, -1, images_enemysunflora_2983_11_16, 1};
static Animation anim_enemysunflora_2983_11 = {&direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, NULL, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, &direction_enemysunflora_2983_11_16, NULL, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0, &direction_enemysunflora_2983_11_0};
static Animation * anim_array_enemysunflora_2983[12] = {&anim_enemysunflora_2983_0, NULL, NULL, NULL, NULL, &anim_enemysunflora_2983_5, NULL, NULL, NULL, NULL, &anim_enemysunflora_2983_10, &anim_enemysunflora_2983_11};
static Animations anim_enemysunflora_2983 = {12, &anim_array_enemysunflora_2983[0]};
static bool anim_enemysunflora_2983_initialized;
class EnemySunflora_2983 : public Active
{
public:
    EnemySunflora_2983(int x, int y) : Active(x, y, EnemySunflora_2983_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Sunflora", 14);
#endif
        this->animations = &anim_enemysunflora_2983;
        if (!anim_enemysunflora_2983_initialized) {
            anim_enemysunflora_2983_initialized = true;
            images_enemysunflora_2983_0_0[0] = get_internal_image(12700);
            images_enemysunflora_2983_0_0[1] = get_internal_image(12701);
            images_enemysunflora_2983_0_0[2] = get_internal_image(12713);
            images_enemysunflora_2983_0_0[3] = get_internal_image(12714);
            images_enemysunflora_2983_0_0[4] = get_internal_image(12712);
            images_enemysunflora_2983_0_0[5] = get_internal_image(12711);
            images_enemysunflora_2983_0_0[6] = get_internal_image(6631);
            images_enemysunflora_2983_5_0[0] = get_internal_image(12702);
            images_enemysunflora_2983_10_0[0] = get_internal_image(12717);
            images_enemysunflora_2983_10_0[1] = get_internal_image(12719);
            images_enemysunflora_2983_10_0[2] = get_internal_image(12720);
            images_enemysunflora_2983_10_0[3] = get_internal_image(12715);
            images_enemysunflora_2983_10_0[4] = get_internal_image(12709);
            images_enemysunflora_2983_10_0[5] = get_internal_image(12716);
            images_enemysunflora_2983_10_16[0] = get_internal_image(12700);
            images_enemysunflora_2983_10_16[1] = get_internal_image(12718);
            images_enemysunflora_2983_10_16[2] = get_internal_image(12721);
            images_enemysunflora_2983_10_16[3] = get_internal_image(12722);
            images_enemysunflora_2983_10_16[4] = get_internal_image(12723);
            images_enemysunflora_2983_10_16[5] = get_internal_image(12724);
            images_enemysunflora_2983_11_0[0] = get_internal_image(12720);
            images_enemysunflora_2983_11_16[0] = get_internal_image(12721);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
        alterables->values.set(5, 1);
    }
};
FrameObject * create_enemysunflora_2983(int x, int y)
{
    return new (Active::pool.create()) EnemySunflora_2983(x, y);
}
static Image* images_enemystingernest_2984_0_0[1];
static Direction direction_enemystingernest_2984_0_0 = {0, 50, 50, 0, 1, images_enemystingernest_2984_0_0, 1};
static Image* images_enemystingernest_2984_0_8[1];
static Direction direction_enemystingernest_2984_0_8 = {8, 50, 50, 0, 1, images_enemystingernest_2984_0_8, 1};
static Animation anim_enemystingernest_2984_0 = {&direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, NULL, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, &direction_enemystingernest_2984_0_8, NULL, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0, &direction_enemystingernest_2984_0_0};
static Image* images_enemystingernest_2984_8_0[2];
static Direction direction_enemystingernest_2984_8_0 = {0, 50, 50, 0, -1, images_enemystingernest_2984_8_0, 2};
static Animation anim_enemystingernest_2984_8 = {&direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, NULL, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0, &direction_enemystingernest_2984_8_0};
static Animation * anim_array_enemystingernest_2984[9] = {&anim_enemystingernest_2984_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystingernest_2984_8};
static Animations anim_enemystingernest_2984 = {9, &anim_array_enemystingernest_2984[0]};
static bool anim_enemystingernest_2984_initialized;
class EnemyStingerNest_2984 : public Active
{
public:
    EnemyStingerNest_2984(int x, int y) : Active(x, y, EnemyStingerNest_2984_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_StingerNest", 17);
#endif
        this->animations = &anim_enemystingernest_2984;
        if (!anim_enemystingernest_2984_initialized) {
            anim_enemystingernest_2984_initialized = true;
            images_enemystingernest_2984_0_0[0] = get_internal_image(13654);
            images_enemystingernest_2984_0_8[0] = get_internal_image(6629);
            images_enemystingernest_2984_8_0[0] = get_internal_image(13655);
            images_enemystingernest_2984_8_0[1] = get_internal_image(13654);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(6, 15);
    }
};
FrameObject * create_enemystingernest_2984(int x, int y)
{
    return new (Active::pool.create()) EnemyStingerNest_2984(x, y);
}
static Image* images_active_2985_0_0[1];
static Direction direction_active_2985_0_0 = {0, 50, 50, 0, 1, images_active_2985_0_0, 1};
static Animation anim_active_2985_0 = {&direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, NULL, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0, &direction_active_2985_0_0};
static Animation * anim_array_active_2985[1] = {&anim_active_2985_0};
static Animations anim_active_2985 = {1, &anim_array_active_2985[0]};
static bool anim_active_2985_initialized;
class Active_2985 : public Active
{
public:
    Active_2985(int x, int y) : Active(x, y, Active_2985_type)
    {
        // qualifiers: 15
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_2985;
        if (!anim_active_2985_initialized) {
            anim_active_2985_initialized = true;
            images_active_2985_0_0[0] = get_internal_image(12627);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active_2985(int x, int y)
{
    return new (Active::pool.create()) Active_2985(x, y);
}
static Image* images_objectcyclonetop_2986_0_0[2];
static Direction direction_objectcyclonetop_2986_0_0 = {0, 10, 10, 0, -1, images_objectcyclonetop_2986_0_0, 2};
static Image* images_objectcyclonetop_2986_0_1[6];
static Direction direction_objectcyclonetop_2986_0_1 = {1, 70, 70, 0, -1, images_objectcyclonetop_2986_0_1, 6};
static Image* images_objectcyclonetop_2986_0_2[12];
static Direction direction_objectcyclonetop_2986_0_2 = {2, 70, 70, 0, -1, images_objectcyclonetop_2986_0_2, 12};
static Animation anim_objectcyclonetop_2986_0 = {&direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_1, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, &direction_objectcyclonetop_2986_0_2, NULL, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0, &direction_objectcyclonetop_2986_0_0};
static Image* images_objectcyclonetop_2986_7_0[7];
static Direction direction_objectcyclonetop_2986_7_0 = {0, 50, 50, 0, 1, images_objectcyclonetop_2986_7_0, 7};
static Animation anim_objectcyclonetop_2986_7 = {&direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, NULL, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0, &direction_objectcyclonetop_2986_7_0};
static Animation * anim_array_objectcyclonetop_2986[8] = {&anim_objectcyclonetop_2986_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectcyclonetop_2986_7};
static Animations anim_objectcyclonetop_2986 = {8, &anim_array_objectcyclonetop_2986[0]};
static bool anim_objectcyclonetop_2986_initialized;
class ObjectCycloneTop_2986 : public Active
{
public:
    ObjectCycloneTop_2986(int x, int y) : Active(x, y, ObjectCycloneTop_2986_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_CycloneTop", 17);
#endif
        this->animations = &anim_objectcyclonetop_2986;
        if (!anim_objectcyclonetop_2986_initialized) {
            anim_objectcyclonetop_2986_initialized = true;
            images_objectcyclonetop_2986_0_0[0] = get_internal_image(12740);
            images_objectcyclonetop_2986_0_0[1] = get_internal_image(12778);
            images_objectcyclonetop_2986_0_1[0] = get_internal_image(12740);
            images_objectcyclonetop_2986_0_1[1] = get_internal_image(12605);
            images_objectcyclonetop_2986_0_1[2] = get_internal_image(12705);
            images_objectcyclonetop_2986_0_1[3] = get_internal_image(12725);
            images_objectcyclonetop_2986_0_1[4] = get_internal_image(12704);
            images_objectcyclonetop_2986_0_1[5] = get_internal_image(12754);
            images_objectcyclonetop_2986_0_2[0] = get_internal_image(12740);
            images_objectcyclonetop_2986_0_2[1] = get_internal_image(12605);
            images_objectcyclonetop_2986_0_2[2] = get_internal_image(12705);
            images_objectcyclonetop_2986_0_2[3] = get_internal_image(12725);
            images_objectcyclonetop_2986_0_2[4] = get_internal_image(12704);
            images_objectcyclonetop_2986_0_2[5] = get_internal_image(12754);
            images_objectcyclonetop_2986_0_2[6] = get_internal_image(12766);
            images_objectcyclonetop_2986_0_2[7] = get_internal_image(12768);
            images_objectcyclonetop_2986_0_2[8] = get_internal_image(12769);
            images_objectcyclonetop_2986_0_2[9] = get_internal_image(12770);
            images_objectcyclonetop_2986_0_2[10] = get_internal_image(12771);
            images_objectcyclonetop_2986_0_2[11] = get_internal_image(12772);
            images_objectcyclonetop_2986_7_0[0] = get_internal_image(11396);
            images_objectcyclonetop_2986_7_0[1] = get_internal_image(11397);
            images_objectcyclonetop_2986_7_0[2] = get_internal_image(11396);
            images_objectcyclonetop_2986_7_0[3] = get_internal_image(11397);
            images_objectcyclonetop_2986_7_0[4] = get_internal_image(11388);
            images_objectcyclonetop_2986_7_0[5] = get_internal_image(11395);
            images_objectcyclonetop_2986_7_0[6] = get_internal_image(11388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcyclonetop_2986(int x, int y)
{
    return new (Active::pool.create()) ObjectCycloneTop_2986(x, y);
}
static Image* images_pllayer12_2987_0_0[1];
static Direction direction_pllayer12_2987_0_0 = {0, 50, 50, 0, 1, images_pllayer12_2987_0_0, 1};
static Animation anim_pllayer12_2987_0 = {&direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, NULL, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0, &direction_pllayer12_2987_0_0};
static Animation * anim_array_pllayer12_2987[1] = {&anim_pllayer12_2987_0};
static Animations anim_pllayer12_2987 = {1, &anim_array_pllayer12_2987[0]};
static bool anim_pllayer12_2987_initialized;
class PLLayer12_2987 : public Active
{
public:
    PLLayer12_2987(int x, int y) : Active(x, y, PLLayer12_2987_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("PL_Layer1 2", 11);
#endif
        this->animations = &anim_pllayer12_2987;
        if (!anim_pllayer12_2987_initialized) {
            anim_pllayer12_2987_initialized = true;
            images_pllayer12_2987_0_0[0] = get_internal_image(10728);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pllayer12_2987(int x, int y)
{
    return new (Active::pool.create()) PLLayer12_2987(x, y);
}
static Image* images_objecttimegate_2988_0_0[1];
static Direction direction_objecttimegate_2988_0_0 = {0, 16, 16, 0, -1, images_objecttimegate_2988_0_0, 1};
static Animation anim_objecttimegate_2988_0 = {&direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, NULL, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0, &direction_objecttimegate_2988_0_0};
static Animation * anim_array_objecttimegate_2988[1] = {&anim_objecttimegate_2988_0};
static Animations anim_objecttimegate_2988 = {1, &anim_array_objecttimegate_2988[0]};
static bool anim_objecttimegate_2988_initialized;
class ObjectTimeGate_2988 : public Active
{
public:
    ObjectTimeGate_2988(int x, int y) : Active(x, y, ObjectTimeGate_2988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TimeGate", 15);
#endif
        set_visible(false);
        this->animations = &anim_objecttimegate_2988;
        if (!anim_objecttimegate_2988_initialized) {
            anim_objecttimegate_2988_initialized = true;
            images_objecttimegate_2988_0_0[0] = get_internal_image(12620);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_objecttimegate_2988(int x, int y)
{
    return new (Active::pool.create()) ObjectTimeGate_2988(x, y);
}
static Image* images_objecttimegatepiece_2989_0_0[2];
static Direction direction_objecttimegatepiece_2989_0_0 = {0, 17, 17, 0, -1, images_objecttimegatepiece_2989_0_0, 2};
static Animation anim_objecttimegatepiece_2989_0 = {&direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, NULL, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0, &direction_objecttimegatepiece_2989_0_0};
static Image* images_objecttimegatepiece_2989_7_0[2];
static Direction direction_objecttimegatepiece_2989_7_0 = {0, 50, 50, 0, -1, images_objecttimegatepiece_2989_7_0, 2};
static Animation anim_objecttimegatepiece_2989_7 = {&direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, NULL, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0, &direction_objecttimegatepiece_2989_7_0};
static Animation * anim_array_objecttimegatepiece_2989[8] = {&anim_objecttimegatepiece_2989_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objecttimegatepiece_2989_7};
static Animations anim_objecttimegatepiece_2989 = {8, &anim_array_objecttimegatepiece_2989[0]};
static bool anim_objecttimegatepiece_2989_initialized;
class ObjectTimeGatePiece_2989 : public Active
{
public:
    ObjectTimeGatePiece_2989(int x, int y) : Active(x, y, ObjectTimeGatePiece_2989_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_TimeGatePiece", 20);
#endif
        this->animations = &anim_objecttimegatepiece_2989;
        if (!anim_objecttimegatepiece_2989_initialized) {
            anim_objecttimegatepiece_2989_initialized = true;
            images_objecttimegatepiece_2989_0_0[0] = get_internal_image(492);
            images_objecttimegatepiece_2989_0_0[1] = get_internal_image(1796);
            images_objecttimegatepiece_2989_7_0[0] = get_internal_image(445);
            images_objecttimegatepiece_2989_7_0[1] = get_internal_image(493);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(2, 50);
    }
};
FrameObject * create_objecttimegatepiece_2989(int x, int y)
{
    return new (Active::pool.create()) ObjectTimeGatePiece_2989(x, y);
}
static Image* images_levellagoonplatform1_2990_0_0[1];
static Direction direction_levellagoonplatform1_2990_0_0 = {0, 100, 100, 0, 1, images_levellagoonplatform1_2990_0_0, 1};
static Animation anim_levellagoonplatform1_2990_0 = {&direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, NULL, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0, &direction_levellagoonplatform1_2990_0_0};
static Animation * anim_array_levellagoonplatform1_2990[1] = {&anim_levellagoonplatform1_2990_0};
static Animations anim_levellagoonplatform1_2990 = {1, &anim_array_levellagoonplatform1_2990[0]};
static bool anim_levellagoonplatform1_2990_initialized;
class LevelLagoonPlatform1_2990 : public Active
{
public:
    LevelLagoonPlatform1_2990(int x, int y) : Active(x, y, LevelLagoonPlatform1_2990_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_LagoonPlatform1", 21);
#endif
        this->animations = &anim_levellagoonplatform1_2990;
        if (!anim_levellagoonplatform1_2990_initialized) {
            anim_levellagoonplatform1_2990_initialized = true;
            images_levellagoonplatform1_2990_0_0[0] = get_internal_image(12800);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 50);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levellagoonplatform1_2990(int x, int y)
{
    return new (Active::pool.create()) LevelLagoonPlatform1_2990(x, y);
}
class PLStonewall18_2991 : public Backdrop
{
public:
    PLStonewall18_2991(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 18", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_18
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_18].push_back(this);
#endif
        image = get_internal_image(12780);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall18_2991(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall18_2991(x, y);
}
class PLStonewall17_2992 : public Backdrop
{
public:
    PLStonewall17_2992(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 17", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_17
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_17].push_back(this);
#endif
        image = get_internal_image(12775);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall17_2992(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall17_2992(x, y);
}
static Image* images_gimmickbowarrowplatform_2993_0_0[1];
static Direction direction_gimmickbowarrowplatform_2993_0_0 = {0, 50, 50, 0, 1, images_gimmickbowarrowplatform_2993_0_0, 1};
static Animation anim_gimmickbowarrowplatform_2993_0 = {&direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, NULL, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0, &direction_gimmickbowarrowplatform_2993_0_0};
static Animation * anim_array_gimmickbowarrowplatform_2993[1] = {&anim_gimmickbowarrowplatform_2993_0};
static Animations anim_gimmickbowarrowplatform_2993 = {1, &anim_array_gimmickbowarrowplatform_2993[0]};
static bool anim_gimmickbowarrowplatform_2993_initialized;
class GimmickBowArrowPlatform_2993 : public Active
{
public:
    GimmickBowArrowPlatform_2993(int x, int y) : Active(x, y, GimmickBowArrowPlatform_2993_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_BowArrowPlatform", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbowarrowplatform_2993;
        if (!anim_gimmickbowarrowplatform_2993_initialized) {
            anim_gimmickbowarrowplatform_2993_initialized = true;
            images_gimmickbowarrowplatform_2993_0_0[0] = get_internal_image(12804);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbowarrowplatform_2993(int x, int y)
{
    return new (Active::pool.create()) GimmickBowArrowPlatform_2993(x, y);
}
static Image* images_breakableplrockpiece_2994_0_0[1];
static Direction direction_breakableplrockpiece_2994_0_0 = {0, 100, 100, 0, 1, images_breakableplrockpiece_2994_0_0, 1};
static Animation anim_breakableplrockpiece_2994_0 = {&direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, NULL, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0, &direction_breakableplrockpiece_2994_0_0};
static Animation * anim_array_breakableplrockpiece_2994[1] = {&anim_breakableplrockpiece_2994_0};
static Animations anim_breakableplrockpiece_2994 = {1, &anim_array_breakableplrockpiece_2994[0]};
static bool anim_breakableplrockpiece_2994_initialized;
class BreakablePLRockPiece_2994 : public Active
{
public:
    BreakablePLRockPiece_2994(int x, int y) : Active(x, y, BreakablePLRockPiece_2994_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakablePLRock_piece", 21);
#endif
        this->animations = &anim_breakableplrockpiece_2994;
        if (!anim_breakableplrockpiece_2994_initialized) {
            anim_breakableplrockpiece_2994_initialized = true;
            images_breakableplrockpiece_2994_0_0[0] = get_internal_image(12827);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableplrockpiece_2994(int x, int y)
{
    return new (Active::pool.create()) BreakablePLRockPiece_2994(x, y);
}
static Image* images_enemyterreondebris_2995_0_0[6];
static Direction direction_enemyterreondebris_2995_0_0 = {0, 0, 0, 0, 1, images_enemyterreondebris_2995_0_0, 6};
static Animation anim_enemyterreondebris_2995_0 = {&direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, NULL, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0, &direction_enemyterreondebris_2995_0_0};
static Animation * anim_array_enemyterreondebris_2995[1] = {&anim_enemyterreondebris_2995_0};
static Animations anim_enemyterreondebris_2995 = {1, &anim_array_enemyterreondebris_2995[0]};
static bool anim_enemyterreondebris_2995_initialized;
class EnemyTerreondebris_2995 : public Active
{
public:
    EnemyTerreondebris_2995(int x, int y) : Active(x, y, EnemyTerreondebris_2995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Terreondebris", 19);
#endif
        this->animations = &anim_enemyterreondebris_2995;
        if (!anim_enemyterreondebris_2995_initialized) {
            anim_enemyterreondebris_2995_initialized = true;
            images_enemyterreondebris_2995_0_0[0] = get_internal_image(12819);
            images_enemyterreondebris_2995_0_0[1] = get_internal_image(12820);
            images_enemyterreondebris_2995_0_0[2] = get_internal_image(12821);
            images_enemyterreondebris_2995_0_0[3] = get_internal_image(12822);
            images_enemyterreondebris_2995_0_0[4] = get_internal_image(12802);
            images_enemyterreondebris_2995_0_0[5] = get_internal_image(12823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreondebris_2995(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreondebris_2995(x, y);
}
class PLMask_2996 : public Backdrop
{
public:
    PLMask_2996(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Mask", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_MASK
        manager.frame->back_instances[BACK_ID_PL_MASK].push_back(this);
#endif
        image = get_internal_image(13663);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plmask_2996(int x, int y)
{
    return new (Backdrop::pool.create()) PLMask_2996(x, y);
}
static Image* images_gimmickbowstring_2997_0_0[1];
static Direction direction_gimmickbowstring_2997_0_0 = {0, 50, 50, 0, 1, images_gimmickbowstring_2997_0_0, 1};
static Animation anim_gimmickbowstring_2997_0 = {&direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, NULL, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0, &direction_gimmickbowstring_2997_0_0};
static Animation * anim_array_gimmickbowstring_2997[1] = {&anim_gimmickbowstring_2997_0};
static Animations anim_gimmickbowstring_2997 = {1, &anim_array_gimmickbowstring_2997[0]};
static bool anim_gimmickbowstring_2997_initialized;
class GimmickBowString_2997 : public Active
{
public:
    GimmickBowString_2997(int x, int y) : Active(x, y, GimmickBowString_2997_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BowString", 17);
#endif
        this->animations = &anim_gimmickbowstring_2997;
        if (!anim_gimmickbowstring_2997_initialized) {
            anim_gimmickbowstring_2997_initialized = true;
            images_gimmickbowstring_2997_0_0[0] = get_internal_image(13669);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbowstring_2997(int x, int y)
{
    return new (Active::pool.create()) GimmickBowString_2997(x, y);
}
class PLBow_2998 : public Backdrop
{
public:
    PLBow_2998(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Bow", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_BOW
        manager.frame->back_instances[BACK_ID_PL_BOW].push_back(this);
#endif
        image = get_internal_image(13666);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_plbow_2998(int x, int y)
{
    return new (Backdrop::pool.create()) PLBow_2998(x, y);
}
class PLStonewall22_2999 : public Backdrop
{
public:
    PLStonewall22_2999(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 22", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_22
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_22].push_back(this);
#endif
        image = get_internal_image(12826);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall22_2999(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall22_2999(x, y);
}
class PLStonewall23_3000 : public Backdrop
{
public:
    PLStonewall23_3000(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 23", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_23
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_23].push_back(this);
#endif
        image = get_internal_image(12825);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_plstonewall23_3000(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall23_3000(x, y);
}
class PLStonewall24_3001 : public Backdrop
{
public:
    PLStonewall24_3001(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PL_Stonewall 24", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PL_STONEWALL_24
        manager.frame->back_instances[BACK_ID_PL_STONEWALL_24].push_back(this);
#endif
        image = get_internal_image(12779);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_plstonewall24_3001(int x, int y)
{
    return new (Backdrop::pool.create()) PLStonewall24_3001(x, y);
}
static Image* images_gimmickbowarrow_3002_0_0[1];
static Direction direction_gimmickbowarrow_3002_0_0 = {0, 50, 50, 0, 1, images_gimmickbowarrow_3002_0_0, 1};
static Animation anim_gimmickbowarrow_3002_0 = {&direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, NULL, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0, &direction_gimmickbowarrow_3002_0_0};
static Animation * anim_array_gimmickbowarrow_3002[1] = {&anim_gimmickbowarrow_3002_0};
static Animations anim_gimmickbowarrow_3002 = {1, &anim_array_gimmickbowarrow_3002[0]};
static bool anim_gimmickbowarrow_3002_initialized;
class GimmickBowArrow_3002 : public Active
{
public:
    GimmickBowArrow_3002(int x, int y) : Active(x, y, GimmickBowArrow_3002_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BowArrow", 16);
#endif
        this->animations = &anim_gimmickbowarrow_3002;
        if (!anim_gimmickbowarrow_3002_initialized) {
            anim_gimmickbowarrow_3002_initialized = true;
            images_gimmickbowarrow_3002_0_0[0] = get_internal_image(13665);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbowarrow_3002(int x, int y)
{
    return new (Active::pool.create()) GimmickBowArrow_3002(x, y);
}
static Image* images_levellagoonplatform2_3003_0_0[1];
static Direction direction_levellagoonplatform2_3003_0_0 = {0, 100, 100, 0, 1, images_levellagoonplatform2_3003_0_0, 1};
static Animation anim_levellagoonplatform2_3003_0 = {&direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, NULL, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0, &direction_levellagoonplatform2_3003_0_0};
static Animation * anim_array_levellagoonplatform2_3003[1] = {&anim_levellagoonplatform2_3003_0};
static Animations anim_levellagoonplatform2_3003 = {1, &anim_array_levellagoonplatform2_3003[0]};
static bool anim_levellagoonplatform2_3003_initialized;
class LevelLagoonPlatform2_3003 : public Active
{
public:
    LevelLagoonPlatform2_3003(int x, int y) : Active(x, y, LevelLagoonPlatform2_3003_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_LagoonPlatform 2", 22);
#endif
        this->animations = &anim_levellagoonplatform2_3003;
        if (!anim_levellagoonplatform2_3003_initialized) {
            anim_levellagoonplatform2_3003_initialized = true;
            images_levellagoonplatform2_3003_0_0[0] = get_internal_image(12800);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 90);
        alterables->values.set(5, 2);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levellagoonplatform2_3003(int x, int y)
{
    return new (Active::pool.create()) LevelLagoonPlatform2_3003(x, y);
}
static Image* images_enemyterreonleftshoulder_3004_0_0[1];
static Direction direction_enemyterreonleftshoulder_3004_0_0 = {0, 50, 50, 0, -1, images_enemyterreonleftshoulder_3004_0_0, 1};
static Animation anim_enemyterreonleftshoulder_3004_0 = {&direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, NULL, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0, &direction_enemyterreonleftshoulder_3004_0_0};
static Image* images_enemyterreonleftshoulder_3004_8_0[2];
static Direction direction_enemyterreonleftshoulder_3004_8_0 = {0, 50, 50, 0, -1, images_enemyterreonleftshoulder_3004_8_0, 2};
static Animation anim_enemyterreonleftshoulder_3004_8 = {&direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, NULL, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0, &direction_enemyterreonleftshoulder_3004_8_0};
static Animation * anim_array_enemyterreonleftshoulder_3004[9] = {&anim_enemyterreonleftshoulder_3004_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonleftshoulder_3004_8};
static Animations anim_enemyterreonleftshoulder_3004 = {9, &anim_array_enemyterreonleftshoulder_3004[0]};
static bool anim_enemyterreonleftshoulder_3004_initialized;
class EnemyTerreonLeftShoulder_3004 : public Active
{
public:
    EnemyTerreonLeftShoulder_3004(int x, int y) : Active(x, y, EnemyTerreonLeftShoulder_3004_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TerreonLeftShoulder", 25);
#endif
        this->animations = &anim_enemyterreonleftshoulder_3004;
        if (!anim_enemyterreonleftshoulder_3004_initialized) {
            anim_enemyterreonleftshoulder_3004_initialized = true;
            images_enemyterreonleftshoulder_3004_0_0[0] = get_internal_image(12802);
            images_enemyterreonleftshoulder_3004_8_0[0] = get_internal_image(12803);
            images_enemyterreonleftshoulder_3004_8_0[1] = get_internal_image(12802);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreonleftshoulder_3004(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonLeftShoulder_3004(x, y);
}
static Image* images_enemyterreonrightshoulder_3005_0_0[1];
static Direction direction_enemyterreonrightshoulder_3005_0_0 = {0, 50, 50, 0, -1, images_enemyterreonrightshoulder_3005_0_0, 1};
static Animation anim_enemyterreonrightshoulder_3005_0 = {&direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, NULL, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0, &direction_enemyterreonrightshoulder_3005_0_0};
static Image* images_enemyterreonrightshoulder_3005_8_0[2];
static Direction direction_enemyterreonrightshoulder_3005_8_0 = {0, 50, 50, 0, -1, images_enemyterreonrightshoulder_3005_8_0, 2};
static Animation anim_enemyterreonrightshoulder_3005_8 = {&direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, NULL, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0, &direction_enemyterreonrightshoulder_3005_8_0};
static Animation * anim_array_enemyterreonrightshoulder_3005[9] = {&anim_enemyterreonrightshoulder_3005_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonrightshoulder_3005_8};
static Animations anim_enemyterreonrightshoulder_3005 = {9, &anim_array_enemyterreonrightshoulder_3005[0]};
static bool anim_enemyterreonrightshoulder_3005_initialized;
class EnemyTerreonRightShoulder_3005 : public Active
{
public:
    EnemyTerreonRightShoulder_3005(int x, int y) : Active(x, y, EnemyTerreonRightShoulder_3005_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TerreonRightShoulder", 26);
#endif
        this->animations = &anim_enemyterreonrightshoulder_3005;
        if (!anim_enemyterreonrightshoulder_3005_initialized) {
            anim_enemyterreonrightshoulder_3005_initialized = true;
            images_enemyterreonrightshoulder_3005_0_0[0] = get_internal_image(12805);
            images_enemyterreonrightshoulder_3005_8_0[0] = get_internal_image(12806);
            images_enemyterreonrightshoulder_3005_8_0[1] = get_internal_image(12805);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyterreonrightshoulder_3005(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonRightShoulder_3005(x, y);
}
static Image* images_enemyterreonleftleg_3006_0_16[1];
static Direction direction_enemyterreonleftleg_3006_0_16 = {16, 50, 50, 0, -1, images_enemyterreonleftleg_3006_0_16, 1};
static Animation anim_enemyterreonleftleg_3006_0 = {NULL, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16, &direction_enemyterreonleftleg_3006_0_16};
static Image* images_enemyterreonleftleg_3006_8_0[2];
static Direction direction_enemyterreonleftleg_3006_8_0 = {0, 50, 50, 0, -1, images_enemyterreonleftleg_3006_8_0, 2};
static Animation anim_enemyterreonleftleg_3006_8 = {&direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, NULL, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0, &direction_enemyterreonleftleg_3006_8_0};
static Animation * anim_array_enemyterreonleftleg_3006[9] = {&anim_enemyterreonleftleg_3006_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonleftleg_3006_8};
static Animations anim_enemyterreonleftleg_3006 = {9, &anim_array_enemyterreonleftleg_3006[0]};
static bool anim_enemyterreonleftleg_3006_initialized;
class EnemyTerreonLeftLeg_3006 : public Active
{
public:
    EnemyTerreonLeftLeg_3006(int x, int y) : Active(x, y, EnemyTerreonLeftLeg_3006_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_TerreonLeftLeg", 20);
#endif
        this->animations = &anim_enemyterreonleftleg_3006;
        if (!anim_enemyterreonleftleg_3006_initialized) {
            anim_enemyterreonleftleg_3006_initialized = true;
            images_enemyterreonleftleg_3006_0_16[0] = get_internal_image(12808);
            images_enemyterreonleftleg_3006_8_0[0] = get_internal_image(12809);
            images_enemyterreonleftleg_3006_8_0[1] = get_internal_image(12808);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_enemyterreonleftleg_3006(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonLeftLeg_3006(x, y);
}
static Image* images_enemyterreonrightleg_3007_0_16[1];
static Direction direction_enemyterreonrightleg_3007_0_16 = {16, 50, 50, 0, -1, images_enemyterreonrightleg_3007_0_16, 1};
static Animation anim_enemyterreonrightleg_3007_0 = {NULL, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16, &direction_enemyterreonrightleg_3007_0_16};
static Image* images_enemyterreonrightleg_3007_8_0[2];
static Direction direction_enemyterreonrightleg_3007_8_0 = {0, 50, 50, 0, -1, images_enemyterreonrightleg_3007_8_0, 2};
static Animation anim_enemyterreonrightleg_3007_8 = {&direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, NULL, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0, &direction_enemyterreonrightleg_3007_8_0};
static Animation * anim_array_enemyterreonrightleg_3007[9] = {&anim_enemyterreonrightleg_3007_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyterreonrightleg_3007_8};
static Animations anim_enemyterreonrightleg_3007 = {9, &anim_array_enemyterreonrightleg_3007[0]};
static bool anim_enemyterreonrightleg_3007_initialized;
class EnemyTerreonRightLeg_3007 : public Active
{
public:
    EnemyTerreonRightLeg_3007(int x, int y) : Active(x, y, EnemyTerreonRightLeg_3007_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_TerreonRightLeg", 21);
#endif
        this->animations = &anim_enemyterreonrightleg_3007;
        if (!anim_enemyterreonrightleg_3007_initialized) {
            anim_enemyterreonrightleg_3007_initialized = true;
            images_enemyterreonrightleg_3007_0_16[0] = get_internal_image(12811);
            images_enemyterreonrightleg_3007_8_0[0] = get_internal_image(12812);
            images_enemyterreonrightleg_3007_8_0[1] = get_internal_image(12811);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_enemyterreonrightleg_3007(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreonRightLeg_3007(x, y);
}
static Image* images_enemyterreon_3008_0_0[1];
static Direction direction_enemyterreon_3008_0_0 = {0, 50, 50, 0, -1, images_enemyterreon_3008_0_0, 1};
static Animation anim_enemyterreon_3008_0 = {&direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, NULL, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0, &direction_enemyterreon_3008_0_0};
static Image* images_enemyterreon_3008_5_0[4];
static Direction direction_enemyterreon_3008_5_0 = {0, 60, 60, 0, 2, images_enemyterreon_3008_5_0, 4};
static Animation anim_enemyterreon_3008_5 = {&direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, NULL, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0, &direction_enemyterreon_3008_5_0};
static Image* images_enemyterreon_3008_8_0[2];
static Direction direction_enemyterreon_3008_8_0 = {0, 50, 50, 0, -1, images_enemyterreon_3008_8_0, 2};
static Animation anim_enemyterreon_3008_8 = {&direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, NULL, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0, &direction_enemyterreon_3008_8_0};
static Animation * anim_array_enemyterreon_3008[9] = {&anim_enemyterreon_3008_0, NULL, NULL, NULL, NULL, &anim_enemyterreon_3008_5, NULL, NULL, &anim_enemyterreon_3008_8};
static Animations anim_enemyterreon_3008 = {9, &anim_array_enemyterreon_3008[0]};
static bool anim_enemyterreon_3008_initialized;
class EnemyTerreon_3008 : public Active
{
public:
    EnemyTerreon_3008(int x, int y) : Active(x, y, EnemyTerreon_3008_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Terreon", 13);
#endif
        this->animations = &anim_enemyterreon_3008;
        if (!anim_enemyterreon_3008_initialized) {
            anim_enemyterreon_3008_initialized = true;
            images_enemyterreon_3008_0_0[0] = get_internal_image(12813);
            images_enemyterreon_3008_5_0[0] = get_internal_image(12813);
            images_enemyterreon_3008_5_0[1] = get_internal_image(12814);
            images_enemyterreon_3008_5_0[2] = get_internal_image(12815);
            images_enemyterreon_3008_5_0[3] = get_internal_image(12816);
            images_enemyterreon_3008_8_0[0] = get_internal_image(12817);
            images_enemyterreon_3008_8_0[1] = get_internal_image(12818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(9, 300);
    }
};
FrameObject * create_enemyterreon_3008(int x, int y)
{
    return new (Active::pool.create()) EnemyTerreon_3008(x, y);
}
static Image* images_effectterreonwarning_3009_0_0[3];
static Direction direction_effectterreonwarning_3009_0_0 = {0, 50, 50, 0, -1, images_effectterreonwarning_3009_0_0, 3};
static Animation anim_effectterreonwarning_3009_0 = {&direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, NULL, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0, &direction_effectterreonwarning_3009_0_0};
static Animation * anim_array_effectterreonwarning_3009[1] = {&anim_effectterreonwarning_3009_0};
static Animations anim_effectterreonwarning_3009 = {1, &anim_array_effectterreonwarning_3009[0]};
static bool anim_effectterreonwarning_3009_initialized;
class EffectTerreonWarning_3009 : public Active
{
public:
    EffectTerreonWarning_3009(int x, int y) : Active(x, y, EffectTerreonWarning_3009_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_TerreonWarning", 21);
#endif
        set_visible(false);
        this->animations = &anim_effectterreonwarning_3009;
        if (!anim_effectterreonwarning_3009_initialized) {
            anim_effectterreonwarning_3009_initialized = true;
            images_effectterreonwarning_3009_0_0[0] = get_internal_image(12010);
            images_effectterreonwarning_3009_0_0[1] = get_internal_image(12011);
            images_effectterreonwarning_3009_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectterreonwarning_3009(int x, int y)
{
    return new (Active::pool.create()) EffectTerreonWarning_3009(x, y);
}
static Image* images_breakableplrock_3010_0_0[1];
static Direction direction_breakableplrock_3010_0_0 = {0, 50, 50, 0, 1, images_breakableplrock_3010_0_0, 1};
static Animation anim_breakableplrock_3010_0 = {&direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, NULL, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0, &direction_breakableplrock_3010_0_0};
static Animation * anim_array_breakableplrock_3010[1] = {&anim_breakableplrock_3010_0};
static Animations anim_breakableplrock_3010 = {1, &anim_array_breakableplrock_3010[0]};
static bool anim_breakableplrock_3010_initialized;
class BreakablePLRock_3010 : public Active
{
public:
    BreakablePLRock_3010(int x, int y) : Active(x, y, BreakablePLRock_3010_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakablePLRock", 15);
#endif
        this->animations = &anim_breakableplrock_3010;
        if (!anim_breakableplrock_3010_initialized) {
            anim_breakableplrock_3010_initialized = true;
            images_breakableplrock_3010_0_0[0] = get_internal_image(12828);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableplrock_3010(int x, int y)
{
    return new (Active::pool.create()) BreakablePLRock_3010(x, y);
}
class QuickBackdrop_3011 : public QuickBackdrop
{
public:
    QuickBackdrop_3011(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1536;
        height = 384;
        image = get_internal_image(12860);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3011(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3011(x, y);
}
