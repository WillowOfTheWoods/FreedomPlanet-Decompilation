#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class SBGreenSupportBeam2_2311 : public Backdrop
{
public:
    SBGreenSupportBeam2_2311(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenSupportBeam 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GREENSUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_GREENSUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12281);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgreensupportbeam2_2311(int x, int y)
{
    return new (Backdrop::pool.create()) SBGreenSupportBeam2_2311(x, y);
}
class SBHangingWheel1_2312 : public Backdrop
{
public:
    SBHangingWheel1_2312(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingWheel 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGWHEEL_1
        manager.frame->back_instances[BACK_ID_SB_HANGINGWHEEL_1].push_back(this);
#endif
        image = get_internal_image(2728);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingwheel1_2312(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingWheel1_2312(x, y);
}
static Image* images_enemymagnetizerhand_2313_0_0[6];
static Direction direction_enemymagnetizerhand_2313_0_0 = {0, 30, 30, 0, -1, images_enemymagnetizerhand_2313_0_0, 6};
static Animation anim_enemymagnetizerhand_2313_0 = {&direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, NULL, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0, &direction_enemymagnetizerhand_2313_0_0};
static Image* images_enemymagnetizerhand_2313_7_0[2];
static Direction direction_enemymagnetizerhand_2313_7_0 = {0, 50, 50, 0, -1, images_enemymagnetizerhand_2313_7_0, 2};
static Animation anim_enemymagnetizerhand_2313_7 = {&direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, NULL, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0, &direction_enemymagnetizerhand_2313_7_0};
static Image* images_enemymagnetizerhand_2313_8_0[3];
static Direction direction_enemymagnetizerhand_2313_8_0 = {0, 50, 50, 0, -1, images_enemymagnetizerhand_2313_8_0, 3};
static Animation anim_enemymagnetizerhand_2313_8 = {&direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, NULL, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0, &direction_enemymagnetizerhand_2313_8_0};
static Animation * anim_array_enemymagnetizerhand_2313[9] = {&anim_enemymagnetizerhand_2313_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizerhand_2313_7, &anim_enemymagnetizerhand_2313_8};
static Animations anim_enemymagnetizerhand_2313 = {9, &anim_array_enemymagnetizerhand_2313[0]};
static bool anim_enemymagnetizerhand_2313_initialized;
class EnemyMagnetizerHand_2313 : public Active
{
public:
    EnemyMagnetizerHand_2313(int x, int y) : Active(x, y, EnemyMagnetizerHand_2313_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerHand", 20);
#endif
        this->animations = &anim_enemymagnetizerhand_2313;
        if (!anim_enemymagnetizerhand_2313_initialized) {
            anim_enemymagnetizerhand_2313_initialized = true;
            images_enemymagnetizerhand_2313_0_0[0] = get_internal_image(4137);
            images_enemymagnetizerhand_2313_0_0[1] = get_internal_image(4137);
            images_enemymagnetizerhand_2313_0_0[2] = get_internal_image(4138);
            images_enemymagnetizerhand_2313_0_0[3] = get_internal_image(4141);
            images_enemymagnetizerhand_2313_0_0[4] = get_internal_image(4141);
            images_enemymagnetizerhand_2313_0_0[5] = get_internal_image(4138);
            images_enemymagnetizerhand_2313_7_0[0] = get_internal_image(4138);
            images_enemymagnetizerhand_2313_7_0[1] = get_internal_image(4142);
            images_enemymagnetizerhand_2313_8_0[0] = get_internal_image(4143);
            images_enemymagnetizerhand_2313_8_0[1] = get_internal_image(4146);
            images_enemymagnetizerhand_2313_8_0[2] = get_internal_image(5063);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_enemymagnetizerhand_2313(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerHand_2313(x, y);
}
static Image* images_enemymagnetizerline_2314_0_0[1];
static Direction direction_enemymagnetizerline_2314_0_0 = {0, 100, 100, 0, 1, images_enemymagnetizerline_2314_0_0, 1};
static Animation anim_enemymagnetizerline_2314_0 = {&direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, NULL, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0, &direction_enemymagnetizerline_2314_0_0};
static Image* images_enemymagnetizerline_2314_8_0[3];
static Direction direction_enemymagnetizerline_2314_8_0 = {0, 50, 50, 0, -1, images_enemymagnetizerline_2314_8_0, 3};
static Animation anim_enemymagnetizerline_2314_8 = {&direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, NULL, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0, &direction_enemymagnetizerline_2314_8_0};
static Animation * anim_array_enemymagnetizerline_2314[9] = {&anim_enemymagnetizerline_2314_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizerline_2314_8};
static Animations anim_enemymagnetizerline_2314 = {9, &anim_array_enemymagnetizerline_2314[0]};
static bool anim_enemymagnetizerline_2314_initialized;
class EnemyMagnetizerLine_2314 : public Active
{
public:
    EnemyMagnetizerLine_2314(int x, int y) : Active(x, y, EnemyMagnetizerLine_2314_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerLine", 20);
#endif
        this->animations = &anim_enemymagnetizerline_2314;
        if (!anim_enemymagnetizerline_2314_initialized) {
            anim_enemymagnetizerline_2314_initialized = true;
            images_enemymagnetizerline_2314_0_0[0] = get_internal_image(5064);
            images_enemymagnetizerline_2314_8_0[0] = get_internal_image(5067);
            images_enemymagnetizerline_2314_8_0[1] = get_internal_image(5068);
            images_enemymagnetizerline_2314_8_0[2] = get_internal_image(5069);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 3);
    }
};
FrameObject * create_enemymagnetizerline_2314(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerLine_2314(x, y);
}
static Image* images_enemymagnetizer_2315_0_0[4];
static Direction direction_enemymagnetizer_2315_0_0 = {0, 90, 90, 0, -1, images_enemymagnetizer_2315_0_0, 4};
static Animation anim_enemymagnetizer_2315_0 = {&direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, NULL, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0, &direction_enemymagnetizer_2315_0_0};
static Image* images_enemymagnetizer_2315_7_0[8];
static Direction direction_enemymagnetizer_2315_7_0 = {0, 90, 90, 0, -1, images_enemymagnetizer_2315_7_0, 8};
static Animation anim_enemymagnetizer_2315_7 = {&direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, NULL, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0, &direction_enemymagnetizer_2315_7_0};
static Animation * anim_array_enemymagnetizer_2315[8] = {&anim_enemymagnetizer_2315_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemymagnetizer_2315_7};
static Animations anim_enemymagnetizer_2315 = {8, &anim_array_enemymagnetizer_2315[0]};
static bool anim_enemymagnetizer_2315_initialized;
class EnemyMagnetizer_2315 : public Active
{
public:
    EnemyMagnetizer_2315(int x, int y) : Active(x, y, EnemyMagnetizer_2315_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Magnetizer", 16);
#endif
        this->animations = &anim_enemymagnetizer_2315;
        if (!anim_enemymagnetizer_2315_initialized) {
            anim_enemymagnetizer_2315_initialized = true;
            images_enemymagnetizer_2315_0_0[0] = get_internal_image(8996);
            images_enemymagnetizer_2315_0_0[1] = get_internal_image(8925);
            images_enemymagnetizer_2315_0_0[2] = get_internal_image(8997);
            images_enemymagnetizer_2315_0_0[3] = get_internal_image(8995);
            images_enemymagnetizer_2315_7_0[0] = get_internal_image(5113);
            images_enemymagnetizer_2315_7_0[1] = get_internal_image(5116);
            images_enemymagnetizer_2315_7_0[2] = get_internal_image(5426);
            images_enemymagnetizer_2315_7_0[3] = get_internal_image(5428);
            images_enemymagnetizer_2315_7_0[4] = get_internal_image(5429);
            images_enemymagnetizer_2315_7_0[5] = get_internal_image(5430);
            images_enemymagnetizer_2315_7_0[6] = get_internal_image(5431);
            images_enemymagnetizer_2315_7_0[7] = get_internal_image(5432);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, 1);
        alterables->values.set(6, 192);
    }
};
FrameObject * create_enemymagnetizer_2315(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizer_2315(x, y);
}
static Image* images_enemymagnetizercrate_2316_0_0[1];
static Direction direction_enemymagnetizercrate_2316_0_0 = {0, 100, 100, 0, 1, images_enemymagnetizercrate_2316_0_0, 1};
static Animation anim_enemymagnetizercrate_2316_0 = {&direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, NULL, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0, &direction_enemymagnetizercrate_2316_0_0};
static Animation * anim_array_enemymagnetizercrate_2316[1] = {&anim_enemymagnetizercrate_2316_0};
static Animations anim_enemymagnetizercrate_2316 = {1, &anim_array_enemymagnetizercrate_2316[0]};
static bool anim_enemymagnetizercrate_2316_initialized;
class EnemyMagnetizerCrate_2316 : public Active
{
public:
    EnemyMagnetizerCrate_2316(int x, int y) : Active(x, y, EnemyMagnetizerCrate_2316_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Enemy_MagnetizerCrate", 21);
#endif
        this->animations = &anim_enemymagnetizercrate_2316;
        if (!anim_enemymagnetizercrate_2316_initialized) {
            anim_enemymagnetizercrate_2316_initialized = true;
            images_enemymagnetizercrate_2316_0_0[0] = get_internal_image(5871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 3);
    }
};
FrameObject * create_enemymagnetizercrate_2316(int x, int y)
{
    return new (Active::pool.create()) EnemyMagnetizerCrate_2316(x, y);
}
static Image* images_breakablefloor1_2317_0_0[1];
static Direction direction_breakablefloor1_2317_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2317_0_0, 1};
static Animation anim_breakablefloor1_2317_0 = {&direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, NULL, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0, &direction_breakablefloor1_2317_0_0};
static Animation * anim_array_breakablefloor1_2317[1] = {&anim_breakablefloor1_2317_0};
static Animations anim_breakablefloor1_2317 = {1, &anim_array_breakablefloor1_2317[0]};
static bool anim_breakablefloor1_2317_initialized;
class BreakableFloor1_2317 : public Active
{
public:
    BreakableFloor1_2317(int x, int y) : Active(x, y, BreakableFloor1_2317_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2317;
        if (!anim_breakablefloor1_2317_initialized) {
            anim_breakablefloor1_2317_initialized = true;
            images_breakablefloor1_2317_0_0[0] = get_internal_image(5123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2317(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2317(x, y);
}
static Image* images_breakablefloor2_2318_0_0[1];
static Direction direction_breakablefloor2_2318_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2318_0_0, 1};
static Animation anim_breakablefloor2_2318_0 = {&direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, NULL, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0, &direction_breakablefloor2_2318_0_0};
static Animation * anim_array_breakablefloor2_2318[1] = {&anim_breakablefloor2_2318_0};
static Animations anim_breakablefloor2_2318 = {1, &anim_array_breakablefloor2_2318[0]};
static bool anim_breakablefloor2_2318_initialized;
class BreakableFloor2_2318 : public Active
{
public:
    BreakableFloor2_2318(int x, int y) : Active(x, y, BreakableFloor2_2318_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2318;
        if (!anim_breakablefloor2_2318_initialized) {
            anim_breakablefloor2_2318_initialized = true;
            images_breakablefloor2_2318_0_0[0] = get_internal_image(4144);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2318(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2318(x, y);
}
static Image* images_enemypelletizer_2319_0_0[4];
static Direction direction_enemypelletizer_2319_0_0 = {0, 90, 90, 0, -1, images_enemypelletizer_2319_0_0, 4};
static Image* images_enemypelletizer_2319_0_1[4];
static Direction direction_enemypelletizer_2319_0_1 = {1, 90, 90, 0, -1, images_enemypelletizer_2319_0_1, 4};
static Image* images_enemypelletizer_2319_0_2[4];
static Direction direction_enemypelletizer_2319_0_2 = {2, 90, 90, 0, -1, images_enemypelletizer_2319_0_2, 4};
static Animation anim_enemypelletizer_2319_0 = {&direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_1, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, &direction_enemypelletizer_2319_0_2, NULL, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0, &direction_enemypelletizer_2319_0_0};
static Animation * anim_array_enemypelletizer_2319[1] = {&anim_enemypelletizer_2319_0};
static Animations anim_enemypelletizer_2319 = {1, &anim_array_enemypelletizer_2319[0]};
static bool anim_enemypelletizer_2319_initialized;
class EnemyPelletizer_2319 : public Active
{
public:
    EnemyPelletizer_2319(int x, int y) : Active(x, y, EnemyPelletizer_2319_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pelletizer", 16);
#endif
        this->animations = &anim_enemypelletizer_2319;
        if (!anim_enemypelletizer_2319_initialized) {
            anim_enemypelletizer_2319_initialized = true;
            images_enemypelletizer_2319_0_0[0] = get_internal_image(5418);
            images_enemypelletizer_2319_0_0[1] = get_internal_image(5412);
            images_enemypelletizer_2319_0_0[2] = get_internal_image(5416);
            images_enemypelletizer_2319_0_0[3] = get_internal_image(5514);
            images_enemypelletizer_2319_0_1[0] = get_internal_image(5515);
            images_enemypelletizer_2319_0_1[1] = get_internal_image(5516);
            images_enemypelletizer_2319_0_1[2] = get_internal_image(5518);
            images_enemypelletizer_2319_0_1[3] = get_internal_image(5519);
            images_enemypelletizer_2319_0_2[0] = get_internal_image(3606);
            images_enemypelletizer_2319_0_2[1] = get_internal_image(5425);
            images_enemypelletizer_2319_0_2[2] = get_internal_image(5407);
            images_enemypelletizer_2319_0_2[3] = get_internal_image(5391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemypelletizer_2319(int x, int y)
{
    return new (Active::pool.create()) EnemyPelletizer_2319(x, y);
}
static Image* images_gimmickchainwallmaskdown_2320_0_0[1];
static Direction direction_gimmickchainwallmaskdown_2320_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallmaskdown_2320_0_0, 1};
static Animation anim_gimmickchainwallmaskdown_2320_0 = {&direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, NULL, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0, &direction_gimmickchainwallmaskdown_2320_0_0};
static Animation * anim_array_gimmickchainwallmaskdown_2320[1] = {&anim_gimmickchainwallmaskdown_2320_0};
static Animations anim_gimmickchainwallmaskdown_2320 = {1, &anim_array_gimmickchainwallmaskdown_2320[0]};
static bool anim_gimmickchainwallmaskdown_2320_initialized;
class GimmickChainWallMaskDown_2320 : public Active
{
public:
    GimmickChainWallMaskDown_2320(int x, int y) : Active(x, y, GimmickChainWallMaskDown_2320_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallMaskDown", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickchainwallmaskdown_2320;
        if (!anim_gimmickchainwallmaskdown_2320_initialized) {
            anim_gimmickchainwallmaskdown_2320_initialized = true;
            images_gimmickchainwallmaskdown_2320_0_0[0] = get_internal_image(5024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallmaskdown_2320(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallMaskDown_2320(x, y);
}
static Image* images_gimmickcrusherplatform_2321_0_0[8];
static Direction direction_gimmickcrusherplatform_2321_0_0 = {0, 0, 0, 0, -1, images_gimmickcrusherplatform_2321_0_0, 8};
static Animation anim_gimmickcrusherplatform_2321_0 = {&direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, NULL, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0, &direction_gimmickcrusherplatform_2321_0_0};
static Animation * anim_array_gimmickcrusherplatform_2321[1] = {&anim_gimmickcrusherplatform_2321_0};
static Animations anim_gimmickcrusherplatform_2321 = {1, &anim_array_gimmickcrusherplatform_2321[0]};
static bool anim_gimmickcrusherplatform_2321_initialized;
class GimmickCrusherPlatform_2321 : public Active
{
public:
    GimmickCrusherPlatform_2321(int x, int y) : Active(x, y, GimmickCrusherPlatform_2321_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_CrusherPlatform", 23);
#endif
        this->animations = &anim_gimmickcrusherplatform_2321;
        if (!anim_gimmickcrusherplatform_2321_initialized) {
            anim_gimmickcrusherplatform_2321_initialized = true;
            images_gimmickcrusherplatform_2321_0_0[0] = get_internal_image(5507);
            images_gimmickcrusherplatform_2321_0_0[1] = get_internal_image(5507);
            images_gimmickcrusherplatform_2321_0_0[2] = get_internal_image(5507);
            images_gimmickcrusherplatform_2321_0_0[3] = get_internal_image(5510);
            images_gimmickcrusherplatform_2321_0_0[4] = get_internal_image(5509);
            images_gimmickcrusherplatform_2321_0_0[5] = get_internal_image(5509);
            images_gimmickcrusherplatform_2321_0_0[6] = get_internal_image(5509);
            images_gimmickcrusherplatform_2321_0_0[7] = get_internal_image(5510);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrusherplatform_2321(int x, int y)
{
    return new (Active::pool.create()) GimmickCrusherPlatform_2321(x, y);
}
static Image* images_gimmickchainwallmaskup_2322_0_0[1];
static Direction direction_gimmickchainwallmaskup_2322_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallmaskup_2322_0_0, 1};
static Animation anim_gimmickchainwallmaskup_2322_0 = {&direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, NULL, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0, &direction_gimmickchainwallmaskup_2322_0_0};
static Animation * anim_array_gimmickchainwallmaskup_2322[1] = {&anim_gimmickchainwallmaskup_2322_0};
static Animations anim_gimmickchainwallmaskup_2322 = {1, &anim_array_gimmickchainwallmaskup_2322[0]};
static bool anim_gimmickchainwallmaskup_2322_initialized;
class GimmickChainWallMaskUp_2322 : public Active
{
public:
    GimmickChainWallMaskUp_2322(int x, int y) : Active(x, y, GimmickChainWallMaskUp_2322_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallMaskUp", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickchainwallmaskup_2322;
        if (!anim_gimmickchainwallmaskup_2322_initialized) {
            anim_gimmickchainwallmaskup_2322_initialized = true;
            images_gimmickchainwallmaskup_2322_0_0[0] = get_internal_image(5445);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallmaskup_2322(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallMaskUp_2322(x, y);
}
static Image* images_gimmicksbbar_2323_0_0[4];
static Direction direction_gimmicksbbar_2323_0_0 = {0, 50, 50, 0, -1, images_gimmicksbbar_2323_0_0, 4};
static Animation anim_gimmicksbbar_2323_0 = {&direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, NULL, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0, &direction_gimmicksbbar_2323_0_0};
static Animation * anim_array_gimmicksbbar_2323[1] = {&anim_gimmicksbbar_2323_0};
static Animations anim_gimmicksbbar_2323 = {1, &anim_array_gimmicksbbar_2323[0]};
static bool anim_gimmicksbbar_2323_initialized;
class GimmickSBBar_2323 : public Active
{
public:
    GimmickSBBar_2323(int x, int y) : Active(x, y, GimmickSBBar_2323_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_SB_Bar", 14);
#endif
        this->animations = &anim_gimmicksbbar_2323;
        if (!anim_gimmicksbbar_2323_initialized) {
            anim_gimmicksbbar_2323_initialized = true;
            images_gimmicksbbar_2323_0_0[0] = get_internal_image(13195);
            images_gimmicksbbar_2323_0_0[1] = get_internal_image(13196);
            images_gimmicksbbar_2323_0_0[2] = get_internal_image(13197);
            images_gimmicksbbar_2323_0_0[3] = get_internal_image(13198);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 168);
    }
};
FrameObject * create_gimmicksbbar_2323(int x, int y)
{
    return new (Active::pool.create()) GimmickSBBar_2323(x, y);
}
static Image* images_gimmicksbbarmask_2324_0_0[1];
static Direction direction_gimmicksbbarmask_2324_0_0 = {0, 50, 50, 0, 1, images_gimmicksbbarmask_2324_0_0, 1};
static Animation anim_gimmicksbbarmask_2324_0 = {&direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, NULL, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0, &direction_gimmicksbbarmask_2324_0_0};
static Animation * anim_array_gimmicksbbarmask_2324[1] = {&anim_gimmicksbbarmask_2324_0};
static Animations anim_gimmicksbbarmask_2324 = {1, &anim_array_gimmicksbbarmask_2324[0]};
static bool anim_gimmicksbbarmask_2324_initialized;
class GimmickSBBarMask_2324 : public Active
{
public:
    GimmickSBBarMask_2324(int x, int y) : Active(x, y, GimmickSBBarMask_2324_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_SB_BarMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_gimmicksbbarmask_2324;
        if (!anim_gimmicksbbarmask_2324_initialized) {
            anim_gimmicksbbarmask_2324_initialized = true;
            images_gimmicksbbarmask_2324_0_0[0] = get_internal_image(5880);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 168);
    }
};
FrameObject * create_gimmicksbbarmask_2324(int x, int y)
{
    return new (Active::pool.create()) GimmickSBBarMask_2324(x, y);
}
static Image* images_levelsbmovingblock1_2325_0_0[1];
static Direction direction_levelsbmovingblock1_2325_0_0 = {0, 50, 50, 0, 1, images_levelsbmovingblock1_2325_0_0, 1};
static Animation anim_levelsbmovingblock1_2325_0 = {&direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, NULL, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0, &direction_levelsbmovingblock1_2325_0_0};
static Animation * anim_array_levelsbmovingblock1_2325[1] = {&anim_levelsbmovingblock1_2325_0};
static Animations anim_levelsbmovingblock1_2325 = {1, &anim_array_levelsbmovingblock1_2325[0]};
static bool anim_levelsbmovingblock1_2325_initialized;
class LevelSBMovingBlock1_2325 : public Active
{
public:
    LevelSBMovingBlock1_2325(int x, int y) : Active(x, y, LevelSBMovingBlock1_2325_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_SBMovingBlock 1", 21);
#endif
        this->animations = &anim_levelsbmovingblock1_2325;
        if (!anim_levelsbmovingblock1_2325_initialized) {
            anim_levelsbmovingblock1_2325_initialized = true;
            images_levelsbmovingblock1_2325_0_0[0] = get_internal_image(11607);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelsbmovingblock1_2325(int x, int y)
{
    return new (Active::pool.create()) LevelSBMovingBlock1_2325(x, y);
}
static Image* images_gimmickswingspawner2_2326_0_0[1];
static Direction direction_gimmickswingspawner2_2326_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner2_2326_0_0, 1};
static Animation anim_gimmickswingspawner2_2326_0 = {&direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, NULL, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0, &direction_gimmickswingspawner2_2326_0_0};
static Animation * anim_array_gimmickswingspawner2_2326[1] = {&anim_gimmickswingspawner2_2326_0};
static Animations anim_gimmickswingspawner2_2326 = {1, &anim_array_gimmickswingspawner2_2326[0]};
static bool anim_gimmickswingspawner2_2326_initialized;
class GimmickSwingSpawner2_2326 : public Active
{
public:
    GimmickSwingSpawner2_2326(int x, int y) : Active(x, y, GimmickSwingSpawner2_2326_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner2_2326;
        if (!anim_gimmickswingspawner2_2326_initialized) {
            anim_gimmickswingspawner2_2326_initialized = true;
            images_gimmickswingspawner2_2326_0_0[0] = get_internal_image(7956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_gimmickswingspawner2_2326(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner2_2326(x, y);
}
static Image* images_bossgrapplerarmleft_2327_0_0[1];
static Direction direction_bossgrapplerarmleft_2327_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerarmleft_2327_0_0, 1};
static Animation anim_bossgrapplerarmleft_2327_0 = {&direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, NULL, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0, &direction_bossgrapplerarmleft_2327_0_0};
static Image* images_bossgrapplerarmleft_2327_7_0[2];
static Direction direction_bossgrapplerarmleft_2327_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerarmleft_2327_7_0, 2};
static Animation anim_bossgrapplerarmleft_2327_7 = {&direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, NULL, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0, &direction_bossgrapplerarmleft_2327_7_0};
static Animation * anim_array_bossgrapplerarmleft_2327[8] = {&anim_bossgrapplerarmleft_2327_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerarmleft_2327_7};
static Animations anim_bossgrapplerarmleft_2327 = {8, &anim_array_bossgrapplerarmleft_2327[0]};
static bool anim_bossgrapplerarmleft_2327_initialized;
class BossGrapplerArmLeft_2327 : public Active
{
public:
    BossGrapplerArmLeft_2327(int x, int y) : Active(x, y, BossGrapplerArmLeft_2327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerArmLeft", 20);
#endif
        this->animations = &anim_bossgrapplerarmleft_2327;
        if (!anim_bossgrapplerarmleft_2327_initialized) {
            anim_bossgrapplerarmleft_2327_initialized = true;
            images_bossgrapplerarmleft_2327_0_0[0] = get_internal_image(2263);
            images_bossgrapplerarmleft_2327_7_0[0] = get_internal_image(5940);
            images_bossgrapplerarmleft_2327_7_0[1] = get_internal_image(5938);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerarmleft_2327(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerArmLeft_2327(x, y);
}
static Image* images_bossgrapplerarmright_2328_0_0[1];
static Direction direction_bossgrapplerarmright_2328_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerarmright_2328_0_0, 1};
static Animation anim_bossgrapplerarmright_2328_0 = {&direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, NULL, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0, &direction_bossgrapplerarmright_2328_0_0};
static Image* images_bossgrapplerarmright_2328_7_0[2];
static Direction direction_bossgrapplerarmright_2328_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerarmright_2328_7_0, 2};
static Animation anim_bossgrapplerarmright_2328_7 = {&direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, NULL, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0, &direction_bossgrapplerarmright_2328_7_0};
static Animation * anim_array_bossgrapplerarmright_2328[8] = {&anim_bossgrapplerarmright_2328_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerarmright_2328_7};
static Animations anim_bossgrapplerarmright_2328 = {8, &anim_array_bossgrapplerarmright_2328[0]};
static bool anim_bossgrapplerarmright_2328_initialized;
class BossGrapplerArmRight_2328 : public Active
{
public:
    BossGrapplerArmRight_2328(int x, int y) : Active(x, y, BossGrapplerArmRight_2328_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerArmRight", 21);
#endif
        this->animations = &anim_bossgrapplerarmright_2328;
        if (!anim_bossgrapplerarmright_2328_initialized) {
            anim_bossgrapplerarmright_2328_initialized = true;
            images_bossgrapplerarmright_2328_0_0[0] = get_internal_image(2269);
            images_bossgrapplerarmright_2328_7_0[0] = get_internal_image(5972);
            images_bossgrapplerarmright_2328_7_0[1] = get_internal_image(5959);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerarmright_2328(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerArmRight_2328(x, y);
}
static Image* images_bossgrapplerhandright_2329_0_0[1];
static Direction direction_bossgrapplerhandright_2329_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerhandright_2329_0_0, 1};
static Animation anim_bossgrapplerhandright_2329_0 = {&direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, NULL, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0, &direction_bossgrapplerhandright_2329_0_0};
static Image* images_bossgrapplerhandright_2329_7_0[2];
static Direction direction_bossgrapplerhandright_2329_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerhandright_2329_7_0, 2};
static Animation anim_bossgrapplerhandright_2329_7 = {&direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, NULL, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0, &direction_bossgrapplerhandright_2329_7_0};
static Animation * anim_array_bossgrapplerhandright_2329[8] = {&anim_bossgrapplerhandright_2329_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerhandright_2329_7};
static Animations anim_bossgrapplerhandright_2329 = {8, &anim_array_bossgrapplerhandright_2329[0]};
static bool anim_bossgrapplerhandright_2329_initialized;
class BossGrapplerHandRight_2329 : public Active
{
public:
    BossGrapplerHandRight_2329(int x, int y) : Active(x, y, BossGrapplerHandRight_2329_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerHandRight", 22);
#endif
        this->animations = &anim_bossgrapplerhandright_2329;
        if (!anim_bossgrapplerhandright_2329_initialized) {
            anim_bossgrapplerhandright_2329_initialized = true;
            images_bossgrapplerhandright_2329_0_0[0] = get_internal_image(2395);
            images_bossgrapplerhandright_2329_7_0[0] = get_internal_image(2610);
            images_bossgrapplerhandright_2329_7_0[1] = get_internal_image(2395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerhandright_2329(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerHandRight_2329(x, y);
}
static Image* images_bossgrapplerhandleft_2330_0_0[1];
static Direction direction_bossgrapplerhandleft_2330_0_0 = {0, 50, 50, 0, 1, images_bossgrapplerhandleft_2330_0_0, 1};
static Animation anim_bossgrapplerhandleft_2330_0 = {&direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, NULL, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0, &direction_bossgrapplerhandleft_2330_0_0};
static Image* images_bossgrapplerhandleft_2330_7_0[2];
static Direction direction_bossgrapplerhandleft_2330_7_0 = {0, 50, 50, 0, -1, images_bossgrapplerhandleft_2330_7_0, 2};
static Animation anim_bossgrapplerhandleft_2330_7 = {&direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, NULL, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0, &direction_bossgrapplerhandleft_2330_7_0};
static Animation * anim_array_bossgrapplerhandleft_2330[8] = {&anim_bossgrapplerhandleft_2330_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrapplerhandleft_2330_7};
static Animations anim_bossgrapplerhandleft_2330 = {8, &anim_array_bossgrapplerhandleft_2330[0]};
static bool anim_bossgrapplerhandleft_2330_initialized;
class BossGrapplerHandLeft_2330 : public Active
{
public:
    BossGrapplerHandLeft_2330(int x, int y) : Active(x, y, BossGrapplerHandLeft_2330_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GrapplerHandLeft", 21);
#endif
        this->animations = &anim_bossgrapplerhandleft_2330;
        if (!anim_bossgrapplerhandleft_2330_initialized) {
            anim_bossgrapplerhandleft_2330_initialized = true;
            images_bossgrapplerhandleft_2330_0_0[0] = get_internal_image(2266);
            images_bossgrapplerhandleft_2330_7_0[0] = get_internal_image(2608);
            images_bossgrapplerhandleft_2330_7_0[1] = get_internal_image(2266);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgrapplerhandleft_2330(int x, int y)
{
    return new (Active::pool.create()) BossGrapplerHandLeft_2330(x, y);
}
static Image* images_bossgrappler_2331_0_0[1];
static Direction direction_bossgrappler_2331_0_0 = {0, 50, 50, 0, 1, images_bossgrappler_2331_0_0, 1};
static Image* images_bossgrappler_2331_0_1[2];
static Direction direction_bossgrappler_2331_0_1 = {1, 50, 50, 0, -1, images_bossgrappler_2331_0_1, 2};
static Image* images_bossgrappler_2331_0_2[1];
static Direction direction_bossgrappler_2331_0_2 = {2, 50, 50, 0, -1, images_bossgrappler_2331_0_2, 1};
static Animation anim_bossgrappler_2331_0 = {&direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_1, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, &direction_bossgrappler_2331_0_2, NULL, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0, &direction_bossgrappler_2331_0_0};
static Image* images_bossgrappler_2331_7_0[2];
static Direction direction_bossgrappler_2331_7_0 = {0, 50, 50, 0, -1, images_bossgrappler_2331_7_0, 2};
static Image* images_bossgrappler_2331_7_1[2];
static Direction direction_bossgrappler_2331_7_1 = {1, 50, 50, 0, -1, images_bossgrappler_2331_7_1, 2};
static Image* images_bossgrappler_2331_7_2[2];
static Direction direction_bossgrappler_2331_7_2 = {2, 50, 50, 0, -1, images_bossgrappler_2331_7_2, 2};
static Animation anim_bossgrappler_2331_7 = {&direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_1, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, &direction_bossgrappler_2331_7_2, NULL, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0, &direction_bossgrappler_2331_7_0};
static Image* images_bossgrappler_2331_8_0[2];
static Direction direction_bossgrappler_2331_8_0 = {0, 50, 50, 0, -1, images_bossgrappler_2331_8_0, 2};
static Animation anim_bossgrappler_2331_8 = {&direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, NULL, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0, &direction_bossgrappler_2331_8_0};
static Animation * anim_array_bossgrappler_2331[9] = {&anim_bossgrappler_2331_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgrappler_2331_7, &anim_bossgrappler_2331_8};
static Animations anim_bossgrappler_2331 = {9, &anim_array_bossgrappler_2331[0]};
static bool anim_bossgrappler_2331_initialized;
class BossGrappler_2331 : public Active
{
public:
    BossGrappler_2331(int x, int y) : Active(x, y, BossGrappler_2331_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Grappler", 13);
#endif
        this->animations = &anim_bossgrappler_2331;
        if (!anim_bossgrappler_2331_initialized) {
            anim_bossgrappler_2331_initialized = true;
            images_bossgrappler_2331_0_0[0] = get_internal_image(2433);
            images_bossgrappler_2331_0_1[0] = get_internal_image(2423);
            images_bossgrappler_2331_0_1[1] = get_internal_image(2433);
            images_bossgrappler_2331_0_2[0] = get_internal_image(2434);
            images_bossgrappler_2331_7_0[0] = get_internal_image(2444);
            images_bossgrappler_2331_7_0[1] = get_internal_image(2433);
            images_bossgrappler_2331_7_1[0] = get_internal_image(2444);
            images_bossgrappler_2331_7_1[1] = get_internal_image(2433);
            images_bossgrappler_2331_7_2[0] = get_internal_image(2453);
            images_bossgrappler_2331_7_2[1] = get_internal_image(2434);
            images_bossgrappler_2331_8_0[0] = get_internal_image(2438);
            images_bossgrappler_2331_8_0[1] = get_internal_image(2435);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_bossgrappler_2331(int x, int y)
{
    return new (Active::pool.create()) BossGrappler_2331(x, y);
}
static Image* images_crystalplatform_2332_0_0[1];
static Direction direction_crystalplatform_2332_0_0 = {0, 50, 50, 0, 1, images_crystalplatform_2332_0_0, 1};
static Animation anim_crystalplatform_2332_0 = {&direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, NULL, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0, &direction_crystalplatform_2332_0_0};
static Animation * anim_array_crystalplatform_2332[1] = {&anim_crystalplatform_2332_0};
static Animations anim_crystalplatform_2332 = {1, &anim_array_crystalplatform_2332[0]};
static bool anim_crystalplatform_2332_initialized;
class CrystalPlatform_2332 : public Active
{
public:
    CrystalPlatform_2332(int x, int y) : Active(x, y, CrystalPlatform_2332_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Crystal_Platform", 16);
#endif
        set_visible(false);
        this->animations = &anim_crystalplatform_2332;
        if (!anim_crystalplatform_2332_initialized) {
            anim_crystalplatform_2332_initialized = true;
            images_crystalplatform_2332_0_0[0] = get_internal_image(975);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_crystalplatform_2332(int x, int y)
{
    return new (Active::pool.create()) CrystalPlatform_2332(x, y);
}
class LevelParallaxPiece0_2333 : public SystemBox
{
public:
    LevelParallaxPiece0_2333(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2333_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 768;
        height = 240;
        image = get_internal_image(16168);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2333(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2333(x, y);
}
class LevelParallaxPiece2_2334 : public SystemBox
{
public:
    LevelParallaxPiece2_2334(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2334_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 160;
        image = get_internal_image(16156);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2334(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2334(x, y);
}
class LevelParallaxPiece5_2335 : public SystemBox
{
public:
    LevelParallaxPiece5_2335(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2335_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 270;
        image = get_internal_image(16136);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2335(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2335(x, y);
}
class JCOceanBottom_2336 : public QuickBackdrop
{
public:
    JCOceanBottom_2336(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 13600;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2336(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2336(x, y);
}
class LevelParallaxPiece6_2337 : public SystemBox
{
public:
    LevelParallaxPiece6_2337(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2337_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 320;
        image = get_internal_image(70);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2337(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2337(x, y);
}
static Image* images_effectfallingleaf_2338_0_0[1];
static Direction direction_effectfallingleaf_2338_0_0 = {0, 100, 100, 0, 1, images_effectfallingleaf_2338_0_0, 1};
static Animation anim_effectfallingleaf_2338_0 = {&direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, NULL, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0, &direction_effectfallingleaf_2338_0_0};
static Animation * anim_array_effectfallingleaf_2338[1] = {&anim_effectfallingleaf_2338_0};
static Animations anim_effectfallingleaf_2338 = {1, &anim_array_effectfallingleaf_2338[0]};
static bool anim_effectfallingleaf_2338_initialized;
class EffectFallingLeaf_2338 : public Active
{
public:
    EffectFallingLeaf_2338(int x, int y) : Active(x, y, EffectFallingLeaf_2338_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_FallingLeaf", 18);
#endif
        this->animations = &anim_effectfallingleaf_2338;
        if (!anim_effectfallingleaf_2338_initialized) {
            anim_effectfallingleaf_2338_initialized = true;
            images_effectfallingleaf_2338_0_0[0] = get_internal_image(8501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(pick_random(7, 21, 22, 23, 24, 25, 26, 27));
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
FrameObject * create_effectfallingleaf_2338(int x, int y)
{
    return new (Active::pool.create()) EffectFallingLeaf_2338(x, y);
}
static Image* images_enemybullfragbubble_2339_0_0[1];
static Direction direction_enemybullfragbubble_2339_0_0 = {0, 50, 50, 0, 1, images_enemybullfragbubble_2339_0_0, 1};
static Animation anim_enemybullfragbubble_2339_0 = {&direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, NULL, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0, &direction_enemybullfragbubble_2339_0_0};
static Animation * anim_array_enemybullfragbubble_2339[1] = {&anim_enemybullfragbubble_2339_0};
static Animations anim_enemybullfragbubble_2339 = {1, &anim_array_enemybullfragbubble_2339[0]};
static bool anim_enemybullfragbubble_2339_initialized;
class EnemyBullfragBubble_2339 : public Active
{
public:
    EnemyBullfragBubble_2339(int x, int y) : Active(x, y, EnemyBullfragBubble_2339_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BullfragBubble", 20);
#endif
        this->animations = &anim_enemybullfragbubble_2339;
        if (!anim_enemybullfragbubble_2339_initialized) {
            anim_enemybullfragbubble_2339_initialized = true;
            images_enemybullfragbubble_2339_0_0[0] = get_internal_image(2053);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_enemybullfragbubble_2339(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfragBubble_2339(x, y);
}
static Image* images_enemybuoybullet_2340_0_0[5];
static Direction direction_enemybuoybullet_2340_0_0 = {0, 50, 50, 3, -1, images_enemybuoybullet_2340_0_0, 5};
static Image* images_enemybuoybullet_2340_0_16[5];
static Direction direction_enemybuoybullet_2340_0_16 = {16, 50, 50, 3, -1, images_enemybuoybullet_2340_0_16, 5};
static Animation anim_enemybuoybullet_2340_0 = {&direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, NULL, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, &direction_enemybuoybullet_2340_0_16, NULL, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0, &direction_enemybuoybullet_2340_0_0};
static Image* images_enemybuoybullet_2340_4_0[5];
static Direction direction_enemybuoybullet_2340_4_0 = {0, 50, 50, 3, 1, images_enemybuoybullet_2340_4_0, 5};
static Image* images_enemybuoybullet_2340_4_16[5];
static Direction direction_enemybuoybullet_2340_4_16 = {16, 50, 50, 3, 1, images_enemybuoybullet_2340_4_16, 5};
static Animation anim_enemybuoybullet_2340_4 = {&direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, NULL, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, &direction_enemybuoybullet_2340_4_16, NULL, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0, &direction_enemybuoybullet_2340_4_0};
static Animation * anim_array_enemybuoybullet_2340[5] = {&anim_enemybuoybullet_2340_0, NULL, NULL, NULL, &anim_enemybuoybullet_2340_4};
static Animations anim_enemybuoybullet_2340 = {5, &anim_array_enemybuoybullet_2340[0]};
static bool anim_enemybuoybullet_2340_initialized;
class EnemyBuoyBullet_2340 : public Active
{
public:
    EnemyBuoyBullet_2340(int x, int y) : Active(x, y, EnemyBuoyBullet_2340_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBullet", 16);
#endif
        this->animations = &anim_enemybuoybullet_2340;
        if (!anim_enemybuoybullet_2340_initialized) {
            anim_enemybuoybullet_2340_initialized = true;
            images_enemybuoybullet_2340_0_0[0] = get_internal_image(8805);
            images_enemybuoybullet_2340_0_0[1] = get_internal_image(8803);
            images_enemybuoybullet_2340_0_0[2] = get_internal_image(8804);
            images_enemybuoybullet_2340_0_0[3] = get_internal_image(8930);
            images_enemybuoybullet_2340_0_0[4] = get_internal_image(8752);
            images_enemybuoybullet_2340_0_16[0] = get_internal_image(8750);
            images_enemybuoybullet_2340_0_16[1] = get_internal_image(8806);
            images_enemybuoybullet_2340_0_16[2] = get_internal_image(8807);
            images_enemybuoybullet_2340_0_16[3] = get_internal_image(8931);
            images_enemybuoybullet_2340_0_16[4] = get_internal_image(8927);
            images_enemybuoybullet_2340_4_0[0] = get_internal_image(8752);
            images_enemybuoybullet_2340_4_0[1] = get_internal_image(8751);
            images_enemybuoybullet_2340_4_0[2] = get_internal_image(8804);
            images_enemybuoybullet_2340_4_0[3] = get_internal_image(8803);
            images_enemybuoybullet_2340_4_0[4] = get_internal_image(8805);
            images_enemybuoybullet_2340_4_16[0] = get_internal_image(8927);
            images_enemybuoybullet_2340_4_16[1] = get_internal_image(8924);
            images_enemybuoybullet_2340_4_16[2] = get_internal_image(8807);
            images_enemybuoybullet_2340_4_16[3] = get_internal_image(8806);
            images_enemybuoybullet_2340_4_16[4] = get_internal_image(8750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemybuoybullet_2340(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBullet_2340(x, y);
}
static Image* images_enemybuoybullet2_2341_0_16[5];
static Direction direction_enemybuoybullet2_2341_0_16 = {16, 50, 50, 3, -1, images_enemybuoybullet2_2341_0_16, 5};
static Animation anim_enemybuoybullet2_2341_0 = {NULL, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16, &direction_enemybuoybullet2_2341_0_16};
static Image* images_enemybuoybullet2_2341_4_16[5];
static Direction direction_enemybuoybullet2_2341_4_16 = {16, 50, 50, 3, 1, images_enemybuoybullet2_2341_4_16, 5};
static Animation anim_enemybuoybullet2_2341_4 = {NULL, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16, &direction_enemybuoybullet2_2341_4_16};
static Animation * anim_array_enemybuoybullet2_2341[5] = {&anim_enemybuoybullet2_2341_0, NULL, NULL, NULL, &anim_enemybuoybullet2_2341_4};
static Animations anim_enemybuoybullet2_2341 = {5, &anim_array_enemybuoybullet2_2341[0]};
static bool anim_enemybuoybullet2_2341_initialized;
class EnemyBuoyBullet2_2341 : public Active
{
public:
    EnemyBuoyBullet2_2341(int x, int y) : Active(x, y, EnemyBuoyBullet2_2341_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBullet 2", 18);
#endif
        this->animations = &anim_enemybuoybullet2_2341;
        if (!anim_enemybuoybullet2_2341_initialized) {
            anim_enemybuoybullet2_2341_initialized = true;
            images_enemybuoybullet2_2341_0_16[0] = get_internal_image(8750);
            images_enemybuoybullet2_2341_0_16[1] = get_internal_image(8806);
            images_enemybuoybullet2_2341_0_16[2] = get_internal_image(8807);
            images_enemybuoybullet2_2341_0_16[3] = get_internal_image(8931);
            images_enemybuoybullet2_2341_0_16[4] = get_internal_image(8927);
            images_enemybuoybullet2_2341_4_16[0] = get_internal_image(8927);
            images_enemybuoybullet2_2341_4_16[1] = get_internal_image(8924);
            images_enemybuoybullet2_2341_4_16[2] = get_internal_image(8807);
            images_enemybuoybullet2_2341_4_16[3] = get_internal_image(8806);
            images_enemybuoybullet2_2341_4_16[4] = get_internal_image(8750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemybuoybullet2_2341(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBullet2_2341(x, y);
}
static Image* images_gimmickflyingseed_2342_0_0[1];
static Direction direction_gimmickflyingseed_2342_0_0 = {0, 50, 50, 0, 1, images_gimmickflyingseed_2342_0_0, 1};
static Animation anim_gimmickflyingseed_2342_0 = {&direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, NULL, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0, &direction_gimmickflyingseed_2342_0_0};
static Animation * anim_array_gimmickflyingseed_2342[1] = {&anim_gimmickflyingseed_2342_0};
static Animations anim_gimmickflyingseed_2342 = {1, &anim_array_gimmickflyingseed_2342[0]};
static bool anim_gimmickflyingseed_2342_initialized;
class GimmickFlyingSeed_2342 : public Active
{
public:
    GimmickFlyingSeed_2342(int x, int y) : Active(x, y, GimmickFlyingSeed_2342_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingSeed", 18);
#endif
        this->animations = &anim_gimmickflyingseed_2342;
        if (!anim_gimmickflyingseed_2342_initialized) {
            anim_gimmickflyingseed_2342_initialized = true;
            images_gimmickflyingseed_2342_0_0[0] = get_internal_image(1656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 3);
        alterables->values.set(3, -2);
        alterables->values.set(5, 2);
    }
};
FrameObject * create_gimmickflyingseed_2342(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingSeed_2342(x, y);
}
static Image* images_enemysharktorpedo2_2343_0_0[2];
static Direction direction_enemysharktorpedo2_2343_0_0 = {0, 20, 20, 0, -1, images_enemysharktorpedo2_2343_0_0, 2};
static Animation anim_enemysharktorpedo2_2343_0 = {&direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, NULL, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0, &direction_enemysharktorpedo2_2343_0_0};
static Animation * anim_array_enemysharktorpedo2_2343[1] = {&anim_enemysharktorpedo2_2343_0};
static Animations anim_enemysharktorpedo2_2343 = {1, &anim_array_enemysharktorpedo2_2343[0]};
static bool anim_enemysharktorpedo2_2343_initialized;
class EnemySharkTorpedo2_2343 : public Active
{
public:
    EnemySharkTorpedo2_2343(int x, int y) : Active(x, y, EnemySharkTorpedo2_2343_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SharkTorpedo 2", 20);
#endif
        this->animations = &anim_enemysharktorpedo2_2343;
        if (!anim_enemysharktorpedo2_2343_initialized) {
            anim_enemysharktorpedo2_2343_initialized = true;
            images_enemysharktorpedo2_2343_0_0[0] = get_internal_image(46);
            images_enemysharktorpedo2_2343_0_0[1] = get_internal_image(10646);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -4);
    }
};
FrameObject * create_enemysharktorpedo2_2343(int x, int y)
{
    return new (Active::pool.create()) EnemySharkTorpedo2_2343(x, y);
}
static Image* images_bosshovercopsiren4_2344_0_0[2];
static Direction direction_bosshovercopsiren4_2344_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren4_2344_0_0, 2};
static Animation anim_bosshovercopsiren4_2344_0 = {&direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, NULL, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0, &direction_bosshovercopsiren4_2344_0_0};
static Animation * anim_array_bosshovercopsiren4_2344[1] = {&anim_bosshovercopsiren4_2344_0};
static Animations anim_bosshovercopsiren4_2344 = {1, &anim_array_bosshovercopsiren4_2344[0]};
static bool anim_bosshovercopsiren4_2344_initialized;
class BossHoverCopSiren4_2344 : public Active
{
public:
    BossHoverCopSiren4_2344(int x, int y) : Active(x, y, BossHoverCopSiren4_2344_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 4", 20);
#endif
        this->animations = &anim_bosshovercopsiren4_2344;
        if (!anim_bosshovercopsiren4_2344_initialized) {
            anim_bosshovercopsiren4_2344_initialized = true;
            images_bosshovercopsiren4_2344_0_0[0] = get_internal_image(514);
            images_bosshovercopsiren4_2344_0_0[1] = get_internal_image(2288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren4_2344(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren4_2344(x, y);
}
static Image* images_bosshovercopsiren3_2345_0_0[2];
static Direction direction_bosshovercopsiren3_2345_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren3_2345_0_0, 2};
static Animation anim_bosshovercopsiren3_2345_0 = {&direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, NULL, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0, &direction_bosshovercopsiren3_2345_0_0};
static Animation * anim_array_bosshovercopsiren3_2345[1] = {&anim_bosshovercopsiren3_2345_0};
static Animations anim_bosshovercopsiren3_2345 = {1, &anim_array_bosshovercopsiren3_2345[0]};
static bool anim_bosshovercopsiren3_2345_initialized;
class BossHoverCopSiren3_2345 : public Active
{
public:
    BossHoverCopSiren3_2345(int x, int y) : Active(x, y, BossHoverCopSiren3_2345_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 3", 20);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercopsiren3_2345;
        if (!anim_bosshovercopsiren3_2345_initialized) {
            anim_bosshovercopsiren3_2345_initialized = true;
            images_bosshovercopsiren3_2345_0_0[0] = get_internal_image(2289);
            images_bosshovercopsiren3_2345_0_0[1] = get_internal_image(2519);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren3_2345(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren3_2345(x, y);
}
static Image* images_bosshovercopturbine2_2346_0_0[1];
static Direction direction_bosshovercopturbine2_2346_0_0 = {0, 50, 50, 0, 1, images_bosshovercopturbine2_2346_0_0, 1};
static Image* images_bosshovercopturbine2_2346_0_16[1];
static Direction direction_bosshovercopturbine2_2346_0_16 = {16, 50, 50, 0, 1, images_bosshovercopturbine2_2346_0_16, 1};
static Animation anim_bosshovercopturbine2_2346_0 = {&direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, NULL, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, &direction_bosshovercopturbine2_2346_0_16, NULL, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0, &direction_bosshovercopturbine2_2346_0_0};
static Animation * anim_array_bosshovercopturbine2_2346[1] = {&anim_bosshovercopturbine2_2346_0};
static Animations anim_bosshovercopturbine2_2346 = {1, &anim_array_bosshovercopturbine2_2346[0]};
static bool anim_bosshovercopturbine2_2346_initialized;
class BossHoverCopTurbine2_2346 : public Active
{
public:
    BossHoverCopTurbine2_2346(int x, int y) : Active(x, y, BossHoverCopTurbine2_2346_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopTurbine 2", 22);
#endif
        this->animations = &anim_bosshovercopturbine2_2346;
        if (!anim_bosshovercopturbine2_2346_initialized) {
            anim_bosshovercopturbine2_2346_initialized = true;
            images_bosshovercopturbine2_2346_0_0[0] = get_internal_image(12298);
            images_bosshovercopturbine2_2346_0_16[0] = get_internal_image(12299);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosshovercopturbine2_2346(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopTurbine2_2346(x, y);
}
static Image* images_bosshovercop_2347_0_0[4];
static Direction direction_bosshovercop_2347_0_0 = {0, 0, 0, 0, 1, images_bosshovercop_2347_0_0, 4};
static Image* images_bosshovercop_2347_0_16[1];
static Direction direction_bosshovercop_2347_0_16 = {16, 0, 0, 0, 1, images_bosshovercop_2347_0_16, 1};
static Animation anim_bosshovercop_2347_0 = {&direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, NULL, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, &direction_bosshovercop_2347_0_16, NULL, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0, &direction_bosshovercop_2347_0_0};
static Image* images_bosshovercop_2347_7_0[2];
static Direction direction_bosshovercop_2347_7_0 = {0, 15, 15, 0, -1, images_bosshovercop_2347_7_0, 2};
static Image* images_bosshovercop_2347_7_8[2];
static Direction direction_bosshovercop_2347_7_8 = {8, 50, 50, 0, 1, images_bosshovercop_2347_7_8, 2};
static Image* images_bosshovercop_2347_7_16[2];
static Direction direction_bosshovercop_2347_7_16 = {16, 15, 15, 0, -1, images_bosshovercop_2347_7_16, 2};
static Animation anim_bosshovercop_2347_7 = {&direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, NULL, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, &direction_bosshovercop_2347_7_8, NULL, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, &direction_bosshovercop_2347_7_16, NULL, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0, &direction_bosshovercop_2347_7_0};
static Animation * anim_array_bosshovercop_2347[8] = {&anim_bosshovercop_2347_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosshovercop_2347_7};
static Animations anim_bosshovercop_2347 = {8, &anim_array_bosshovercop_2347[0]};
static bool anim_bosshovercop_2347_initialized;
class BossHoverCop_2347 : public Active
{
public:
    BossHoverCop_2347(int x, int y) : Active(x, y, BossHoverCop_2347_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCop", 13);
#endif
        this->animations = &anim_bosshovercop_2347;
        if (!anim_bosshovercop_2347_initialized) {
            anim_bosshovercop_2347_initialized = true;
            images_bosshovercop_2347_0_0[0] = get_internal_image(12367);
            images_bosshovercop_2347_0_0[1] = get_internal_image(3142);
            images_bosshovercop_2347_0_0[2] = get_internal_image(12370);
            images_bosshovercop_2347_0_0[3] = get_internal_image(4093);
            images_bosshovercop_2347_0_16[0] = get_internal_image(12384);
            images_bosshovercop_2347_7_0[0] = get_internal_image(12385);
            images_bosshovercop_2347_7_0[1] = get_internal_image(12389);
            images_bosshovercop_2347_7_8[0] = get_internal_image(12386);
            images_bosshovercop_2347_7_8[1] = get_internal_image(12387);
            images_bosshovercop_2347_7_16[0] = get_internal_image(12388);
            images_bosshovercop_2347_7_16[1] = get_internal_image(12390);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
        alterables->values.set(7, 4);
        alterables->values.set(9, -56);
    }
};
FrameObject * create_bosshovercop_2347(int x, int y)
{
    return new (Active::pool.create()) BossHoverCop_2347(x, y);
}
static Image* images_bosshovercopturbine1_2348_0_0[1];
static Direction direction_bosshovercopturbine1_2348_0_0 = {0, 50, 50, 0, 1, images_bosshovercopturbine1_2348_0_0, 1};
static Image* images_bosshovercopturbine1_2348_0_16[1];
static Direction direction_bosshovercopturbine1_2348_0_16 = {16, 50, 50, 0, 1, images_bosshovercopturbine1_2348_0_16, 1};
static Animation anim_bosshovercopturbine1_2348_0 = {&direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, NULL, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, &direction_bosshovercopturbine1_2348_0_16, NULL, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0, &direction_bosshovercopturbine1_2348_0_0};
static Animation * anim_array_bosshovercopturbine1_2348[1] = {&anim_bosshovercopturbine1_2348_0};
static Animations anim_bosshovercopturbine1_2348 = {1, &anim_array_bosshovercopturbine1_2348[0]};
static bool anim_bosshovercopturbine1_2348_initialized;
class BossHoverCopTurbine1_2348 : public Active
{
public:
    BossHoverCopTurbine1_2348(int x, int y) : Active(x, y, BossHoverCopTurbine1_2348_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopTurbine 1", 22);
#endif
        this->animations = &anim_bosshovercopturbine1_2348;
        if (!anim_bosshovercopturbine1_2348_initialized) {
            anim_bosshovercopturbine1_2348_initialized = true;
            images_bosshovercopturbine1_2348_0_0[0] = get_internal_image(12296);
            images_bosshovercopturbine1_2348_0_16[0] = get_internal_image(12297);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosshovercopturbine1_2348(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopTurbine1_2348(x, y);
}
static Image* images_bosshovercoppropellor_2349_0_0[1];
static Direction direction_bosshovercoppropellor_2349_0_0 = {0, 50, 50, 0, 1, images_bosshovercoppropellor_2349_0_0, 1};
static Animation anim_bosshovercoppropellor_2349_0 = {&direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, NULL, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0, &direction_bosshovercoppropellor_2349_0_0};
static Animation * anim_array_bosshovercoppropellor_2349[1] = {&anim_bosshovercoppropellor_2349_0};
static Animations anim_bosshovercoppropellor_2349 = {1, &anim_array_bosshovercoppropellor_2349[0]};
static bool anim_bosshovercoppropellor_2349_initialized;
class BossHoverCopPropellor_2349 : public Active
{
public:
    BossHoverCopPropellor_2349(int x, int y) : Active(x, y, BossHoverCopPropellor_2349_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopPropellor", 22);
#endif
        this->animations = &anim_bosshovercoppropellor_2349;
        if (!anim_bosshovercoppropellor_2349_initialized) {
            anim_bosshovercoppropellor_2349_initialized = true;
            images_bosshovercoppropellor_2349_0_0[0] = get_internal_image(4401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercoppropellor_2349(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopPropellor_2349(x, y);
}
static Image* images_bosshovercoppropellor2_2350_0_0[1];
static Direction direction_bosshovercoppropellor2_2350_0_0 = {0, 50, 50, 0, 1, images_bosshovercoppropellor2_2350_0_0, 1};
static Animation anim_bosshovercoppropellor2_2350_0 = {&direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, NULL, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0, &direction_bosshovercoppropellor2_2350_0_0};
static Animation * anim_array_bosshovercoppropellor2_2350[1] = {&anim_bosshovercoppropellor2_2350_0};
static Animations anim_bosshovercoppropellor2_2350 = {1, &anim_array_bosshovercoppropellor2_2350[0]};
static bool anim_bosshovercoppropellor2_2350_initialized;
class BossHoverCopPropellor2_2350 : public Active
{
public:
    BossHoverCopPropellor2_2350(int x, int y) : Active(x, y, BossHoverCopPropellor2_2350_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopPropellor 2", 24);
#endif
        this->animations = &anim_bosshovercoppropellor2_2350;
        if (!anim_bosshovercoppropellor2_2350_initialized) {
            anim_bosshovercoppropellor2_2350_initialized = true;
            images_bosshovercoppropellor2_2350_0_0[0] = get_internal_image(4401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercoppropellor2_2350(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopPropellor2_2350(x, y);
}
static Image* images_bosshovercopsiren1_2351_0_0[2];
static Direction direction_bosshovercopsiren1_2351_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren1_2351_0_0, 2};
static Animation anim_bosshovercopsiren1_2351_0 = {&direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, NULL, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0, &direction_bosshovercopsiren1_2351_0_0};
static Animation * anim_array_bosshovercopsiren1_2351[1] = {&anim_bosshovercopsiren1_2351_0};
static Animations anim_bosshovercopsiren1_2351 = {1, &anim_array_bosshovercopsiren1_2351[0]};
static bool anim_bosshovercopsiren1_2351_initialized;
class BossHoverCopSiren1_2351 : public Active
{
public:
    BossHoverCopSiren1_2351(int x, int y) : Active(x, y, BossHoverCopSiren1_2351_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 1", 20);
#endif
        this->animations = &anim_bosshovercopsiren1_2351;
        if (!anim_bosshovercopsiren1_2351_initialized) {
            anim_bosshovercopsiren1_2351_initialized = true;
            images_bosshovercopsiren1_2351_0_0[0] = get_internal_image(2289);
            images_bosshovercopsiren1_2351_0_0[1] = get_internal_image(2519);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren1_2351(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren1_2351(x, y);
}
static Image* images_bosshovercopsiren2_2352_0_0[2];
static Direction direction_bosshovercopsiren2_2352_0_0 = {0, 50, 50, 0, -1, images_bosshovercopsiren2_2352_0_0, 2};
static Animation anim_bosshovercopsiren2_2352_0 = {&direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, NULL, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0, &direction_bosshovercopsiren2_2352_0_0};
static Animation * anim_array_bosshovercopsiren2_2352[1] = {&anim_bosshovercopsiren2_2352_0};
static Animations anim_bosshovercopsiren2_2352 = {1, &anim_array_bosshovercopsiren2_2352[0]};
static bool anim_bosshovercopsiren2_2352_initialized;
class BossHoverCopSiren2_2352 : public Active
{
public:
    BossHoverCopSiren2_2352(int x, int y) : Active(x, y, BossHoverCopSiren2_2352_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopSiren 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercopsiren2_2352;
        if (!anim_bosshovercopsiren2_2352_initialized) {
            anim_bosshovercopsiren2_2352_initialized = true;
            images_bosshovercopsiren2_2352_0_0[0] = get_internal_image(514);
            images_bosshovercopsiren2_2352_0_0[1] = get_internal_image(2288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopsiren2_2352(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopSiren2_2352(x, y);
}
static Image* images_bossmeteor_2353_0_0[2];
static Direction direction_bossmeteor_2353_0_0 = {0, 50, 50, 0, -1, images_bossmeteor_2353_0_0, 2};
static Animation anim_bossmeteor_2353_0 = {&direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, NULL, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0, &direction_bossmeteor_2353_0_0};
static Animation * anim_array_bossmeteor_2353[1] = {&anim_bossmeteor_2353_0};
static Animations anim_bossmeteor_2353 = {1, &anim_array_bossmeteor_2353[0]};
static bool anim_bossmeteor_2353_initialized;
class BossMeteor_2353 : public Active
{
public:
    BossMeteor_2353(int x, int y) : Active(x, y, BossMeteor_2353_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Meteor", 11);
#endif
        this->animations = &anim_bossmeteor_2353;
        if (!anim_bossmeteor_2353_initialized) {
            anim_bossmeteor_2353_initialized = true;
            images_bossmeteor_2353_0_0[0] = get_internal_image(4403);
            images_bossmeteor_2353_0_0[1] = get_internal_image(4416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmeteor_2353(int x, int y)
{
    return new (Active::pool.create()) BossMeteor_2353(x, y);
}
static Image* images_gimmickbridgelog_2354_0_0[1];
static Direction direction_gimmickbridgelog_2354_0_0 = {0, 50, 50, 0, 1, images_gimmickbridgelog_2354_0_0, 1};
static Animation anim_gimmickbridgelog_2354_0 = {&direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, NULL, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0, &direction_gimmickbridgelog_2354_0_0};
static Animation * anim_array_gimmickbridgelog_2354[1] = {&anim_gimmickbridgelog_2354_0};
static Animations anim_gimmickbridgelog_2354 = {1, &anim_array_gimmickbridgelog_2354[0]};
static bool anim_gimmickbridgelog_2354_initialized;
class GimmickBridgeLog_2354 : public Active
{
public:
    GimmickBridgeLog_2354(int x, int y) : Active(x, y, GimmickBridgeLog_2354_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_Bridge_Log", 18);
#endif
        this->animations = &anim_gimmickbridgelog_2354;
        if (!anim_gimmickbridgelog_2354_initialized) {
            anim_gimmickbridgelog_2354_initialized = true;
            images_gimmickbridgelog_2354_0_0[0] = get_internal_image(11606);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbridgelog_2354(int x, int y)
{
    return new (Active::pool.create()) GimmickBridgeLog_2354(x, y);
}
static Image* images_brevonmechbackground_2355_0_0[4];
static Direction direction_brevonmechbackground_2355_0_0 = {0, 100, 100, 0, -1, images_brevonmechbackground_2355_0_0, 4};
static Image* images_brevonmechbackground_2355_0_16[4];
static Direction direction_brevonmechbackground_2355_0_16 = {16, 100, 100, 0, -1, images_brevonmechbackground_2355_0_16, 4};
static Animation anim_brevonmechbackground_2355_0 = {&direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, NULL, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, &direction_brevonmechbackground_2355_0_16, NULL, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0, &direction_brevonmechbackground_2355_0_0};
static Animation * anim_array_brevonmechbackground_2355[1] = {&anim_brevonmechbackground_2355_0};
static Animations anim_brevonmechbackground_2355 = {1, &anim_array_brevonmechbackground_2355[0]};
static bool anim_brevonmechbackground_2355_initialized;
class BrevonMechBackground_2355 : public Active
{
public:
    BrevonMechBackground_2355(int x, int y) : Active(x, y, BrevonMechBackground_2355_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Background", 21);
#endif
        set_visible(false);
        this->animations = &anim_brevonmechbackground_2355;
        if (!anim_brevonmechbackground_2355_initialized) {
            anim_brevonmechbackground_2355_initialized = true;
            images_brevonmechbackground_2355_0_0[0] = get_internal_image(13723);
            images_brevonmechbackground_2355_0_0[1] = get_internal_image(11683);
            images_brevonmechbackground_2355_0_0[2] = get_internal_image(11686);
            images_brevonmechbackground_2355_0_0[3] = get_internal_image(11698);
            images_brevonmechbackground_2355_0_16[0] = get_internal_image(11700);
            images_brevonmechbackground_2355_0_16[1] = get_internal_image(13627);
            images_brevonmechbackground_2355_0_16[2] = get_internal_image(13681);
            images_brevonmechbackground_2355_0_16[3] = get_internal_image(13715);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackground_2355(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackground_2355(x, y);
}
class JCBamboo3_2356 : public Backdrop
{
public:
    JCBamboo3_2356(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO3
        manager.frame->back_instances[BACK_ID_JC_BAMBOO3].push_back(this);
#endif
        image = get_internal_image(14422);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo3_2356(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo3_2356(x, y);
}
class JCBamboo3_2357 : public Backdrop
{
public:
    JCBamboo3_2357(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO_3
        manager.frame->back_instances[BACK_ID_JC_BAMBOO_3].push_back(this);
#endif
        image = get_internal_image(14423);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo3_2357(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo3_2357(x, y);
}
class JCBamboo4_2358 : public Backdrop
{
public:
    JCBamboo4_2358(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO4
        manager.frame->back_instances[BACK_ID_JC_BAMBOO4].push_back(this);
#endif
        image = get_internal_image(14421);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo4_2358(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo4_2358(x, y);
}
class JCTreeTrunk_2359 : public Backdrop
{
public:
    JCTreeTrunk_2359(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_TreeTrunk", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_TREETRUNK
        manager.frame->back_instances[BACK_ID_JC_TREETRUNK].push_back(this);
#endif
        image = get_internal_image(16169);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jctreetrunk_2359(int x, int y)
{
    return new (Backdrop::pool.create()) JCTreeTrunk_2359(x, y);
}
class JCRockPillar1_2360 : public Backdrop
{
public:
    JCRockPillar1_2360(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_RockPillar 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCKPILLAR_1
        manager.frame->back_instances[BACK_ID_JC_ROCKPILLAR_1].push_back(this);
#endif
        image = get_internal_image(16166);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrockpillar1_2360(int x, int y)
{
    return new (Backdrop::pool.create()) JCRockPillar1_2360(x, y);
}
class JCRock1_2361 : public Backdrop
{
public:
    JCRock1_2361(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Rock 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCK_1
        manager.frame->back_instances[BACK_ID_JC_ROCK_1].push_back(this);
#endif
        image = get_internal_image(5948);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrock1_2361(int x, int y)
{
    return new (Backdrop::pool.create()) JCRock1_2361(x, y);
}
class JCRock2_2362 : public Backdrop
{
public:
    JCRock2_2362(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Rock 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCK_2
        manager.frame->back_instances[BACK_ID_JC_ROCK_2].push_back(this);
#endif
        image = get_internal_image(5996);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrock2_2362(int x, int y)
{
    return new (Backdrop::pool.create()) JCRock2_2362(x, y);
}
class JCBamboo1_2363 : public Backdrop
{
public:
    JCBamboo1_2363(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO1
        manager.frame->back_instances[BACK_ID_JC_BAMBOO1].push_back(this);
#endif
        image = get_internal_image(14418);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo1_2363(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo1_2363(x, y);
}
class JCBamboo2_2364 : public Backdrop
{
public:
    JCBamboo2_2364(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO_2
        manager.frame->back_instances[BACK_ID_JC_BAMBOO_2].push_back(this);
#endif
        image = get_internal_image(14419);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo2_2364(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo2_2364(x, y);
}
class JCPlant1_2365 : public Backdrop
{
public:
    JCPlant1_2365(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_1
        manager.frame->back_instances[BACK_ID_JC_PLANT_1].push_back(this);
#endif
        image = get_internal_image(16158);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant1_2365(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant1_2365(x, y);
}
class JCBamboo2_2366 : public Backdrop
{
public:
    JCBamboo2_2366(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bamboo2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BAMBOO2
        manager.frame->back_instances[BACK_ID_JC_BAMBOO2].push_back(this);
#endif
        image = get_internal_image(14420);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbamboo2_2366(int x, int y)
{
    return new (Backdrop::pool.create()) JCBamboo2_2366(x, y);
}
class JCPlanet4_2367 : public Backdrop
{
public:
    JCPlanet4_2367(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Planet 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANET_4
        manager.frame->back_instances[BACK_ID_JC_PLANET_4].push_back(this);
#endif
        image = get_internal_image(16163);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplanet4_2367(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlanet4_2367(x, y);
}
class JCCoral1_2368 : public Backdrop
{
public:
    JCCoral1_2368(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Coral 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_CORAL_1
        manager.frame->back_instances[BACK_ID_JC_CORAL_1].push_back(this);
#endif
        image = get_internal_image(1657);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jccoral1_2368(int x, int y)
{
    return new (Backdrop::pool.create()) JCCoral1_2368(x, y);
}
class JCCoral2_2369 : public Backdrop
{
public:
    JCCoral2_2369(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Coral 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_CORAL_2
        manager.frame->back_instances[BACK_ID_JC_CORAL_2].push_back(this);
#endif
        image = get_internal_image(2375);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jccoral2_2369(int x, int y)
{
    return new (Backdrop::pool.create()) JCCoral2_2369(x, y);
}
class JCPlant3_2370 : public Backdrop
{
public:
    JCPlant3_2370(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_3
        manager.frame->back_instances[BACK_ID_JC_PLANT_3].push_back(this);
#endif
        image = get_internal_image(16160);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant3_2370(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant3_2370(x, y);
}
class JCPlant4_2371 : public Backdrop
{
public:
    JCPlant4_2371(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_4
        manager.frame->back_instances[BACK_ID_JC_PLANT_4].push_back(this);
#endif
        image = get_internal_image(16161);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant4_2371(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant4_2371(x, y);
}
class JCPlanet3_2372 : public Backdrop
{
public:
    JCPlanet3_2372(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Planet 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANET_3
        manager.frame->back_instances[BACK_ID_JC_PLANET_3].push_back(this);
#endif
        image = get_internal_image(16162);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplanet3_2372(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlanet3_2372(x, y);
}
class JCRockPillar2_2373 : public Backdrop
{
public:
    JCRockPillar2_2373(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_RockPillar 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_ROCKPILLAR_2
        manager.frame->back_instances[BACK_ID_JC_ROCKPILLAR_2].push_back(this);
#endif
        image = get_internal_image(16167);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcrockpillar2_2373(int x, int y)
{
    return new (Backdrop::pool.create()) JCRockPillar2_2373(x, y);
}
static Image* images_gimmickleafplatformback_2374_0_0[1];
static Direction direction_gimmickleafplatformback_2374_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatformback_2374_0_0, 1};
static Animation anim_gimmickleafplatformback_2374_0 = {&direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, NULL, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0, &direction_gimmickleafplatformback_2374_0_0};
static Animation * anim_array_gimmickleafplatformback_2374[1] = {&anim_gimmickleafplatformback_2374_0};
static Animations anim_gimmickleafplatformback_2374 = {1, &anim_array_gimmickleafplatformback_2374[0]};
static bool anim_gimmickleafplatformback_2374_initialized;
class GimmickLeafPlatformBack_2374 : public Active
{
public:
    GimmickLeafPlatformBack_2374(int x, int y) : Active(x, y, GimmickLeafPlatformBack_2374_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatformBack", 24);
#endif
        this->animations = &anim_gimmickleafplatformback_2374;
        if (!anim_gimmickleafplatformback_2374_initialized) {
            anim_gimmickleafplatformback_2374_initialized = true;
            images_gimmickleafplatformback_2374_0_0[0] = get_internal_image(16139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_gimmickleafplatformback_2374(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatformBack_2374(x, y);
}
static Image* images_gimmickleafplatform1_2375_0_0[1];
static Direction direction_gimmickleafplatform1_2375_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatform1_2375_0_0, 1};
static Animation anim_gimmickleafplatform1_2375_0 = {&direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, NULL, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0, &direction_gimmickleafplatform1_2375_0_0};
static Animation * anim_array_gimmickleafplatform1_2375[1] = {&anim_gimmickleafplatform1_2375_0};
static Animations anim_gimmickleafplatform1_2375 = {1, &anim_array_gimmickleafplatform1_2375[0]};
static bool anim_gimmickleafplatform1_2375_initialized;
class GimmickLeafPlatform1_2375 : public Active
{
public:
    GimmickLeafPlatform1_2375(int x, int y) : Active(x, y, GimmickLeafPlatform1_2375_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatform 1", 22);
#endif
        this->animations = &anim_gimmickleafplatform1_2375;
        if (!anim_gimmickleafplatform1_2375_initialized) {
            anim_gimmickleafplatform1_2375_initialized = true;
            images_gimmickleafplatform1_2375_0_0[0] = get_internal_image(16141);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickleafplatform1_2375(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatform1_2375(x, y);
}
static Image* images_gimmickleafplatform2_2376_0_0[1];
static Direction direction_gimmickleafplatform2_2376_0_0 = {0, 50, 50, 0, 1, images_gimmickleafplatform2_2376_0_0, 1};
static Animation anim_gimmickleafplatform2_2376_0 = {&direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, NULL, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0, &direction_gimmickleafplatform2_2376_0_0};
static Animation * anim_array_gimmickleafplatform2_2376[1] = {&anim_gimmickleafplatform2_2376_0};
static Animations anim_gimmickleafplatform2_2376 = {1, &anim_array_gimmickleafplatform2_2376[0]};
static bool anim_gimmickleafplatform2_2376_initialized;
class GimmickLeafPlatform2_2376 : public Active
{
public:
    GimmickLeafPlatform2_2376(int x, int y) : Active(x, y, GimmickLeafPlatform2_2376_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_LeafPlatform 2", 22);
#endif
        this->animations = &anim_gimmickleafplatform2_2376;
        if (!anim_gimmickleafplatform2_2376_initialized) {
            anim_gimmickleafplatform2_2376_initialized = true;
            images_gimmickleafplatform2_2376_0_0[0] = get_internal_image(16142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickleafplatform2_2376(int x, int y)
{
    return new (Active::pool.create()) GimmickLeafPlatform2_2376(x, y);
}
static Image* images_jcwaterstream8_2377_0_0[6];
static Direction direction_jcwaterstream8_2377_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream8_2377_0_0, 6};
static Animation anim_jcwaterstream8_2377_0 = {&direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, NULL, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0, &direction_jcwaterstream8_2377_0_0};
static Animation * anim_array_jcwaterstream8_2377[1] = {&anim_jcwaterstream8_2377_0};
static Animations anim_jcwaterstream8_2377 = {1, &anim_array_jcwaterstream8_2377[0]};
static bool anim_jcwaterstream8_2377_initialized;
class JCWaterStream8_2377 : public Active
{
public:
    JCWaterStream8_2377(int x, int y) : Active(x, y, JCWaterStream8_2377_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_WaterStream 8", 16);
#endif
        this->animations = &anim_jcwaterstream8_2377;
        if (!anim_jcwaterstream8_2377_initialized) {
            anim_jcwaterstream8_2377_initialized = true;
            images_jcwaterstream8_2377_0_0[0] = get_internal_image(7438);
            images_jcwaterstream8_2377_0_0[1] = get_internal_image(22);
            images_jcwaterstream8_2377_0_0[2] = get_internal_image(7441);
            images_jcwaterstream8_2377_0_0[3] = get_internal_image(89);
            images_jcwaterstream8_2377_0_0[4] = get_internal_image(7806);
            images_jcwaterstream8_2377_0_0[5] = get_internal_image(2129);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream8_2377(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream8_2377(x, y);
}
static Image* images_jcwaterstream7_2378_0_0[6];
static Direction direction_jcwaterstream7_2378_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream7_2378_0_0, 6};
static Animation anim_jcwaterstream7_2378_0 = {&direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, NULL, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0, &direction_jcwaterstream7_2378_0_0};
static Animation * anim_array_jcwaterstream7_2378[1] = {&anim_jcwaterstream7_2378_0};
static Animations anim_jcwaterstream7_2378 = {1, &anim_array_jcwaterstream7_2378[0]};
static bool anim_jcwaterstream7_2378_initialized;
class JCWaterStream7_2378 : public Active
{
public:
    JCWaterStream7_2378(int x, int y) : Active(x, y, JCWaterStream7_2378_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_WaterStream 7", 16);
#endif
        this->animations = &anim_jcwaterstream7_2378;
        if (!anim_jcwaterstream7_2378_initialized) {
            anim_jcwaterstream7_2378_initialized = true;
            images_jcwaterstream7_2378_0_0[0] = get_internal_image(7910);
            images_jcwaterstream7_2378_0_0[1] = get_internal_image(2130);
            images_jcwaterstream7_2378_0_0[2] = get_internal_image(7909);
            images_jcwaterstream7_2378_0_0[3] = get_internal_image(2540);
            images_jcwaterstream7_2378_0_0[4] = get_internal_image(7911);
            images_jcwaterstream7_2378_0_0[5] = get_internal_image(2834);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream7_2378(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream7_2378(x, y);
}
static Image* images_jcslidingplatformmask_2379_0_0[1];
static Direction direction_jcslidingplatformmask_2379_0_0 = {0, 100, 100, 0, 1, images_jcslidingplatformmask_2379_0_0, 1};
static Animation anim_jcslidingplatformmask_2379_0 = {&direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, NULL, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0, &direction_jcslidingplatformmask_2379_0_0};
static Animation * anim_array_jcslidingplatformmask_2379[1] = {&anim_jcslidingplatformmask_2379_0};
static Animations anim_jcslidingplatformmask_2379 = {1, &anim_array_jcslidingplatformmask_2379[0]};
static bool anim_jcslidingplatformmask_2379_initialized;
class JCSlidingPlatformMask_2379 : public Active
{
public:
    JCSlidingPlatformMask_2379(int x, int y) : Active(x, y, JCSlidingPlatformMask_2379_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatformMask", 22);
#endif
        this->animations = &anim_jcslidingplatformmask_2379;
        if (!anim_jcslidingplatformmask_2379_initialized) {
            anim_jcslidingplatformmask_2379_initialized = true;
            images_jcslidingplatformmask_2379_0_0[0] = get_internal_image(14774);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatformmask_2379(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatformMask_2379(x, y);
}
static Image* images_enemyplantturretusstalk_2380_0_0[1];
static Direction direction_enemyplantturretusstalk_2380_0_0 = {0, 50, 50, 0, 1, images_enemyplantturretusstalk_2380_0_0, 1};
static Animation anim_enemyplantturretusstalk_2380_0 = {&direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, NULL, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0, &direction_enemyplantturretusstalk_2380_0_0};
static Animation * anim_array_enemyplantturretusstalk_2380[1] = {&anim_enemyplantturretusstalk_2380_0};
static Animations anim_enemyplantturretusstalk_2380 = {1, &anim_array_enemyplantturretusstalk_2380[0]};
static bool anim_enemyplantturretusstalk_2380_initialized;
class EnemyPlantTurretusStalk_2380 : public Active
{
public:
    EnemyPlantTurretusStalk_2380(int x, int y) : Active(x, y, EnemyPlantTurretusStalk_2380_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretusStalk", 24);
#endif
        this->animations = &anim_enemyplantturretusstalk_2380;
        if (!anim_enemyplantturretusstalk_2380_initialized) {
            anim_enemyplantturretusstalk_2380_initialized = true;
            images_enemyplantturretusstalk_2380_0_0[0] = get_internal_image(8507);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyplantturretusstalk_2380(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretusStalk_2380(x, y);
}
static Image* images_enemyplantturretus_2381_0_0[1];
static Direction direction_enemyplantturretus_2381_0_0 = {0, 25, 25, 0, -1, images_enemyplantturretus_2381_0_0, 1};
static Image* images_enemyplantturretus_2381_0_16[1];
static Direction direction_enemyplantturretus_2381_0_16 = {16, 25, 25, 0, -1, images_enemyplantturretus_2381_0_16, 1};
static Animation anim_enemyplantturretus_2381_0 = {&direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, NULL, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, &direction_enemyplantturretus_2381_0_16, NULL, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0, &direction_enemyplantturretus_2381_0_0};
static Image* images_enemyplantturretus_2381_7_0[10];
static Direction direction_enemyplantturretus_2381_7_0 = {0, 35, 35, 0, 1, images_enemyplantturretus_2381_7_0, 10};
static Image* images_enemyplantturretus_2381_7_16[10];
static Direction direction_enemyplantturretus_2381_7_16 = {16, 35, 35, 0, 1, images_enemyplantturretus_2381_7_16, 10};
static Animation anim_enemyplantturretus_2381_7 = {&direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, NULL, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, &direction_enemyplantturretus_2381_7_16, NULL, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0, &direction_enemyplantturretus_2381_7_0};
static Animation * anim_array_enemyplantturretus_2381[8] = {&anim_enemyplantturretus_2381_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyplantturretus_2381_7};
static Animations anim_enemyplantturretus_2381 = {8, &anim_array_enemyplantturretus_2381[0]};
static bool anim_enemyplantturretus_2381_initialized;
class EnemyPlantTurretus_2381 : public Active
{
public:
    EnemyPlantTurretus_2381(int x, int y) : Active(x, y, EnemyPlantTurretus_2381_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretus", 19);
#endif
        this->animations = &anim_enemyplantturretus_2381;
        if (!anim_enemyplantturretus_2381_initialized) {
            anim_enemyplantturretus_2381_initialized = true;
            images_enemyplantturretus_2381_0_0[0] = get_internal_image(3146);
            images_enemyplantturretus_2381_0_16[0] = get_internal_image(12229);
            images_enemyplantturretus_2381_7_0[0] = get_internal_image(3146);
            images_enemyplantturretus_2381_7_0[1] = get_internal_image(9000);
            images_enemyplantturretus_2381_7_0[2] = get_internal_image(10553);
            images_enemyplantturretus_2381_7_0[3] = get_internal_image(10554);
            images_enemyplantturretus_2381_7_0[4] = get_internal_image(10553);
            images_enemyplantturretus_2381_7_0[5] = get_internal_image(10554);
            images_enemyplantturretus_2381_7_0[6] = get_internal_image(10556);
            images_enemyplantturretus_2381_7_0[7] = get_internal_image(10558);
            images_enemyplantturretus_2381_7_0[8] = get_internal_image(12227);
            images_enemyplantturretus_2381_7_0[9] = get_internal_image(3146);
            images_enemyplantturretus_2381_7_16[0] = get_internal_image(12229);
            images_enemyplantturretus_2381_7_16[1] = get_internal_image(12230);
            images_enemyplantturretus_2381_7_16[2] = get_internal_image(12231);
            images_enemyplantturretus_2381_7_16[3] = get_internal_image(12232);
            images_enemyplantturretus_2381_7_16[4] = get_internal_image(12231);
            images_enemyplantturretus_2381_7_16[5] = get_internal_image(12232);
            images_enemyplantturretus_2381_7_16[6] = get_internal_image(12236);
            images_enemyplantturretus_2381_7_16[7] = get_internal_image(12237);
            images_enemyplantturretus_2381_7_16[8] = get_internal_image(12238);
            images_enemyplantturretus_2381_7_16[9] = get_internal_image(12229);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, -1);
        alterables->values.set(7, 80);
    }
};
FrameObject * create_enemyplantturretus_2381(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretus_2381(x, y);
}
static Image* images_enemyplantturretushat_2382_0_0[1];
static Direction direction_enemyplantturretushat_2382_0_0 = {0, 50, 50, 0, 1, images_enemyplantturretushat_2382_0_0, 1};
static Image* images_enemyplantturretushat_2382_0_16[1];
static Direction direction_enemyplantturretushat_2382_0_16 = {16, 50, 50, 0, 1, images_enemyplantturretushat_2382_0_16, 1};
static Animation anim_enemyplantturretushat_2382_0 = {&direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, NULL, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, &direction_enemyplantturretushat_2382_0_16, NULL, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0, &direction_enemyplantturretushat_2382_0_0};
static Animation * anim_array_enemyplantturretushat_2382[1] = {&anim_enemyplantturretushat_2382_0};
static Animations anim_enemyplantturretushat_2382 = {1, &anim_array_enemyplantturretushat_2382[0]};
static bool anim_enemyplantturretushat_2382_initialized;
class EnemyPlantTurretusHat_2382 : public Active
{
public:
    EnemyPlantTurretusHat_2382(int x, int y) : Active(x, y, EnemyPlantTurretusHat_2382_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PlantTurretusHat", 22);
#endif
        this->animations = &anim_enemyplantturretushat_2382;
        if (!anim_enemyplantturretushat_2382_initialized) {
            anim_enemyplantturretushat_2382_initialized = true;
            images_enemyplantturretushat_2382_0_0[0] = get_internal_image(16164);
            images_enemyplantturretushat_2382_0_16[0] = get_internal_image(16165);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyplantturretushat_2382(int x, int y)
{
    return new (Active::pool.create()) EnemyPlantTurretusHat_2382(x, y);
}
class JCBud1_2383 : public Backdrop
{
public:
    JCBud1_2383(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bud 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BUD_1
        manager.frame->back_instances[BACK_ID_JC_BUD_1].push_back(this);
#endif
        image = get_internal_image(16137);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbud1_2383(int x, int y)
{
    return new (Backdrop::pool.create()) JCBud1_2383(x, y);
}
class JCBud2_2384 : public Backdrop
{
public:
    JCBud2_2384(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Bud 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BUD_2
        manager.frame->back_instances[BACK_ID_JC_BUD_2].push_back(this);
#endif
        image = get_internal_image(16138);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbud2_2384(int x, int y)
{
    return new (Backdrop::pool.create()) JCBud2_2384(x, y);
}
class JCFlatGround7_2385 : public Backdrop
{
public:
    JCFlatGround7_2385(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_7
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_7].push_back(this);
#endif
        image = get_internal_image(14771);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcflatground7_2385(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround7_2385(x, y);
}
class JCFlatGround6_2386 : public Backdrop
{
public:
    JCFlatGround6_2386(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_6
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_6].push_back(this);
#endif
        image = get_internal_image(14770);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcflatground6_2386(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround6_2386(x, y);
}
class JCDirt7_2387 : public Backdrop
{
public:
    JCDirt7_2387(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_7
        manager.frame->back_instances[BACK_ID_JC_DIRT_7].push_back(this);
#endif
        image = get_internal_image(13332);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt7_2387(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt7_2387(x, y);
}
class JCBrokenSlope_2388 : public Backdrop
{
public:
    JCBrokenSlope_2388(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_BrokenSlope", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BROKENSLOPE
        manager.frame->back_instances[BACK_ID_JC_BROKENSLOPE].push_back(this);
#endif
        image = get_internal_image(2590);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcbrokenslope_2388(int x, int y)
{
    return new (Backdrop::pool.create()) JCBrokenSlope_2388(x, y);
}
class JCDirt18_2389 : public Backdrop
{
public:
    JCDirt18_2389(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_18
        manager.frame->back_instances[BACK_ID_JC_DIRT_18].push_back(this);
#endif
        image = get_internal_image(9071);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt18_2389(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt18_2389(x, y);
}
class JCDirt4_2390 : public Backdrop
{
public:
    JCDirt4_2390(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_4
        manager.frame->back_instances[BACK_ID_JC_DIRT_4].push_back(this);
#endif
        image = get_internal_image(9261);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt4_2390(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt4_2390(x, y);
}
class JCFlatGround1_2391 : public Backdrop
{
public:
    JCFlatGround1_2391(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_1
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_1].push_back(this);
#endif
        image = get_internal_image(13347);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground1_2391(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround1_2391(x, y);
}
class JCDirt16_2392 : public Backdrop
{
public:
    JCDirt16_2392(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_16
        manager.frame->back_instances[BACK_ID_JC_DIRT_16].push_back(this);
#endif
        image = get_internal_image(4001);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt16_2392(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt16_2392(x, y);
}
class JCDirt5_2393 : public Backdrop
{
public:
    JCDirt5_2393(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_5
        manager.frame->back_instances[BACK_ID_JC_DIRT_5].push_back(this);
#endif
        image = get_internal_image(9262);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt5_2393(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt5_2393(x, y);
}
class JCDirt19_2394 : public Backdrop
{
public:
    JCDirt19_2394(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_19
        manager.frame->back_instances[BACK_ID_JC_DIRT_19].push_back(this);
#endif
        image = get_internal_image(4123);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt19_2394(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt19_2394(x, y);
}
class JCDirt2_2395 : public Backdrop
{
public:
    JCDirt2_2395(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_2
        manager.frame->back_instances[BACK_ID_JC_DIRT_2].push_back(this);
#endif
        image = get_internal_image(9072);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt2_2395(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt2_2395(x, y);
}
class JCDirt3_2396 : public Backdrop
{
public:
    JCDirt3_2396(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_3
        manager.frame->back_instances[BACK_ID_JC_DIRT_3].push_back(this);
#endif
        image = get_internal_image(9251);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt3_2396(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt3_2396(x, y);
}
class JCDirt17_2397 : public Backdrop
{
public:
    JCDirt17_2397(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_17
        manager.frame->back_instances[BACK_ID_JC_DIRT_17].push_back(this);
#endif
        image = get_internal_image(4135);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt17_2397(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt17_2397(x, y);
}
class JCDirt8_2398 : public Backdrop
{
public:
    JCDirt8_2398(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_8
        manager.frame->back_instances[BACK_ID_JC_DIRT_8].push_back(this);
#endif
        image = get_internal_image(13333);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt8_2398(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt8_2398(x, y);
}
class JCDirt14_2399 : public Backdrop
{
public:
    JCDirt14_2399(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_14
        manager.frame->back_instances[BACK_ID_JC_DIRT_14].push_back(this);
#endif
        image = get_internal_image(3719);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt14_2399(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt14_2399(x, y);
}
class JCDirt10_2400 : public Backdrop
{
public:
    JCDirt10_2400(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_10
        manager.frame->back_instances[BACK_ID_JC_DIRT_10].push_back(this);
#endif
        image = get_internal_image(2596);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt10_2400(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt10_2400(x, y);
}
class JCFlatGround5_2401 : public Backdrop
{
public:
    JCFlatGround5_2401(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_5
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_5].push_back(this);
#endif
        image = get_internal_image(14769);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground5_2401(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround5_2401(x, y);
}
class JCDirt15_2402 : public Backdrop
{
public:
    JCDirt15_2402(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_15
        manager.frame->back_instances[BACK_ID_JC_DIRT_15].push_back(this);
#endif
        image = get_internal_image(3731);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt15_2402(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt15_2402(x, y);
}
class JCDirt11_2403 : public Backdrop
{
public:
    JCDirt11_2403(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_11
        manager.frame->back_instances[BACK_ID_JC_DIRT_11].push_back(this);
#endif
        image = get_internal_image(3026);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt11_2403(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt11_2403(x, y);
}
class JCDirt12_2404 : public Backdrop
{
public:
    JCDirt12_2404(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_12
        manager.frame->back_instances[BACK_ID_JC_DIRT_12].push_back(this);
#endif
        image = get_internal_image(3502);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt12_2404(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt12_2404(x, y);
}
class JCDirt13_2405 : public Backdrop
{
public:
    JCDirt13_2405(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_13
        manager.frame->back_instances[BACK_ID_JC_DIRT_13].push_back(this);
#endif
        image = get_internal_image(3714);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt13_2405(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt13_2405(x, y);
}
class JCDirt9_2406 : public Backdrop
{
public:
    JCDirt9_2406(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_9
        manager.frame->back_instances[BACK_ID_JC_DIRT_9].push_back(this);
#endif
        image = get_internal_image(13334);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt9_2406(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt9_2406(x, y);
}
class JCPlant2_2407 : public Backdrop
{
public:
    JCPlant2_2407(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Plant 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_PLANT_2
        manager.frame->back_instances[BACK_ID_JC_PLANT_2].push_back(this);
#endif
        image = get_internal_image(16159);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcplant2_2407(int x, int y)
{
    return new (Backdrop::pool.create()) JCPlant2_2407(x, y);
}
class JCGrass1_2408 : public Backdrop
{
public:
    JCGrass1_2408(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_1
        manager.frame->back_instances[BACK_ID_JC_GRASS_1].push_back(this);
#endif
        image = get_internal_image(14773);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass1_2408(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass1_2408(x, y);
}
class JCGrass2_2409 : public Backdrop
{
public:
    JCGrass2_2409(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_2
        manager.frame->back_instances[BACK_ID_JC_GRASS_2].push_back(this);
#endif
        image = get_internal_image(14776);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass2_2409(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass2_2409(x, y);
}
class JCGrass6_2410 : public Backdrop
{
public:
    JCGrass6_2410(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_6
        manager.frame->back_instances[BACK_ID_JC_GRASS_6].push_back(this);
#endif
        image = get_internal_image(14780);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcgrass6_2410(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass6_2410(x, y);
}
