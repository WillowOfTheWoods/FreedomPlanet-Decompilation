#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class THTire7_3212 : public Backdrop
{
public:
    THTire7_3212(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TH_Tire 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TH_TIRE_7
        manager.frame->back_instances[BACK_ID_TH_TIRE_7].push_back(this);
#endif
        image = get_internal_image(6982);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_thtire7_3212(int x, int y)
{
    return new (Backdrop::pool.create()) THTire7_3212(x, y);
}
static Image* images_enemyninja_3213_0_0[1];
static Direction direction_enemyninja_3213_0_0 = {0, 50, 50, 0, 1, images_enemyninja_3213_0_0, 1};
static Image* images_enemyninja_3213_0_16[1];
static Direction direction_enemyninja_3213_0_16 = {16, 50, 50, 0, 1, images_enemyninja_3213_0_16, 1};
static Animation anim_enemyninja_3213_0 = {&direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, NULL, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, &direction_enemyninja_3213_0_16, NULL, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0, &direction_enemyninja_3213_0_0};
static Image* images_enemyninja_3213_5_0[2];
static Direction direction_enemyninja_3213_5_0 = {0, 1, 10, 0, -1, images_enemyninja_3213_5_0, 2};
static Animation anim_enemyninja_3213_5 = {&direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, NULL, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0, &direction_enemyninja_3213_5_0};
static Image* images_enemyninja_3213_11_0[8];
static Direction direction_enemyninja_3213_11_0 = {0, 25, 25, 0, 1, images_enemyninja_3213_11_0, 8};
static Image* images_enemyninja_3213_11_16[8];
static Direction direction_enemyninja_3213_11_16 = {16, 25, 25, 0, 1, images_enemyninja_3213_11_16, 8};
static Animation anim_enemyninja_3213_11 = {&direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, NULL, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, &direction_enemyninja_3213_11_16, NULL, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0, &direction_enemyninja_3213_11_0};
static Animation * anim_array_enemyninja_3213[12] = {&anim_enemyninja_3213_0, NULL, NULL, NULL, NULL, &anim_enemyninja_3213_5, NULL, NULL, NULL, NULL, NULL, &anim_enemyninja_3213_11};
static Animations anim_enemyninja_3213 = {12, &anim_array_enemyninja_3213[0]};
static bool anim_enemyninja_3213_initialized;
class EnemyNinja_3213 : public Active
{
public:
    EnemyNinja_3213(int x, int y) : Active(x, y, EnemyNinja_3213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Ninja", 11);
#endif
        set_visible(false);
        this->animations = &anim_enemyninja_3213;
        if (!anim_enemyninja_3213_initialized) {
            anim_enemyninja_3213_initialized = true;
            images_enemyninja_3213_0_0[0] = get_internal_image(15878);
            images_enemyninja_3213_0_16[0] = get_internal_image(15901);
            images_enemyninja_3213_5_0[0] = get_internal_image(15879);
            images_enemyninja_3213_5_0[1] = get_internal_image(15881);
            images_enemyninja_3213_11_0[0] = get_internal_image(15885);
            images_enemyninja_3213_11_0[1] = get_internal_image(15885);
            images_enemyninja_3213_11_0[2] = get_internal_image(15885);
            images_enemyninja_3213_11_0[3] = get_internal_image(15880);
            images_enemyninja_3213_11_0[4] = get_internal_image(15883);
            images_enemyninja_3213_11_0[5] = get_internal_image(15882);
            images_enemyninja_3213_11_0[6] = get_internal_image(15882);
            images_enemyninja_3213_11_0[7] = get_internal_image(15882);
            images_enemyninja_3213_11_16[0] = get_internal_image(15884);
            images_enemyninja_3213_11_16[1] = get_internal_image(15884);
            images_enemyninja_3213_11_16[2] = get_internal_image(15884);
            images_enemyninja_3213_11_16[3] = get_internal_image(15886);
            images_enemyninja_3213_11_16[4] = get_internal_image(15889);
            images_enemyninja_3213_11_16[5] = get_internal_image(15890);
            images_enemyninja_3213_11_16[6] = get_internal_image(15890);
            images_enemyninja_3213_11_16[7] = get_internal_image(15890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyninja_3213(int x, int y)
{
    return new (Active::pool.create()) EnemyNinja_3213(x, y);
}
static Image* images_bossdoor_3214_0_0[1];
static Direction direction_bossdoor_3214_0_0 = {0, 50, 50, 0, 1, images_bossdoor_3214_0_0, 1};
static Animation anim_bossdoor_3214_0 = {&direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, NULL, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0, &direction_bossdoor_3214_0_0};
static Animation * anim_array_bossdoor_3214[1] = {&anim_bossdoor_3214_0};
static Animations anim_bossdoor_3214 = {1, &anim_array_bossdoor_3214[0]};
static bool anim_bossdoor_3214_initialized;
class BossDoor_3214 : public Active
{
public:
    BossDoor_3214(int x, int y) : Active(x, y, BossDoor_3214_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossDoor", 8);
#endif
        this->animations = &anim_bossdoor_3214;
        if (!anim_bossdoor_3214_initialized) {
            anim_bossdoor_3214_initialized = true;
            images_bossdoor_3214_0_0[0] = get_internal_image(6980);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossdoor_3214(int x, int y)
{
    return new (Active::pool.create()) BossDoor_3214(x, y);
}
static Image* images_bosscrystalbasherface_3215_0_0[1];
static Direction direction_bosscrystalbasherface_3215_0_0 = {0, 50, 50, 0, 1, images_bosscrystalbasherface_3215_0_0, 1};
static Animation anim_bosscrystalbasherface_3215_0 = {&direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, NULL, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0, &direction_bosscrystalbasherface_3215_0_0};
static Image* images_bosscrystalbasherface_3215_8_0[5];
static Direction direction_bosscrystalbasherface_3215_8_0 = {0, 100, 100, 0, -1, images_bosscrystalbasherface_3215_8_0, 5};
static Animation anim_bosscrystalbasherface_3215_8 = {&direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, NULL, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0, &direction_bosscrystalbasherface_3215_8_0};
static Animation * anim_array_bosscrystalbasherface_3215[9] = {&anim_bosscrystalbasherface_3215_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosscrystalbasherface_3215_8};
static Animations anim_bosscrystalbasherface_3215 = {9, &anim_array_bosscrystalbasherface_3215[0]};
static bool anim_bosscrystalbasherface_3215_initialized;
class BossCrystalBasherFace_3215 : public Active
{
public:
    BossCrystalBasherFace_3215(int x, int y) : Active(x, y, BossCrystalBasherFace_3215_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherFace", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalbasherface_3215;
        if (!anim_bosscrystalbasherface_3215_initialized) {
            anim_bosscrystalbasherface_3215_initialized = true;
            images_bosscrystalbasherface_3215_0_0[0] = get_internal_image(1847);
            images_bosscrystalbasherface_3215_8_0[0] = get_internal_image(6996);
            images_bosscrystalbasherface_3215_8_0[1] = get_internal_image(6998);
            images_bosscrystalbasherface_3215_8_0[2] = get_internal_image(6999);
            images_bosscrystalbasherface_3215_8_0[3] = get_internal_image(7000);
            images_bosscrystalbasherface_3215_8_0[4] = get_internal_image(7001);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
    }
};
FrameObject * create_bosscrystalbasherface_3215(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherFace_3215(x, y);
}
static Image* images_bosscrystalbasherbase_3216_0_0[1];
static Direction direction_bosscrystalbasherbase_3216_0_0 = {0, 50, 50, 0, 1, images_bosscrystalbasherbase_3216_0_0, 1};
static Animation anim_bosscrystalbasherbase_3216_0 = {&direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, NULL, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0, &direction_bosscrystalbasherbase_3216_0_0};
static Animation * anim_array_bosscrystalbasherbase_3216[1] = {&anim_bosscrystalbasherbase_3216_0};
static Animations anim_bosscrystalbasherbase_3216 = {1, &anim_array_bosscrystalbasherbase_3216[0]};
static bool anim_bosscrystalbasherbase_3216_initialized;
class BossCrystalBasherBase_3216 : public Active
{
public:
    BossCrystalBasherBase_3216(int x, int y) : Active(x, y, BossCrystalBasherBase_3216_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalBasherBase", 22);
#endif
        this->animations = &anim_bosscrystalbasherbase_3216;
        if (!anim_bosscrystalbasherbase_3216_initialized) {
            anim_bosscrystalbasherbase_3216_initialized = true;
            images_bosscrystalbasherbase_3216_0_0[0] = get_internal_image(7004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 70);
        alterables->values.set(2, 90);
        alterables->values.set(3, 10);
    }
};
FrameObject * create_bosscrystalbasherbase_3216(int x, int y)
{
    return new (Active::pool.create()) BossCrystalBasherBase_3216(x, y);
}
class GUIEnemiesLeft_3217 : public Counter
{
public:
    GUIEnemiesLeft_3217(int x, int y) : Counter(x, y, GUIEnemiesLeft_3217_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_EnemiesLeft", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 2;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(506);
            counter_images[1] = get_internal_image(391);
            counter_images[2] = get_internal_image(387);
            counter_images[3] = get_internal_image(416);
            counter_images[4] = get_internal_image(503);
            counter_images[5] = get_internal_image(516);
            counter_images[6] = get_internal_image(2045);
            counter_images[7] = get_internal_image(2047);
            counter_images[8] = get_internal_image(2874);
            counter_images[9] = get_internal_image(2878);
            counter_images[10] = get_internal_image(3572);
            counter_images[11] = get_internal_image(1546);
            counter_images[12] = get_internal_image(3945);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(99);
    }
};
FrameObject * create_guienemiesleft_3217(int x, int y)
{
    return new (Counter::pool.create()) GUIEnemiesLeft_3217(x, y);
}
static Image* images_guigoalmessage_3218_0_0[3];
static Direction direction_guigoalmessage_3218_0_0 = {0, 0, 0, 0, 1, images_guigoalmessage_3218_0_0, 3};
static Animation anim_guigoalmessage_3218_0 = {&direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, NULL, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0, &direction_guigoalmessage_3218_0_0};
static Animation * anim_array_guigoalmessage_3218[1] = {&anim_guigoalmessage_3218_0};
static Animations anim_guigoalmessage_3218 = {1, &anim_array_guigoalmessage_3218[0]};
static bool anim_guigoalmessage_3218_initialized;
class GUIGoalMessage_3218 : public Active
{
public:
    GUIGoalMessage_3218(int x, int y) : Active(x, y, GUIGoalMessage_3218_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_GoalMessage", 15);
#endif
        set_visible(false);
        this->animations = &anim_guigoalmessage_3218;
        if (!anim_guigoalmessage_3218_initialized) {
            anim_guigoalmessage_3218_initialized = true;
            images_guigoalmessage_3218_0_0[0] = get_internal_image(11620);
            images_guigoalmessage_3218_0_0[1] = get_internal_image(4902);
            images_guigoalmessage_3218_0_0[2] = get_internal_image(660);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 99);
    }
};
FrameObject * create_guigoalmessage_3218(int x, int y)
{
    return new (Active::pool.create()) GUIGoalMessage_3218(x, y);
}
class DialogData_3219 : public Text
{
public:
    DialogData_3219(int x, int y) : Text(x, y, DialogData_3219_type)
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
        add_line(std::string("04 12 sp_04_01 You're here to ask for help, aren't you\? Couldn't handle that little quest of yours on your own\?", 111));
        add_line(std::string("02 27 ca_26_05 Cram it, Spade!", 30));
        add_line(std::string("03 60 mi_19_01 STOP IT!", 23));
        add_line(std::string("03 24 mi_19_02 You're right... We need your help. Our friends are in trouble!", 77));
        add_line(std::string("04 00 sp_04_02 I'm supposed to care, why\?", 41));
        add_line(std::string("02 75 ca_26_06 The guy who kidnapped them is the one who killed your father.", 76));
        add_line(std::string("02 00 ca_26_07 Face it, buster, we're the only lead you've got.", 63));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3219(int x, int y)
{
    return new (Text::pool.create()) DialogData_3219(x, y);
}
class LevelParallaxPiece0_3220 : public SystemBox
{
public:
    LevelParallaxPiece0_3220(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3220_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 200;
        image = get_internal_image(1022);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3220(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3220(x, y);
}
class LevelParallaxPiece1_3221 : public SystemBox
{
public:
    LevelParallaxPiece1_3221(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3221_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(1611);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3221(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3221(x, y);
}
class LevelParallaxPiece2_3222 : public SystemBox
{
public:
    LevelParallaxPiece2_3222(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3222_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(1609);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3222(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3222(x, y);
}
class LevelParallaxPiece5_3223 : public SystemBox
{
public:
    LevelParallaxPiece5_3223(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3223_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(1522);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3223(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3223(x, y);
}
class LevelParallaxPiece6_3224 : public SystemBox
{
public:
    LevelParallaxPiece6_3224(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_3224_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1169);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_3224(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_3224(x, y);
}
static Image* images_objectteleblock_3225_0_0[12];
static Direction direction_objectteleblock_3225_0_0 = {0, 25, 25, 0, -1, images_objectteleblock_3225_0_0, 12};
static Animation anim_objectteleblock_3225_0 = {&direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, NULL, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0, &direction_objectteleblock_3225_0_0};
static Animation * anim_array_objectteleblock_3225[1] = {&anim_objectteleblock_3225_0};
static Animations anim_objectteleblock_3225 = {1, &anim_array_objectteleblock_3225[0]};
static bool anim_objectteleblock_3225_initialized;
class ObjectTeleBlock_3225 : public Active
{
public:
    ObjectTeleBlock_3225(int x, int y) : Active(x, y, ObjectTeleBlock_3225_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TeleBlock", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectteleblock_3225;
        if (!anim_objectteleblock_3225_initialized) {
            anim_objectteleblock_3225_initialized = true;
            images_objectteleblock_3225_0_0[0] = get_internal_image(13637);
            images_objectteleblock_3225_0_0[1] = get_internal_image(13641);
            images_objectteleblock_3225_0_0[2] = get_internal_image(13640);
            images_objectteleblock_3225_0_0[3] = get_internal_image(13642);
            images_objectteleblock_3225_0_0[4] = get_internal_image(13630);
            images_objectteleblock_3225_0_0[5] = get_internal_image(13639);
            images_objectteleblock_3225_0_0[6] = get_internal_image(13638);
            images_objectteleblock_3225_0_0[7] = get_internal_image(13643);
            images_objectteleblock_3225_0_0[8] = get_internal_image(13644);
            images_objectteleblock_3225_0_0[9] = get_internal_image(13645);
            images_objectteleblock_3225_0_0[10] = get_internal_image(13646);
            images_objectteleblock_3225_0_0[11] = get_internal_image(13647);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectteleblock_3225(int x, int y)
{
    return new (Active::pool.create()) ObjectTeleBlock_3225(x, y);
}
class BGSnowDune2_3226 : public Backdrop
{
public:
    BGSnowDune2_3226(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowDune 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWDUNE_2
        manager.frame->back_instances[BACK_ID_BG_SNOWDUNE_2].push_back(this);
#endif
        image = get_internal_image(4792);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowdune2_3226(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowDune2_3226(x, y);
}
class BGDeadTree_3227 : public Backdrop
{
public:
    BGDeadTree_3227(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE
        manager.frame->back_instances[BACK_ID_BG_DEADTREE].push_back(this);
#endif
        image = get_internal_image(3003);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree_3227(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree_3227(x, y);
}
class BGSolarPanelPipe_3228 : public Backdrop
{
public:
    BGSolarPanelPipe_3228(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SolarPanelPipe", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SOLARPANELPIPE
        manager.frame->back_instances[BACK_ID_BG_SOLARPANELPIPE].push_back(this);
#endif
        image = get_internal_image(13609);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsolarpanelpipe_3228(int x, int y)
{
    return new (Backdrop::pool.create()) BGSolarPanelPipe_3228(x, y);
}
class BGSnowDune1_3229 : public Backdrop
{
public:
    BGSnowDune1_3229(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowDune 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWDUNE_1
        manager.frame->back_instances[BACK_ID_BG_SNOWDUNE_1].push_back(this);
#endif
        image = get_internal_image(3007);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowdune1_3229(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowDune1_3229(x, y);
}
class BGSnowMound_3230 : public Backdrop
{
public:
    BGSnowMound_3230(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowMound", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWMOUND
        manager.frame->back_instances[BACK_ID_BG_SNOWMOUND].push_back(this);
#endif
        image = get_internal_image(7224);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgsnowmound_3230(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowMound_3230(x, y);
}
class BGDeadTree2_3231 : public Backdrop
{
public:
    BGDeadTree2_3231(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE_2
        manager.frame->back_instances[BACK_ID_BG_DEADTREE_2].push_back(this);
#endif
        image = get_internal_image(5185);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree2_3231(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree2_3231(x, y);
}
static Image* images_gimmicksnowspire_3232_0_0[1];
static Direction direction_gimmicksnowspire_3232_0_0 = {0, 50, 50, 0, 1, images_gimmicksnowspire_3232_0_0, 1};
static Animation anim_gimmicksnowspire_3232_0 = {&direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, NULL, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0, &direction_gimmicksnowspire_3232_0_0};
static Animation * anim_array_gimmicksnowspire_3232[1] = {&anim_gimmicksnowspire_3232_0};
static Animations anim_gimmicksnowspire_3232 = {1, &anim_array_gimmicksnowspire_3232[0]};
static bool anim_gimmicksnowspire_3232_initialized;
class GimmickSnowSpire_3232 : public Active
{
public:
    GimmickSnowSpire_3232(int x, int y) : Active(x, y, GimmickSnowSpire_3232_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SnowSpire", 17);
#endif
        this->animations = &anim_gimmicksnowspire_3232;
        if (!anim_gimmicksnowspire_3232_initialized) {
            anim_gimmicksnowspire_3232_initialized = true;
            images_gimmicksnowspire_3232_0_0[0] = get_internal_image(13667);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmicksnowspire_3232(int x, int y)
{
    return new (Active::pool.create()) GimmickSnowSpire_3232(x, y);
}
static Image* images_bgsolarpanel_3233_0_0[20];
static Direction direction_bgsolarpanel_3233_0_0 = {0, 0, 0, 0, -1, images_bgsolarpanel_3233_0_0, 20};
static Animation anim_bgsolarpanel_3233_0 = {&direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, NULL, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0, &direction_bgsolarpanel_3233_0_0};
static Animation * anim_array_bgsolarpanel_3233[1] = {&anim_bgsolarpanel_3233_0};
static Animations anim_bgsolarpanel_3233 = {1, &anim_array_bgsolarpanel_3233[0]};
static bool anim_bgsolarpanel_3233_initialized;
class BGSolarPanel_3233 : public Active
{
public:
    BGSolarPanel_3233(int x, int y) : Active(x, y, BGSolarPanel_3233_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_SolarPanel", 13);
#endif
        this->animations = &anim_bgsolarpanel_3233;
        if (!anim_bgsolarpanel_3233_initialized) {
            anim_bgsolarpanel_3233_initialized = true;
            images_bgsolarpanel_3233_0_0[0] = get_internal_image(13848);
            images_bgsolarpanel_3233_0_0[1] = get_internal_image(13849);
            images_bgsolarpanel_3233_0_0[2] = get_internal_image(13850);
            images_bgsolarpanel_3233_0_0[3] = get_internal_image(13851);
            images_bgsolarpanel_3233_0_0[4] = get_internal_image(13852);
            images_bgsolarpanel_3233_0_0[5] = get_internal_image(13853);
            images_bgsolarpanel_3233_0_0[6] = get_internal_image(13874);
            images_bgsolarpanel_3233_0_0[7] = get_internal_image(13875);
            images_bgsolarpanel_3233_0_0[8] = get_internal_image(13876);
            images_bgsolarpanel_3233_0_0[9] = get_internal_image(13877);
            images_bgsolarpanel_3233_0_0[10] = get_internal_image(13601);
            images_bgsolarpanel_3233_0_0[11] = get_internal_image(13878);
            images_bgsolarpanel_3233_0_0[12] = get_internal_image(13879);
            images_bgsolarpanel_3233_0_0[13] = get_internal_image(13880);
            images_bgsolarpanel_3233_0_0[14] = get_internal_image(13881);
            images_bgsolarpanel_3233_0_0[15] = get_internal_image(13883);
            images_bgsolarpanel_3233_0_0[16] = get_internal_image(13884);
            images_bgsolarpanel_3233_0_0[17] = get_internal_image(13885);
            images_bgsolarpanel_3233_0_0[18] = get_internal_image(13886);
            images_bgsolarpanel_3233_0_0[19] = get_internal_image(13887);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bgsolarpanel_3233(int x, int y)
{
    return new (Active::pool.create()) BGSolarPanel_3233(x, y);
}
static Image* images_gimmicksnakedrill_3234_0_0[8];
static Direction direction_gimmicksnakedrill_3234_0_0 = {0, 50, 50, 0, -1, images_gimmicksnakedrill_3234_0_0, 8};
static Image* images_gimmicksnakedrill_3234_0_1[8];
static Direction direction_gimmicksnakedrill_3234_0_1 = {1, 50, 50, 0, -1, images_gimmicksnakedrill_3234_0_1, 8};
static Image* images_gimmicksnakedrill_3234_0_8[6];
static Direction direction_gimmicksnakedrill_3234_0_8 = {8, 50, 50, 0, 1, images_gimmicksnakedrill_3234_0_8, 6};
static Animation anim_gimmicksnakedrill_3234_0 = {&direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_1, &direction_gimmicksnakedrill_3234_0_1, &direction_gimmicksnakedrill_3234_0_1, &direction_gimmicksnakedrill_3234_0_1, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, &direction_gimmicksnakedrill_3234_0_8, NULL, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0, &direction_gimmicksnakedrill_3234_0_0};
static Animation * anim_array_gimmicksnakedrill_3234[1] = {&anim_gimmicksnakedrill_3234_0};
static Animations anim_gimmicksnakedrill_3234 = {1, &anim_array_gimmicksnakedrill_3234[0]};
static bool anim_gimmicksnakedrill_3234_initialized;
class GimmickSnakeDrill_3234 : public Active
{
public:
    GimmickSnakeDrill_3234(int x, int y) : Active(x, y, GimmickSnakeDrill_3234_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SnakeDrill", 18);
#endif
        this->animations = &anim_gimmicksnakedrill_3234;
        if (!anim_gimmicksnakedrill_3234_initialized) {
            anim_gimmicksnakedrill_3234_initialized = true;
            images_gimmicksnakedrill_3234_0_0[0] = get_internal_image(14212);
            images_gimmicksnakedrill_3234_0_0[1] = get_internal_image(14228);
            images_gimmicksnakedrill_3234_0_0[2] = get_internal_image(14220);
            images_gimmicksnakedrill_3234_0_0[3] = get_internal_image(14222);
            images_gimmicksnakedrill_3234_0_0[4] = get_internal_image(14223);
            images_gimmicksnakedrill_3234_0_0[5] = get_internal_image(14224);
            images_gimmicksnakedrill_3234_0_0[6] = get_internal_image(14225);
            images_gimmicksnakedrill_3234_0_0[7] = get_internal_image(14226);
            images_gimmicksnakedrill_3234_0_1[0] = get_internal_image(14213);
            images_gimmicksnakedrill_3234_0_1[1] = get_internal_image(14214);
            images_gimmicksnakedrill_3234_0_1[2] = get_internal_image(14215);
            images_gimmicksnakedrill_3234_0_1[3] = get_internal_image(14216);
            images_gimmicksnakedrill_3234_0_1[4] = get_internal_image(14218);
            images_gimmicksnakedrill_3234_0_1[5] = get_internal_image(14219);
            images_gimmicksnakedrill_3234_0_1[6] = get_internal_image(14217);
            images_gimmicksnakedrill_3234_0_1[7] = get_internal_image(14221);
            images_gimmicksnakedrill_3234_0_8[0] = get_internal_image(12796);
            images_gimmicksnakedrill_3234_0_8[1] = get_internal_image(12793);
            images_gimmicksnakedrill_3234_0_8[2] = get_internal_image(13619);
            images_gimmicksnakedrill_3234_0_8[3] = get_internal_image(13626);
            images_gimmicksnakedrill_3234_0_8[4] = get_internal_image(13672);
            images_gimmicksnakedrill_3234_0_8[5] = get_internal_image(13676);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_gimmicksnakedrill_3234(int x, int y)
{
    return new (Active::pool.create()) GimmickSnakeDrill_3234(x, y);
}
class BGRocks13_3235 : public Backdrop
{
public:
    BGRocks13_3235(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_13
        manager.frame->back_instances[BACK_ID_BG_ROCKS_13].push_back(this);
#endif
        image = get_internal_image(14145);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks13_3235(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks13_3235(x, y);
}
class BGRocks1_3236 : public Backdrop
{
public:
    BGRocks1_3236(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_1
        manager.frame->back_instances[BACK_ID_BG_ROCKS_1].push_back(this);
#endif
        image = get_internal_image(14135);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks1_3236(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks1_3236(x, y);
}
class BGRocks15_3237 : public Backdrop
{
public:
    BGRocks15_3237(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 15", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_15
        manager.frame->back_instances[BACK_ID_BG_ROCKS_15].push_back(this);
#endif
        image = get_internal_image(1088);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks15_3237(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks15_3237(x, y);
}
class BGRocks11_3238 : public Backdrop
{
public:
    BGRocks11_3238(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_11
        manager.frame->back_instances[BACK_ID_BG_ROCKS_11].push_back(this);
#endif
        image = get_internal_image(14161);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks11_3238(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks11_3238(x, y);
}
class BGRocks14_3239 : public Backdrop
{
public:
    BGRocks14_3239(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 14", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_14
        manager.frame->back_instances[BACK_ID_BG_ROCKS_14].push_back(this);
#endif
        image = get_internal_image(14206);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks14_3239(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks14_3239(x, y);
}
class BGRocks4_3240 : public Backdrop
{
public:
    BGRocks4_3240(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_4
        manager.frame->back_instances[BACK_ID_BG_ROCKS_4].push_back(this);
#endif
        image = get_internal_image(14204);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks4_3240(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks4_3240(x, y);
}
class BGRocks2_3241 : public Backdrop
{
public:
    BGRocks2_3241(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_2
        manager.frame->back_instances[BACK_ID_BG_ROCKS_2].push_back(this);
#endif
        image = get_internal_image(14209);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks2_3241(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks2_3241(x, y);
}
class BGRocks7_3242 : public Backdrop
{
public:
    BGRocks7_3242(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_7
        manager.frame->back_instances[BACK_ID_BG_ROCKS_7].push_back(this);
#endif
        image = get_internal_image(1531);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks7_3242(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks7_3242(x, y);
}
class BGRocks3_3243 : public Backdrop
{
public:
    BGRocks3_3243(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_3
        manager.frame->back_instances[BACK_ID_BG_ROCKS_3].push_back(this);
#endif
        image = get_internal_image(14210);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks3_3243(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks3_3243(x, y);
}
class BGRocks5_3244 : public Backdrop
{
public:
    BGRocks5_3244(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_5
        manager.frame->back_instances[BACK_ID_BG_ROCKS_5].push_back(this);
#endif
        image = get_internal_image(14211);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks5_3244(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks5_3244(x, y);
}
class BGSnow9_3245 : public Backdrop
{
public:
    BGSnow9_3245(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_9
        manager.frame->back_instances[BACK_ID_BG_SNOW_9].push_back(this);
#endif
        image = get_internal_image(13686);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow9_3245(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow9_3245(x, y);
}
class BGSnowSlope2_3246 : public Backdrop
{
public:
    BGSnowSlope2_3246(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_2
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_2].push_back(this);
#endif
        image = get_internal_image(11977);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope2_3246(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope2_3246(x, y);
}
class BGSnow1_3247 : public Backdrop
{
public:
    BGSnow1_3247(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_1
        manager.frame->back_instances[BACK_ID_BG_SNOW_1].push_back(this);
#endif
        image = get_internal_image(5129);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow1_3247(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow1_3247(x, y);
}
class BGSnowSlope1_3248 : public Backdrop
{
public:
    BGSnowSlope1_3248(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_1
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_1].push_back(this);
#endif
        image = get_internal_image(10133);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope1_3248(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope1_3248(x, y);
}
class BGRocks6_3249 : public Backdrop
{
public:
    BGRocks6_3249(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_6
        manager.frame->back_instances[BACK_ID_BG_ROCKS_6].push_back(this);
#endif
        image = get_internal_image(12781);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks6_3249(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks6_3249(x, y);
}
class BGRocks9_3250 : public Backdrop
{
public:
    BGRocks9_3250(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_9
        manager.frame->back_instances[BACK_ID_BG_ROCKS_9].push_back(this);
#endif
        image = get_internal_image(14149);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks9_3250(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks9_3250(x, y);
}
class BGRocks10_3251 : public Backdrop
{
public:
    BGRocks10_3251(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_10
        manager.frame->back_instances[BACK_ID_BG_ROCKS_10].push_back(this);
#endif
        image = get_internal_image(14148);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks10_3251(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks10_3251(x, y);
}
class BGSnow8_3252 : public Backdrop
{
public:
    BGSnow8_3252(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_8
        manager.frame->back_instances[BACK_ID_BG_SNOW_8].push_back(this);
#endif
        image = get_internal_image(3190);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgsnow8_3252(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow8_3252(x, y);
}
class BGSnow11_3253 : public Backdrop
{
public:
    BGSnow11_3253(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_11
        manager.frame->back_instances[BACK_ID_BG_SNOW_11].push_back(this);
#endif
        image = get_internal_image(10128);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow11_3253(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow11_3253(x, y);
}
class BGRocks8_3254 : public Backdrop
{
public:
    BGRocks8_3254(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_8
        manager.frame->back_instances[BACK_ID_BG_ROCKS_8].push_back(this);
#endif
        image = get_internal_image(1614);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks8_3254(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks8_3254(x, y);
}
class BGSnow5_3255 : public Backdrop
{
public:
    BGSnow5_3255(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_5
        manager.frame->back_instances[BACK_ID_BG_SNOW_5].push_back(this);
#endif
        image = get_internal_image(10132);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow5_3255(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow5_3255(x, y);
}
class BGSnow6_3256 : public Backdrop
{
public:
    BGSnow6_3256(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_6
        manager.frame->back_instances[BACK_ID_BG_SNOW_6].push_back(this);
#endif
        image = get_internal_image(14058);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow6_3256(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow6_3256(x, y);
}
class BGRock_3257 : public Backdrop
{
public:
    BGRock_3257(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_rock", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCK
        manager.frame->back_instances[BACK_ID_BG_ROCK].push_back(this);
#endif
        image = get_internal_image(1623);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrock_3257(int x, int y)
{
    return new (Backdrop::pool.create()) BGRock_3257(x, y);
}
class BGSnowFlat_3258 : public Backdrop
{
public:
    BGSnowFlat_3258(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowFlat", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWFLAT
        manager.frame->back_instances[BACK_ID_BG_SNOWFLAT].push_back(this);
#endif
        image = get_internal_image(7223);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowflat_3258(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowFlat_3258(x, y);
}
class BGSnow7_3259 : public Backdrop
{
public:
    BGSnow7_3259(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_7
        manager.frame->back_instances[BACK_ID_BG_SNOW_7].push_back(this);
#endif
        image = get_internal_image(13397);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow7_3259(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow7_3259(x, y);
}
class BGSnow3_3260 : public Backdrop
{
public:
    BGSnow3_3260(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_3
        manager.frame->back_instances[BACK_ID_BG_SNOW_3].push_back(this);
#endif
        image = get_internal_image(14057);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow3_3260(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow3_3260(x, y);
}
class BGSnow2_3261 : public Backdrop
{
public:
    BGSnow2_3261(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_2
        manager.frame->back_instances[BACK_ID_BG_SNOW_2].push_back(this);
#endif
        image = get_internal_image(10131);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow2_3261(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow2_3261(x, y);
}
class BGSnow4_3262 : public Backdrop
{
public:
    BGSnow4_3262(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_4
        manager.frame->back_instances[BACK_ID_BG_SNOW_4].push_back(this);
#endif
        image = get_internal_image(13395);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow4_3262(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow4_3262(x, y);
}
class BGRocks12_3263 : public Backdrop
{
public:
    BGRocks12_3263(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_12
        manager.frame->back_instances[BACK_ID_BG_ROCKS_12].push_back(this);
#endif
        image = get_internal_image(14205);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks12_3263(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks12_3263(x, y);
}
class BGSpiralSlide_3264 : public Backdrop
{
public:
    BGSpiralSlide_3264(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlide", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDE
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDE].push_back(this);
#endif
        image = get_internal_image(3154);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslide_3264(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlide_3264(x, y);
}
class BGSpiralSlideTop_3265 : public Backdrop
{
public:
    BGSpiralSlideTop_3265(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideTop", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDETOP
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDETOP].push_back(this);
#endif
        image = get_internal_image(13678);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidetop_3265(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideTop_3265(x, y);
}
class BGSpiralSlideBottom_3266 : public Backdrop
{
public:
    BGSpiralSlideBottom_3266(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideBottom", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDEBOTTOM
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDEBOTTOM].push_back(this);
#endif
        image = get_internal_image(14232);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidebottom_3266(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideBottom_3266(x, y);
}
class BGSnow10_3267 : public Backdrop
{
public:
    BGSnow10_3267(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_10
        manager.frame->back_instances[BACK_ID_BG_SNOW_10].push_back(this);
#endif
        image = get_internal_image(10127);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow10_3267(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow10_3267(x, y);
}
class BGSnow12_3268 : public Backdrop
{
public:
    BGSnow12_3268(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_12
        manager.frame->back_instances[BACK_ID_BG_SNOW_12].push_back(this);
#endif
        image = get_internal_image(6423);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow12_3268(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow12_3268(x, y);
}
static Image* images_objectteleblockmask_3269_0_0[1];
static Direction direction_objectteleblockmask_3269_0_0 = {0, 50, 50, 0, 1, images_objectteleblockmask_3269_0_0, 1};
static Animation anim_objectteleblockmask_3269_0 = {&direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, NULL, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0, &direction_objectteleblockmask_3269_0_0};
static Animation * anim_array_objectteleblockmask_3269[1] = {&anim_objectteleblockmask_3269_0};
static Animations anim_objectteleblockmask_3269 = {1, &anim_array_objectteleblockmask_3269[0]};
static bool anim_objectteleblockmask_3269_initialized;
class ObjectTeleBlockMask_3269 : public Active
{
public:
    ObjectTeleBlockMask_3269(int x, int y) : Active(x, y, ObjectTeleBlockMask_3269_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_TeleBlockMask", 20);
#endif
        set_visible(false);
        this->animations = &anim_objectteleblockmask_3269;
        if (!anim_objectteleblockmask_3269_initialized) {
            anim_objectteleblockmask_3269_initialized = true;
            images_objectteleblockmask_3269_0_0[0] = get_internal_image(13649);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 320);
    }
};
FrameObject * create_objectteleblockmask_3269(int x, int y)
{
    return new (Active::pool.create()) ObjectTeleBlockMask_3269(x, y);
}
static Image* images_gimmicksnowspiremask_3270_0_0[1];
static Direction direction_gimmicksnowspiremask_3270_0_0 = {0, 50, 50, 0, 1, images_gimmicksnowspiremask_3270_0_0, 1};
static Animation anim_gimmicksnowspiremask_3270_0 = {&direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, NULL, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0, &direction_gimmicksnowspiremask_3270_0_0};
static Animation * anim_array_gimmicksnowspiremask_3270[1] = {&anim_gimmicksnowspiremask_3270_0};
static Animations anim_gimmicksnowspiremask_3270 = {1, &anim_array_gimmicksnowspiremask_3270[0]};
static bool anim_gimmicksnowspiremask_3270_initialized;
class GimmickSnowSpireMask_3270 : public Active
{
public:
    GimmickSnowSpireMask_3270(int x, int y) : Active(x, y, GimmickSnowSpireMask_3270_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_SnowSpireMask", 21);
#endif
        set_visible(false);
        this->animations = &anim_gimmicksnowspiremask_3270;
        if (!anim_gimmicksnowspiremask_3270_initialized) {
            anim_gimmicksnowspiremask_3270_initialized = true;
            images_gimmicksnowspiremask_3270_0_0[0] = get_internal_image(13620);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 90);
        alterables->values.set(5, 200);
    }
};
FrameObject * create_gimmicksnowspiremask_3270(int x, int y)
{
    return new (Active::pool.create()) GimmickSnowSpireMask_3270(x, y);
}
static Image* images_gimmickspiralslidestart_3271_0_0[1];
static Direction direction_gimmickspiralslidestart_3271_0_0 = {0, 50, 50, 0, 1, images_gimmickspiralslidestart_3271_0_0, 1};
static Animation anim_gimmickspiralslidestart_3271_0 = {&direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, NULL, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0, &direction_gimmickspiralslidestart_3271_0_0};
static Animation * anim_array_gimmickspiralslidestart_3271[1] = {&anim_gimmickspiralslidestart_3271_0};
static Animations anim_gimmickspiralslidestart_3271 = {1, &anim_array_gimmickspiralslidestart_3271[0]};
static bool anim_gimmickspiralslidestart_3271_initialized;
class GimmickSpiralSlideStart_3271 : public Active
{
public:
    GimmickSpiralSlideStart_3271(int x, int y) : Active(x, y, GimmickSpiralSlideStart_3271_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpiralSlideStart", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspiralslidestart_3271;
        if (!anim_gimmickspiralslidestart_3271_initialized) {
            anim_gimmickspiralslidestart_3271_initialized = true;
            images_gimmickspiralslidestart_3271_0_0[0] = get_internal_image(3192);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspiralslidestart_3271(int x, int y)
{
    return new (Active::pool.create()) GimmickSpiralSlideStart_3271(x, y);
}
static Image* images_gimmickspiralslideend_3272_0_0[1];
static Direction direction_gimmickspiralslideend_3272_0_0 = {0, 50, 50, 0, 1, images_gimmickspiralslideend_3272_0_0, 1};
static Animation anim_gimmickspiralslideend_3272_0 = {&direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, NULL, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0, &direction_gimmickspiralslideend_3272_0_0};
static Animation * anim_array_gimmickspiralslideend_3272[1] = {&anim_gimmickspiralslideend_3272_0};
static Animations anim_gimmickspiralslideend_3272 = {1, &anim_array_gimmickspiralslideend_3272[0]};
static bool anim_gimmickspiralslideend_3272_initialized;
class GimmickSpiralSlideEnd_3272 : public Active
{
public:
    GimmickSpiralSlideEnd_3272(int x, int y) : Active(x, y, GimmickSpiralSlideEnd_3272_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpiralSlideEnd", 22);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspiralslideend_3272;
        if (!anim_gimmickspiralslideend_3272_initialized) {
            anim_gimmickspiralslideend_3272_initialized = true;
            images_gimmickspiralslideend_3272_0_0[0] = get_internal_image(4661);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspiralslideend_3272(int x, int y)
{
    return new (Active::pool.create()) GimmickSpiralSlideEnd_3272(x, y);
}
class SlideCheck_3273 : public Counter
{
public:
    SlideCheck_3273(int x, int y) : Counter(x, y, SlideCheck_3273_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SlideCheck", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = -999999999;
        maximum = 999999999;
        set(0);
    }
};
FrameObject * create_slidecheck_3273(int x, int y)
{
    return new (Counter::pool.create()) SlideCheck_3273(x, y);
}
static Image* images_levelglacierplatform1_3274_0_0[1];
static Direction direction_levelglacierplatform1_3274_0_0 = {0, 100, 100, 0, 1, images_levelglacierplatform1_3274_0_0, 1};
static Animation anim_levelglacierplatform1_3274_0 = {&direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, NULL, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0, &direction_levelglacierplatform1_3274_0_0};
static Animation * anim_array_levelglacierplatform1_3274[1] = {&anim_levelglacierplatform1_3274_0};
static Animations anim_levelglacierplatform1_3274 = {1, &anim_array_levelglacierplatform1_3274[0]};
static bool anim_levelglacierplatform1_3274_initialized;
class LevelGlacierPlatform1_3274 : public Active
{
public:
    LevelGlacierPlatform1_3274(int x, int y) : Active(x, y, LevelGlacierPlatform1_3274_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_GlacierPlatform1", 22);
#endif
        this->animations = &anim_levelglacierplatform1_3274;
        if (!anim_levelglacierplatform1_3274_initialized) {
            anim_levelglacierplatform1_3274_initialized = true;
            images_levelglacierplatform1_3274_0_0[0] = get_internal_image(13668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 10);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelglacierplatform1_3274(int x, int y)
{
    return new (Active::pool.create()) LevelGlacierPlatform1_3274(x, y);
}
class BGSpiralSlideFront_3275 : public Backdrop
{
public:
    BGSpiralSlideFront_3275(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideFront", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDEFRONT
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDEFRONT].push_back(this);
#endif
        image = get_internal_image(3226);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidefront_3275(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideFront_3275(x, y);
}
class BGSpiralSlideTopFront_3276 : public Backdrop
{
public:
    BGSpiralSlideTopFront_3276(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SpiralSlideTopFront", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SPIRALSLIDETOPFRONT
        manager.frame->back_instances[BACK_ID_BG_SPIRALSLIDETOPFRONT].push_back(this);
#endif
        image = get_internal_image(14231);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgspiralslidetopfront_3276(int x, int y)
{
    return new (Backdrop::pool.create()) BGSpiralSlideTopFront_3276(x, y);
}
class BGBackRocks1_3277 : public Backdrop
{
public:
    BGBackRocks1_3277(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_1
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_1].push_back(this);
#endif
        image = get_internal_image(13689);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks1_3277(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks1_3277(x, y);
}
class BGBackRocks2_3278 : public Backdrop
{
public:
    BGBackRocks2_3278(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_2
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_2].push_back(this);
#endif
        image = get_internal_image(13691);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks2_3278(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks2_3278(x, y);
}
class BGBackRocks3_3279 : public Backdrop
{
public:
    BGBackRocks3_3279(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_BackRocks 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_BACKROCKS_3
        manager.frame->back_instances[BACK_ID_BG_BACKROCKS_3].push_back(this);
#endif
        image = get_internal_image(13690);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgbackrocks3_3279(int x, int y)
{
    return new (Backdrop::pool.create()) BGBackRocks3_3279(x, y);
}
class BGDeadTree3_3280 : public Backdrop
{
public:
    BGDeadTree3_3280(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_DeadTree 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_DEADTREE_3
        manager.frame->back_instances[BACK_ID_BG_DEADTREE_3].push_back(this);
#endif
        image = get_internal_image(11699);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgdeadtree3_3280(int x, int y)
{
    return new (Backdrop::pool.create()) BGDeadTree3_3280(x, y);
}
class BGRocks16_3281 : public Backdrop
{
public:
    BGRocks16_3281(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 16", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_16
        manager.frame->back_instances[BACK_ID_BG_ROCKS_16].push_back(this);
#endif
        image = get_internal_image(14208);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks16_3281(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks16_3281(x, y);
}
class BGSnowSlope3_3282 : public Backdrop
{
public:
    BGSnowSlope3_3282(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_SnowSlope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOWSLOPE_3
        manager.frame->back_instances[BACK_ID_BG_SNOWSLOPE_3].push_back(this);
#endif
        image = get_internal_image(12437);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnowslope3_3282(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnowSlope3_3282(x, y);
}
class BGRocks17_3283 : public Backdrop
{
public:
    BGRocks17_3283(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_17
        manager.frame->back_instances[BACK_ID_BG_ROCKS_17].push_back(this);
#endif
        image = get_internal_image(1552);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgrocks17_3283(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks17_3283(x, y);
}
class BGSnow13_3284 : public Backdrop
{
public:
    BGSnow13_3284(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_13
        manager.frame->back_instances[BACK_ID_BG_SNOW_13].push_back(this);
#endif
        image = get_internal_image(14635);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow13_3284(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow13_3284(x, y);
}
class BGSnow14_3285 : public Backdrop
{
public:
    BGSnow14_3285(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Snow 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_SNOW_14
        manager.frame->back_instances[BACK_ID_BG_SNOW_14].push_back(this);
#endif
        image = get_internal_image(14634);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgsnow14_3285(int x, int y)
{
    return new (Backdrop::pool.create()) BGSnow14_3285(x, y);
}
static Image* images_gimmickbgbar_3286_0_0[5];
static Direction direction_gimmickbgbar_3286_0_0 = {0, 100, 100, 0, -1, images_gimmickbgbar_3286_0_0, 5};
static Animation anim_gimmickbgbar_3286_0 = {&direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, NULL, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0, &direction_gimmickbgbar_3286_0_0};
static Animation * anim_array_gimmickbgbar_3286[1] = {&anim_gimmickbgbar_3286_0};
static Animations anim_gimmickbgbar_3286 = {1, &anim_array_gimmickbgbar_3286[0]};
static bool anim_gimmickbgbar_3286_initialized;
class GimmickBGBar_3286 : public Active
{
public:
    GimmickBGBar_3286(int x, int y) : Active(x, y, GimmickBGBar_3286_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BG_Bar", 14);
#endif
        this->animations = &anim_gimmickbgbar_3286;
        if (!anim_gimmickbgbar_3286_initialized) {
            anim_gimmickbgbar_3286_initialized = true;
            images_gimmickbgbar_3286_0_0[0] = get_internal_image(1632);
            images_gimmickbgbar_3286_0_0[1] = get_internal_image(3622);
            images_gimmickbgbar_3286_0_0[2] = get_internal_image(11682);
            images_gimmickbgbar_3286_0_0[3] = get_internal_image(11681);
            images_gimmickbgbar_3286_0_0[4] = get_internal_image(1616);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbgbar_3286(int x, int y)
{
    return new (Active::pool.create()) GimmickBGBar_3286(x, y);
}
static Image* images_gimmickbgbarmask_3287_0_0[1];
static Direction direction_gimmickbgbarmask_3287_0_0 = {0, 50, 50, 0, 1, images_gimmickbgbarmask_3287_0_0, 1};
static Animation anim_gimmickbgbarmask_3287_0 = {&direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, NULL, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0, &direction_gimmickbgbarmask_3287_0_0};
static Animation * anim_array_gimmickbgbarmask_3287[1] = {&anim_gimmickbgbarmask_3287_0};
static Animations anim_gimmickbgbarmask_3287 = {1, &anim_array_gimmickbgbarmask_3287[0]};
static bool anim_gimmickbgbarmask_3287_initialized;
class GimmickBGBarMask_3287 : public Active
{
public:
    GimmickBGBarMask_3287(int x, int y) : Active(x, y, GimmickBGBarMask_3287_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_BG_BarMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_gimmickbgbarmask_3287;
        if (!anim_gimmickbgbarmask_3287_initialized) {
            anim_gimmickbgbarmask_3287_initialized = true;
            images_gimmickbgbarmask_3287_0_0[0] = get_internal_image(948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 128);
    }
};
FrameObject * create_gimmickbgbarmask_3287(int x, int y)
{
    return new (Active::pool.create()) GimmickBGBarMask_3287(x, y);
}
class BGFacility9_3288 : public Backdrop
{
public:
    BGFacility9_3288(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_9
        manager.frame->back_instances[BACK_ID_BG_FACILITY_9].push_back(this);
#endif
        image = get_internal_image(14229);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility9_3288(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility9_3288(x, y);
}
class BGFacility11_3289 : public Backdrop
{
public:
    BGFacility11_3289(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_11
        manager.frame->back_instances[BACK_ID_BG_FACILITY_11].push_back(this);
#endif
        image = get_internal_image(14227);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility11_3289(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility11_3289(x, y);
}
class BGFacility10_3290 : public Backdrop
{
public:
    BGFacility10_3290(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_10
        manager.frame->back_instances[BACK_ID_BG_FACILITY_10].push_back(this);
#endif
        image = get_internal_image(13736);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility10_3290(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility10_3290(x, y);
}
class BGRocks17_3291 : public Backdrop
{
public:
    BGRocks17_3291(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Rocks 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_ROCKS_17
        manager.frame->back_instances[BACK_ID_BG_ROCKS_17].push_back(this);
#endif
        image = get_internal_image(1552);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgrocks17_3291(int x, int y)
{
    return new (Backdrop::pool.create()) BGRocks17_3291(x, y);
}
class BGFacility1_3292 : public Backdrop
{
public:
    BGFacility1_3292(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_1
        manager.frame->back_instances[BACK_ID_BG_FACILITY_1].push_back(this);
#endif
        image = get_internal_image(13924);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility1_3292(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility1_3292(x, y);
}
class BGFacility3_3293 : public Backdrop
{
public:
    BGFacility3_3293(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_3
        manager.frame->back_instances[BACK_ID_BG_FACILITY_3].push_back(this);
#endif
        image = get_internal_image(13902);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility3_3293(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility3_3293(x, y);
}
class BGFacility2_3294 : public Backdrop
{
public:
    BGFacility2_3294(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_2
        manager.frame->back_instances[BACK_ID_BG_FACILITY_2].push_back(this);
#endif
        image = get_internal_image(13891);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility2_3294(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility2_3294(x, y);
}
class BGFacility6_3295 : public Backdrop
{
public:
    BGFacility6_3295(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_6
        manager.frame->back_instances[BACK_ID_BG_FACILITY_6].push_back(this);
#endif
        image = get_internal_image(13904);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility6_3295(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility6_3295(x, y);
}
class BGFacility4_3296 : public Backdrop
{
public:
    BGFacility4_3296(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_4
        manager.frame->back_instances[BACK_ID_BG_FACILITY_4].push_back(this);
#endif
        image = get_internal_image(13893);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility4_3296(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility4_3296(x, y);
}
class BGFacility5_3297 : public Backdrop
{
public:
    BGFacility5_3297(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_5
        manager.frame->back_instances[BACK_ID_BG_FACILITY_5].push_back(this);
#endif
        image = get_internal_image(13894);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility5_3297(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility5_3297(x, y);
}
class BGFacility7_3298 : public Backdrop
{
public:
    BGFacility7_3298(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_7
        manager.frame->back_instances[BACK_ID_BG_FACILITY_7].push_back(this);
#endif
        image = get_internal_image(13905);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility7_3298(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility7_3298(x, y);
}
class BGFacility13_3299 : public Backdrop
{
public:
    BGFacility13_3299(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_13
        manager.frame->back_instances[BACK_ID_BG_FACILITY_13].push_back(this);
#endif
        image = get_internal_image(13899);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility13_3299(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility13_3299(x, y);
}
class BGFacility14_3300 : public Backdrop
{
public:
    BGFacility14_3300(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_14
        manager.frame->back_instances[BACK_ID_BG_FACILITY_14].push_back(this);
#endif
        image = get_internal_image(13900);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility14_3300(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility14_3300(x, y);
}
class BGFacility12_3301 : public Backdrop
{
public:
    BGFacility12_3301(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_12
        manager.frame->back_instances[BACK_ID_BG_FACILITY_12].push_back(this);
#endif
        image = get_internal_image(13925);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_bgfacility12_3301(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility12_3301(x, y);
}
static Image* images_enemydrillsat_3302_0_0[4];
static Direction direction_enemydrillsat_3302_0_0 = {0, 75, 75, 0, -1, images_enemydrillsat_3302_0_0, 4};
static Animation anim_enemydrillsat_3302_0 = {&direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, NULL, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0, &direction_enemydrillsat_3302_0_0};
static Image* images_enemydrillsat_3302_7_0[3];
static Direction direction_enemydrillsat_3302_7_0 = {0, 75, 75, 0, -1, images_enemydrillsat_3302_7_0, 3};
static Animation anim_enemydrillsat_3302_7 = {&direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, NULL, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0, &direction_enemydrillsat_3302_7_0};
static Image* images_enemydrillsat_3302_11_0[9];
static Direction direction_enemydrillsat_3302_11_0 = {0, 100, 100, 0, 1, images_enemydrillsat_3302_11_0, 9};
static Animation anim_enemydrillsat_3302_11 = {&direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, NULL, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0, &direction_enemydrillsat_3302_11_0};
static Animation * anim_array_enemydrillsat_3302[12] = {&anim_enemydrillsat_3302_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydrillsat_3302_7, NULL, NULL, NULL, &anim_enemydrillsat_3302_11};
static Animations anim_enemydrillsat_3302 = {12, &anim_array_enemydrillsat_3302[0]};
static bool anim_enemydrillsat_3302_initialized;
class EnemyDrillsat_3302 : public Active
{
public:
    EnemyDrillsat_3302(int x, int y) : Active(x, y, EnemyDrillsat_3302_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Drillsat", 14);
#endif
        set_visible(false);
        this->animations = &anim_enemydrillsat_3302;
        if (!anim_enemydrillsat_3302_initialized) {
            anim_enemydrillsat_3302_initialized = true;
            images_enemydrillsat_3302_0_0[0] = get_internal_image(12782);
            images_enemydrillsat_3302_0_0[1] = get_internal_image(12790);
            images_enemydrillsat_3302_0_0[2] = get_internal_image(13597);
            images_enemydrillsat_3302_0_0[3] = get_internal_image(13622);
            images_enemydrillsat_3302_7_0[0] = get_internal_image(13675);
            images_enemydrillsat_3302_7_0[1] = get_internal_image(13674);
            images_enemydrillsat_3302_7_0[2] = get_internal_image(13677);
            images_enemydrillsat_3302_11_0[0] = get_internal_image(13752);
            images_enemydrillsat_3302_11_0[1] = get_internal_image(13767);
            images_enemydrillsat_3302_11_0[2] = get_internal_image(13754);
            images_enemydrillsat_3302_11_0[3] = get_internal_image(13768);
            images_enemydrillsat_3302_11_0[4] = get_internal_image(13765);
            images_enemydrillsat_3302_11_0[5] = get_internal_image(13766);
            images_enemydrillsat_3302_11_0[6] = get_internal_image(13763);
            images_enemydrillsat_3302_11_0[7] = get_internal_image(13764);
            images_enemydrillsat_3302_11_0[8] = get_internal_image(11701);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(7, 100);
    }
};
FrameObject * create_enemydrillsat_3302(int x, int y)
{
    return new (Active::pool.create()) EnemyDrillsat_3302(x, y);
}
static Image* images_levelglacierplatform2_3303_0_0[1];
static Direction direction_levelglacierplatform2_3303_0_0 = {0, 100, 100, 0, 1, images_levelglacierplatform2_3303_0_0, 1};
static Animation anim_levelglacierplatform2_3303_0 = {&direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, NULL, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0, &direction_levelglacierplatform2_3303_0_0};
static Animation * anim_array_levelglacierplatform2_3303[1] = {&anim_levelglacierplatform2_3303_0};
static Animations anim_levelglacierplatform2_3303 = {1, &anim_array_levelglacierplatform2_3303[0]};
static bool anim_levelglacierplatform2_3303_initialized;
class LevelGlacierPlatform2_3303 : public Active
{
public:
    LevelGlacierPlatform2_3303(int x, int y) : Active(x, y, LevelGlacierPlatform2_3303_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_GlacierPlatform2", 22);
#endif
        this->animations = &anim_levelglacierplatform2_3303;
        if (!anim_levelglacierplatform2_3303_initialized) {
            anim_levelglacierplatform2_3303_initialized = true;
            images_levelglacierplatform2_3303_0_0[0] = get_internal_image(13668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelglacierplatform2_3303(int x, int y)
{
    return new (Active::pool.create()) LevelGlacierPlatform2_3303(x, y);
}
class LevelParallaxPiece0_3304 : public SystemBox
{
public:
    LevelParallaxPiece0_3304(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3304_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 314;
        image = get_internal_image(11613);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3304(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3304(x, y);
}
class LevelBrevonShip_3305 : public SystemBox
{
public:
    LevelBrevonShip_3305(int x, int y) : SystemBox(x, y, LevelBrevonShip_3305_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShip", 16);
#endif
        flags |= BACKGROUND;
        width = 306;
        height = 320;
        image = get_internal_image(11424);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonship_3305(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShip_3305(x, y);
}
class LevelParallaxPiece2_3306 : public SystemBox
{
public:
    LevelParallaxPiece2_3306(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3306_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 280;
        image = get_internal_image(7926);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3306(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3306(x, y);
}
static Image* images_gimmickantigrav_3308_0_0[8];
static Direction direction_gimmickantigrav_3308_0_0 = {0, 0, 0, 0, -1, images_gimmickantigrav_3308_0_0, 8};
static Animation anim_gimmickantigrav_3308_0 = {&direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, NULL, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0, &direction_gimmickantigrav_3308_0_0};
static Animation * anim_array_gimmickantigrav_3308[1] = {&anim_gimmickantigrav_3308_0};
static Animations anim_gimmickantigrav_3308 = {1, &anim_array_gimmickantigrav_3308[0]};
static bool anim_gimmickantigrav_3308_initialized;
class GimmickAntigrav_3308 : public Active
{
public:
    GimmickAntigrav_3308(int x, int y) : Active(x, y, GimmickAntigrav_3308_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Antigrav", 16);
#endif
        this->animations = &anim_gimmickantigrav_3308;
        if (!anim_gimmickantigrav_3308_initialized) {
            anim_gimmickantigrav_3308_initialized = true;
            images_gimmickantigrav_3308_0_0[0] = get_internal_image(13744);
            images_gimmickantigrav_3308_0_0[1] = get_internal_image(13772);
            images_gimmickantigrav_3308_0_0[2] = get_internal_image(13771);
            images_gimmickantigrav_3308_0_0[3] = get_internal_image(13773);
            images_gimmickantigrav_3308_0_0[4] = get_internal_image(13774);
            images_gimmickantigrav_3308_0_0[5] = get_internal_image(13777);
            images_gimmickantigrav_3308_0_0[6] = get_internal_image(13776);
            images_gimmickantigrav_3308_0_0[7] = get_internal_image(13775);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_gimmickantigrav_3308(int x, int y)
{
    return new (Active::pool.create()) GimmickAntigrav_3308(x, y);
}
static Image* images_parallaxorb_3309_0_0[1];
static Direction direction_parallaxorb_3309_0_0 = {0, 50, 50, 0, 1, images_parallaxorb_3309_0_0, 1};
static Animation anim_parallaxorb_3309_0 = {&direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, NULL, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0, &direction_parallaxorb_3309_0_0};
static Animation * anim_array_parallaxorb_3309[1] = {&anim_parallaxorb_3309_0};
static Animations anim_parallaxorb_3309 = {1, &anim_array_parallaxorb_3309[0]};
static bool anim_parallaxorb_3309_initialized;
class ParallaxOrb_3309 : public Active
{
public:
    ParallaxOrb_3309(int x, int y) : Active(x, y, ParallaxOrb_3309_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_Orb", 12);
#endif
        this->animations = &anim_parallaxorb_3309;
        if (!anim_parallaxorb_3309_initialized) {
            anim_parallaxorb_3309_initialized = true;
            images_parallaxorb_3309_0_0[0] = get_internal_image(11627);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_parallaxorb_3309(int x, int y)
{
    return new (Active::pool.create()) ParallaxOrb_3309(x, y);
}
static Image* images_parallaxthundercarrierarm_3310_0_0[9];
static Direction direction_parallaxthundercarrierarm_3310_0_0 = {0, 0, 0, 0, 1, images_parallaxthundercarrierarm_3310_0_0, 9};
static Animation anim_parallaxthundercarrierarm_3310_0 = {&direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, NULL, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0, &direction_parallaxthundercarrierarm_3310_0_0};
static Animation * anim_array_parallaxthundercarrierarm_3310[1] = {&anim_parallaxthundercarrierarm_3310_0};
static Animations anim_parallaxthundercarrierarm_3310 = {1, &anim_array_parallaxthundercarrierarm_3310[0]};
static bool anim_parallaxthundercarrierarm_3310_initialized;
class ParallaxThunderCarrierArm_3310 : public Active
{
public:
    ParallaxThunderCarrierArm_3310(int x, int y) : Active(x, y, ParallaxThunderCarrierArm_3310_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Parallax_ThunderCarrierArm", 26);
#endif
        this->animations = &anim_parallaxthundercarrierarm_3310;
        if (!anim_parallaxthundercarrierarm_3310_initialized) {
            anim_parallaxthundercarrierarm_3310_initialized = true;
            images_parallaxthundercarrierarm_3310_0_0[0] = get_internal_image(11628);
            images_parallaxthundercarrierarm_3310_0_0[1] = get_internal_image(13623);
            images_parallaxthundercarrierarm_3310_0_0[2] = get_internal_image(13778);
            images_parallaxthundercarrierarm_3310_0_0[3] = get_internal_image(13919);
            images_parallaxthundercarrierarm_3310_0_0[4] = get_internal_image(13906);
            images_parallaxthundercarrierarm_3310_0_0[5] = get_internal_image(13919);
            images_parallaxthundercarrierarm_3310_0_0[6] = get_internal_image(13906);
            images_parallaxthundercarrierarm_3310_0_0[7] = get_internal_image(13847);
            images_parallaxthundercarrierarm_3310_0_0[8] = get_internal_image(13906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_parallaxthundercarrierarm_3310(int x, int y)
{
    return new (Active::pool.create()) ParallaxThunderCarrierArm_3310(x, y);
}
static Image* images_parallaxthundercarrier_3311_0_0[3];
static Direction direction_parallaxthundercarrier_3311_0_0 = {0, 50, 50, 0, -1, images_parallaxthundercarrier_3311_0_0, 3};
static Animation anim_parallaxthundercarrier_3311_0 = {&direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, NULL, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0, &direction_parallaxthundercarrier_3311_0_0};
static Animation * anim_array_parallaxthundercarrier_3311[1] = {&anim_parallaxthundercarrier_3311_0};
static Animations anim_parallaxthundercarrier_3311 = {1, &anim_array_parallaxthundercarrier_3311[0]};
static bool anim_parallaxthundercarrier_3311_initialized;
class ParallaxThunderCarrier_3311 : public Active
{
public:
    ParallaxThunderCarrier_3311(int x, int y) : Active(x, y, ParallaxThunderCarrier_3311_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_ThunderCarrier", 23);
#endif
        this->animations = &anim_parallaxthundercarrier_3311;
        if (!anim_parallaxthundercarrier_3311_initialized) {
            anim_parallaxthundercarrier_3311_initialized = true;
            images_parallaxthundercarrier_3311_0_0[0] = get_internal_image(11685);
            images_parallaxthundercarrier_3311_0_0[1] = get_internal_image(12643);
            images_parallaxthundercarrier_3311_0_0[2] = get_internal_image(13595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(7, -4);
    }
};
FrameObject * create_parallaxthundercarrier_3311(int x, int y)
{
    return new (Active::pool.create()) ParallaxThunderCarrier_3311(x, y);
}
static Image* images_parallaxufo_3312_0_0[6];
static Direction direction_parallaxufo_3312_0_0 = {0, 90, 90, 0, -1, images_parallaxufo_3312_0_0, 6};
static Animation anim_parallaxufo_3312_0 = {&direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, NULL, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0, &direction_parallaxufo_3312_0_0};
static Image* images_parallaxufo_3312_7_0[3];
static Direction direction_parallaxufo_3312_7_0 = {0, 50, 50, 0, -1, images_parallaxufo_3312_7_0, 3};
static Animation anim_parallaxufo_3312_7 = {&direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, NULL, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0, &direction_parallaxufo_3312_7_0};
static Animation * anim_array_parallaxufo_3312[8] = {&anim_parallaxufo_3312_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_parallaxufo_3312_7};
static Animations anim_parallaxufo_3312 = {8, &anim_array_parallaxufo_3312[0]};
static bool anim_parallaxufo_3312_initialized;
class ParallaxUFO_3312 : public Active
{
public:
    ParallaxUFO_3312(int x, int y) : Active(x, y, ParallaxUFO_3312_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Parallax_UFO", 12);
#endif
        this->animations = &anim_parallaxufo_3312;
        if (!anim_parallaxufo_3312_initialized) {
            anim_parallaxufo_3312_initialized = true;
            images_parallaxufo_3312_0_0[0] = get_internal_image(13842);
            images_parallaxufo_3312_0_0[1] = get_internal_image(13845);
            images_parallaxufo_3312_0_0[2] = get_internal_image(13931);
            images_parallaxufo_3312_0_0[3] = get_internal_image(13920);
            images_parallaxufo_3312_0_0[4] = get_internal_image(13921);
            images_parallaxufo_3312_0_0[5] = get_internal_image(13932);
            images_parallaxufo_3312_7_0[0] = get_internal_image(13525);
            images_parallaxufo_3312_7_0[1] = get_internal_image(13524);
            images_parallaxufo_3312_7_0[2] = get_internal_image(13522);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, -3);
    }
};
FrameObject * create_parallaxufo_3312(int x, int y)
{
    return new (Active::pool.create()) ParallaxUFO_3312(x, y);
}
