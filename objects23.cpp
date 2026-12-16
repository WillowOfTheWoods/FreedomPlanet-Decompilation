#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_levelsbplatform3_2211_0_0[8];
static Direction direction_levelsbplatform3_2211_0_0 = {0, 50, 50, 0, -1, images_levelsbplatform3_2211_0_0, 8};
static Animation anim_levelsbplatform3_2211_0 = {&direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, NULL, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0, &direction_levelsbplatform3_2211_0_0};
static Animation * anim_array_levelsbplatform3_2211[1] = {&anim_levelsbplatform3_2211_0};
static Animations anim_levelsbplatform3_2211 = {1, &anim_array_levelsbplatform3_2211[0]};
static bool anim_levelsbplatform3_2211_initialized;
class LevelSBPlatform3_2211 : public Active
{
public:
    LevelSBPlatform3_2211(int x, int y) : Active(x, y, LevelSBPlatform3_2211_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_SBPlatform3", 17);
#endif
        this->animations = &anim_levelsbplatform3_2211;
        if (!anim_levelsbplatform3_2211_initialized) {
            anim_levelsbplatform3_2211_initialized = true;
            images_levelsbplatform3_2211_0_0[0] = get_internal_image(12133);
            images_levelsbplatform3_2211_0_0[1] = get_internal_image(12135);
            images_levelsbplatform3_2211_0_0[2] = get_internal_image(12132);
            images_levelsbplatform3_2211_0_0[3] = get_internal_image(11564);
            images_levelsbplatform3_2211_0_0[4] = get_internal_image(12138);
            images_levelsbplatform3_2211_0_0[5] = get_internal_image(12134);
            images_levelsbplatform3_2211_0_0[6] = get_internal_image(12136);
            images_levelsbplatform3_2211_0_0[7] = get_internal_image(12100);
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
FrameObject * create_levelsbplatform3_2211(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatform3_2211(x, y);
}
static Image* images_gimmickcannonbase_2212_0_0[1];
static Direction direction_gimmickcannonbase_2212_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbase_2212_0_0, 1};
static Animation anim_gimmickcannonbase_2212_0 = {&direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, NULL, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0, &direction_gimmickcannonbase_2212_0_0};
static Image* images_gimmickcannonbase_2212_8_0[2];
static Direction direction_gimmickcannonbase_2212_8_0 = {0, 50, 50, 0, -1, images_gimmickcannonbase_2212_8_0, 2};
static Animation anim_gimmickcannonbase_2212_8 = {&direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, NULL, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0, &direction_gimmickcannonbase_2212_8_0};
static Animation * anim_array_gimmickcannonbase_2212[9] = {&anim_gimmickcannonbase_2212_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickcannonbase_2212_8};
static Animations anim_gimmickcannonbase_2212 = {9, &anim_array_gimmickcannonbase_2212[0]};
static bool anim_gimmickcannonbase_2212_initialized;
class GimmickCannonBase_2212 : public Active
{
public:
    GimmickCannonBase_2212(int x, int y) : Active(x, y, GimmickCannonBase_2212_type)
    {
        // qualifiers: 14, 97
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBase", 18);
#endif
        this->animations = &anim_gimmickcannonbase_2212;
        if (!anim_gimmickcannonbase_2212_initialized) {
            anim_gimmickcannonbase_2212_initialized = true;
            images_gimmickcannonbase_2212_0_0[0] = get_internal_image(6863);
            images_gimmickcannonbase_2212_8_0[0] = get_internal_image(1487);
            images_gimmickcannonbase_2212_8_0[1] = get_internal_image(9361);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_gimmickcannonbase_2212(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBase_2212(x, y);
}
static Image* images_gimmickcannon_2213_0_0[1];
static Direction direction_gimmickcannon_2213_0_0 = {0, 50, 50, 0, 1, images_gimmickcannon_2213_0_0, 1};
static Animation anim_gimmickcannon_2213_0 = {&direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, NULL, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0, &direction_gimmickcannon_2213_0_0};
static Image* images_gimmickcannon_2213_7_0[7];
static Direction direction_gimmickcannon_2213_7_0 = {0, 50, 50, 0, 1, images_gimmickcannon_2213_7_0, 7};
static Animation anim_gimmickcannon_2213_7 = {&direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, NULL, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0, &direction_gimmickcannon_2213_7_0};
static Animation * anim_array_gimmickcannon_2213[8] = {&anim_gimmickcannon_2213_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickcannon_2213_7};
static Animations anim_gimmickcannon_2213 = {8, &anim_array_gimmickcannon_2213[0]};
static bool anim_gimmickcannon_2213_initialized;
class GimmickCannon_2213 : public Active
{
public:
    GimmickCannon_2213(int x, int y) : Active(x, y, GimmickCannon_2213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Cannon", 14);
#endif
        this->animations = &anim_gimmickcannon_2213;
        if (!anim_gimmickcannon_2213_initialized) {
            anim_gimmickcannon_2213_initialized = true;
            images_gimmickcannon_2213_0_0[0] = get_internal_image(10960);
            images_gimmickcannon_2213_7_0[0] = get_internal_image(9356);
            images_gimmickcannon_2213_7_0[1] = get_internal_image(9367);
            images_gimmickcannon_2213_7_0[2] = get_internal_image(9368);
            images_gimmickcannon_2213_7_0[3] = get_internal_image(9362);
            images_gimmickcannon_2213_7_0[4] = get_internal_image(9363);
            images_gimmickcannon_2213_7_0[5] = get_internal_image(9364);
            images_gimmickcannon_2213_7_0[6] = get_internal_image(9365);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(1, 30);
        alterables->values.set(2, 20);
    }
};
FrameObject * create_gimmickcannon_2213(int x, int y)
{
    return new (Active::pool.create()) GimmickCannon_2213(x, y);
}
static Image* images_enemyhoppermkii_2214_0_0[1];
static Direction direction_enemyhoppermkii_2214_0_0 = {0, 50, 50, 0, 1, images_enemyhoppermkii_2214_0_0, 1};
static Image* images_enemyhoppermkii_2214_0_8[1];
static Direction direction_enemyhoppermkii_2214_0_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2214_0_8, 1};
static Image* images_enemyhoppermkii_2214_0_16[1];
static Direction direction_enemyhoppermkii_2214_0_16 = {16, 50, 50, 0, 1, images_enemyhoppermkii_2214_0_16, 1};
static Animation anim_enemyhoppermkii_2214_0 = {&direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, NULL, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, &direction_enemyhoppermkii_2214_0_8, NULL, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, &direction_enemyhoppermkii_2214_0_16, NULL, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0, &direction_enemyhoppermkii_2214_0_0};
static Image* images_enemyhoppermkii_2214_5_0[1];
static Direction direction_enemyhoppermkii_2214_5_0 = {0, 50, 50, 0, -1, images_enemyhoppermkii_2214_5_0, 1};
static Image* images_enemyhoppermkii_2214_5_16[1];
static Direction direction_enemyhoppermkii_2214_5_16 = {16, 50, 50, 0, -1, images_enemyhoppermkii_2214_5_16, 1};
static Animation anim_enemyhoppermkii_2214_5 = {&direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, NULL, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, &direction_enemyhoppermkii_2214_5_16, NULL, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0, &direction_enemyhoppermkii_2214_5_0};
static Image* images_enemyhoppermkii_2214_7_0[7];
static Direction direction_enemyhoppermkii_2214_7_0 = {0, 30, 30, 6, -1, images_enemyhoppermkii_2214_7_0, 7};
static Image* images_enemyhoppermkii_2214_7_8[7];
static Direction direction_enemyhoppermkii_2214_7_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2214_7_8, 7};
static Image* images_enemyhoppermkii_2214_7_16[7];
static Direction direction_enemyhoppermkii_2214_7_16 = {16, 30, 30, 6, -1, images_enemyhoppermkii_2214_7_16, 7};
static Animation anim_enemyhoppermkii_2214_7 = {&direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, NULL, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, &direction_enemyhoppermkii_2214_7_8, NULL, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, &direction_enemyhoppermkii_2214_7_16, NULL, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0, &direction_enemyhoppermkii_2214_7_0};
static Image* images_enemyhoppermkii_2214_8_0[1];
static Direction direction_enemyhoppermkii_2214_8_0 = {0, 50, 50, 0, -1, images_enemyhoppermkii_2214_8_0, 1};
static Image* images_enemyhoppermkii_2214_8_16[1];
static Direction direction_enemyhoppermkii_2214_8_16 = {16, 50, 50, 0, -1, images_enemyhoppermkii_2214_8_16, 1};
static Animation anim_enemyhoppermkii_2214_8 = {&direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, NULL, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, &direction_enemyhoppermkii_2214_8_16, NULL, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0, &direction_enemyhoppermkii_2214_8_0};
static Image* images_enemyhoppermkii_2214_10_0[19];
static Direction direction_enemyhoppermkii_2214_10_0 = {0, 40, 40, 5, 1, images_enemyhoppermkii_2214_10_0, 19};
static Image* images_enemyhoppermkii_2214_10_8[19];
static Direction direction_enemyhoppermkii_2214_10_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2214_10_8, 19};
static Image* images_enemyhoppermkii_2214_10_16[19];
static Direction direction_enemyhoppermkii_2214_10_16 = {16, 40, 40, 5, 1, images_enemyhoppermkii_2214_10_16, 19};
static Animation anim_enemyhoppermkii_2214_10 = {&direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, NULL, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, &direction_enemyhoppermkii_2214_10_8, NULL, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, &direction_enemyhoppermkii_2214_10_16, NULL, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0, &direction_enemyhoppermkii_2214_10_0};
static Image* images_enemyhoppermkii_2214_11_0[6];
static Direction direction_enemyhoppermkii_2214_11_0 = {0, 30, 30, 0, 1, images_enemyhoppermkii_2214_11_0, 6};
static Image* images_enemyhoppermkii_2214_11_8[6];
static Direction direction_enemyhoppermkii_2214_11_8 = {8, 50, 50, 0, 1, images_enemyhoppermkii_2214_11_8, 6};
static Image* images_enemyhoppermkii_2214_11_16[6];
static Direction direction_enemyhoppermkii_2214_11_16 = {16, 30, 30, 0, 1, images_enemyhoppermkii_2214_11_16, 6};
static Animation anim_enemyhoppermkii_2214_11 = {&direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, NULL, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, &direction_enemyhoppermkii_2214_11_8, NULL, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, &direction_enemyhoppermkii_2214_11_16, NULL, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0, &direction_enemyhoppermkii_2214_11_0};
static Animation * anim_array_enemyhoppermkii_2214[12] = {&anim_enemyhoppermkii_2214_0, NULL, NULL, NULL, NULL, &anim_enemyhoppermkii_2214_5, NULL, &anim_enemyhoppermkii_2214_7, &anim_enemyhoppermkii_2214_8, NULL, &anim_enemyhoppermkii_2214_10, &anim_enemyhoppermkii_2214_11};
static Animations anim_enemyhoppermkii_2214 = {12, &anim_array_enemyhoppermkii_2214[0]};
static bool anim_enemyhoppermkii_2214_initialized;
class EnemyHopperMkII_2214 : public Active
{
public:
    EnemyHopperMkII_2214(int x, int y) : Active(x, y, EnemyHopperMkII_2214_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Hopper_mkII", 17);
#endif
        this->animations = &anim_enemyhoppermkii_2214;
        if (!anim_enemyhoppermkii_2214_initialized) {
            anim_enemyhoppermkii_2214_initialized = true;
            images_enemyhoppermkii_2214_0_0[0] = get_internal_image(7075);
            images_enemyhoppermkii_2214_0_8[0] = get_internal_image(179);
            images_enemyhoppermkii_2214_0_16[0] = get_internal_image(986);
            images_enemyhoppermkii_2214_5_0[0] = get_internal_image(723);
            images_enemyhoppermkii_2214_5_16[0] = get_internal_image(336);
            images_enemyhoppermkii_2214_7_0[0] = get_internal_image(7075);
            images_enemyhoppermkii_2214_7_0[1] = get_internal_image(7076);
            images_enemyhoppermkii_2214_7_0[2] = get_internal_image(7080);
            images_enemyhoppermkii_2214_7_0[3] = get_internal_image(7082);
            images_enemyhoppermkii_2214_7_0[4] = get_internal_image(7083);
            images_enemyhoppermkii_2214_7_0[5] = get_internal_image(7082);
            images_enemyhoppermkii_2214_7_0[6] = get_internal_image(7086);
            images_enemyhoppermkii_2214_7_8[0] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[1] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[2] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[3] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[4] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[5] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_8[6] = get_internal_image(179);
            images_enemyhoppermkii_2214_7_16[0] = get_internal_image(11601);
            images_enemyhoppermkii_2214_7_16[1] = get_internal_image(11602);
            images_enemyhoppermkii_2214_7_16[2] = get_internal_image(11604);
            images_enemyhoppermkii_2214_7_16[3] = get_internal_image(11605);
            images_enemyhoppermkii_2214_7_16[4] = get_internal_image(12211);
            images_enemyhoppermkii_2214_7_16[5] = get_internal_image(11605);
            images_enemyhoppermkii_2214_7_16[6] = get_internal_image(14974);
            images_enemyhoppermkii_2214_8_0[0] = get_internal_image(14976);
            images_enemyhoppermkii_2214_8_16[0] = get_internal_image(14975);
            images_enemyhoppermkii_2214_10_0[0] = get_internal_image(7075);
            images_enemyhoppermkii_2214_10_0[1] = get_internal_image(7076);
            images_enemyhoppermkii_2214_10_0[2] = get_internal_image(7080);
            images_enemyhoppermkii_2214_10_0[3] = get_internal_image(7082);
            images_enemyhoppermkii_2214_10_0[4] = get_internal_image(7083);
            images_enemyhoppermkii_2214_10_0[5] = get_internal_image(7082);
            images_enemyhoppermkii_2214_10_0[6] = get_internal_image(7087);
            images_enemyhoppermkii_2214_10_0[7] = get_internal_image(8506);
            images_enemyhoppermkii_2214_10_0[8] = get_internal_image(9041);
            images_enemyhoppermkii_2214_10_0[9] = get_internal_image(10612);
            images_enemyhoppermkii_2214_10_0[10] = get_internal_image(11581);
            images_enemyhoppermkii_2214_10_0[11] = get_internal_image(11580);
            images_enemyhoppermkii_2214_10_0[12] = get_internal_image(11580);
            images_enemyhoppermkii_2214_10_0[13] = get_internal_image(11582);
            images_enemyhoppermkii_2214_10_0[14] = get_internal_image(8506);
            images_enemyhoppermkii_2214_10_0[15] = get_internal_image(7087);
            images_enemyhoppermkii_2214_10_0[16] = get_internal_image(7080);
            images_enemyhoppermkii_2214_10_0[17] = get_internal_image(7076);
            images_enemyhoppermkii_2214_10_0[18] = get_internal_image(7075);
            images_enemyhoppermkii_2214_10_8[0] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[1] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[2] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[3] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[4] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[5] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[6] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[7] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[8] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[9] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[10] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[11] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[12] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[13] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[14] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[15] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[16] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[17] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_8[18] = get_internal_image(179);
            images_enemyhoppermkii_2214_10_16[0] = get_internal_image(11601);
            images_enemyhoppermkii_2214_10_16[1] = get_internal_image(11602);
            images_enemyhoppermkii_2214_10_16[2] = get_internal_image(11604);
            images_enemyhoppermkii_2214_10_16[3] = get_internal_image(11605);
            images_enemyhoppermkii_2214_10_16[4] = get_internal_image(12211);
            images_enemyhoppermkii_2214_10_16[5] = get_internal_image(11605);
            images_enemyhoppermkii_2214_10_16[6] = get_internal_image(14385);
            images_enemyhoppermkii_2214_10_16[7] = get_internal_image(14387);
            images_enemyhoppermkii_2214_10_16[8] = get_internal_image(14580);
            images_enemyhoppermkii_2214_10_16[9] = get_internal_image(14970);
            images_enemyhoppermkii_2214_10_16[10] = get_internal_image(14971);
            images_enemyhoppermkii_2214_10_16[11] = get_internal_image(14972);
            images_enemyhoppermkii_2214_10_16[12] = get_internal_image(14972);
            images_enemyhoppermkii_2214_10_16[13] = get_internal_image(14973);
            images_enemyhoppermkii_2214_10_16[14] = get_internal_image(14387);
            images_enemyhoppermkii_2214_10_16[15] = get_internal_image(14385);
            images_enemyhoppermkii_2214_10_16[16] = get_internal_image(11604);
            images_enemyhoppermkii_2214_10_16[17] = get_internal_image(11602);
            images_enemyhoppermkii_2214_10_16[18] = get_internal_image(11601);
            images_enemyhoppermkii_2214_11_0[0] = get_internal_image(7082);
            images_enemyhoppermkii_2214_11_0[1] = get_internal_image(7083);
            images_enemyhoppermkii_2214_11_0[2] = get_internal_image(7082);
            images_enemyhoppermkii_2214_11_0[3] = get_internal_image(7080);
            images_enemyhoppermkii_2214_11_0[4] = get_internal_image(7076);
            images_enemyhoppermkii_2214_11_0[5] = get_internal_image(7075);
            images_enemyhoppermkii_2214_11_8[0] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_8[1] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_8[2] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_8[3] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_8[4] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_8[5] = get_internal_image(179);
            images_enemyhoppermkii_2214_11_16[0] = get_internal_image(11605);
            images_enemyhoppermkii_2214_11_16[1] = get_internal_image(12211);
            images_enemyhoppermkii_2214_11_16[2] = get_internal_image(11605);
            images_enemyhoppermkii_2214_11_16[3] = get_internal_image(11604);
            images_enemyhoppermkii_2214_11_16[4] = get_internal_image(11602);
            images_enemyhoppermkii_2214_11_16[5] = get_internal_image(11601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(7, -1);
        alterables->values.set(8, 2);
    }
};
FrameObject * create_enemyhoppermkii_2214(int x, int y)
{
    return new (Active::pool.create()) EnemyHopperMkII_2214(x, y);
}
static Image* images_enemyaxleturret_2215_0_0[1];
static Direction direction_enemyaxleturret_2215_0_0 = {0, 90, 90, 0, -1, images_enemyaxleturret_2215_0_0, 1};
static Animation anim_enemyaxleturret_2215_0 = {&direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, NULL, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0, &direction_enemyaxleturret_2215_0_0};
static Image* images_enemyaxleturret_2215_8_0[1];
static Direction direction_enemyaxleturret_2215_8_0 = {0, 50, 50, 0, -1, images_enemyaxleturret_2215_8_0, 1};
static Animation anim_enemyaxleturret_2215_8 = {&direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, NULL, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0, &direction_enemyaxleturret_2215_8_0};
static Image* images_enemyaxleturret_2215_10_0[11];
static Direction direction_enemyaxleturret_2215_10_0 = {0, 25, 25, 0, 1, images_enemyaxleturret_2215_10_0, 11};
static Animation anim_enemyaxleturret_2215_10 = {&direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, NULL, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0, &direction_enemyaxleturret_2215_10_0};
static Animation * anim_array_enemyaxleturret_2215[11] = {&anim_enemyaxleturret_2215_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyaxleturret_2215_8, NULL, &anim_enemyaxleturret_2215_10};
static Animations anim_enemyaxleturret_2215 = {11, &anim_array_enemyaxleturret_2215[0]};
static bool anim_enemyaxleturret_2215_initialized;
class EnemyAxleTurret_2215 : public Active
{
public:
    EnemyAxleTurret_2215(int x, int y) : Active(x, y, EnemyAxleTurret_2215_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_AxleTurret", 16);
#endif
        this->animations = &anim_enemyaxleturret_2215;
        if (!anim_enemyaxleturret_2215_initialized) {
            anim_enemyaxleturret_2215_initialized = true;
            images_enemyaxleturret_2215_0_0[0] = get_internal_image(9221);
            images_enemyaxleturret_2215_8_0[0] = get_internal_image(9227);
            images_enemyaxleturret_2215_10_0[0] = get_internal_image(9221);
            images_enemyaxleturret_2215_10_0[1] = get_internal_image(9210);
            images_enemyaxleturret_2215_10_0[2] = get_internal_image(9233);
            images_enemyaxleturret_2215_10_0[3] = get_internal_image(9210);
            images_enemyaxleturret_2215_10_0[4] = get_internal_image(9233);
            images_enemyaxleturret_2215_10_0[5] = get_internal_image(9210);
            images_enemyaxleturret_2215_10_0[6] = get_internal_image(9233);
            images_enemyaxleturret_2215_10_0[7] = get_internal_image(9210);
            images_enemyaxleturret_2215_10_0[8] = get_internal_image(9231);
            images_enemyaxleturret_2215_10_0[9] = get_internal_image(9231);
            images_enemyaxleturret_2215_10_0[10] = get_internal_image(9231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_enemyaxleturret_2215(int x, int y)
{
    return new (Active::pool.create()) EnemyAxleTurret_2215(x, y);
}
static Image* images_enemyaxleturret2_2216_0_0[1];
static Direction direction_enemyaxleturret2_2216_0_0 = {0, 90, 90, 0, -1, images_enemyaxleturret2_2216_0_0, 1};
static Animation anim_enemyaxleturret2_2216_0 = {&direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, NULL, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0, &direction_enemyaxleturret2_2216_0_0};
static Image* images_enemyaxleturret2_2216_8_0[1];
static Direction direction_enemyaxleturret2_2216_8_0 = {0, 50, 50, 0, -1, images_enemyaxleturret2_2216_8_0, 1};
static Animation anim_enemyaxleturret2_2216_8 = {&direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, NULL, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0, &direction_enemyaxleturret2_2216_8_0};
static Animation * anim_array_enemyaxleturret2_2216[9] = {&anim_enemyaxleturret2_2216_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyaxleturret2_2216_8};
static Animations anim_enemyaxleturret2_2216 = {9, &anim_array_enemyaxleturret2_2216[0]};
static bool anim_enemyaxleturret2_2216_initialized;
class EnemyAxleTurret2_2216 : public Active
{
public:
    EnemyAxleTurret2_2216(int x, int y) : Active(x, y, EnemyAxleTurret2_2216_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_AxleTurret 2", 18);
#endif
        this->animations = &anim_enemyaxleturret2_2216;
        if (!anim_enemyaxleturret2_2216_initialized) {
            anim_enemyaxleturret2_2216_initialized = true;
            images_enemyaxleturret2_2216_0_0[0] = get_internal_image(2763);
            images_enemyaxleturret2_2216_8_0[0] = get_internal_image(9226);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 999);
    }
};
FrameObject * create_enemyaxleturret2_2216(int x, int y)
{
    return new (Active::pool.create()) EnemyAxleTurret2_2216(x, y);
}
static Image* images_gimmickcannonbase2_2217_0_0[1];
static Direction direction_gimmickcannonbase2_2217_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbase2_2217_0_0, 1};
static Animation anim_gimmickcannonbase2_2217_0 = {&direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, NULL, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0, &direction_gimmickcannonbase2_2217_0_0};
static Animation * anim_array_gimmickcannonbase2_2217[1] = {&anim_gimmickcannonbase2_2217_0};
static Animations anim_gimmickcannonbase2_2217 = {1, &anim_array_gimmickcannonbase2_2217[0]};
static bool anim_gimmickcannonbase2_2217_initialized;
class GimmickCannonBase2_2217 : public Active
{
public:
    GimmickCannonBase2_2217(int x, int y) : Active(x, y, GimmickCannonBase2_2217_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBase 2", 20);
#endif
        this->animations = &anim_gimmickcannonbase2_2217;
        if (!anim_gimmickcannonbase2_2217_initialized) {
            anim_gimmickcannonbase2_2217_initialized = true;
            images_gimmickcannonbase2_2217_0_0[0] = get_internal_image(10966);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickcannonbase2_2217(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBase2_2217(x, y);
}
static Image* images_enemyrotorbladespikes_2218_0_0[1];
static Direction direction_enemyrotorbladespikes_2218_0_0 = {0, 100, 100, 0, 1, images_enemyrotorbladespikes_2218_0_0, 1};
static Image* images_enemyrotorbladespikes_2218_0_16[1];
static Direction direction_enemyrotorbladespikes_2218_0_16 = {16, 50, 50, 0, 1, images_enemyrotorbladespikes_2218_0_16, 1};
static Animation anim_enemyrotorbladespikes_2218_0 = {&direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, NULL, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, &direction_enemyrotorbladespikes_2218_0_16, NULL, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0, &direction_enemyrotorbladespikes_2218_0_0};
static Animation * anim_array_enemyrotorbladespikes_2218[1] = {&anim_enemyrotorbladespikes_2218_0};
static Animations anim_enemyrotorbladespikes_2218 = {1, &anim_array_enemyrotorbladespikes_2218[0]};
static bool anim_enemyrotorbladespikes_2218_initialized;
class EnemyRotorbladeSpikes_2218 : public Active
{
public:
    EnemyRotorbladeSpikes_2218(int x, int y) : Active(x, y, EnemyRotorbladeSpikes_2218_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_RotorbladeSpikes", 22);
#endif
        this->animations = &anim_enemyrotorbladespikes_2218;
        if (!anim_enemyrotorbladespikes_2218_initialized) {
            anim_enemyrotorbladespikes_2218_initialized = true;
            images_enemyrotorbladespikes_2218_0_0[0] = get_internal_image(2737);
            images_enemyrotorbladespikes_2218_0_16[0] = get_internal_image(4509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyrotorbladespikes_2218(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorbladeSpikes_2218(x, y);
}
static Image* images_enemyrotorblade_2219_0_0[10];
static Direction direction_enemyrotorblade_2219_0_0 = {0, 30, 30, 0, -1, images_enemyrotorblade_2219_0_0, 10};
static Image* images_enemyrotorblade_2219_0_1[10];
static Direction direction_enemyrotorblade_2219_0_1 = {1, 30, 30, 0, -1, images_enemyrotorblade_2219_0_1, 10};
static Animation anim_enemyrotorblade_2219_0 = {&direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_1, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0, &direction_enemyrotorblade_2219_0_0};
static Animation * anim_array_enemyrotorblade_2219[1] = {&anim_enemyrotorblade_2219_0};
static Animations anim_enemyrotorblade_2219 = {1, &anim_array_enemyrotorblade_2219[0]};
static bool anim_enemyrotorblade_2219_initialized;
class EnemyRotorblade_2219 : public Active
{
public:
    EnemyRotorblade_2219(int x, int y) : Active(x, y, EnemyRotorblade_2219_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Rotorblade", 16);
#endif
        this->animations = &anim_enemyrotorblade_2219;
        if (!anim_enemyrotorblade_2219_initialized) {
            anim_enemyrotorblade_2219_initialized = true;
            images_enemyrotorblade_2219_0_0[0] = get_internal_image(5040);
            images_enemyrotorblade_2219_0_0[1] = get_internal_image(5041);
            images_enemyrotorblade_2219_0_0[2] = get_internal_image(5042);
            images_enemyrotorblade_2219_0_0[3] = get_internal_image(5053);
            images_enemyrotorblade_2219_0_0[4] = get_internal_image(5054);
            images_enemyrotorblade_2219_0_0[5] = get_internal_image(5055);
            images_enemyrotorblade_2219_0_0[6] = get_internal_image(5070);
            images_enemyrotorblade_2219_0_0[7] = get_internal_image(5071);
            images_enemyrotorblade_2219_0_0[8] = get_internal_image(5075);
            images_enemyrotorblade_2219_0_0[9] = get_internal_image(5076);
            images_enemyrotorblade_2219_0_1[0] = get_internal_image(5119);
            images_enemyrotorblade_2219_0_1[1] = get_internal_image(5131);
            images_enemyrotorblade_2219_0_1[2] = get_internal_image(5132);
            images_enemyrotorblade_2219_0_1[3] = get_internal_image(5133);
            images_enemyrotorblade_2219_0_1[4] = get_internal_image(5134);
            images_enemyrotorblade_2219_0_1[5] = get_internal_image(5135);
            images_enemyrotorblade_2219_0_1[6] = get_internal_image(5136);
            images_enemyrotorblade_2219_0_1[7] = get_internal_image(5137);
            images_enemyrotorblade_2219_0_1[8] = get_internal_image(5138);
            images_enemyrotorblade_2219_0_1[9] = get_internal_image(5139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(10, -1);
        alterables->values.set(11, 10);
    }
};
FrameObject * create_enemyrotorblade_2219(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorblade_2219(x, y);
}
static Image* images_breakablefloor1_2220_0_0[1];
static Direction direction_breakablefloor1_2220_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2220_0_0, 1};
static Animation anim_breakablefloor1_2220_0 = {&direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, NULL, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0, &direction_breakablefloor1_2220_0_0};
static Animation * anim_array_breakablefloor1_2220[1] = {&anim_breakablefloor1_2220_0};
static Animations anim_breakablefloor1_2220 = {1, &anim_array_breakablefloor1_2220[0]};
static bool anim_breakablefloor1_2220_initialized;
class BreakableFloor1_2220 : public Active
{
public:
    BreakableFloor1_2220(int x, int y) : Active(x, y, BreakableFloor1_2220_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2220;
        if (!anim_breakablefloor1_2220_initialized) {
            anim_breakablefloor1_2220_initialized = true;
            images_breakablefloor1_2220_0_0[0] = get_internal_image(5147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2220(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2220(x, y);
}
static Image* images_breakablefloor2_2221_0_0[1];
static Direction direction_breakablefloor2_2221_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2221_0_0, 1};
static Animation anim_breakablefloor2_2221_0 = {&direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, NULL, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0, &direction_breakablefloor2_2221_0_0};
static Animation * anim_array_breakablefloor2_2221[1] = {&anim_breakablefloor2_2221_0};
static Animations anim_breakablefloor2_2221 = {1, &anim_array_breakablefloor2_2221[0]};
static bool anim_breakablefloor2_2221_initialized;
class BreakableFloor2_2221 : public Active
{
public:
    BreakableFloor2_2221(int x, int y) : Active(x, y, BreakableFloor2_2221_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2221;
        if (!anim_breakablefloor2_2221_initialized) {
            anim_breakablefloor2_2221_initialized = true;
            images_breakablefloor2_2221_0_0[0] = get_internal_image(5233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2221(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2221(x, y);
}
static Image* images_enemymagmeon_2222_0_0[6];
static Direction direction_enemymagmeon_2222_0_0 = {0, 25, 25, 0, -1, images_enemymagmeon_2222_0_0, 6};
static Image* images_enemymagmeon_2222_0_16[6];
static Direction direction_enemymagmeon_2222_0_16 = {16, 25, 25, 0, -1, images_enemymagmeon_2222_0_16, 6};
static Image* images_enemymagmeon_2222_0_24[1];
static Direction direction_enemymagmeon_2222_0_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2222_0_24, 1};
static Animation anim_enemymagmeon_2222_0 = {&direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, NULL, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, &direction_enemymagmeon_2222_0_16, NULL, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, &direction_enemymagmeon_2222_0_24, NULL, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0, &direction_enemymagmeon_2222_0_0};
static Image* images_enemymagmeon_2222_1_0[6];
static Direction direction_enemymagmeon_2222_1_0 = {0, 25, 25, 0, -1, images_enemymagmeon_2222_1_0, 6};
static Image* images_enemymagmeon_2222_1_16[6];
static Direction direction_enemymagmeon_2222_1_16 = {16, 25, 25, 0, -1, images_enemymagmeon_2222_1_16, 6};
static Image* images_enemymagmeon_2222_1_24[6];
static Direction direction_enemymagmeon_2222_1_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2222_1_24, 6};
static Animation anim_enemymagmeon_2222_1 = {&direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, NULL, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, &direction_enemymagmeon_2222_1_16, NULL, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, &direction_enemymagmeon_2222_1_24, NULL, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0, &direction_enemymagmeon_2222_1_0};
static Image* images_enemymagmeon_2222_7_0[13];
static Direction direction_enemymagmeon_2222_7_0 = {0, 35, 35, 7, -1, images_enemymagmeon_2222_7_0, 13};
static Image* images_enemymagmeon_2222_7_16[13];
static Direction direction_enemymagmeon_2222_7_16 = {16, 35, 35, 7, -1, images_enemymagmeon_2222_7_16, 13};
static Image* images_enemymagmeon_2222_7_24[13];
static Direction direction_enemymagmeon_2222_7_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2222_7_24, 13};
static Animation anim_enemymagmeon_2222_7 = {&direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, NULL, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, &direction_enemymagmeon_2222_7_16, NULL, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, &direction_enemymagmeon_2222_7_24, NULL, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0, &direction_enemymagmeon_2222_7_0};
static Image* images_enemymagmeon_2222_8_0[1];
static Direction direction_enemymagmeon_2222_8_0 = {0, 50, 50, 0, -1, images_enemymagmeon_2222_8_0, 1};
static Image* images_enemymagmeon_2222_8_16[1];
static Direction direction_enemymagmeon_2222_8_16 = {16, 50, 50, 0, -1, images_enemymagmeon_2222_8_16, 1};
static Animation anim_enemymagmeon_2222_8 = {&direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, NULL, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, &direction_enemymagmeon_2222_8_16, NULL, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0, &direction_enemymagmeon_2222_8_0};
static Image* images_enemymagmeon_2222_10_0[5];
static Direction direction_enemymagmeon_2222_10_0 = {0, 35, 35, 4, 1, images_enemymagmeon_2222_10_0, 5};
static Image* images_enemymagmeon_2222_10_16[5];
static Direction direction_enemymagmeon_2222_10_16 = {16, 35, 35, 4, 1, images_enemymagmeon_2222_10_16, 5};
static Image* images_enemymagmeon_2222_10_24[5];
static Direction direction_enemymagmeon_2222_10_24 = {24, 50, 50, 0, 1, images_enemymagmeon_2222_10_24, 5};
static Animation anim_enemymagmeon_2222_10 = {&direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, NULL, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, &direction_enemymagmeon_2222_10_16, NULL, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, &direction_enemymagmeon_2222_10_24, NULL, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0, &direction_enemymagmeon_2222_10_0};
static Animation * anim_array_enemymagmeon_2222[11] = {&anim_enemymagmeon_2222_0, &anim_enemymagmeon_2222_1, NULL, NULL, NULL, NULL, NULL, &anim_enemymagmeon_2222_7, &anim_enemymagmeon_2222_8, NULL, &anim_enemymagmeon_2222_10};
static Animations anim_enemymagmeon_2222 = {11, &anim_array_enemymagmeon_2222[0]};
static bool anim_enemymagmeon_2222_initialized;
class EnemyMagmeon_2222 : public Active
{
public:
    EnemyMagmeon_2222(int x, int y) : Active(x, y, EnemyMagmeon_2222_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Magmeon", 13);
#endif
        this->animations = &anim_enemymagmeon_2222;
        if (!anim_enemymagmeon_2222_initialized) {
            anim_enemymagmeon_2222_initialized = true;
            images_enemymagmeon_2222_0_0[0] = get_internal_image(2082);
            images_enemymagmeon_2222_0_0[1] = get_internal_image(2080);
            images_enemymagmeon_2222_0_0[2] = get_internal_image(2084);
            images_enemymagmeon_2222_0_0[3] = get_internal_image(2083);
            images_enemymagmeon_2222_0_0[4] = get_internal_image(2085);
            images_enemymagmeon_2222_0_0[5] = get_internal_image(2255);
            images_enemymagmeon_2222_0_16[0] = get_internal_image(2303);
            images_enemymagmeon_2222_0_16[1] = get_internal_image(2304);
            images_enemymagmeon_2222_0_16[2] = get_internal_image(2305);
            images_enemymagmeon_2222_0_16[3] = get_internal_image(2420);
            images_enemymagmeon_2222_0_16[4] = get_internal_image(2422);
            images_enemymagmeon_2222_0_16[5] = get_internal_image(2530);
            images_enemymagmeon_2222_0_24[0] = get_internal_image(1414);
            images_enemymagmeon_2222_1_0[0] = get_internal_image(2086);
            images_enemymagmeon_2222_1_0[1] = get_internal_image(2279);
            images_enemymagmeon_2222_1_0[2] = get_internal_image(2256);
            images_enemymagmeon_2222_1_0[3] = get_internal_image(2261);
            images_enemymagmeon_2222_1_0[4] = get_internal_image(2270);
            images_enemymagmeon_2222_1_0[5] = get_internal_image(2257);
            images_enemymagmeon_2222_1_16[0] = get_internal_image(2271);
            images_enemymagmeon_2222_1_16[1] = get_internal_image(2273);
            images_enemymagmeon_2222_1_16[2] = get_internal_image(2285);
            images_enemymagmeon_2222_1_16[3] = get_internal_image(2291);
            images_enemymagmeon_2222_1_16[4] = get_internal_image(2294);
            images_enemymagmeon_2222_1_16[5] = get_internal_image(2297);
            images_enemymagmeon_2222_1_24[0] = get_internal_image(1414);
            images_enemymagmeon_2222_1_24[1] = get_internal_image(1414);
            images_enemymagmeon_2222_1_24[2] = get_internal_image(1414);
            images_enemymagmeon_2222_1_24[3] = get_internal_image(1414);
            images_enemymagmeon_2222_1_24[4] = get_internal_image(1414);
            images_enemymagmeon_2222_1_24[5] = get_internal_image(1414);
            images_enemymagmeon_2222_7_0[0] = get_internal_image(2082);
            images_enemymagmeon_2222_7_0[1] = get_internal_image(2615);
            images_enemymagmeon_2222_7_0[2] = get_internal_image(2573);
            images_enemymagmeon_2222_7_0[3] = get_internal_image(2618);
            images_enemymagmeon_2222_7_0[4] = get_internal_image(2739);
            images_enemymagmeon_2222_7_0[5] = get_internal_image(2614);
            images_enemymagmeon_2222_7_0[6] = get_internal_image(2858);
            images_enemymagmeon_2222_7_0[7] = get_internal_image(2753);
            images_enemymagmeon_2222_7_0[8] = get_internal_image(2771);
            images_enemymagmeon_2222_7_0[9] = get_internal_image(2772);
            images_enemymagmeon_2222_7_0[10] = get_internal_image(2759);
            images_enemymagmeon_2222_7_0[11] = get_internal_image(2773);
            images_enemymagmeon_2222_7_0[12] = get_internal_image(2774);
            images_enemymagmeon_2222_7_16[0] = get_internal_image(2303);
            images_enemymagmeon_2222_7_16[1] = get_internal_image(2754);
            images_enemymagmeon_2222_7_16[2] = get_internal_image(2859);
            images_enemymagmeon_2222_7_16[3] = get_internal_image(2870);
            images_enemymagmeon_2222_7_16[4] = get_internal_image(2882);
            images_enemymagmeon_2222_7_16[5] = get_internal_image(2936);
            images_enemymagmeon_2222_7_16[6] = get_internal_image(3082);
            images_enemymagmeon_2222_7_16[7] = get_internal_image(3089);
            images_enemymagmeon_2222_7_16[8] = get_internal_image(3090);
            images_enemymagmeon_2222_7_16[9] = get_internal_image(3091);
            images_enemymagmeon_2222_7_16[10] = get_internal_image(3092);
            images_enemymagmeon_2222_7_16[11] = get_internal_image(3093);
            images_enemymagmeon_2222_7_16[12] = get_internal_image(3148);
            images_enemymagmeon_2222_7_24[0] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[1] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[2] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[3] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[4] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[5] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[6] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[7] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[8] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[9] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[10] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[11] = get_internal_image(1414);
            images_enemymagmeon_2222_7_24[12] = get_internal_image(1414);
            images_enemymagmeon_2222_8_0[0] = get_internal_image(3207);
            images_enemymagmeon_2222_8_16[0] = get_internal_image(3150);
            images_enemymagmeon_2222_10_0[0] = get_internal_image(2739);
            images_enemymagmeon_2222_10_0[1] = get_internal_image(2618);
            images_enemymagmeon_2222_10_0[2] = get_internal_image(2573);
            images_enemymagmeon_2222_10_0[3] = get_internal_image(2615);
            images_enemymagmeon_2222_10_0[4] = get_internal_image(2082);
            images_enemymagmeon_2222_10_16[0] = get_internal_image(2882);
            images_enemymagmeon_2222_10_16[1] = get_internal_image(2870);
            images_enemymagmeon_2222_10_16[2] = get_internal_image(2859);
            images_enemymagmeon_2222_10_16[3] = get_internal_image(2754);
            images_enemymagmeon_2222_10_16[4] = get_internal_image(2303);
            images_enemymagmeon_2222_10_24[0] = get_internal_image(1414);
            images_enemymagmeon_2222_10_24[1] = get_internal_image(1414);
            images_enemymagmeon_2222_10_24[2] = get_internal_image(1414);
            images_enemymagmeon_2222_10_24[3] = get_internal_image(1414);
            images_enemymagmeon_2222_10_24[4] = get_internal_image(1414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemymagmeon_2222(int x, int y)
{
    return new (Active::pool.create()) EnemyMagmeon_2222(x, y);
}
static Image* images_playerassist_2223_0_0[4];
static Direction direction_playerassist_2223_0_0 = {0, 100, 100, 0, -1, images_playerassist_2223_0_0, 4};
static Image* images_playerassist_2223_0_1[4];
static Direction direction_playerassist_2223_0_1 = {1, 100, 100, 0, -1, images_playerassist_2223_0_1, 4};
static Image* images_playerassist_2223_0_31[4];
static Direction direction_playerassist_2223_0_31 = {31, 100, 100, 0, -1, images_playerassist_2223_0_31, 4};
static Animation anim_playerassist_2223_0 = {&direction_playerassist_2223_0_0, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, &direction_playerassist_2223_0_1, NULL, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31, &direction_playerassist_2223_0_31};
static Animation * anim_array_playerassist_2223[1] = {&anim_playerassist_2223_0};
static Animations anim_playerassist_2223 = {1, &anim_array_playerassist_2223[0]};
static bool anim_playerassist_2223_initialized;
class PlayerAssist_2223 : public Active
{
public:
    PlayerAssist_2223(int x, int y) : Active(x, y, PlayerAssist_2223_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerassist_2223;
        if (!anim_playerassist_2223_initialized) {
            anim_playerassist_2223_initialized = true;
            images_playerassist_2223_0_0[0] = get_internal_image(3515);
            images_playerassist_2223_0_0[1] = get_internal_image(212);
            images_playerassist_2223_0_0[2] = get_internal_image(314);
            images_playerassist_2223_0_0[3] = get_internal_image(3536);
            images_playerassist_2223_0_1[0] = get_internal_image(3754);
            images_playerassist_2223_0_1[1] = get_internal_image(359);
            images_playerassist_2223_0_1[2] = get_internal_image(371);
            images_playerassist_2223_0_1[3] = get_internal_image(3760);
            images_playerassist_2223_0_31[0] = get_internal_image(17147);
            images_playerassist_2223_0_31[1] = get_internal_image(17148);
            images_playerassist_2223_0_31[2] = get_internal_image(17149);
            images_playerassist_2223_0_31[3] = get_internal_image(17150);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassist_2223(int x, int y)
{
    return new (Active::pool.create()) PlayerAssist_2223(x, y);
}
static Image* images_sbloop1_2224_0_0[1];
static Direction direction_sbloop1_2224_0_0 = {0, 50, 50, 0, 1, images_sbloop1_2224_0_0, 1};
static Animation anim_sbloop1_2224_0 = {&direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, NULL, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0, &direction_sbloop1_2224_0_0};
static Animation * anim_array_sbloop1_2224[1] = {&anim_sbloop1_2224_0};
static Animations anim_sbloop1_2224 = {1, &anim_array_sbloop1_2224[0]};
static bool anim_sbloop1_2224_initialized;
class SBLoop1_2224 : public Active
{
public:
    SBLoop1_2224(int x, int y) : Active(x, y, SBLoop1_2224_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 1", 9);
#endif
        this->animations = &anim_sbloop1_2224;
        if (!anim_sbloop1_2224_initialized) {
            anim_sbloop1_2224_initialized = true;
            images_sbloop1_2224_0_0[0] = get_internal_image(4875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop1_2224(int x, int y)
{
    return new (Active::pool.create()) SBLoop1_2224(x, y);
}
static Image* images_sbloop2_2225_0_0[1];
static Direction direction_sbloop2_2225_0_0 = {0, 50, 50, 0, 1, images_sbloop2_2225_0_0, 1};
static Animation anim_sbloop2_2225_0 = {&direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, NULL, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0, &direction_sbloop2_2225_0_0};
static Animation * anim_array_sbloop2_2225[1] = {&anim_sbloop2_2225_0};
static Animations anim_sbloop2_2225 = {1, &anim_array_sbloop2_2225[0]};
static bool anim_sbloop2_2225_initialized;
class SBLoop2_2225 : public Active
{
public:
    SBLoop2_2225(int x, int y) : Active(x, y, SBLoop2_2225_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 2", 9);
#endif
        this->animations = &anim_sbloop2_2225;
        if (!anim_sbloop2_2225_initialized) {
            anim_sbloop2_2225_initialized = true;
            images_sbloop2_2225_0_0[0] = get_internal_image(4969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop2_2225(int x, int y)
{
    return new (Active::pool.create()) SBLoop2_2225(x, y);
}
static Image* images_sbloop3_2226_0_0[1];
static Direction direction_sbloop3_2226_0_0 = {0, 50, 50, 0, 1, images_sbloop3_2226_0_0, 1};
static Animation anim_sbloop3_2226_0 = {&direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, NULL, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0, &direction_sbloop3_2226_0_0};
static Animation * anim_array_sbloop3_2226[1] = {&anim_sbloop3_2226_0};
static Animations anim_sbloop3_2226 = {1, &anim_array_sbloop3_2226[0]};
static bool anim_sbloop3_2226_initialized;
class SBLoop3_2226 : public Active
{
public:
    SBLoop3_2226(int x, int y) : Active(x, y, SBLoop3_2226_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 3", 9);
#endif
        this->animations = &anim_sbloop3_2226;
        if (!anim_sbloop3_2226_initialized) {
            anim_sbloop3_2226_initialized = true;
            images_sbloop3_2226_0_0[0] = get_internal_image(1958);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbloop3_2226(int x, int y)
{
    return new (Active::pool.create()) SBLoop3_2226(x, y);
}
static Image* images_bosschopperbars_2227_0_0[1];
static Direction direction_bosschopperbars_2227_0_0 = {0, 50, 50, 0, 1, images_bosschopperbars_2227_0_0, 1};
static Image* images_bosschopperbars_2227_0_8[1];
static Direction direction_bosschopperbars_2227_0_8 = {8, 50, 50, 0, 1, images_bosschopperbars_2227_0_8, 1};
static Image* images_bosschopperbars_2227_0_16[1];
static Direction direction_bosschopperbars_2227_0_16 = {16, 50, 50, 0, 1, images_bosschopperbars_2227_0_16, 1};
static Animation anim_bosschopperbars_2227_0 = {&direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, NULL, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, &direction_bosschopperbars_2227_0_8, NULL, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, &direction_bosschopperbars_2227_0_16, NULL, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0, &direction_bosschopperbars_2227_0_0};
static Animation * anim_array_bosschopperbars_2227[1] = {&anim_bosschopperbars_2227_0};
static Animations anim_bosschopperbars_2227 = {1, &anim_array_bosschopperbars_2227[0]};
static bool anim_bosschopperbars_2227_initialized;
class BossChopperBars_2227 : public Active
{
public:
    BossChopperBars_2227(int x, int y) : Active(x, y, BossChopperBars_2227_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBars", 16);
#endif
        this->animations = &anim_bosschopperbars_2227;
        if (!anim_bosschopperbars_2227_initialized) {
            anim_bosschopperbars_2227_initialized = true;
            images_bosschopperbars_2227_0_0[0] = get_internal_image(12480);
            images_bosschopperbars_2227_0_8[0] = get_internal_image(1349);
            images_bosschopperbars_2227_0_16[0] = get_internal_image(12488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschopperbars_2227(int x, int y)
{
    return new (Active::pool.create()) BossChopperBars_2227(x, y);
}
static Image* images_bosschopperbars2_2228_0_0[1];
static Direction direction_bosschopperbars2_2228_0_0 = {0, 50, 50, 0, 1, images_bosschopperbars2_2228_0_0, 1};
static Image* images_bosschopperbars2_2228_0_16[1];
static Direction direction_bosschopperbars2_2228_0_16 = {16, 50, 50, 0, 1, images_bosschopperbars2_2228_0_16, 1};
static Animation anim_bosschopperbars2_2228_0 = {&direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, NULL, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, &direction_bosschopperbars2_2228_0_16, NULL, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0, &direction_bosschopperbars2_2228_0_0};
static Animation * anim_array_bosschopperbars2_2228[1] = {&anim_bosschopperbars2_2228_0};
static Animations anim_bosschopperbars2_2228 = {1, &anim_array_bosschopperbars2_2228[0]};
static bool anim_bosschopperbars2_2228_initialized;
class BossChopperBars2_2228 : public Active
{
public:
    BossChopperBars2_2228(int x, int y) : Active(x, y, BossChopperBars2_2228_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBars 2", 18);
#endif
        this->animations = &anim_bosschopperbars2_2228;
        if (!anim_bosschopperbars2_2228_initialized) {
            anim_bosschopperbars2_2228_initialized = true;
            images_bosschopperbars2_2228_0_0[0] = get_internal_image(12487);
            images_bosschopperbars2_2228_0_16[0] = get_internal_image(12490);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschopperbars2_2228(int x, int y)
{
    return new (Active::pool.create()) BossChopperBars2_2228(x, y);
}
static Image* images_bosschoppertailblade2_2229_0_0[4];
static Direction direction_bosschoppertailblade2_2229_0_0 = {0, 100, 100, 0, -1, images_bosschoppertailblade2_2229_0_0, 4};
static Image* images_bosschoppertailblade2_2229_0_16[4];
static Direction direction_bosschoppertailblade2_2229_0_16 = {16, 100, 100, 0, -1, images_bosschoppertailblade2_2229_0_16, 4};
static Animation anim_bosschoppertailblade2_2229_0 = {&direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, NULL, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, &direction_bosschoppertailblade2_2229_0_16, NULL, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0, &direction_bosschoppertailblade2_2229_0_0};
static Animation * anim_array_bosschoppertailblade2_2229[1] = {&anim_bosschoppertailblade2_2229_0};
static Animations anim_bosschoppertailblade2_2229 = {1, &anim_array_bosschoppertailblade2_2229[0]};
static bool anim_bosschoppertailblade2_2229_initialized;
class BossChopperTailblade2_2229 : public Active
{
public:
    BossChopperTailblade2_2229(int x, int y) : Active(x, y, BossChopperTailblade2_2229_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTailblade 2", 23);
#endif
        this->animations = &anim_bosschoppertailblade2_2229;
        if (!anim_bosschoppertailblade2_2229_initialized) {
            anim_bosschoppertailblade2_2229_initialized = true;
            images_bosschoppertailblade2_2229_0_0[0] = get_internal_image(1362);
            images_bosschoppertailblade2_2229_0_0[1] = get_internal_image(1363);
            images_bosschoppertailblade2_2229_0_0[2] = get_internal_image(1364);
            images_bosschoppertailblade2_2229_0_0[3] = get_internal_image(1366);
            images_bosschoppertailblade2_2229_0_16[0] = get_internal_image(1371);
            images_bosschoppertailblade2_2229_0_16[1] = get_internal_image(1377);
            images_bosschoppertailblade2_2229_0_16[2] = get_internal_image(1378);
            images_bosschoppertailblade2_2229_0_16[3] = get_internal_image(1379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschoppertailblade2_2229(int x, int y)
{
    return new (Active::pool.create()) BossChopperTailblade2_2229(x, y);
}
static Image* images_bosschoppertail_2230_0_0[1];
static Direction direction_bosschoppertail_2230_0_0 = {0, 50, 50, 0, 1, images_bosschoppertail_2230_0_0, 1};
static Image* images_bosschoppertail_2230_0_16[1];
static Direction direction_bosschoppertail_2230_0_16 = {16, 50, 50, 0, 1, images_bosschoppertail_2230_0_16, 1};
static Animation anim_bosschoppertail_2230_0 = {&direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, NULL, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, &direction_bosschoppertail_2230_0_16, NULL, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0, &direction_bosschoppertail_2230_0_0};
static Animation * anim_array_bosschoppertail_2230[1] = {&anim_bosschoppertail_2230_0};
static Animations anim_bosschoppertail_2230 = {1, &anim_array_bosschoppertail_2230[0]};
static bool anim_bosschoppertail_2230_initialized;
class BossChopperTail_2230 : public Active
{
public:
    BossChopperTail_2230(int x, int y) : Active(x, y, BossChopperTail_2230_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTail", 16);
#endif
        this->animations = &anim_bosschoppertail_2230;
        if (!anim_bosschoppertail_2230_initialized) {
            anim_bosschoppertail_2230_initialized = true;
            images_bosschoppertail_2230_0_0[0] = get_internal_image(12489);
            images_bosschoppertail_2230_0_16[0] = get_internal_image(12494);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -32);
        alterables->values.set(2, -24);
    }
};
FrameObject * create_bosschoppertail_2230(int x, int y)
{
    return new (Active::pool.create()) BossChopperTail_2230(x, y);
}
static Image* images_bosschopper_2231_0_0[1];
static Direction direction_bosschopper_2231_0_0 = {0, 50, 50, 0, 1, images_bosschopper_2231_0_0, 1};
static Image* images_bosschopper_2231_0_8[4];
static Direction direction_bosschopper_2231_0_8 = {8, 50, 50, 0, 1, images_bosschopper_2231_0_8, 4};
static Image* images_bosschopper_2231_0_16[1];
static Direction direction_bosschopper_2231_0_16 = {16, 50, 50, 0, 1, images_bosschopper_2231_0_16, 1};
static Animation anim_bosschopper_2231_0 = {&direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, NULL, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, &direction_bosschopper_2231_0_8, NULL, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, &direction_bosschopper_2231_0_16, NULL, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0, &direction_bosschopper_2231_0_0};
static Image* images_bosschopper_2231_8_0[2];
static Direction direction_bosschopper_2231_8_0 = {0, 50, 50, 0, -1, images_bosschopper_2231_8_0, 2};
static Image* images_bosschopper_2231_8_16[2];
static Direction direction_bosschopper_2231_8_16 = {16, 50, 50, 0, -1, images_bosschopper_2231_8_16, 2};
static Animation anim_bosschopper_2231_8 = {&direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, NULL, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, &direction_bosschopper_2231_8_16, NULL, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0, &direction_bosschopper_2231_8_0};
static Image* images_bosschopper_2231_9_0[1];
static Direction direction_bosschopper_2231_9_0 = {0, 50, 50, 0, -1, images_bosschopper_2231_9_0, 1};
static Image* images_bosschopper_2231_9_16[1];
static Direction direction_bosschopper_2231_9_16 = {16, 50, 50, 0, -1, images_bosschopper_2231_9_16, 1};
static Animation anim_bosschopper_2231_9 = {&direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, NULL, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, &direction_bosschopper_2231_9_16, NULL, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0, &direction_bosschopper_2231_9_0};
static Animation * anim_array_bosschopper_2231[10] = {&anim_bosschopper_2231_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschopper_2231_8, &anim_bosschopper_2231_9};
static Animations anim_bosschopper_2231 = {10, &anim_array_bosschopper_2231[0]};
static bool anim_bosschopper_2231_initialized;
class BossChopper_2231 : public Active
{
public:
    BossChopper_2231(int x, int y) : Active(x, y, BossChopper_2231_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Chopper", 12);
#endif
        this->animations = &anim_bosschopper_2231;
        if (!anim_bosschopper_2231_initialized) {
            anim_bosschopper_2231_initialized = true;
            images_bosschopper_2231_0_0[0] = get_internal_image(12491);
            images_bosschopper_2231_0_8[0] = get_internal_image(1383);
            images_bosschopper_2231_0_8[1] = get_internal_image(1384);
            images_bosschopper_2231_0_8[2] = get_internal_image(1385);
            images_bosschopper_2231_0_8[3] = get_internal_image(1386);
            images_bosschopper_2231_0_16[0] = get_internal_image(12493);
            images_bosschopper_2231_8_0[0] = get_internal_image(1388);
            images_bosschopper_2231_8_0[1] = get_internal_image(1391);
            images_bosschopper_2231_8_16[0] = get_internal_image(1402);
            images_bosschopper_2231_8_16[1] = get_internal_image(1406);
            images_bosschopper_2231_9_0[0] = get_internal_image(11709);
            images_bosschopper_2231_9_16[0] = get_internal_image(14452);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 70);
        alterables->values.set(3, -3);
        alterables->values.set(11, 8);
        alterables->values.set(12, -1);
    }
};
FrameObject * create_bosschopper_2231(int x, int y)
{
    return new (Active::pool.create()) BossChopper_2231(x, y);
}
static Image* images_bosschoppertailblade_2232_0_0[4];
static Direction direction_bosschoppertailblade_2232_0_0 = {0, 100, 100, 0, -1, images_bosschoppertailblade_2232_0_0, 4};
static Image* images_bosschoppertailblade_2232_0_16[4];
static Direction direction_bosschoppertailblade_2232_0_16 = {16, 100, 100, 0, -1, images_bosschoppertailblade_2232_0_16, 4};
static Animation anim_bosschoppertailblade_2232_0 = {&direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, NULL, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, &direction_bosschoppertailblade_2232_0_16, NULL, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0, &direction_bosschoppertailblade_2232_0_0};
static Animation * anim_array_bosschoppertailblade_2232[1] = {&anim_bosschoppertailblade_2232_0};
static Animations anim_bosschoppertailblade_2232 = {1, &anim_array_bosschoppertailblade_2232[0]};
static bool anim_bosschoppertailblade_2232_initialized;
class BossChopperTailblade_2232 : public Active
{
public:
    BossChopperTailblade_2232(int x, int y) : Active(x, y, BossChopperTailblade_2232_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperTailblade", 21);
#endif
        this->animations = &anim_bosschoppertailblade_2232;
        if (!anim_bosschoppertailblade_2232_initialized) {
            anim_bosschoppertailblade_2232_initialized = true;
            images_bosschoppertailblade_2232_0_0[0] = get_internal_image(1442);
            images_bosschoppertailblade_2232_0_0[1] = get_internal_image(1443);
            images_bosschoppertailblade_2232_0_0[2] = get_internal_image(1444);
            images_bosschoppertailblade_2232_0_0[3] = get_internal_image(1445);
            images_bosschoppertailblade_2232_0_16[0] = get_internal_image(1446);
            images_bosschoppertailblade_2232_0_16[1] = get_internal_image(1447);
            images_bosschoppertailblade_2232_0_16[2] = get_internal_image(1455);
            images_bosschoppertailblade_2232_0_16[3] = get_internal_image(1460);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschoppertailblade_2232(int x, int y)
{
    return new (Active::pool.create()) BossChopperTailblade_2232(x, y);
}
static Image* images_bosschopperblade_2233_0_0[4];
static Direction direction_bosschopperblade_2233_0_0 = {0, 100, 100, 0, -1, images_bosschopperblade_2233_0_0, 4};
static Image* images_bosschopperblade_2233_0_8[4];
static Direction direction_bosschopperblade_2233_0_8 = {8, 50, 50, 0, 1, images_bosschopperblade_2233_0_8, 4};
static Image* images_bosschopperblade_2233_0_16[4];
static Direction direction_bosschopperblade_2233_0_16 = {16, 100, 100, 0, -1, images_bosschopperblade_2233_0_16, 4};
static Animation anim_bosschopperblade_2233_0 = {&direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, NULL, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, &direction_bosschopperblade_2233_0_8, NULL, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, &direction_bosschopperblade_2233_0_16, NULL, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0, &direction_bosschopperblade_2233_0_0};
static Animation * anim_array_bosschopperblade_2233[1] = {&anim_bosschopperblade_2233_0};
static Animations anim_bosschopperblade_2233 = {1, &anim_array_bosschopperblade_2233[0]};
static bool anim_bosschopperblade_2233_initialized;
class BossChopperBlade_2233 : public Active
{
public:
    BossChopperBlade_2233(int x, int y) : Active(x, y, BossChopperBlade_2233_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChopperBlade", 17);
#endif
        this->animations = &anim_bosschopperblade_2233;
        if (!anim_bosschopperblade_2233_initialized) {
            anim_bosschopperblade_2233_initialized = true;
            images_bosschopperblade_2233_0_0[0] = get_internal_image(1407);
            images_bosschopperblade_2233_0_0[1] = get_internal_image(1408);
            images_bosschopperblade_2233_0_0[2] = get_internal_image(1410);
            images_bosschopperblade_2233_0_0[3] = get_internal_image(1411);
            images_bosschopperblade_2233_0_8[0] = get_internal_image(1420);
            images_bosschopperblade_2233_0_8[1] = get_internal_image(1424);
            images_bosschopperblade_2233_0_8[2] = get_internal_image(1425);
            images_bosschopperblade_2233_0_8[3] = get_internal_image(1437);
            images_bosschopperblade_2233_0_16[0] = get_internal_image(1438);
            images_bosschopperblade_2233_0_16[1] = get_internal_image(1439);
            images_bosschopperblade_2233_0_16[2] = get_internal_image(1440);
            images_bosschopperblade_2233_0_16[3] = get_internal_image(1441);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosschopperblade_2233(int x, int y)
{
    return new (Active::pool.create()) BossChopperBlade_2233(x, y);
}
static Image* images_playerassistcopilot_2234_0_0[5];
static Direction direction_playerassistcopilot_2234_0_0 = {0, 50, 50, 0, -1, images_playerassistcopilot_2234_0_0, 5};
static Image* images_playerassistcopilot_2234_0_2[5];
static Direction direction_playerassistcopilot_2234_0_2 = {2, 50, 50, 0, -1, images_playerassistcopilot_2234_0_2, 5};
static Image* images_playerassistcopilot_2234_0_3[5];
static Direction direction_playerassistcopilot_2234_0_3 = {3, 50, 50, 0, -1, images_playerassistcopilot_2234_0_3, 5};
static Image* images_playerassistcopilot_2234_0_4[5];
static Direction direction_playerassistcopilot_2234_0_4 = {4, 50, 50, 0, -1, images_playerassistcopilot_2234_0_4, 5};
static Image* images_playerassistcopilot_2234_0_5[2];
static Direction direction_playerassistcopilot_2234_0_5 = {5, 50, 50, 0, -1, images_playerassistcopilot_2234_0_5, 2};
static Image* images_playerassistcopilot_2234_0_20[5];
static Direction direction_playerassistcopilot_2234_0_20 = {20, 50, 50, 0, -1, images_playerassistcopilot_2234_0_20, 5};
static Image* images_playerassistcopilot_2234_0_31[1];
static Direction direction_playerassistcopilot_2234_0_31 = {31, 50, 50, 0, 1, images_playerassistcopilot_2234_0_31, 1};
static Animation anim_playerassistcopilot_2234_0 = {&direction_playerassistcopilot_2234_0_0, NULL, &direction_playerassistcopilot_2234_0_2, &direction_playerassistcopilot_2234_0_3, &direction_playerassistcopilot_2234_0_4, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_5, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_20, &direction_playerassistcopilot_2234_0_31, &direction_playerassistcopilot_2234_0_31, &direction_playerassistcopilot_2234_0_31, &direction_playerassistcopilot_2234_0_31, &direction_playerassistcopilot_2234_0_31, &direction_playerassistcopilot_2234_0_31};
static Image* images_playerassistcopilot_2234_10_0[3];
static Direction direction_playerassistcopilot_2234_10_0 = {0, 0, 0, 0, -1, images_playerassistcopilot_2234_10_0, 3};
static Image* images_playerassistcopilot_2234_10_2[3];
static Direction direction_playerassistcopilot_2234_10_2 = {2, 0, 0, 0, -1, images_playerassistcopilot_2234_10_2, 3};
static Image* images_playerassistcopilot_2234_10_3[3];
static Direction direction_playerassistcopilot_2234_10_3 = {3, 0, 0, 0, -1, images_playerassistcopilot_2234_10_3, 3};
static Image* images_playerassistcopilot_2234_10_4[3];
static Direction direction_playerassistcopilot_2234_10_4 = {4, 0, 0, 0, -1, images_playerassistcopilot_2234_10_4, 3};
static Image* images_playerassistcopilot_2234_10_5[1];
static Direction direction_playerassistcopilot_2234_10_5 = {5, 50, 50, 0, 1, images_playerassistcopilot_2234_10_5, 1};
static Animation anim_playerassistcopilot_2234_10 = {&direction_playerassistcopilot_2234_10_0, NULL, &direction_playerassistcopilot_2234_10_2, &direction_playerassistcopilot_2234_10_3, &direction_playerassistcopilot_2234_10_4, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_5, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0, &direction_playerassistcopilot_2234_10_0};
static Animation * anim_array_playerassistcopilot_2234[11] = {&anim_playerassistcopilot_2234_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcopilot_2234_10};
static Animations anim_playerassistcopilot_2234 = {11, &anim_array_playerassistcopilot_2234[0]};
static bool anim_playerassistcopilot_2234_initialized;
class PlayerAssistCopilot_2234 : public Active
{
public:
    PlayerAssistCopilot_2234(int x, int y) : Active(x, y, PlayerAssistCopilot_2234_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Copilot", 21);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcopilot_2234;
        if (!anim_playerassistcopilot_2234_initialized) {
            anim_playerassistcopilot_2234_initialized = true;
            images_playerassistcopilot_2234_0_0[0] = get_internal_image(1521);
            images_playerassistcopilot_2234_0_0[1] = get_internal_image(1548);
            images_playerassistcopilot_2234_0_0[2] = get_internal_image(1566);
            images_playerassistcopilot_2234_0_0[3] = get_internal_image(1569);
            images_playerassistcopilot_2234_0_0[4] = get_internal_image(1572);
            images_playerassistcopilot_2234_0_2[0] = get_internal_image(1495);
            images_playerassistcopilot_2234_0_2[1] = get_internal_image(1490);
            images_playerassistcopilot_2234_0_2[2] = get_internal_image(1514);
            images_playerassistcopilot_2234_0_2[3] = get_internal_image(1519);
            images_playerassistcopilot_2234_0_2[4] = get_internal_image(1520);
            images_playerassistcopilot_2234_0_3[0] = get_internal_image(1495);
            images_playerassistcopilot_2234_0_3[1] = get_internal_image(1490);
            images_playerassistcopilot_2234_0_3[2] = get_internal_image(1514);
            images_playerassistcopilot_2234_0_3[3] = get_internal_image(1519);
            images_playerassistcopilot_2234_0_3[4] = get_internal_image(1520);
            images_playerassistcopilot_2234_0_4[0] = get_internal_image(850);
            images_playerassistcopilot_2234_0_4[1] = get_internal_image(846);
            images_playerassistcopilot_2234_0_4[2] = get_internal_image(849);
            images_playerassistcopilot_2234_0_4[3] = get_internal_image(845);
            images_playerassistcopilot_2234_0_4[4] = get_internal_image(847);
            images_playerassistcopilot_2234_0_5[0] = get_internal_image(17144);
            images_playerassistcopilot_2234_0_5[1] = get_internal_image(17145);
            images_playerassistcopilot_2234_0_20[0] = get_internal_image(2733);
            images_playerassistcopilot_2234_0_20[1] = get_internal_image(3782);
            images_playerassistcopilot_2234_0_20[2] = get_internal_image(3786);
            images_playerassistcopilot_2234_0_20[3] = get_internal_image(3799);
            images_playerassistcopilot_2234_0_20[4] = get_internal_image(3800);
            images_playerassistcopilot_2234_0_31[0] = get_internal_image(1493);
            images_playerassistcopilot_2234_10_0[0] = get_internal_image(6236);
            images_playerassistcopilot_2234_10_0[1] = get_internal_image(13751);
            images_playerassistcopilot_2234_10_0[2] = get_internal_image(13758);
            images_playerassistcopilot_2234_10_2[0] = get_internal_image(1495);
            images_playerassistcopilot_2234_10_2[1] = get_internal_image(13759);
            images_playerassistcopilot_2234_10_2[2] = get_internal_image(13784);
            images_playerassistcopilot_2234_10_3[0] = get_internal_image(1495);
            images_playerassistcopilot_2234_10_3[1] = get_internal_image(13759);
            images_playerassistcopilot_2234_10_3[2] = get_internal_image(13784);
            images_playerassistcopilot_2234_10_4[0] = get_internal_image(13704);
            images_playerassistcopilot_2234_10_4[1] = get_internal_image(13749);
            images_playerassistcopilot_2234_10_4[2] = get_internal_image(13747);
            images_playerassistcopilot_2234_10_5[0] = get_internal_image(14695);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcopilot_2234(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCopilot_2234(x, y);
}
static Image* images_gimmickfan_2235_0_0[6];
static Direction direction_gimmickfan_2235_0_0 = {0, 100, 100, 0, -1, images_gimmickfan_2235_0_0, 6};
static Animation anim_gimmickfan_2235_0 = {&direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, NULL, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0, &direction_gimmickfan_2235_0_0};
static Animation * anim_array_gimmickfan_2235[1] = {&anim_gimmickfan_2235_0};
static Animations anim_gimmickfan_2235 = {1, &anim_array_gimmickfan_2235[0]};
static bool anim_gimmickfan_2235_initialized;
class GimmickFan_2235 : public Active
{
public:
    GimmickFan_2235(int x, int y) : Active(x, y, GimmickFan_2235_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Fan", 11);
#endif
        this->animations = &anim_gimmickfan_2235;
        if (!anim_gimmickfan_2235_initialized) {
            anim_gimmickfan_2235_initialized = true;
            images_gimmickfan_2235_0_0[0] = get_internal_image(10601);
            images_gimmickfan_2235_0_0[1] = get_internal_image(10593);
            images_gimmickfan_2235_0_0[2] = get_internal_image(10597);
            images_gimmickfan_2235_0_0[3] = get_internal_image(10598);
            images_gimmickfan_2235_0_0[4] = get_internal_image(10599);
            images_gimmickfan_2235_0_0[5] = get_internal_image(10600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfan_2235(int x, int y)
{
    return new (Active::pool.create()) GimmickFan_2235(x, y);
}
static Image* images_gimmickfanside_2236_0_0[6];
static Direction direction_gimmickfanside_2236_0_0 = {0, 100, 100, 0, -1, images_gimmickfanside_2236_0_0, 6};
static Animation anim_gimmickfanside_2236_0 = {&direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, NULL, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0, &direction_gimmickfanside_2236_0_0};
static Animation * anim_array_gimmickfanside_2236[1] = {&anim_gimmickfanside_2236_0};
static Animations anim_gimmickfanside_2236 = {1, &anim_array_gimmickfanside_2236[0]};
static bool anim_gimmickfanside_2236_initialized;
class GimmickFanSide_2236 : public Active
{
public:
    GimmickFanSide_2236(int x, int y) : Active(x, y, GimmickFanSide_2236_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FanSide", 15);
#endif
        this->animations = &anim_gimmickfanside_2236;
        if (!anim_gimmickfanside_2236_initialized) {
            anim_gimmickfanside_2236_initialized = true;
            images_gimmickfanside_2236_0_0[0] = get_internal_image(1180);
            images_gimmickfanside_2236_0_0[1] = get_internal_image(1244);
            images_gimmickfanside_2236_0_0[2] = get_internal_image(1246);
            images_gimmickfanside_2236_0_0[3] = get_internal_image(1327);
            images_gimmickfanside_2236_0_0[4] = get_internal_image(1990);
            images_gimmickfanside_2236_0_0[5] = get_internal_image(1992);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickfanside_2236(int x, int y)
{
    return new (Active::pool.create()) GimmickFanSide_2236(x, y);
}
static Image* images_enemydrone_2237_0_0[16];
static Direction direction_enemydrone_2237_0_0 = {0, 0, 0, 0, -1, images_enemydrone_2237_0_0, 16};
static Image* images_enemydrone_2237_0_16[16];
static Direction direction_enemydrone_2237_0_16 = {16, 0, 0, 0, -1, images_enemydrone_2237_0_16, 16};
static Animation anim_enemydrone_2237_0 = {&direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, NULL, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, &direction_enemydrone_2237_0_16, NULL, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0, &direction_enemydrone_2237_0_0};
static Image* images_enemydrone_2237_7_0[1];
static Direction direction_enemydrone_2237_7_0 = {0, 50, 50, 0, -1, images_enemydrone_2237_7_0, 1};
static Image* images_enemydrone_2237_7_16[1];
static Direction direction_enemydrone_2237_7_16 = {16, 50, 50, 0, -1, images_enemydrone_2237_7_16, 1};
static Animation anim_enemydrone_2237_7 = {&direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, NULL, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, &direction_enemydrone_2237_7_16, NULL, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0, &direction_enemydrone_2237_7_0};
static Image* images_enemydrone_2237_8_0[1];
static Direction direction_enemydrone_2237_8_0 = {0, 50, 50, 0, -1, images_enemydrone_2237_8_0, 1};
static Image* images_enemydrone_2237_8_16[1];
static Direction direction_enemydrone_2237_8_16 = {16, 50, 50, 0, -1, images_enemydrone_2237_8_16, 1};
static Animation anim_enemydrone_2237_8 = {&direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, NULL, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, &direction_enemydrone_2237_8_16, NULL, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0, &direction_enemydrone_2237_8_0};
static Animation * anim_array_enemydrone_2237[9] = {&anim_enemydrone_2237_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydrone_2237_7, &anim_enemydrone_2237_8};
static Animations anim_enemydrone_2237 = {9, &anim_array_enemydrone_2237[0]};
static bool anim_enemydrone_2237_initialized;
class EnemyDrone_2237 : public Active
{
public:
    EnemyDrone_2237(int x, int y) : Active(x, y, EnemyDrone_2237_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Drone", 11);
#endif
        this->animations = &anim_enemydrone_2237;
        if (!anim_enemydrone_2237_initialized) {
            anim_enemydrone_2237_initialized = true;
            images_enemydrone_2237_0_0[0] = get_internal_image(9111);
            images_enemydrone_2237_0_0[1] = get_internal_image(9113);
            images_enemydrone_2237_0_0[2] = get_internal_image(9116);
            images_enemydrone_2237_0_0[3] = get_internal_image(9115);
            images_enemydrone_2237_0_0[4] = get_internal_image(9114);
            images_enemydrone_2237_0_0[5] = get_internal_image(9117);
            images_enemydrone_2237_0_0[6] = get_internal_image(9112);
            images_enemydrone_2237_0_0[7] = get_internal_image(9118);
            images_enemydrone_2237_0_0[8] = get_internal_image(9119);
            images_enemydrone_2237_0_0[9] = get_internal_image(9121);
            images_enemydrone_2237_0_0[10] = get_internal_image(9120);
            images_enemydrone_2237_0_0[11] = get_internal_image(9122);
            images_enemydrone_2237_0_0[12] = get_internal_image(9124);
            images_enemydrone_2237_0_0[13] = get_internal_image(9125);
            images_enemydrone_2237_0_0[14] = get_internal_image(9126);
            images_enemydrone_2237_0_0[15] = get_internal_image(9123);
            images_enemydrone_2237_0_16[0] = get_internal_image(9127);
            images_enemydrone_2237_0_16[1] = get_internal_image(9128);
            images_enemydrone_2237_0_16[2] = get_internal_image(9129);
            images_enemydrone_2237_0_16[3] = get_internal_image(9130);
            images_enemydrone_2237_0_16[4] = get_internal_image(9131);
            images_enemydrone_2237_0_16[5] = get_internal_image(9132);
            images_enemydrone_2237_0_16[6] = get_internal_image(9133);
            images_enemydrone_2237_0_16[7] = get_internal_image(9134);
            images_enemydrone_2237_0_16[8] = get_internal_image(9135);
            images_enemydrone_2237_0_16[9] = get_internal_image(9136);
            images_enemydrone_2237_0_16[10] = get_internal_image(9137);
            images_enemydrone_2237_0_16[11] = get_internal_image(9138);
            images_enemydrone_2237_0_16[12] = get_internal_image(9139);
            images_enemydrone_2237_0_16[13] = get_internal_image(9140);
            images_enemydrone_2237_0_16[14] = get_internal_image(9141);
            images_enemydrone_2237_0_16[15] = get_internal_image(9142);
            images_enemydrone_2237_7_0[0] = get_internal_image(9111);
            images_enemydrone_2237_7_16[0] = get_internal_image(9127);
            images_enemydrone_2237_8_0[0] = get_internal_image(8971);
            images_enemydrone_2237_8_16[0] = get_internal_image(8974);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemydrone_2237(int x, int y)
{
    return new (Active::pool.create()) EnemyDrone_2237(x, y);
}
static Image* images_sbloop5_2238_0_0[1];
static Direction direction_sbloop5_2238_0_0 = {0, 50, 50, 0, 1, images_sbloop5_2238_0_0, 1};
static Animation anim_sbloop5_2238_0 = {&direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, NULL, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0, &direction_sbloop5_2238_0_0};
static Animation * anim_array_sbloop5_2238[1] = {&anim_sbloop5_2238_0};
static Animations anim_sbloop5_2238 = {1, &anim_array_sbloop5_2238[0]};
static bool anim_sbloop5_2238_initialized;
class SBLoop5_2238 : public Active
{
public:
    SBLoop5_2238(int x, int y) : Active(x, y, SBLoop5_2238_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 5", 9);
#endif
        this->animations = &anim_sbloop5_2238;
        if (!anim_sbloop5_2238_initialized) {
            anim_sbloop5_2238_initialized = true;
            images_sbloop5_2238_0_0[0] = get_internal_image(1776);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbloop5_2238(int x, int y)
{
    return new (Active::pool.create()) SBLoop5_2238(x, y);
}
static Image* images_sbloop4_2239_0_0[1];
static Direction direction_sbloop4_2239_0_0 = {0, 50, 50, 0, 1, images_sbloop4_2239_0_0, 1};
static Animation anim_sbloop4_2239_0 = {&direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, NULL, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0, &direction_sbloop4_2239_0_0};
static Animation * anim_array_sbloop4_2239[1] = {&anim_sbloop4_2239_0};
static Animations anim_sbloop4_2239 = {1, &anim_array_sbloop4_2239[0]};
static bool anim_sbloop4_2239_initialized;
class SBLoop4_2239 : public Active
{
public:
    SBLoop4_2239(int x, int y) : Active(x, y, SBLoop4_2239_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 4", 9);
#endif
        this->animations = &anim_sbloop4_2239;
        if (!anim_sbloop4_2239_initialized) {
            anim_sbloop4_2239_initialized = true;
            images_sbloop4_2239_0_0[0] = get_internal_image(4863);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop4_2239(int x, int y)
{
    return new (Active::pool.create()) SBLoop4_2239(x, y);
}
static Image* images_sbloop6_2240_0_0[1];
static Direction direction_sbloop6_2240_0_0 = {0, 50, 50, 0, 1, images_sbloop6_2240_0_0, 1};
static Animation anim_sbloop6_2240_0 = {&direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, NULL, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0, &direction_sbloop6_2240_0_0};
static Animation * anim_array_sbloop6_2240[1] = {&anim_sbloop6_2240_0};
static Animations anim_sbloop6_2240 = {1, &anim_array_sbloop6_2240[0]};
static bool anim_sbloop6_2240_initialized;
class SBLoop6_2240 : public Active
{
public:
    SBLoop6_2240(int x, int y) : Active(x, y, SBLoop6_2240_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("SB_Loop 6", 9);
#endif
        this->animations = &anim_sbloop6_2240;
        if (!anim_sbloop6_2240_initialized) {
            anim_sbloop6_2240_initialized = true;
            images_sbloop6_2240_0_0[0] = get_internal_image(4877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop6_2240(int x, int y)
{
    return new (Active::pool.create()) SBLoop6_2240(x, y);
}
static Image* images_hazardfireup_2241_0_0[5];
static Direction direction_hazardfireup_2241_0_0 = {0, 50, 50, 0, -1, images_hazardfireup_2241_0_0, 5};
static Image* images_hazardfireup_2241_0_1[3];
static Direction direction_hazardfireup_2241_0_1 = {1, 50, 50, 0, -1, images_hazardfireup_2241_0_1, 3};
static Animation anim_hazardfireup_2241_0 = {&direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_1, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0, &direction_hazardfireup_2241_0_0};
static Animation * anim_array_hazardfireup_2241[1] = {&anim_hazardfireup_2241_0};
static Animations anim_hazardfireup_2241 = {1, &anim_array_hazardfireup_2241[0]};
static bool anim_hazardfireup_2241_initialized;
class HazardFireUp_2241 : public Active
{
public:
    HazardFireUp_2241(int x, int y) : Active(x, y, HazardFireUp_2241_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireUp", 13);
#endif
        this->animations = &anim_hazardfireup_2241;
        if (!anim_hazardfireup_2241_initialized) {
            anim_hazardfireup_2241_initialized = true;
            images_hazardfireup_2241_0_0[0] = get_internal_image(5522);
            images_hazardfireup_2241_0_0[1] = get_internal_image(5520);
            images_hazardfireup_2241_0_0[2] = get_internal_image(5513);
            images_hazardfireup_2241_0_0[3] = get_internal_image(5521);
            images_hazardfireup_2241_0_0[4] = get_internal_image(5443);
            images_hazardfireup_2241_0_1[0] = get_internal_image(5511);
            images_hazardfireup_2241_0_1[1] = get_internal_image(5512);
            images_hazardfireup_2241_0_1[2] = get_internal_image(5508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireup_2241(int x, int y)
{
    return new (Active::pool.create()) HazardFireUp_2241(x, y);
}
static Image* images_hazardfiredown_2242_0_0[5];
static Direction direction_hazardfiredown_2242_0_0 = {0, 50, 50, 0, -1, images_hazardfiredown_2242_0_0, 5};
static Image* images_hazardfiredown_2242_0_1[3];
static Direction direction_hazardfiredown_2242_0_1 = {1, 50, 50, 0, -1, images_hazardfiredown_2242_0_1, 3};
static Animation anim_hazardfiredown_2242_0 = {&direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_1, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0, &direction_hazardfiredown_2242_0_0};
static Animation * anim_array_hazardfiredown_2242[1] = {&anim_hazardfiredown_2242_0};
static Animations anim_hazardfiredown_2242 = {1, &anim_array_hazardfiredown_2242[0]};
static bool anim_hazardfiredown_2242_initialized;
class HazardFireDown_2242 : public Active
{
public:
    HazardFireDown_2242(int x, int y) : Active(x, y, HazardFireDown_2242_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireDown", 15);
#endif
        this->animations = &anim_hazardfiredown_2242;
        if (!anim_hazardfiredown_2242_initialized) {
            anim_hazardfiredown_2242_initialized = true;
            images_hazardfiredown_2242_0_0[0] = get_internal_image(5523);
            images_hazardfiredown_2242_0_0[1] = get_internal_image(5524);
            images_hazardfiredown_2242_0_0[2] = get_internal_image(5525);
            images_hazardfiredown_2242_0_0[3] = get_internal_image(5526);
            images_hazardfiredown_2242_0_0[4] = get_internal_image(5410);
            images_hazardfiredown_2242_0_1[0] = get_internal_image(5527);
            images_hazardfiredown_2242_0_1[1] = get_internal_image(5707);
            images_hazardfiredown_2242_0_1[2] = get_internal_image(5722);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfiredown_2242(int x, int y)
{
    return new (Active::pool.create()) HazardFireDown_2242(x, y);
}
static Image* images_hazardfireright_2243_0_0[5];
static Direction direction_hazardfireright_2243_0_0 = {0, 50, 50, 0, -1, images_hazardfireright_2243_0_0, 5};
static Image* images_hazardfireright_2243_0_1[3];
static Direction direction_hazardfireright_2243_0_1 = {1, 50, 50, 0, -1, images_hazardfireright_2243_0_1, 3};
static Animation anim_hazardfireright_2243_0 = {&direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_1, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0, &direction_hazardfireright_2243_0_0};
static Animation * anim_array_hazardfireright_2243[1] = {&anim_hazardfireright_2243_0};
static Animations anim_hazardfireright_2243 = {1, &anim_array_hazardfireright_2243[0]};
static bool anim_hazardfireright_2243_initialized;
class HazardFireRight_2243 : public Active
{
public:
    HazardFireRight_2243(int x, int y) : Active(x, y, HazardFireRight_2243_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireRight", 16);
#endif
        this->animations = &anim_hazardfireright_2243;
        if (!anim_hazardfireright_2243_initialized) {
            anim_hazardfireright_2243_initialized = true;
            images_hazardfireright_2243_0_0[0] = get_internal_image(5821);
            images_hazardfireright_2243_0_0[1] = get_internal_image(5725);
            images_hazardfireright_2243_0_0[2] = get_internal_image(5728);
            images_hazardfireright_2243_0_0[3] = get_internal_image(5743);
            images_hazardfireright_2243_0_0[4] = get_internal_image(5843);
            images_hazardfireright_2243_0_1[0] = get_internal_image(5749);
            images_hazardfireright_2243_0_1[1] = get_internal_image(5750);
            images_hazardfireright_2243_0_1[2] = get_internal_image(5806);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireright_2243(int x, int y)
{
    return new (Active::pool.create()) HazardFireRight_2243(x, y);
}
static Image* images_hazardfireleft_2244_0_0[5];
static Direction direction_hazardfireleft_2244_0_0 = {0, 50, 50, 0, -1, images_hazardfireleft_2244_0_0, 5};
static Image* images_hazardfireleft_2244_0_1[3];
static Direction direction_hazardfireleft_2244_0_1 = {1, 50, 50, 0, -1, images_hazardfireleft_2244_0_1, 3};
static Animation anim_hazardfireleft_2244_0 = {&direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_1, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0, &direction_hazardfireleft_2244_0_0};
static Animation * anim_array_hazardfireleft_2244[1] = {&anim_hazardfireleft_2244_0};
static Animations anim_hazardfireleft_2244 = {1, &anim_array_hazardfireleft_2244[0]};
static bool anim_hazardfireleft_2244_initialized;
class HazardFireLeft_2244 : public Active
{
public:
    HazardFireLeft_2244(int x, int y) : Active(x, y, HazardFireLeft_2244_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_FireLeft", 15);
#endif
        this->animations = &anim_hazardfireleft_2244;
        if (!anim_hazardfireleft_2244_initialized) {
            anim_hazardfireleft_2244_initialized = true;
            images_hazardfireleft_2244_0_0[0] = get_internal_image(5453);
            images_hazardfireleft_2244_0_0[1] = get_internal_image(5812);
            images_hazardfireleft_2244_0_0[2] = get_internal_image(5823);
            images_hazardfireleft_2244_0_0[3] = get_internal_image(5824);
            images_hazardfireleft_2244_0_0[4] = get_internal_image(5870);
            images_hazardfireleft_2244_0_1[0] = get_internal_image(5825);
            images_hazardfireleft_2244_0_1[1] = get_internal_image(5828);
            images_hazardfireleft_2244_0_1[2] = get_internal_image(5829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfireleft_2244(int x, int y)
{
    return new (Active::pool.create()) HazardFireLeft_2244(x, y);
}
static Image* images_guicompass_2245_0_0[1];
static Direction direction_guicompass_2245_0_0 = {0, 50, 50, 0, 1, images_guicompass_2245_0_0, 1};
static Animation anim_guicompass_2245_0 = {&direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, NULL, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0, &direction_guicompass_2245_0_0};
static Animation * anim_array_guicompass_2245[1] = {&anim_guicompass_2245_0};
static Animations anim_guicompass_2245 = {1, &anim_array_guicompass_2245[0]};
static bool anim_guicompass_2245_initialized;
class GUICompass_2245 : public Active
{
public:
    GUICompass_2245(int x, int y) : Active(x, y, GUICompass_2245_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Compass", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guicompass_2245;
        if (!anim_guicompass_2245_initialized) {
            anim_guicompass_2245_initialized = true;
            images_guicompass_2245_0_0[0] = get_internal_image(6809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guicompass_2245(int x, int y)
{
    return new (Active::pool.create()) GUICompass_2245(x, y);
}
static Image* images_bossspademask_2246_0_0[1];
static Direction direction_bossspademask_2246_0_0 = {0, 50, 50, 0, 1, images_bossspademask_2246_0_0, 1};
static Animation anim_bossspademask_2246_0 = {&direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, NULL, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0, &direction_bossspademask_2246_0_0};
static Animation * anim_array_bossspademask_2246[1] = {&anim_bossspademask_2246_0};
static Animations anim_bossspademask_2246 = {1, &anim_array_bossspademask_2246[0]};
static bool anim_bossspademask_2246_initialized;
class BossSpadeMask_2246 : public Active
{
public:
    BossSpadeMask_2246(int x, int y) : Active(x, y, BossSpadeMask_2246_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpadeMask", 14);
#endif
        set_visible(false);
        this->animations = &anim_bossspademask_2246;
        if (!anim_bossspademask_2246_initialized) {
            anim_bossspademask_2246_initialized = true;
            images_bossspademask_2246_0_0[0] = get_internal_image(6733);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, -1);
        alterables->values.set(7, -1);
        alterables->values.set(12, 3);
    }
};
FrameObject * create_bossspademask_2246(int x, int y)
{
    return new (Active::pool.create()) BossSpadeMask_2246(x, y);
}
static Image* images_bossspadehitbox_2247_0_0[1];
static Direction direction_bossspadehitbox_2247_0_0 = {0, 50, 50, 0, 1, images_bossspadehitbox_2247_0_0, 1};
static Animation anim_bossspadehitbox_2247_0 = {&direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, NULL, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0, &direction_bossspadehitbox_2247_0_0};
static Animation * anim_array_bossspadehitbox_2247[1] = {&anim_bossspadehitbox_2247_0};
static Animations anim_bossspadehitbox_2247 = {1, &anim_array_bossspadehitbox_2247[0]};
static bool anim_bossspadehitbox_2247_initialized;
class BossSpadeHitbox_2247 : public Active
{
public:
    BossSpadeHitbox_2247(int x, int y) : Active(x, y, BossSpadeHitbox_2247_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SpadeHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossspadehitbox_2247;
        if (!anim_bossspadehitbox_2247_initialized) {
            anim_bossspadehitbox_2247_initialized = true;
            images_bossspadehitbox_2247_0_0[0] = get_internal_image(6983);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(3, 3);
    }
};
FrameObject * create_bossspadehitbox_2247(int x, int y)
{
    return new (Active::pool.create()) BossSpadeHitbox_2247(x, y);
}
class SBInnerCurve2_2248 : public Backdrop
{
public:
    SBInnerCurve2_2248(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_2
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_2].push_back(this);
#endif
        image = get_internal_image(4969);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve2_2248(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve2_2248(x, y);
}
static Image* images_levelbackgroundplane2_2249_0_0[4];
static Direction direction_levelbackgroundplane2_2249_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_2249_0_0, 4};
static Image* images_levelbackgroundplane2_2249_0_4[4];
static Direction direction_levelbackgroundplane2_2249_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane2_2249_0_4, 4};
static Animation anim_levelbackgroundplane2_2249_0 = {&direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, NULL, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, &direction_levelbackgroundplane2_2249_0_4, NULL, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0, &direction_levelbackgroundplane2_2249_0_0};
static Animation * anim_array_levelbackgroundplane2_2249[1] = {&anim_levelbackgroundplane2_2249_0};
static Animations anim_levelbackgroundplane2_2249 = {1, &anim_array_levelbackgroundplane2_2249[0]};
static bool anim_levelbackgroundplane2_2249_initialized;
class LevelBackgroundPlane2_2249 : public Active
{
public:
    LevelBackgroundPlane2_2249(int x, int y) : Active(x, y, LevelBackgroundPlane2_2249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_2249;
        if (!anim_levelbackgroundplane2_2249_initialized) {
            anim_levelbackgroundplane2_2249_initialized = true;
            images_levelbackgroundplane2_2249_0_0[0] = get_internal_image(2761);
            images_levelbackgroundplane2_2249_0_0[1] = get_internal_image(2981);
            images_levelbackgroundplane2_2249_0_0[2] = get_internal_image(6408);
            images_levelbackgroundplane2_2249_0_0[3] = get_internal_image(6412);
            images_levelbackgroundplane2_2249_0_4[0] = get_internal_image(512);
            images_levelbackgroundplane2_2249_0_4[1] = get_internal_image(586);
            images_levelbackgroundplane2_2249_0_4[2] = get_internal_image(718);
            images_levelbackgroundplane2_2249_0_4[3] = get_internal_image(1183);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_2249(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_2249(x, y);
}
class DialogData_2250 : public Text
{
public:
    DialogData_2250(int x, int y) : Text(x, y, DialogData_2250_type)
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
        add_line(std::string("04 00 sp_03_01 You just don't know when to fold, do you\?", 56));
        add_line(std::string("01 09 li_17_01 Don't you get it\?! Lord Brevon's the murderer!", 61));
        add_line(std::string("04 18 sp_03_02 Thanks for the tip. Now get off our ship before I throw you overboard!", 85));
        add_line(std::string("01 12 li_17_02 Like that'll happen!", 35));
        add_line(std::string("04 18 sp_03_03 Oh well. Don't say I didn't warn you!", 52));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2250(int x, int y)
{
    return new (Text::pool.create()) DialogData_2250(x, y);
}
static Image* images_enemydnalaser_2251_0_0[12];
static Direction direction_enemydnalaser_2251_0_0 = {0, 100, 100, 0, -1, images_enemydnalaser_2251_0_0, 12};
static Animation anim_enemydnalaser_2251_0 = {&direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, NULL, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0, &direction_enemydnalaser_2251_0_0};
static Animation * anim_array_enemydnalaser_2251[1] = {&anim_enemydnalaser_2251_0};
static Animations anim_enemydnalaser_2251 = {1, &anim_array_enemydnalaser_2251[0]};
static bool anim_enemydnalaser_2251_initialized;
class EnemyDNALaser_2251 : public Active
{
public:
    EnemyDNALaser_2251(int x, int y) : Active(x, y, EnemyDNALaser_2251_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DNALaser", 14);
#endif
        this->animations = &anim_enemydnalaser_2251;
        if (!anim_enemydnalaser_2251_initialized) {
            anim_enemydnalaser_2251_initialized = true;
            images_enemydnalaser_2251_0_0[0] = get_internal_image(1123);
            images_enemydnalaser_2251_0_0[1] = get_internal_image(2890);
            images_enemydnalaser_2251_0_0[2] = get_internal_image(4521);
            images_enemydnalaser_2251_0_0[3] = get_internal_image(5088);
            images_enemydnalaser_2251_0_0[4] = get_internal_image(5341);
            images_enemydnalaser_2251_0_0[5] = get_internal_image(5369);
            images_enemydnalaser_2251_0_0[6] = get_internal_image(5373);
            images_enemydnalaser_2251_0_0[7] = get_internal_image(5369);
            images_enemydnalaser_2251_0_0[8] = get_internal_image(5341);
            images_enemydnalaser_2251_0_0[9] = get_internal_image(5088);
            images_enemydnalaser_2251_0_0[10] = get_internal_image(4521);
            images_enemydnalaser_2251_0_0[11] = get_internal_image(2890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemydnalaser_2251(int x, int y)
{
    return new (Active::pool.create()) EnemyDNALaser_2251(x, y);
}
class SBBlueShipBG_2252 : public QuickBackdrop
{
public:
    SBBlueShipBG_2252(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueShipBG", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 800;
        image = get_internal_image(12253);
        outline = 0;
    }
};
FrameObject * create_sbblueshipbg_2252(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBBlueShipBG_2252(x, y);
}
class SBRedShipBG2_2253 : public QuickBackdrop
{
public:
    SBRedShipBG2_2253(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(497);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg2_2253(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG2_2253(x, y);
}
class SBRedShipBG3_2254 : public QuickBackdrop
{
public:
    SBRedShipBG3_2254(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(12254);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg3_2254(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG3_2254(x, y);
}
static Image* images_levelfanblade_2255_0_0[1];
static Direction direction_levelfanblade_2255_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2255_0_0, 1};
static Animation anim_levelfanblade_2255_0 = {&direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, NULL, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0, &direction_levelfanblade_2255_0_0};
static Animation * anim_array_levelfanblade_2255[1] = {&anim_levelfanblade_2255_0};
static Animations anim_levelfanblade_2255 = {1, &anim_array_levelfanblade_2255[0]};
static bool anim_levelfanblade_2255_initialized;
class LevelFanBlade_2255 : public Active
{
public:
    LevelFanBlade_2255(int x, int y) : Active(x, y, LevelFanBlade_2255_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2255;
        if (!anim_levelfanblade_2255_initialized) {
            anim_levelfanblade_2255_initialized = true;
            images_levelfanblade_2255_0_0[0] = get_internal_image(11882);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2255(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2255(x, y);
}
static Image* images_sbbackeye_2256_0_0[1];
static Direction direction_sbbackeye_2256_0_0 = {0, 50, 50, 0, 1, images_sbbackeye_2256_0_0, 1};
static Animation anim_sbbackeye_2256_0 = {&direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, NULL, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0, &direction_sbbackeye_2256_0_0};
static Animation * anim_array_sbbackeye_2256[1] = {&anim_sbbackeye_2256_0};
static Animations anim_sbbackeye_2256 = {1, &anim_array_sbbackeye_2256[0]};
static bool anim_sbbackeye_2256_initialized;
class SBBackEye_2256 : public Active
{
public:
    SBBackEye_2256(int x, int y) : Active(x, y, SBBackEye_2256_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SB_BackEye", 10);
#endif
        this->animations = &anim_sbbackeye_2256;
        if (!anim_sbbackeye_2256_initialized) {
            anim_sbbackeye_2256_initialized = true;
            images_sbbackeye_2256_0_0[0] = get_internal_image(2419);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbbackeye_2256(int x, int y)
{
    return new (Active::pool.create()) SBBackEye_2256(x, y);
}
static Image* images_sbbackeye2_2257_0_0[1];
static Direction direction_sbbackeye2_2257_0_0 = {0, 50, 50, 0, 1, images_sbbackeye2_2257_0_0, 1};
static Animation anim_sbbackeye2_2257_0 = {&direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, NULL, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0, &direction_sbbackeye2_2257_0_0};
static Animation * anim_array_sbbackeye2_2257[1] = {&anim_sbbackeye2_2257_0};
static Animations anim_sbbackeye2_2257 = {1, &anim_array_sbbackeye2_2257[0]};
static bool anim_sbbackeye2_2257_initialized;
class SBBackEye2_2257 : public Active
{
public:
    SBBackEye2_2257(int x, int y) : Active(x, y, SBBackEye2_2257_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SB_BackEye 2", 12);
#endif
        this->animations = &anim_sbbackeye2_2257;
        if (!anim_sbbackeye2_2257_initialized) {
            anim_sbbackeye2_2257_initialized = true;
            images_sbbackeye2_2257_0_0[0] = get_internal_image(2417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_sbbackeye2_2257(int x, int y)
{
    return new (Active::pool.create()) SBBackEye2_2257(x, y);
}
class SBBlueColumn_2258 : public Backdrop
{
public:
    SBBlueColumn_2258(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueColumn", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUECOLUMN
        manager.frame->back_instances[BACK_ID_SB_BLUECOLUMN].push_back(this);
#endif
        image = get_internal_image(12003);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluecolumn_2258(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueColumn_2258(x, y);
}
class SBBlueSupportBeam1_2259 : public Backdrop
{
public:
    SBBlueSupportBeam1_2259(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueSupportBeam 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUESUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_BLUESUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12278);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluesupportbeam1_2259(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueSupportBeam1_2259(x, y);
}
class SBBlueSupportBeam2_2260 : public Backdrop
{
public:
    SBBlueSupportBeam2_2260(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BlueSupportBeam 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BLUESUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_BLUESUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12277);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbluesupportbeam2_2260(int x, int y)
{
    return new (Backdrop::pool.create()) SBBlueSupportBeam2_2260(x, y);
}
static Image* images_bosssatellitetop_2261_0_0[1];
static Direction direction_bosssatellitetop_2261_0_0 = {0, 50, 50, 0, 1, images_bosssatellitetop_2261_0_0, 1};
static Animation anim_bosssatellitetop_2261_0 = {&direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, NULL, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0, &direction_bosssatellitetop_2261_0_0};
static Animation * anim_array_bosssatellitetop_2261[1] = {&anim_bosssatellitetop_2261_0};
static Animations anim_bosssatellitetop_2261 = {1, &anim_array_bosssatellitetop_2261[0]};
static bool anim_bosssatellitetop_2261_initialized;
class BossSatelliteTop_2261 : public Active
{
public:
    BossSatelliteTop_2261(int x, int y) : Active(x, y, BossSatelliteTop_2261_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteTop", 17);
#endif
        this->animations = &anim_bosssatellitetop_2261;
        if (!anim_bosssatellitetop_2261_initialized) {
            anim_bosssatellitetop_2261_initialized = true;
            images_bosssatellitetop_2261_0_0[0] = get_internal_image(10935);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitetop_2261(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteTop_2261(x, y);
}
static Image* images_hazardlightningradial2_2262_0_0[6];
static Direction direction_hazardlightningradial2_2262_0_0 = {0, 90, 90, 0, -1, images_hazardlightningradial2_2262_0_0, 6};
static Animation anim_hazardlightningradial2_2262_0 = {&direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, NULL, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0, &direction_hazardlightningradial2_2262_0_0};
static Animation * anim_array_hazardlightningradial2_2262[1] = {&anim_hazardlightningradial2_2262_0};
static Animations anim_hazardlightningradial2_2262 = {1, &anim_array_hazardlightningradial2_2262[0]};
static bool anim_hazardlightningradial2_2262_initialized;
class HazardLightningRadial2_2262 : public Active
{
public:
    HazardLightningRadial2_2262(int x, int y) : Active(x, y, HazardLightningRadial2_2262_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LightningRadial 2", 24);
#endif
        this->animations = &anim_hazardlightningradial2_2262;
        if (!anim_hazardlightningradial2_2262_initialized) {
            anim_hazardlightningradial2_2262_initialized = true;
            images_hazardlightningradial2_2262_0_0[0] = get_internal_image(5015);
            images_hazardlightningradial2_2262_0_0[1] = get_internal_image(5034);
            images_hazardlightningradial2_2262_0_0[2] = get_internal_image(4901);
            images_hazardlightningradial2_2262_0_0[3] = get_internal_image(5487);
            images_hazardlightningradial2_2262_0_0[4] = get_internal_image(5489);
            images_hazardlightningradial2_2262_0_0[5] = get_internal_image(5486);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_hazardlightningradial2_2262(int x, int y)
{
    return new (Active::pool.create()) HazardLightningRadial2_2262(x, y);
}
static Image* images_levelcrystalspike_2263_0_0[1];
static Direction direction_levelcrystalspike_2263_0_0 = {0, 50, 50, 0, 1, images_levelcrystalspike_2263_0_0, 1};
static Animation anim_levelcrystalspike_2263_0 = {&direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, NULL, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0, &direction_levelcrystalspike_2263_0_0};
static Animation * anim_array_levelcrystalspike_2263[1] = {&anim_levelcrystalspike_2263_0};
static Animations anim_levelcrystalspike_2263 = {1, &anim_array_levelcrystalspike_2263[0]};
static bool anim_levelcrystalspike_2263_initialized;
class LevelCrystalSpike_2263 : public Active
{
public:
    LevelCrystalSpike_2263(int x, int y) : Active(x, y, LevelCrystalSpike_2263_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_CrystalSpike", 18);
#endif
        this->animations = &anim_levelcrystalspike_2263;
        if (!anim_levelcrystalspike_2263_initialized) {
            anim_levelcrystalspike_2263_initialized = true;
            images_levelcrystalspike_2263_0_0[0] = get_internal_image(489);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_levelcrystalspike_2263(int x, int y)
{
    return new (Active::pool.create()) LevelCrystalSpike_2263(x, y);
}
static Image* images_gimmickspincup_2264_0_0[1];
static Direction direction_gimmickspincup_2264_0_0 = {0, 50, 50, 0, 1, images_gimmickspincup_2264_0_0, 1};
static Animation anim_gimmickspincup_2264_0 = {&direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, NULL, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0, &direction_gimmickspincup_2264_0_0};
static Animation * anim_array_gimmickspincup_2264[1] = {&anim_gimmickspincup_2264_0};
static Animations anim_gimmickspincup_2264 = {1, &anim_array_gimmickspincup_2264[0]};
static bool anim_gimmickspincup_2264_initialized;
class GimmickSpinCup_2264 : public Active
{
public:
    GimmickSpinCup_2264(int x, int y) : Active(x, y, GimmickSpinCup_2264_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCup", 15);
#endif
        this->animations = &anim_gimmickspincup_2264;
        if (!anim_gimmickspincup_2264_initialized) {
            anim_gimmickspincup_2264_initialized = true;
            images_gimmickspincup_2264_0_0[0] = get_internal_image(12004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincup_2264(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCup_2264(x, y);
}
static Image* images_bosssatellitethrusters_2265_0_0[4];
static Direction direction_bosssatellitethrusters_2265_0_0 = {0, 50, 50, 0, -1, images_bosssatellitethrusters_2265_0_0, 4};
static Animation anim_bosssatellitethrusters_2265_0 = {&direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, NULL, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0, &direction_bosssatellitethrusters_2265_0_0};
static Animation * anim_array_bosssatellitethrusters_2265[1] = {&anim_bosssatellitethrusters_2265_0};
static Animations anim_bosssatellitethrusters_2265 = {1, &anim_array_bosssatellitethrusters_2265[0]};
static bool anim_bosssatellitethrusters_2265_initialized;
class BossSatelliteThrusters_2265 : public Active
{
public:
    BossSatelliteThrusters_2265(int x, int y) : Active(x, y, BossSatelliteThrusters_2265_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteThrusters", 23);
#endif
        this->animations = &anim_bosssatellitethrusters_2265;
        if (!anim_bosssatellitethrusters_2265_initialized) {
            anim_bosssatellitethrusters_2265_initialized = true;
            images_bosssatellitethrusters_2265_0_0[0] = get_internal_image(5577);
            images_bosssatellitethrusters_2265_0_0[1] = get_internal_image(513);
            images_bosssatellitethrusters_2265_0_0[2] = get_internal_image(5578);
            images_bosssatellitethrusters_2265_0_0[3] = get_internal_image(5579);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitethrusters_2265(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteThrusters_2265(x, y);
}
static Image* images_bosssatellite_2266_0_0[1];
static Direction direction_bosssatellite_2266_0_0 = {0, 50, 50, 0, 1, images_bosssatellite_2266_0_0, 1};
static Animation anim_bosssatellite_2266_0 = {&direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, NULL, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0, &direction_bosssatellite_2266_0_0};
static Image* images_bosssatellite_2266_7_0[2];
static Direction direction_bosssatellite_2266_7_0 = {0, 25, 25, 0, -1, images_bosssatellite_2266_7_0, 2};
static Animation anim_bosssatellite_2266_7 = {&direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, NULL, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0, &direction_bosssatellite_2266_7_0};
static Image* images_bosssatellite_2266_8_0[1];
static Direction direction_bosssatellite_2266_8_0 = {0, 50, 50, 0, -1, images_bosssatellite_2266_8_0, 1};
static Animation anim_bosssatellite_2266_8 = {&direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, NULL, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0, &direction_bosssatellite_2266_8_0};
static Image* images_bosssatellite_2266_10_0[2];
static Direction direction_bosssatellite_2266_10_0 = {0, 50, 50, 0, -1, images_bosssatellite_2266_10_0, 2};
static Animation anim_bosssatellite_2266_10 = {&direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, NULL, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0, &direction_bosssatellite_2266_10_0};
static Animation * anim_array_bosssatellite_2266[11] = {&anim_bosssatellite_2266_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssatellite_2266_7, &anim_bosssatellite_2266_8, NULL, &anim_bosssatellite_2266_10};
static Animations anim_bosssatellite_2266 = {11, &anim_array_bosssatellite_2266[0]};
static bool anim_bosssatellite_2266_initialized;
class BossSatellite_2266 : public Active
{
public:
    BossSatellite_2266(int x, int y) : Active(x, y, BossSatellite_2266_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Satellite", 14);
#endif
        this->animations = &anim_bosssatellite_2266;
        if (!anim_bosssatellite_2266_initialized) {
            anim_bosssatellite_2266_initialized = true;
            images_bosssatellite_2266_0_0[0] = get_internal_image(12495);
            images_bosssatellite_2266_7_0[0] = get_internal_image(12496);
            images_bosssatellite_2266_7_0[1] = get_internal_image(12495);
            images_bosssatellite_2266_8_0[0] = get_internal_image(12492);
            images_bosssatellite_2266_10_0[0] = get_internal_image(12497);
            images_bosssatellite_2266_10_0[1] = get_internal_image(12498);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
        alterables->values.set(3, -2);
        alterables->values.set(4, -7);
        alterables->values.set(9, 1);
        alterables->values.set(11, 200);
    }
};
FrameObject * create_bosssatellite_2266(int x, int y)
{
    return new (Active::pool.create()) BossSatellite_2266(x, y);
}
static Image* images_bosssatellitearm_2267_0_0[1];
static Direction direction_bosssatellitearm_2267_0_0 = {0, 50, 50, 0, 1, images_bosssatellitearm_2267_0_0, 1};
static Animation anim_bosssatellitearm_2267_0 = {&direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, NULL, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0, &direction_bosssatellitearm_2267_0_0};
static Image* images_bosssatellitearm_2267_7_0[2];
static Direction direction_bosssatellitearm_2267_7_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2267_7_0, 2};
static Animation anim_bosssatellitearm_2267_7 = {&direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, NULL, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0, &direction_bosssatellitearm_2267_7_0};
static Image* images_bosssatellitearm_2267_8_0[1];
static Direction direction_bosssatellitearm_2267_8_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2267_8_0, 1};
static Animation anim_bosssatellitearm_2267_8 = {&direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, NULL, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0, &direction_bosssatellitearm_2267_8_0};
static Image* images_bosssatellitearm_2267_10_0[2];
static Direction direction_bosssatellitearm_2267_10_0 = {0, 25, 25, 0, -1, images_bosssatellitearm_2267_10_0, 2};
static Animation anim_bosssatellitearm_2267_10 = {&direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, NULL, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0, &direction_bosssatellitearm_2267_10_0};
static Animation * anim_array_bosssatellitearm_2267[11] = {&anim_bosssatellitearm_2267_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssatellitearm_2267_7, &anim_bosssatellitearm_2267_8, NULL, &anim_bosssatellitearm_2267_10};
static Animations anim_bosssatellitearm_2267 = {11, &anim_array_bosssatellitearm_2267[0]};
static bool anim_bosssatellitearm_2267_initialized;
class BossSatelliteArm_2267 : public Active
{
public:
    BossSatelliteArm_2267(int x, int y) : Active(x, y, BossSatelliteArm_2267_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SatelliteArm", 17);
#endif
        this->animations = &anim_bosssatellitearm_2267;
        if (!anim_bosssatellitearm_2267_initialized) {
            anim_bosssatellitearm_2267_initialized = true;
            images_bosssatellitearm_2267_0_0[0] = get_internal_image(12500);
            images_bosssatellitearm_2267_7_0[0] = get_internal_image(12502);
            images_bosssatellitearm_2267_7_0[1] = get_internal_image(12501);
            images_bosssatellitearm_2267_8_0[0] = get_internal_image(12499);
            images_bosssatellitearm_2267_10_0[0] = get_internal_image(12505);
            images_bosssatellitearm_2267_10_0[1] = get_internal_image(12503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssatellitearm_2267(int x, int y)
{
    return new (Active::pool.create()) BossSatelliteArm_2267(x, y);
}
static Image* images_minibossufobeam2_2268_0_0[2];
static Direction direction_minibossufobeam2_2268_0_0 = {0, 75, 75, 0, -1, images_minibossufobeam2_2268_0_0, 2};
static Animation anim_minibossufobeam2_2268_0 = {&direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, NULL, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0, &direction_minibossufobeam2_2268_0_0};
static Animation * anim_array_minibossufobeam2_2268[1] = {&anim_minibossufobeam2_2268_0};
static Animations anim_minibossufobeam2_2268 = {1, &anim_array_minibossufobeam2_2268[0]};
static bool anim_minibossufobeam2_2268_initialized;
class MinibossUFOBeam2_2268 : public Active
{
public:
    MinibossUFOBeam2_2268(int x, int y) : Active(x, y, MinibossUFOBeam2_2268_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBeam 2", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibossufobeam2_2268;
        if (!anim_minibossufobeam2_2268_initialized) {
            anim_minibossufobeam2_2268_initialized = true;
            images_minibossufobeam2_2268_0_0[0] = get_internal_image(5302);
            images_minibossufobeam2_2268_0_0[1] = get_internal_image(5366);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_minibossufobeam2_2268(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBeam2_2268(x, y);
}
class ShipFront1_2269 : public Backdrop
{
public:
    ShipFront1_2269(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship front 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_FRONT_1
        manager.frame->back_instances[BACK_ID_SHIP_FRONT_1].push_back(this);
#endif
        image = get_internal_image(2624);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipfront1_2269(int x, int y)
{
    return new (Backdrop::pool.create()) ShipFront1_2269(x, y);
}
class SBOuterCurve1_2270 : public Backdrop
{
public:
    SBOuterCurve1_2270(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_1
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_1].push_back(this);
#endif
        image = get_internal_image(4831);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve1_2270(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve1_2270(x, y);
}
class SBOuterCurve2_2271 : public Backdrop
{
public:
    SBOuterCurve2_2271(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_2
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_2].push_back(this);
#endif
        image = get_internal_image(3633);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve2_2271(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve2_2271(x, y);
}
class SBOuterCurve3_2272 : public Backdrop
{
public:
    SBOuterCurve3_2272(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_3
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_3].push_back(this);
#endif
        image = get_internal_image(4832);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve3_2272(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve3_2272(x, y);
}
class SBBigWallTunnel_2273 : public Backdrop
{
public:
    SBBigWallTunnel_2273(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWallTunnel", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALLTUNNEL
        manager.frame->back_instances[BACK_ID_SB_BIGWALLTUNNEL].push_back(this);
#endif
        image = get_internal_image(3541);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbbigwalltunnel_2273(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWallTunnel_2273(x, y);
}
class SBBigWallTunnel2_2274 : public Backdrop
{
public:
    SBBigWallTunnel2_2274(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWallTunnel 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALLTUNNEL_2
        manager.frame->back_instances[BACK_ID_SB_BIGWALLTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(4971);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbbigwalltunnel2_2274(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWallTunnel2_2274(x, y);
}
class SBDeck12_2275 : public Backdrop
{
public:
    SBDeck12_2275(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK12
        manager.frame->back_instances[BACK_ID_SB_DECK12].push_back(this);
#endif
        image = get_internal_image(5961);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck12_2275(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck12_2275(x, y);
}
class SBHangingBar_2276 : public Backdrop
{
public:
    SBHangingBar_2276(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingBar", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGBAR
        manager.frame->back_instances[BACK_ID_SB_HANGINGBAR].push_back(this);
#endif
        image = get_internal_image(3679);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingbar_2276(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingBar_2276(x, y);
}
static Image* images_enemydnacannonbase_2277_0_0[1];
static Direction direction_enemydnacannonbase_2277_0_0 = {0, 50, 50, 0, 1, images_enemydnacannonbase_2277_0_0, 1};
static Image* images_enemydnacannonbase_2277_0_16[1];
static Direction direction_enemydnacannonbase_2277_0_16 = {16, 50, 50, 0, 1, images_enemydnacannonbase_2277_0_16, 1};
static Animation anim_enemydnacannonbase_2277_0 = {&direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, NULL, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, &direction_enemydnacannonbase_2277_0_16, NULL, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0, &direction_enemydnacannonbase_2277_0_0};
static Animation * anim_array_enemydnacannonbase_2277[1] = {&anim_enemydnacannonbase_2277_0};
static Animations anim_enemydnacannonbase_2277 = {1, &anim_array_enemydnacannonbase_2277[0]};
static bool anim_enemydnacannonbase_2277_initialized;
class EnemyDNACannonBase_2277 : public Active
{
public:
    EnemyDNACannonBase_2277(int x, int y) : Active(x, y, EnemyDNACannonBase_2277_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DNACannonBase", 19);
#endif
        this->animations = &anim_enemydnacannonbase_2277;
        if (!anim_enemydnacannonbase_2277_initialized) {
            anim_enemydnacannonbase_2277_initialized = true;
            images_enemydnacannonbase_2277_0_0[0] = get_internal_image(2418);
            images_enemydnacannonbase_2277_0_16[0] = get_internal_image(2464);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydnacannonbase_2277(int x, int y)
{
    return new (Active::pool.create()) EnemyDNACannonBase_2277(x, y);
}
static Image* images_hazardlightningradial_2278_0_0[1];
static Direction direction_hazardlightningradial_2278_0_0 = {0, 90, 90, 0, -1, images_hazardlightningradial_2278_0_0, 1};
static Animation anim_hazardlightningradial_2278_0 = {&direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, NULL, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0, &direction_hazardlightningradial_2278_0_0};
static Animation * anim_array_hazardlightningradial_2278[1] = {&anim_hazardlightningradial_2278_0};
static Animations anim_hazardlightningradial_2278 = {1, &anim_array_hazardlightningradial_2278[0]};
static bool anim_hazardlightningradial_2278_initialized;
class HazardLightningRadial_2278 : public Active
{
public:
    HazardLightningRadial_2278(int x, int y) : Active(x, y, HazardLightningRadial_2278_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LightningRadial", 22);
#endif
        set_visible(false);
        this->animations = &anim_hazardlightningradial_2278;
        if (!anim_hazardlightningradial_2278_initialized) {
            anim_hazardlightningradial_2278_initialized = true;
            images_hazardlightningradial_2278_0_0[0] = get_internal_image(4970);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 3);
    }
};
FrameObject * create_hazardlightningradial_2278(int x, int y)
{
    return new (Active::pool.create()) HazardLightningRadial_2278(x, y);
}
static Image* images_enemydnacannon_2279_0_0[2];
static Direction direction_enemydnacannon_2279_0_0 = {0, 25, 25, 0, -1, images_enemydnacannon_2279_0_0, 2};
static Image* images_enemydnacannon_2279_0_16[2];
static Direction direction_enemydnacannon_2279_0_16 = {16, 25, 25, 0, -1, images_enemydnacannon_2279_0_16, 2};
static Animation anim_enemydnacannon_2279_0 = {&direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, NULL, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, &direction_enemydnacannon_2279_0_16, NULL, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0, &direction_enemydnacannon_2279_0_0};
static Image* images_enemydnacannon_2279_8_0[2];
static Direction direction_enemydnacannon_2279_8_0 = {0, 50, 50, 0, -1, images_enemydnacannon_2279_8_0, 2};
static Image* images_enemydnacannon_2279_8_16[2];
static Direction direction_enemydnacannon_2279_8_16 = {16, 50, 50, 0, -1, images_enemydnacannon_2279_8_16, 2};
static Animation anim_enemydnacannon_2279_8 = {&direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, NULL, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, &direction_enemydnacannon_2279_8_16, NULL, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0, &direction_enemydnacannon_2279_8_0};
static Image* images_enemydnacannon_2279_10_0[2];
static Direction direction_enemydnacannon_2279_10_0 = {0, 70, 100, 0, -1, images_enemydnacannon_2279_10_0, 2};
static Image* images_enemydnacannon_2279_10_16[2];
static Direction direction_enemydnacannon_2279_10_16 = {16, 70, 100, 0, -1, images_enemydnacannon_2279_10_16, 2};
static Animation anim_enemydnacannon_2279_10 = {&direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, NULL, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, &direction_enemydnacannon_2279_10_16, NULL, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0, &direction_enemydnacannon_2279_10_0};
static Image* images_enemydnacannon_2279_11_0[2];
static Direction direction_enemydnacannon_2279_11_0 = {0, 40, 40, 0, -1, images_enemydnacannon_2279_11_0, 2};
static Image* images_enemydnacannon_2279_11_16[2];
static Direction direction_enemydnacannon_2279_11_16 = {16, 40, 40, 0, -1, images_enemydnacannon_2279_11_16, 2};
static Animation anim_enemydnacannon_2279_11 = {&direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, NULL, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, &direction_enemydnacannon_2279_11_16, NULL, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0, &direction_enemydnacannon_2279_11_0};
static Animation * anim_array_enemydnacannon_2279[12] = {&anim_enemydnacannon_2279_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydnacannon_2279_8, NULL, &anim_enemydnacannon_2279_10, &anim_enemydnacannon_2279_11};
static Animations anim_enemydnacannon_2279 = {12, &anim_array_enemydnacannon_2279[0]};
static bool anim_enemydnacannon_2279_initialized;
class EnemyDNACannon_2279 : public Active
{
public:
    EnemyDNACannon_2279(int x, int y) : Active(x, y, EnemyDNACannon_2279_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_DNACannon", 15);
#endif
        this->animations = &anim_enemydnacannon_2279;
        if (!anim_enemydnacannon_2279_initialized) {
            anim_enemydnacannon_2279_initialized = true;
            images_enemydnacannon_2279_0_0[0] = get_internal_image(4994);
            images_enemydnacannon_2279_0_0[1] = get_internal_image(1053);
            images_enemydnacannon_2279_0_16[0] = get_internal_image(4899);
            images_enemydnacannon_2279_0_16[1] = get_internal_image(4898);
            images_enemydnacannon_2279_8_0[0] = get_internal_image(5483);
            images_enemydnacannon_2279_8_0[1] = get_internal_image(5467);
            images_enemydnacannon_2279_8_16[0] = get_internal_image(5013);
            images_enemydnacannon_2279_8_16[1] = get_internal_image(5469);
            images_enemydnacannon_2279_10_0[0] = get_internal_image(5484);
            images_enemydnacannon_2279_10_0[1] = get_internal_image(4994);
            images_enemydnacannon_2279_10_16[0] = get_internal_image(5411);
            images_enemydnacannon_2279_10_16[1] = get_internal_image(4899);
            images_enemydnacannon_2279_11_0[0] = get_internal_image(4993);
            images_enemydnacannon_2279_11_0[1] = get_internal_image(5467);
            images_enemydnacannon_2279_11_16[0] = get_internal_image(5468);
            images_enemydnacannon_2279_11_16[1] = get_internal_image(5469);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(5, 20);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemydnacannon_2279(int x, int y)
{
    return new (Active::pool.create()) EnemyDNACannon_2279(x, y);
}
static Image* images_levelballtunnel2_2280_0_0[1];
static Direction direction_levelballtunnel2_2280_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel2_2280_0_0, 1};
static Animation anim_levelballtunnel2_2280_0 = {&direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, NULL, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0, &direction_levelballtunnel2_2280_0_0};
static Animation * anim_array_levelballtunnel2_2280[1] = {&anim_levelballtunnel2_2280_0};
static Animations anim_levelballtunnel2_2280 = {1, &anim_array_levelballtunnel2_2280[0]};
static bool anim_levelballtunnel2_2280_initialized;
class LevelBallTunnel2_2280 : public Active
{
public:
    LevelBallTunnel2_2280(int x, int y) : Active(x, y, LevelBallTunnel2_2280_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel2", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel2_2280;
        if (!anim_levelballtunnel2_2280_initialized) {
            anim_levelballtunnel2_2280_initialized = true;
            images_levelballtunnel2_2280_0_0[0] = get_internal_image(677);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel2_2280(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel2_2280(x, y);
}
static Image* images_levelballtunnel3_2281_0_0[1];
static Direction direction_levelballtunnel3_2281_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel3_2281_0_0, 1};
static Animation anim_levelballtunnel3_2281_0 = {&direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, NULL, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0, &direction_levelballtunnel3_2281_0_0};
static Animation * anim_array_levelballtunnel3_2281[1] = {&anim_levelballtunnel3_2281_0};
static Animations anim_levelballtunnel3_2281 = {1, &anim_array_levelballtunnel3_2281[0]};
static bool anim_levelballtunnel3_2281_initialized;
class LevelBallTunnel3_2281 : public Active
{
public:
    LevelBallTunnel3_2281(int x, int y) : Active(x, y, LevelBallTunnel3_2281_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel3", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel3_2281;
        if (!anim_levelballtunnel3_2281_initialized) {
            anim_levelballtunnel3_2281_initialized = true;
            images_levelballtunnel3_2281_0_0[0] = get_internal_image(1772);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel3_2281(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel3_2281(x, y);
}
static Image* images_gimmickspincuplandpoint_2282_0_0[1];
static Direction direction_gimmickspincuplandpoint_2282_0_0 = {0, 50, 50, 0, 1, images_gimmickspincuplandpoint_2282_0_0, 1};
static Animation anim_gimmickspincuplandpoint_2282_0 = {&direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, NULL, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0, &direction_gimmickspincuplandpoint_2282_0_0};
static Animation * anim_array_gimmickspincuplandpoint_2282[1] = {&anim_gimmickspincuplandpoint_2282_0};
static Animations anim_gimmickspincuplandpoint_2282 = {1, &anim_array_gimmickspincuplandpoint_2282[0]};
static bool anim_gimmickspincuplandpoint_2282_initialized;
class GimmickSpinCupLandPoint_2282 : public Active
{
public:
    GimmickSpinCupLandPoint_2282(int x, int y) : Active(x, y, GimmickSpinCupLandPoint_2282_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCupLandPoint", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspincuplandpoint_2282;
        if (!anim_gimmickspincuplandpoint_2282_initialized) {
            anim_gimmickspincuplandpoint_2282_initialized = true;
            images_gimmickspincuplandpoint_2282_0_0[0] = get_internal_image(125);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincuplandpoint_2282(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCupLandPoint_2282(x, y);
}
static Image* images_gimmickspincupstartpoint_2283_0_0[1];
static Direction direction_gimmickspincupstartpoint_2283_0_0 = {0, 50, 50, 0, 1, images_gimmickspincupstartpoint_2283_0_0, 1};
static Animation anim_gimmickspincupstartpoint_2283_0 = {&direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, NULL, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0, &direction_gimmickspincupstartpoint_2283_0_0};
static Animation * anim_array_gimmickspincupstartpoint_2283[1] = {&anim_gimmickspincupstartpoint_2283_0};
static Animations anim_gimmickspincupstartpoint_2283 = {1, &anim_array_gimmickspincupstartpoint_2283[0]};
static bool anim_gimmickspincupstartpoint_2283_initialized;
class GimmickSpinCupStartPoint_2283 : public Active
{
public:
    GimmickSpinCupStartPoint_2283(int x, int y) : Active(x, y, GimmickSpinCupStartPoint_2283_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpinCupStartPoint", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickspincupstartpoint_2283;
        if (!anim_gimmickspincupstartpoint_2283_initialized) {
            anim_gimmickspincupstartpoint_2283_initialized = true;
            images_gimmickspincupstartpoint_2283_0_0[0] = get_internal_image(642);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspincupstartpoint_2283(int x, int y)
{
    return new (Active::pool.create()) GimmickSpinCupStartPoint_2283(x, y);
}
static Image* images_pushableblock4_2284_0_0[1];
static Direction direction_pushableblock4_2284_0_0 = {0, 100, 100, 0, 1, images_pushableblock4_2284_0_0, 1};
static Image* images_pushableblock4_2284_0_8[1];
static Direction direction_pushableblock4_2284_0_8 = {8, 50, 50, 0, 1, images_pushableblock4_2284_0_8, 1};
static Animation anim_pushableblock4_2284_0 = {&direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, NULL, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, &direction_pushableblock4_2284_0_8, NULL, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0, &direction_pushableblock4_2284_0_0};
static Animation * anim_array_pushableblock4_2284[1] = {&anim_pushableblock4_2284_0};
static Animations anim_pushableblock4_2284 = {1, &anim_array_pushableblock4_2284[0]};
static bool anim_pushableblock4_2284_initialized;
class PushableBlock4_2284 : public Active
{
public:
    PushableBlock4_2284(int x, int y) : Active(x, y, PushableBlock4_2284_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 4", 15);
#endif
        this->animations = &anim_pushableblock4_2284;
        if (!anim_pushableblock4_2284_initialized) {
            anim_pushableblock4_2284_initialized = true;
            images_pushableblock4_2284_0_0[0] = get_internal_image(5873);
            images_pushableblock4_2284_0_8[0] = get_internal_image(345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock4_2284(int x, int y)
{
    return new (Active::pool.create()) PushableBlock4_2284(x, y);
}
static Image* images_active_2285_0_0[1];
static Direction direction_active_2285_0_0 = {0, 50, 50, 0, 1, images_active_2285_0_0, 1};
static Animation anim_active_2285_0 = {&direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, NULL, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0, &direction_active_2285_0_0};
static Animation * anim_array_active_2285[1] = {&anim_active_2285_0};
static Animations anim_active_2285 = {1, &anim_array_active_2285[0]};
static bool anim_active_2285_initialized;
class Active_2285 : public Active
{
public:
    Active_2285(int x, int y) : Active(x, y, Active_2285_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_2285;
        if (!anim_active_2285_initialized) {
            anim_active_2285_initialized = true;
            images_active_2285_0_0[0] = get_internal_image(2756);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_2285(int x, int y)
{
    return new (Active::pool.create()) Active_2285(x, y);
}
static Image* images_active2_2286_0_0[1];
static Direction direction_active2_2286_0_0 = {0, 50, 50, 0, 1, images_active2_2286_0_0, 1};
static Animation anim_active2_2286_0 = {&direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, NULL, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0, &direction_active2_2286_0_0};
static Animation * anim_array_active2_2286[1] = {&anim_active2_2286_0};
static Animations anim_active2_2286 = {1, &anim_array_active2_2286[0]};
static bool anim_active2_2286_initialized;
class Active2_2286 : public Active
{
public:
    Active2_2286(int x, int y) : Active(x, y, Active2_2286_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_2286;
        if (!anim_active2_2286_initialized) {
            anim_active2_2286_initialized = true;
            images_active2_2286_0_0[0] = get_internal_image(1201);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_2286(int x, int y)
{
    return new (Active::pool.create()) Active2_2286(x, y);
}
static Image* images_active3_2287_0_0[1];
static Direction direction_active3_2287_0_0 = {0, 50, 50, 0, 1, images_active3_2287_0_0, 1};
static Animation anim_active3_2287_0 = {&direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, NULL, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0, &direction_active3_2287_0_0};
static Animation * anim_array_active3_2287[1] = {&anim_active3_2287_0};
static Animations anim_active3_2287 = {1, &anim_array_active3_2287[0]};
static bool anim_active3_2287_initialized;
class Active3_2287 : public Active
{
public:
    Active3_2287(int x, int y) : Active(x, y, Active3_2287_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Active 3", 8);
#endif
        this->animations = &anim_active3_2287;
        if (!anim_active3_2287_initialized) {
            anim_active3_2287_initialized = true;
            images_active3_2287_0_0[0] = get_internal_image(4147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active3_2287(int x, int y)
{
    return new (Active::pool.create()) Active3_2287(x, y);
}
static Image* images_active4_2288_0_0[1];
static Direction direction_active4_2288_0_0 = {0, 50, 50, 0, 1, images_active4_2288_0_0, 1};
static Animation anim_active4_2288_0 = {&direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, NULL, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0, &direction_active4_2288_0_0};
static Animation * anim_array_active4_2288[1] = {&anim_active4_2288_0};
static Animations anim_active4_2288 = {1, &anim_array_active4_2288[0]};
static bool anim_active4_2288_initialized;
class Active4_2288 : public Active
{
public:
    Active4_2288(int x, int y) : Active(x, y, Active4_2288_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Active 4", 8);
#endif
        this->animations = &anim_active4_2288;
        if (!anim_active4_2288_initialized) {
            anim_active4_2288_initialized = true;
            images_active4_2288_0_0[0] = get_internal_image(5150);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active4_2288(int x, int y)
{
    return new (Active::pool.create()) Active4_2288(x, y);
}
static Image* images_sbloop7_2289_0_0[1];
static Direction direction_sbloop7_2289_0_0 = {0, 50, 50, 0, 1, images_sbloop7_2289_0_0, 1};
static Animation anim_sbloop7_2289_0 = {&direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, NULL, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0, &direction_sbloop7_2289_0_0};
static Animation * anim_array_sbloop7_2289[1] = {&anim_sbloop7_2289_0};
static Animations anim_sbloop7_2289 = {1, &anim_array_sbloop7_2289[0]};
static bool anim_sbloop7_2289_initialized;
class SBLoop7_2289 : public Active
{
public:
    SBLoop7_2289(int x, int y) : Active(x, y, SBLoop7_2289_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("SB_Loop 7", 9);
#endif
        this->animations = &anim_sbloop7_2289;
        if (!anim_sbloop7_2289_initialized) {
            anim_sbloop7_2289_initialized = true;
            images_sbloop7_2289_0_0[0] = get_internal_image(4877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sbloop7_2289(int x, int y)
{
    return new (Active::pool.create()) SBLoop7_2289(x, y);
}
static Image* images_gimmickswingbase_2290_0_0[1];
static Direction direction_gimmickswingbase_2290_0_0 = {0, 50, 50, 0, 1, images_gimmickswingbase_2290_0_0, 1};
static Animation anim_gimmickswingbase_2290_0 = {&direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, NULL, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0, &direction_gimmickswingbase_2290_0_0};
static Animation * anim_array_gimmickswingbase_2290[1] = {&anim_gimmickswingbase_2290_0};
static Animations anim_gimmickswingbase_2290 = {1, &anim_array_gimmickswingbase_2290[0]};
static bool anim_gimmickswingbase_2290_initialized;
class GimmickSwingBase_2290 : public Active
{
public:
    GimmickSwingBase_2290(int x, int y) : Active(x, y, GimmickSwingBase_2290_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Base", 18);
#endif
        this->animations = &anim_gimmickswingbase_2290;
        if (!anim_gimmickswingbase_2290_initialized) {
            anim_gimmickswingbase_2290_initialized = true;
            images_gimmickswingbase_2290_0_0[0] = get_internal_image(5491);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingbase_2290(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingBase_2290(x, y);
}
static Image* images_gimmickswingchain_2291_0_0[1];
static Direction direction_gimmickswingchain_2291_0_0 = {0, 50, 50, 0, 1, images_gimmickswingchain_2291_0_0, 1};
static Animation anim_gimmickswingchain_2291_0 = {&direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, NULL, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0, &direction_gimmickswingchain_2291_0_0};
static Animation * anim_array_gimmickswingchain_2291[1] = {&anim_gimmickswingchain_2291_0};
static Animations anim_gimmickswingchain_2291 = {1, &anim_array_gimmickswingchain_2291[0]};
static bool anim_gimmickswingchain_2291_initialized;
class GimmickSwingChain_2291 : public Active
{
public:
    GimmickSwingChain_2291(int x, int y) : Active(x, y, GimmickSwingChain_2291_type)
    {
        // qualifiers: 41
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Chain", 19);
#endif
        this->animations = &anim_gimmickswingchain_2291;
        if (!anim_gimmickswingchain_2291_initialized) {
            anim_gimmickswingchain_2291_initialized = true;
            images_gimmickswingchain_2291_0_0[0] = get_internal_image(5026);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingchain_2291(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingChain_2291(x, y);
}
static Image* images_gimmickswingplatform_2292_0_0[1];
static Direction direction_gimmickswingplatform_2292_0_0 = {0, 50, 50, 0, 1, images_gimmickswingplatform_2292_0_0, 1};
static Animation anim_gimmickswingplatform_2292_0 = {&direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, NULL, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0, &direction_gimmickswingplatform_2292_0_0};
static Animation * anim_array_gimmickswingplatform_2292[1] = {&anim_gimmickswingplatform_2292_0};
static Animations anim_gimmickswingplatform_2292 = {1, &anim_array_gimmickswingplatform_2292[0]};
static bool anim_gimmickswingplatform_2292_initialized;
class GimmickSwingPlatform_2292 : public Active
{
public:
    GimmickSwingPlatform_2292(int x, int y) : Active(x, y, GimmickSwingPlatform_2292_type)
    {
        // qualifiers: 15, 16, 41, 42
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Platform", 22);
#endif
        this->animations = &anim_gimmickswingplatform_2292;
        if (!anim_gimmickswingplatform_2292_initialized) {
            anim_gimmickswingplatform_2292_initialized = true;
            images_gimmickswingplatform_2292_0_0[0] = get_internal_image(558);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingplatform_2292(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingPlatform_2292(x, y);
}
static Image* images_bosshomingspark_2293_0_24[6];
static Direction direction_bosshomingspark_2293_0_24 = {24, 100, 100, 0, -1, images_bosshomingspark_2293_0_24, 6};
static Animation anim_bosshomingspark_2293_0 = {&direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, NULL, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24, &direction_bosshomingspark_2293_0_24};
static Animation * anim_array_bosshomingspark_2293[1] = {&anim_bosshomingspark_2293_0};
static Animations anim_bosshomingspark_2293 = {1, &anim_array_bosshomingspark_2293[0]};
static bool anim_bosshomingspark_2293_initialized;
class BossHomingSpark_2293 : public Active
{
public:
    BossHomingSpark_2293(int x, int y) : Active(x, y, BossHomingSpark_2293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HomingSpark", 16);
#endif
        this->animations = &anim_bosshomingspark_2293;
        if (!anim_bosshomingspark_2293_initialized) {
            anim_bosshomingspark_2293_initialized = true;
            images_bosshomingspark_2293_0_24[0] = get_internal_image(3185);
            images_bosshomingspark_2293_0_24[1] = get_internal_image(3188);
            images_bosshomingspark_2293_0_24[2] = get_internal_image(3187);
            images_bosshomingspark_2293_0_24[3] = get_internal_image(3202);
            images_bosshomingspark_2293_0_24[4] = get_internal_image(3186);
            images_bosshomingspark_2293_0_24[5] = get_internal_image(3201);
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
FrameObject * create_bosshomingspark_2293(int x, int y)
{
    return new (Active::pool.create()) BossHomingSpark_2293(x, y);
}
static Image* images_bosscrystalspike_2294_0_0[10];
static Direction direction_bosscrystalspike_2294_0_0 = {0, 50, 50, 9, 5, images_bosscrystalspike_2294_0_0, 10};
static Image* images_bosscrystalspike_2294_0_16[10];
static Direction direction_bosscrystalspike_2294_0_16 = {16, 50, 50, 9, 5, images_bosscrystalspike_2294_0_16, 10};
static Animation anim_bosscrystalspike_2294_0 = {&direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, NULL, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, &direction_bosscrystalspike_2294_0_16, NULL, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0, &direction_bosscrystalspike_2294_0_0};
static Animation * anim_array_bosscrystalspike_2294[1] = {&anim_bosscrystalspike_2294_0};
static Animations anim_bosscrystalspike_2294 = {1, &anim_array_bosscrystalspike_2294[0]};
static bool anim_bosscrystalspike_2294_initialized;
class BossCrystalSpike_2294 : public Active
{
public:
    BossCrystalSpike_2294(int x, int y) : Active(x, y, BossCrystalSpike_2294_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpike", 17);
#endif
        this->animations = &anim_bosscrystalspike_2294;
        if (!anim_bosscrystalspike_2294_initialized) {
            anim_bosscrystalspike_2294_initialized = true;
            images_bosscrystalspike_2294_0_0[0] = get_internal_image(572);
            images_bosscrystalspike_2294_0_0[1] = get_internal_image(923);
            images_bosscrystalspike_2294_0_0[2] = get_internal_image(1111);
            images_bosscrystalspike_2294_0_0[3] = get_internal_image(1112);
            images_bosscrystalspike_2294_0_0[4] = get_internal_image(1332);
            images_bosscrystalspike_2294_0_0[5] = get_internal_image(1660);
            images_bosscrystalspike_2294_0_0[6] = get_internal_image(3352);
            images_bosscrystalspike_2294_0_0[7] = get_internal_image(1660);
            images_bosscrystalspike_2294_0_0[8] = get_internal_image(3352);
            images_bosscrystalspike_2294_0_0[9] = get_internal_image(1660);
            images_bosscrystalspike_2294_0_16[0] = get_internal_image(4037);
            images_bosscrystalspike_2294_0_16[1] = get_internal_image(4775);
            images_bosscrystalspike_2294_0_16[2] = get_internal_image(4778);
            images_bosscrystalspike_2294_0_16[3] = get_internal_image(4781);
            images_bosscrystalspike_2294_0_16[4] = get_internal_image(5434);
            images_bosscrystalspike_2294_0_16[5] = get_internal_image(5435);
            images_bosscrystalspike_2294_0_16[6] = get_internal_image(5923);
            images_bosscrystalspike_2294_0_16[7] = get_internal_image(5435);
            images_bosscrystalspike_2294_0_16[8] = get_internal_image(5923);
            images_bosscrystalspike_2294_0_16[9] = get_internal_image(5435);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspike_2294(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpike_2294(x, y);
}
class SBGreenShipBG_2295 : public QuickBackdrop
{
public:
    SBGreenShipBG_2295(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 960;
        image = get_internal_image(11827);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg_2295(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG_2295(x, y);
}
class SBGreenShipBG2_2296 : public QuickBackdrop
{
public:
    SBGreenShipBG2_2296(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 960;
        image = get_internal_image(3214);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg2_2296(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG2_2296(x, y);
}
class SBGreenShipBG3_2297 : public QuickBackdrop
{
public:
    SBGreenShipBG3_2297(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenShipBG 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 960;
        image = get_internal_image(11828);
        outline = 0;
    }
};
FrameObject * create_sbgreenshipbg3_2297(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBGreenShipBG3_2297(x, y);
}
static Image* images_levelfanblade_2298_0_0[1];
static Direction direction_levelfanblade_2298_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2298_0_0, 1};
static Animation anim_levelfanblade_2298_0 = {&direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, NULL, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0, &direction_levelfanblade_2298_0_0};
static Animation * anim_array_levelfanblade_2298[1] = {&anim_levelfanblade_2298_0};
static Animations anim_levelfanblade_2298 = {1, &anim_array_levelfanblade_2298[0]};
static bool anim_levelfanblade_2298_initialized;
class LevelFanBlade_2298 : public Active
{
public:
    LevelFanBlade_2298(int x, int y) : Active(x, y, LevelFanBlade_2298_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2298;
        if (!anim_levelfanblade_2298_initialized) {
            anim_levelfanblade_2298_initialized = true;
            images_levelfanblade_2298_0_0[0] = get_internal_image(11880);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2298(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2298(x, y);
}
class SBGreenSupportBeam1_2299 : public Backdrop
{
public:
    SBGreenSupportBeam1_2299(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GreenSupportBeam 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GREENSUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_GREENSUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12282);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgreensupportbeam1_2299(int x, int y)
{
    return new (Backdrop::pool.create()) SBGreenSupportBeam1_2299(x, y);
}
class SBIronWall2_2300 : public QuickBackdrop
{
public:
    SBIronWall2_2300(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_IronWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 192;
        height = 128;
        image = get_internal_image(2852);
        outline = 0;
    }
};
FrameObject * create_sbironwall2_2300(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBIronWall2_2300(x, y);
}
class SBHangingWheel2_2301 : public Backdrop
{
public:
    SBHangingWheel2_2301(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_HangingWheel 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_HANGINGWHEEL_2
        manager.frame->back_instances[BACK_ID_SB_HANGINGWHEEL_2].push_back(this);
#endif
        image = get_internal_image(5892);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbhangingwheel2_2301(int x, int y)
{
    return new (Backdrop::pool.create()) SBHangingWheel2_2301(x, y);
}
class SBGrapplerRope_2302 : public Backdrop
{
public:
    SBGrapplerRope_2302(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_GrapplerRope", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_GRAPPLERROPE
        manager.frame->back_instances[BACK_ID_SB_GRAPPLERROPE].push_back(this);
#endif
        image = get_internal_image(1418);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbgrapplerrope_2302(int x, int y)
{
    return new (Backdrop::pool.create()) SBGrapplerRope_2302(x, y);
}
static Image* images_levelscrollingchainup_2303_0_0[1];
static Direction direction_levelscrollingchainup_2303_0_0 = {0, 50, 50, 0, 1, images_levelscrollingchainup_2303_0_0, 1};
static Animation anim_levelscrollingchainup_2303_0 = {&direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, NULL, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0, &direction_levelscrollingchainup_2303_0_0};
static Animation * anim_array_levelscrollingchainup_2303[1] = {&anim_levelscrollingchainup_2303_0};
static Animations anim_levelscrollingchainup_2303 = {1, &anim_array_levelscrollingchainup_2303[0]};
static bool anim_levelscrollingchainup_2303_initialized;
class LevelScrollingChainUp_2303 : public Active
{
public:
    LevelScrollingChainUp_2303(int x, int y) : Active(x, y, LevelScrollingChainUp_2303_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingChainUp", 22);
#endif
        this->animations = &anim_levelscrollingchainup_2303;
        if (!anim_levelscrollingchainup_2303_initialized) {
            anim_levelscrollingchainup_2303_initialized = true;
            images_levelscrollingchainup_2303_0_0[0] = get_internal_image(5099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingchainup_2303(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingChainUp_2303(x, y);
}
static Image* images_levelscrollingchaindown_2304_0_0[1];
static Direction direction_levelscrollingchaindown_2304_0_0 = {0, 50, 50, 0, 1, images_levelscrollingchaindown_2304_0_0, 1};
static Animation anim_levelscrollingchaindown_2304_0 = {&direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, NULL, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0, &direction_levelscrollingchaindown_2304_0_0};
static Animation * anim_array_levelscrollingchaindown_2304[1] = {&anim_levelscrollingchaindown_2304_0};
static Animations anim_levelscrollingchaindown_2304 = {1, &anim_array_levelscrollingchaindown_2304[0]};
static bool anim_levelscrollingchaindown_2304_initialized;
class LevelScrollingChainDown_2304 : public Active
{
public:
    LevelScrollingChainDown_2304(int x, int y) : Active(x, y, LevelScrollingChainDown_2304_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingChainDown", 24);
#endif
        this->animations = &anim_levelscrollingchaindown_2304;
        if (!anim_levelscrollingchaindown_2304_initialized) {
            anim_levelscrollingchaindown_2304_initialized = true;
            images_levelscrollingchaindown_2304_0_0[0] = get_internal_image(5099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingchaindown_2304(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingChainDown_2304(x, y);
}
static Image* images_gimmickcrusherchain_2305_0_0[1];
static Direction direction_gimmickcrusherchain_2305_0_0 = {0, 50, 50, 0, 1, images_gimmickcrusherchain_2305_0_0, 1};
static Animation anim_gimmickcrusherchain_2305_0 = {&direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, NULL, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0, &direction_gimmickcrusherchain_2305_0_0};
static Animation * anim_array_gimmickcrusherchain_2305[1] = {&anim_gimmickcrusherchain_2305_0};
static Animations anim_gimmickcrusherchain_2305 = {1, &anim_array_gimmickcrusherchain_2305[0]};
static bool anim_gimmickcrusherchain_2305_initialized;
class GimmickCrusherChain_2305 : public Active
{
public:
    GimmickCrusherChain_2305(int x, int y) : Active(x, y, GimmickCrusherChain_2305_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrusherChain", 20);
#endif
        this->animations = &anim_gimmickcrusherchain_2305;
        if (!anim_gimmickcrusherchain_2305_initialized) {
            anim_gimmickcrusherchain_2305_initialized = true;
            images_gimmickcrusherchain_2305_0_0[0] = get_internal_image(5442);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrusherchain_2305(int x, int y)
{
    return new (Active::pool.create()) GimmickCrusherChain_2305(x, y);
}
static Image* images_gimmickchainwallup_2306_0_0[1];
static Direction direction_gimmickchainwallup_2306_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwallup_2306_0_0, 1};
static Animation anim_gimmickchainwallup_2306_0 = {&direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, NULL, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0, &direction_gimmickchainwallup_2306_0_0};
static Animation * anim_array_gimmickchainwallup_2306[1] = {&anim_gimmickchainwallup_2306_0};
static Animations anim_gimmickchainwallup_2306 = {1, &anim_array_gimmickchainwallup_2306[0]};
static bool anim_gimmickchainwallup_2306_initialized;
class GimmickChainWallUp_2306 : public Active
{
public:
    GimmickChainWallUp_2306(int x, int y) : Active(x, y, GimmickChainWallUp_2306_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallUp", 19);
#endif
        this->animations = &anim_gimmickchainwallup_2306;
        if (!anim_gimmickchainwallup_2306_initialized) {
            anim_gimmickchainwallup_2306_initialized = true;
            images_gimmickchainwallup_2306_0_0[0] = get_internal_image(5869);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwallup_2306(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallUp_2306(x, y);
}
static Image* images_gimmickchainwalldown_2307_0_0[1];
static Direction direction_gimmickchainwalldown_2307_0_0 = {0, 50, 50, 0, 1, images_gimmickchainwalldown_2307_0_0, 1};
static Animation anim_gimmickchainwalldown_2307_0 = {&direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, NULL, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0, &direction_gimmickchainwalldown_2307_0_0};
static Animation * anim_array_gimmickchainwalldown_2307[1] = {&anim_gimmickchainwalldown_2307_0};
static Animations anim_gimmickchainwalldown_2307 = {1, &anim_array_gimmickchainwalldown_2307[0]};
static bool anim_gimmickchainwalldown_2307_initialized;
class GimmickChainWallDown_2307 : public Active
{
public:
    GimmickChainWallDown_2307(int x, int y) : Active(x, y, GimmickChainWallDown_2307_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_ChainWallDown", 21);
#endif
        this->animations = &anim_gimmickchainwalldown_2307;
        if (!anim_gimmickchainwalldown_2307_initialized) {
            anim_gimmickchainwalldown_2307_initialized = true;
            images_gimmickchainwalldown_2307_0_0[0] = get_internal_image(3309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickchainwalldown_2307(int x, int y)
{
    return new (Active::pool.create()) GimmickChainWallDown_2307(x, y);
}
static Image* images_bosscrystalspire_2308_0_0[1];
static Direction direction_bosscrystalspire_2308_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspire_2308_0_0, 1};
static Animation anim_bosscrystalspire_2308_0 = {&direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, NULL, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0, &direction_bosscrystalspire_2308_0_0};
static Animation * anim_array_bosscrystalspire_2308[1] = {&anim_bosscrystalspire_2308_0};
static Animations anim_bosscrystalspire_2308 = {1, &anim_array_bosscrystalspire_2308[0]};
static bool anim_bosscrystalspire_2308_initialized;
class BossCrystalSpire_2308 : public Active
{
public:
    BossCrystalSpire_2308(int x, int y) : Active(x, y, BossCrystalSpire_2308_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpire", 17);
#endif
        this->animations = &anim_bosscrystalspire_2308;
        if (!anim_bosscrystalspire_2308_initialized) {
            anim_bosscrystalspire_2308_initialized = true;
            images_bosscrystalspire_2308_0_0[0] = get_internal_image(3139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspire_2308(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpire_2308(x, y);
}
static Image* images_bosscrystalspikespawner1_2309_0_0[1];
static Direction direction_bosscrystalspikespawner1_2309_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspikespawner1_2309_0_0, 1};
static Animation anim_bosscrystalspikespawner1_2309_0 = {&direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, NULL, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0, &direction_bosscrystalspikespawner1_2309_0_0};
static Animation * anim_array_bosscrystalspikespawner1_2309[1] = {&anim_bosscrystalspikespawner1_2309_0};
static Animations anim_bosscrystalspikespawner1_2309 = {1, &anim_array_bosscrystalspikespawner1_2309[0]};
static bool anim_bosscrystalspikespawner1_2309_initialized;
class BossCrystalSpikeSpawner1_2309 : public Active
{
public:
    BossCrystalSpikeSpawner1_2309(int x, int y) : Active(x, y, BossCrystalSpikeSpawner1_2309_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpikeSpawner 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalspikespawner1_2309;
        if (!anim_bosscrystalspikespawner1_2309_initialized) {
            anim_bosscrystalspikespawner1_2309_initialized = true;
            images_bosscrystalspikespawner1_2309_0_0[0] = get_internal_image(5927);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspikespawner1_2309(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpikeSpawner1_2309(x, y);
}
static Image* images_bosscrystalspikespawner2_2310_0_0[1];
static Direction direction_bosscrystalspikespawner2_2310_0_0 = {0, 50, 50, 0, 1, images_bosscrystalspikespawner2_2310_0_0, 1};
static Animation anim_bosscrystalspikespawner2_2310_0 = {&direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, NULL, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0, &direction_bosscrystalspikespawner2_2310_0_0};
static Animation * anim_array_bosscrystalspikespawner2_2310[1] = {&anim_bosscrystalspikespawner2_2310_0};
static Animations anim_bosscrystalspikespawner2_2310 = {1, &anim_array_bosscrystalspikespawner2_2310[0]};
static bool anim_bosscrystalspikespawner2_2310_initialized;
class BossCrystalSpikeSpawner2_2310 : public Active
{
public:
    BossCrystalSpikeSpawner2_2310(int x, int y) : Active(x, y, BossCrystalSpikeSpawner2_2310_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_CrystalSpikeSpawner 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_bosscrystalspikespawner2_2310;
        if (!anim_bosscrystalspikespawner2_2310_initialized) {
            anim_bosscrystalspikespawner2_2310_initialized = true;
            images_bosscrystalspikespawner2_2310_0_0[0] = get_internal_image(5935);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosscrystalspikespawner2_2310(int x, int y)
{
    return new (Active::pool.create()) BossCrystalSpikeSpawner2_2310(x, y);
}
