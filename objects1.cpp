#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class IntroSky_0 : public Backdrop
{
public:
    IntroSky_0(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("IntroSky", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_INTROSKY
        manager.frame->back_instances[BACK_ID_INTROSKY].push_back(this);
#endif
        image = get_internal_image(2564);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_introsky_0(int x, int y)
{
    return new (Backdrop::pool.create()) IntroSky_0(x, y);
}
class QuickBackdrop_1 : public QuickBackdrop
{
public:
    QuickBackdrop_1(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 639;
        height = 239;
        color = Color(0, 12, 24, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_1(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_1(x, y);
}
class LevelParallaxPiece1_2 : public SystemBox
{
public:
    LevelParallaxPiece1_2(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 128;
        image = get_internal_image(16155);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2(x, y);
}
static Image* images_sparkle_3_4_0[6];
static Direction direction_sparkle_3_4_0 = {0, 25, 25, 0, 1, images_sparkle_3_4_0, 6};
static Animation anim_sparkle_3_4 = {&direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, NULL, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0, &direction_sparkle_3_4_0};
static Animation * anim_array_sparkle_3[5] = {NULL, NULL, NULL, NULL, &anim_sparkle_3_4};
static Animations anim_sparkle_3 = {5, &anim_array_sparkle_3[0]};
static bool anim_sparkle_3_initialized;
class Sparkle_3 : public Active
{
public:
    Sparkle_3(int x, int y) : Active(x, y, Sparkle_3_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sparkle", 7);
#endif
        this->animations = &anim_sparkle_3;
        if (!anim_sparkle_3_initialized) {
            anim_sparkle_3_initialized = true;
            images_sparkle_3_4_0[0] = get_internal_image(1061);
            images_sparkle_3_4_0[1] = get_internal_image(1062);
            images_sparkle_3_4_0[2] = get_internal_image(1063);
            images_sparkle_3_4_0[3] = get_internal_image(1064);
            images_sparkle_3_4_0[4] = get_internal_image(1065);
            images_sparkle_3_4_0[5] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkle_3(int x, int y)
{
    return new (Active::pool.create()) Sparkle_3(x, y);
}
static Image* images_bgstar_4_0_0[21];
static Direction direction_bgstar_4_0_0 = {0, 25, 25, 0, -1, images_bgstar_4_0_0, 21};
static Animation anim_bgstar_4_0 = {&direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, NULL, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0, &direction_bgstar_4_0_0};
static Animation * anim_array_bgstar_4[1] = {&anim_bgstar_4_0};
static Animations anim_bgstar_4 = {1, &anim_array_bgstar_4[0]};
static bool anim_bgstar_4_initialized;
class BgStar_4 : public Active
{
public:
    BgStar_4(int x, int y) : Active(x, y, BgStar_4_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("bg_star", 7);
#endif
        this->animations = &anim_bgstar_4;
        if (!anim_bgstar_4_initialized) {
            anim_bgstar_4_initialized = true;
            images_bgstar_4_0_0[0] = get_internal_image(3723);
            images_bgstar_4_0_0[1] = get_internal_image(3724);
            images_bgstar_4_0_0[2] = get_internal_image(3723);
            images_bgstar_4_0_0[3] = get_internal_image(379);
            images_bgstar_4_0_0[4] = get_internal_image(3163);
            images_bgstar_4_0_0[5] = get_internal_image(3516);
            images_bgstar_4_0_0[6] = get_internal_image(3169);
            images_bgstar_4_0_0[7] = get_internal_image(3699);
            images_bgstar_4_0_0[8] = get_internal_image(3700);
            images_bgstar_4_0_0[9] = get_internal_image(3701);
            images_bgstar_4_0_0[10] = get_internal_image(3720);
            images_bgstar_4_0_0[11] = get_internal_image(3721);
            images_bgstar_4_0_0[12] = get_internal_image(3721);
            images_bgstar_4_0_0[13] = get_internal_image(3720);
            images_bgstar_4_0_0[14] = get_internal_image(3701);
            images_bgstar_4_0_0[15] = get_internal_image(3700);
            images_bgstar_4_0_0[16] = get_internal_image(3699);
            images_bgstar_4_0_0[17] = get_internal_image(3169);
            images_bgstar_4_0_0[18] = get_internal_image(3516);
            images_bgstar_4_0_0[19] = get_internal_image(3163);
            images_bgstar_4_0_0[20] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bgstar_4(int x, int y)
{
    return new (Active::pool.create()) BgStar_4(x, y);
}
static Image* images_effectswhiteburst_5_4_0[13];
static Direction direction_effectswhiteburst_5_4_0 = {0, 100, 100, 0, 1, images_effectswhiteburst_5_4_0, 13};
static Animation anim_effectswhiteburst_5_4 = {&direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, NULL, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0, &direction_effectswhiteburst_5_4_0};
static Animation * anim_array_effectswhiteburst_5[5] = {NULL, NULL, NULL, NULL, &anim_effectswhiteburst_5_4};
static Animations anim_effectswhiteburst_5 = {5, &anim_array_effectswhiteburst_5[0]};
static bool anim_effectswhiteburst_5_initialized;
class EffectsWhiteBurst_5 : public Active
{
public:
    EffectsWhiteBurst_5(int x, int y) : Active(x, y, EffectsWhiteBurst_5_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_WhiteBurst", 18);
#endif
        this->animations = &anim_effectswhiteburst_5;
        if (!anim_effectswhiteburst_5_initialized) {
            anim_effectswhiteburst_5_initialized = true;
            images_effectswhiteburst_5_4_0[0] = get_internal_image(3642);
            images_effectswhiteburst_5_4_0[1] = get_internal_image(15767);
            images_effectswhiteburst_5_4_0[2] = get_internal_image(15827);
            images_effectswhiteburst_5_4_0[3] = get_internal_image(15830);
            images_effectswhiteburst_5_4_0[4] = get_internal_image(15893);
            images_effectswhiteburst_5_4_0[5] = get_internal_image(15894);
            images_effectswhiteburst_5_4_0[6] = get_internal_image(15895);
            images_effectswhiteburst_5_4_0[7] = get_internal_image(15896);
            images_effectswhiteburst_5_4_0[8] = get_internal_image(15897);
            images_effectswhiteburst_5_4_0[9] = get_internal_image(15898);
            images_effectswhiteburst_5_4_0[10] = get_internal_image(15899);
            images_effectswhiteburst_5_4_0[11] = get_internal_image(2094);
            images_effectswhiteburst_5_4_0[12] = get_internal_image(15900);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectswhiteburst_5(int x, int y)
{
    return new (Active::pool.create()) EffectsWhiteBurst_5(x, y);
}
static Image* images_scrolldot_6_0_0[1];
static Direction direction_scrolldot_6_0_0 = {0, 50, 50, 0, 1, images_scrolldot_6_0_0, 1};
static Animation anim_scrolldot_6_0 = {&direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, NULL, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0, &direction_scrolldot_6_0_0};
static Animation * anim_array_scrolldot_6[1] = {&anim_scrolldot_6_0};
static Animations anim_scrolldot_6 = {1, &anim_array_scrolldot_6[0]};
static bool anim_scrolldot_6_initialized;
class ScrollDot_6 : public Active
{
public:
    ScrollDot_6(int x, int y) : Active(x, y, ScrollDot_6_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Scroll dot", 10);
#endif
        set_visible(false);
        this->animations = &anim_scrolldot_6;
        if (!anim_scrolldot_6_initialized) {
            anim_scrolldot_6_initialized = true;
            images_scrolldot_6_0_0[0] = get_internal_image(2575);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_scrolldot_6(int x, int y)
{
    return new (Active::pool.create()) ScrollDot_6(x, y);
}
static Image* images_levelparalaxwatersurface_7_0_0[8];
static Direction direction_levelparalaxwatersurface_7_0_0 = {0, 25, 25, 0, -1, images_levelparalaxwatersurface_7_0_0, 8};
static Image* images_levelparalaxwatersurface_7_0_1[8];
static Direction direction_levelparalaxwatersurface_7_0_1 = {1, 25, 25, 0, -1, images_levelparalaxwatersurface_7_0_1, 8};
static Animation anim_levelparalaxwatersurface_7_0 = {&direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_1, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0, &direction_levelparalaxwatersurface_7_0_0};
static Animation * anim_array_levelparalaxwatersurface_7[1] = {&anim_levelparalaxwatersurface_7_0};
static Animations anim_levelparalaxwatersurface_7 = {1, &anim_array_levelparalaxwatersurface_7[0]};
static bool anim_levelparalaxwatersurface_7_initialized;
class LevelParalaxWaterSurface_7 : public Active
{
public:
    LevelParalaxWaterSurface_7(int x, int y) : Active(x, y, LevelParalaxWaterSurface_7_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Paralax_WaterSurface", 26);
#endif
        this->animations = &anim_levelparalaxwatersurface_7;
        if (!anim_levelparalaxwatersurface_7_initialized) {
            anim_levelparalaxwatersurface_7_initialized = true;
            images_levelparalaxwatersurface_7_0_0[0] = get_internal_image(7740);
            images_levelparalaxwatersurface_7_0_0[1] = get_internal_image(7747);
            images_levelparalaxwatersurface_7_0_0[2] = get_internal_image(7748);
            images_levelparalaxwatersurface_7_0_0[3] = get_internal_image(7749);
            images_levelparalaxwatersurface_7_0_0[4] = get_internal_image(7741);
            images_levelparalaxwatersurface_7_0_0[5] = get_internal_image(7742);
            images_levelparalaxwatersurface_7_0_0[6] = get_internal_image(7743);
            images_levelparalaxwatersurface_7_0_0[7] = get_internal_image(7744);
            images_levelparalaxwatersurface_7_0_1[0] = get_internal_image(7208);
            images_levelparalaxwatersurface_7_0_1[1] = get_internal_image(7219);
            images_levelparalaxwatersurface_7_0_1[2] = get_internal_image(7220);
            images_levelparalaxwatersurface_7_0_1[3] = get_internal_image(7222);
            images_levelparalaxwatersurface_7_0_1[4] = get_internal_image(7394);
            images_levelparalaxwatersurface_7_0_1[5] = get_internal_image(7403);
            images_levelparalaxwatersurface_7_0_1[6] = get_internal_image(7410);
            images_levelparalaxwatersurface_7_0_1[7] = get_internal_image(7739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelparalaxwatersurface_7(int x, int y)
{
    return new (Active::pool.create()) LevelParalaxWaterSurface_7(x, y);
}
class IntroScene2_8 : public Backdrop
{
public:
    IntroScene2_8(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("IntroScene 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_INTROSCENE_2
        manager.frame->back_instances[BACK_ID_INTROSCENE_2].push_back(this);
#endif
        image = get_internal_image(2584);
        width = image->width;
        height = image->height;
        blend_color = Color(255, 255, 255, 127);
    }
};
FrameObject * create_introscene2_8(int x, int y)
{
    return new (Backdrop::pool.create()) IntroScene2_8(x, y);
}
class IntroScene1_9 : public Backdrop
{
public:
    IntroScene1_9(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("IntroScene 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_INTROSCENE_1
        manager.frame->back_instances[BACK_ID_INTROSCENE_1].push_back(this);
#endif
        image = get_internal_image(14908);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_introscene1_9(int x, int y)
{
    return new (Backdrop::pool.create()) IntroScene1_9(x, y);
}
class LayerObject_10 : public LayerObject
{
public:
    LayerObject_10(int x, int y) : LayerObject(x, y, LayerObject_10_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Layer object", 12);
#endif
    }
};
FrameObject * create_layerobject_10(int x, int y)
{
    return new (LayerObject::pool.create()) LayerObject_10(x, y);
}
static Image* images_brevonmechflyby_11_0_0[6];
static Direction direction_brevonmechflyby_11_0_0 = {0, 50, 50, 0, -1, images_brevonmechflyby_11_0_0, 6};
static Animation anim_brevonmechflyby_11_0 = {&direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, NULL, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0, &direction_brevonmechflyby_11_0_0};
static Animation * anim_array_brevonmechflyby_11[1] = {&anim_brevonmechflyby_11_0};
static Animations anim_brevonmechflyby_11 = {1, &anim_array_brevonmechflyby_11[0]};
static bool anim_brevonmechflyby_11_initialized;
class BrevonMechFlyby_11 : public Active
{
public:
    BrevonMechFlyby_11(int x, int y) : Active(x, y, BrevonMechFlyby_11_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Flyby", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_brevonmechflyby_11;
        if (!anim_brevonmechflyby_11_initialized) {
            anim_brevonmechflyby_11_initialized = true;
            images_brevonmechflyby_11_0_0[0] = get_internal_image(12291);
            images_brevonmechflyby_11_0_0[1] = get_internal_image(12294);
            images_brevonmechflyby_11_0_0[2] = get_internal_image(12293);
            images_brevonmechflyby_11_0_0[3] = get_internal_image(14823);
            images_brevonmechflyby_11_0_0[4] = get_internal_image(14825);
            images_brevonmechflyby_11_0_0[5] = get_internal_image(14845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonmechflyby_11(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFlyby_11(x, y);
}
class SeparatorMasterObjects2_12 : public Backdrop
{
public:
    SeparatorMasterObjects2_12(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_MasterObjects 2", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_MASTEROBJECTS_2
        manager.frame->back_instances[BACK_ID_SEPARATOR_MASTEROBJECTS_2].push_back(this);
#endif
        image = get_internal_image(2585);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatormasterobjects2_12(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorMasterObjects2_12(x, y);
}
static Image* images_gtlogo1_13_0_0[1];
static Direction direction_gtlogo1_13_0_0 = {0, 50, 50, 0, 1, images_gtlogo1_13_0_0, 1};
static Animation anim_gtlogo1_13_0 = {&direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, NULL, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0, &direction_gtlogo1_13_0_0};
static Image* images_gtlogo1_13_7_0[21];
static Direction direction_gtlogo1_13_7_0 = {0, 100, 100, 0, 1, images_gtlogo1_13_7_0, 21};
static Animation anim_gtlogo1_13_7 = {&direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, NULL, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0, &direction_gtlogo1_13_7_0};
static Animation * anim_array_gtlogo1_13[8] = {&anim_gtlogo1_13_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gtlogo1_13_7};
static Animations anim_gtlogo1_13 = {8, &anim_array_gtlogo1_13[0]};
static bool anim_gtlogo1_13_initialized;
class GTLogo1_13 : public Active
{
public:
    GTLogo1_13(int x, int y) : Active(x, y, GTLogo1_13_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GT logo 1", 9);
#endif
        set_visible(false);
        this->animations = &anim_gtlogo1_13;
        if (!anim_gtlogo1_13_initialized) {
            anim_gtlogo1_13_initialized = true;
            images_gtlogo1_13_0_0[0] = get_internal_image(2577);
            images_gtlogo1_13_7_0[0] = get_internal_image(2577);
            images_gtlogo1_13_7_0[1] = get_internal_image(2680);
            images_gtlogo1_13_7_0[2] = get_internal_image(2681);
            images_gtlogo1_13_7_0[3] = get_internal_image(2682);
            images_gtlogo1_13_7_0[4] = get_internal_image(2683);
            images_gtlogo1_13_7_0[5] = get_internal_image(2679);
            images_gtlogo1_13_7_0[6] = get_internal_image(2684);
            images_gtlogo1_13_7_0[7] = get_internal_image(2686);
            images_gtlogo1_13_7_0[8] = get_internal_image(2687);
            images_gtlogo1_13_7_0[9] = get_internal_image(2685);
            images_gtlogo1_13_7_0[10] = get_internal_image(2688);
            images_gtlogo1_13_7_0[11] = get_internal_image(2689);
            images_gtlogo1_13_7_0[12] = get_internal_image(2691);
            images_gtlogo1_13_7_0[13] = get_internal_image(2692);
            images_gtlogo1_13_7_0[14] = get_internal_image(2690);
            images_gtlogo1_13_7_0[15] = get_internal_image(2693);
            images_gtlogo1_13_7_0[16] = get_internal_image(2694);
            images_gtlogo1_13_7_0[17] = get_internal_image(2696);
            images_gtlogo1_13_7_0[18] = get_internal_image(2697);
            images_gtlogo1_13_7_0[19] = get_internal_image(2695);
            images_gtlogo1_13_7_0[20] = get_internal_image(2698);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gtlogo1_13(int x, int y)
{
    return new (Active::pool.create()) GTLogo1_13(x, y);
}
static Image* images_gtlogo2_14_0_0[1];
static Direction direction_gtlogo2_14_0_0 = {0, 50, 50, 0, 1, images_gtlogo2_14_0_0, 1};
static Animation anim_gtlogo2_14_0 = {&direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, NULL, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0, &direction_gtlogo2_14_0_0};
static Image* images_gtlogo2_14_7_0[22];
static Direction direction_gtlogo2_14_7_0 = {0, 100, 100, 0, 1, images_gtlogo2_14_7_0, 22};
static Animation anim_gtlogo2_14_7 = {&direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, NULL, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0, &direction_gtlogo2_14_7_0};
static Animation * anim_array_gtlogo2_14[8] = {&anim_gtlogo2_14_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gtlogo2_14_7};
static Animations anim_gtlogo2_14 = {8, &anim_array_gtlogo2_14[0]};
static bool anim_gtlogo2_14_initialized;
class GTLogo2_14 : public Active
{
public:
    GTLogo2_14(int x, int y) : Active(x, y, GTLogo2_14_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GT logo 2", 9);
#endif
        set_visible(false);
        this->animations = &anim_gtlogo2_14;
        if (!anim_gtlogo2_14_initialized) {
            anim_gtlogo2_14_initialized = true;
            images_gtlogo2_14_0_0[0] = get_internal_image(2565);
            images_gtlogo2_14_7_0[0] = get_internal_image(2720);
            images_gtlogo2_14_7_0[1] = get_internal_image(2719);
            images_gtlogo2_14_7_0[2] = get_internal_image(2718);
            images_gtlogo2_14_7_0[3] = get_internal_image(2717);
            images_gtlogo2_14_7_0[4] = get_internal_image(2716);
            images_gtlogo2_14_7_0[5] = get_internal_image(2715);
            images_gtlogo2_14_7_0[6] = get_internal_image(2714);
            images_gtlogo2_14_7_0[7] = get_internal_image(2713);
            images_gtlogo2_14_7_0[8] = get_internal_image(2712);
            images_gtlogo2_14_7_0[9] = get_internal_image(2711);
            images_gtlogo2_14_7_0[10] = get_internal_image(2710);
            images_gtlogo2_14_7_0[11] = get_internal_image(2709);
            images_gtlogo2_14_7_0[12] = get_internal_image(2708);
            images_gtlogo2_14_7_0[13] = get_internal_image(2705);
            images_gtlogo2_14_7_0[14] = get_internal_image(2704);
            images_gtlogo2_14_7_0[15] = get_internal_image(2703);
            images_gtlogo2_14_7_0[16] = get_internal_image(2702);
            images_gtlogo2_14_7_0[17] = get_internal_image(2701);
            images_gtlogo2_14_7_0[18] = get_internal_image(2707);
            images_gtlogo2_14_7_0[19] = get_internal_image(2700);
            images_gtlogo2_14_7_0[20] = get_internal_image(2699);
            images_gtlogo2_14_7_0[21] = get_internal_image(2565);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gtlogo2_14(int x, int y)
{
    return new (Active::pool.create()) GTLogo2_14(x, y);
}
static Image* images_sparkletrail_15_0_0[7];
static Direction direction_sparkletrail_15_0_0 = {0, 50, 50, 0, -1, images_sparkletrail_15_0_0, 7};
static Animation anim_sparkletrail_15_0 = {&direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, NULL, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0, &direction_sparkletrail_15_0_0};
static Animation * anim_array_sparkletrail_15[1] = {&anim_sparkletrail_15_0};
static Animations anim_sparkletrail_15 = {1, &anim_array_sparkletrail_15[0]};
static bool anim_sparkletrail_15_initialized;
class SparkleTrail_15 : public Active
{
public:
    SparkleTrail_15(int x, int y) : Active(x, y, SparkleTrail_15_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sparkle trail", 13);
#endif
        this->animations = &anim_sparkletrail_15;
        if (!anim_sparkletrail_15_initialized) {
            anim_sparkletrail_15_initialized = true;
            images_sparkletrail_15_0_0[0] = get_internal_image(1060);
            images_sparkletrail_15_0_0[1] = get_internal_image(1061);
            images_sparkletrail_15_0_0[2] = get_internal_image(1062);
            images_sparkletrail_15_0_0[3] = get_internal_image(1063);
            images_sparkletrail_15_0_0[4] = get_internal_image(1064);
            images_sparkletrail_15_0_0[5] = get_internal_image(1065);
            images_sparkletrail_15_0_0[6] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_sparkletrail_15(int x, int y)
{
    return new (Active::pool.create()) SparkleTrail_15(x, y);
}
static Image* images_beam_16_0_0[1];
static Direction direction_beam_16_0_0 = {0, 50, 50, 0, 1, images_beam_16_0_0, 1};
static Image* images_beam_16_0_8[46];
static Direction direction_beam_16_0_8 = {8, 100, 100, 0, 1, images_beam_16_0_8, 46};
static Animation anim_beam_16_0 = {&direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, NULL, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, &direction_beam_16_0_8, NULL, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0, &direction_beam_16_0_0};
static Animation * anim_array_beam_16[1] = {&anim_beam_16_0};
static Animations anim_beam_16 = {1, &anim_array_beam_16[0]};
static bool anim_beam_16_initialized;
class Beam_16 : public Active
{
public:
    Beam_16(int x, int y) : Active(x, y, Beam_16_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Beam", 4);
#endif
        this->animations = &anim_beam_16;
        if (!anim_beam_16_initialized) {
            anim_beam_16_initialized = true;
            images_beam_16_0_0[0] = get_internal_image(2633);
            images_beam_16_0_8[0] = get_internal_image(2633);
            images_beam_16_0_8[1] = get_internal_image(2634);
            images_beam_16_0_8[2] = get_internal_image(2635);
            images_beam_16_0_8[3] = get_internal_image(2636);
            images_beam_16_0_8[4] = get_internal_image(2637);
            images_beam_16_0_8[5] = get_internal_image(2638);
            images_beam_16_0_8[6] = get_internal_image(2639);
            images_beam_16_0_8[7] = get_internal_image(2640);
            images_beam_16_0_8[8] = get_internal_image(2641);
            images_beam_16_0_8[9] = get_internal_image(2642);
            images_beam_16_0_8[10] = get_internal_image(2643);
            images_beam_16_0_8[11] = get_internal_image(2644);
            images_beam_16_0_8[12] = get_internal_image(2645);
            images_beam_16_0_8[13] = get_internal_image(2646);
            images_beam_16_0_8[14] = get_internal_image(2647);
            images_beam_16_0_8[15] = get_internal_image(2648);
            images_beam_16_0_8[16] = get_internal_image(2649);
            images_beam_16_0_8[17] = get_internal_image(2650);
            images_beam_16_0_8[18] = get_internal_image(2651);
            images_beam_16_0_8[19] = get_internal_image(2652);
            images_beam_16_0_8[20] = get_internal_image(2653);
            images_beam_16_0_8[21] = get_internal_image(2654);
            images_beam_16_0_8[22] = get_internal_image(2655);
            images_beam_16_0_8[23] = get_internal_image(2656);
            images_beam_16_0_8[24] = get_internal_image(2657);
            images_beam_16_0_8[25] = get_internal_image(2658);
            images_beam_16_0_8[26] = get_internal_image(2659);
            images_beam_16_0_8[27] = get_internal_image(2660);
            images_beam_16_0_8[28] = get_internal_image(2661);
            images_beam_16_0_8[29] = get_internal_image(2662);
            images_beam_16_0_8[30] = get_internal_image(2663);
            images_beam_16_0_8[31] = get_internal_image(2664);
            images_beam_16_0_8[32] = get_internal_image(2665);
            images_beam_16_0_8[33] = get_internal_image(2666);
            images_beam_16_0_8[34] = get_internal_image(2667);
            images_beam_16_0_8[35] = get_internal_image(2668);
            images_beam_16_0_8[36] = get_internal_image(2669);
            images_beam_16_0_8[37] = get_internal_image(2670);
            images_beam_16_0_8[38] = get_internal_image(2671);
            images_beam_16_0_8[39] = get_internal_image(2672);
            images_beam_16_0_8[40] = get_internal_image(2673);
            images_beam_16_0_8[41] = get_internal_image(2674);
            images_beam_16_0_8[42] = get_internal_image(2675);
            images_beam_16_0_8[43] = get_internal_image(2676);
            images_beam_16_0_8[44] = get_internal_image(2677);
            images_beam_16_0_8[45] = get_internal_image(2678);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_beam_16(int x, int y)
{
    return new (Active::pool.create()) Beam_16(x, y);
}
static Image* images_whitefade_17_0_0[1];
static Direction direction_whitefade_17_0_0 = {0, 50, 50, 0, 1, images_whitefade_17_0_0, 1};
static Animation anim_whitefade_17_0 = {&direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, NULL, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0, &direction_whitefade_17_0_0};
static Animation * anim_array_whitefade_17[1] = {&anim_whitefade_17_0};
static Animations anim_whitefade_17 = {1, &anim_array_whitefade_17[0]};
static bool anim_whitefade_17_initialized;
class WhiteFade_17 : public Active
{
public:
    WhiteFade_17(int x, int y) : Active(x, y, WhiteFade_17_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("White fade", 10);
#endif
        this->animations = &anim_whitefade_17;
        if (!anim_whitefade_17_initialized) {
            anim_whitefade_17_initialized = true;
            images_whitefade_17_0_0[0] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_whitefade_17(int x, int y)
{
    return new (Active::pool.create()) WhiteFade_17(x, y);
}
static Image* images_playerinput_19_0_0[1];
static Direction direction_playerinput_19_0_0 = {0, 50, 50, 0, 1, images_playerinput_19_0_0, 1};
static Animation anim_playerinput_19_0 = {&direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, NULL, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0, &direction_playerinput_19_0_0};
static Animation * anim_array_playerinput_19[1] = {&anim_playerinput_19_0};
static Animations anim_playerinput_19 = {1, &anim_array_playerinput_19[0]};
static bool anim_playerinput_19_initialized;
class PlayerInput_19 : public Active
{
public:
    PlayerInput_19(int x, int y) : Active(x, y, PlayerInput_19_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Input", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_playerinput_19;
        if (!anim_playerinput_19_initialized) {
            anim_playerinput_19_initialized = true;
            images_playerinput_19_0_0[0] = get_internal_image(195);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerinput_19(int x, int y)
{
    return new (Active::pool.create()) PlayerInput_19(x, y);
}
static Image* images_masterinput_20_0_0[1];
static Direction direction_masterinput_20_0_0 = {0, 50, 50, 0, 1, images_masterinput_20_0_0, 1};
static Animation anim_masterinput_20_0 = {&direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, NULL, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0, &direction_masterinput_20_0_0};
static Animation * anim_array_masterinput_20[1] = {&anim_masterinput_20_0};
static Animations anim_masterinput_20 = {1, &anim_array_masterinput_20[0]};
static bool anim_masterinput_20_initialized;
class MasterInput_20 : public Active
{
public:
    MasterInput_20(int x, int y) : Active(x, y, MasterInput_20_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Master_Input", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_masterinput_20;
        if (!anim_masterinput_20_initialized) {
            anim_masterinput_20_initialized = true;
            images_masterinput_20_0_0[0] = get_internal_image(258);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_masterinput_20(int x, int y)
{
    return new (Active::pool.create()) MasterInput_20(x, y);
}
static Image* images_inputsp1_21_0_0[1];
static Direction direction_inputsp1_21_0_0 = {0, 50, 50, 0, 1, images_inputsp1_21_0_0, 1};
static Animation anim_inputsp1_21_0 = {&direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, NULL, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0, &direction_inputsp1_21_0_0};
static Animation * anim_array_inputsp1_21[1] = {&anim_inputsp1_21_0};
static Animations anim_inputsp1_21 = {1, &anim_array_inputsp1_21[0]};
static bool anim_inputsp1_21_initialized;
class InputsP1_21 : public Active
{
public:
    InputsP1_21(int x, int y) : Active(x, y, InputsP1_21_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("InputsP1", 8);
#endif
        set_visible(false);
        this->animations = &anim_inputsp1_21;
        if (!anim_inputsp1_21_initialized) {
            anim_inputsp1_21_initialized = true;
            images_inputsp1_21_0_0[0] = get_internal_image(2582);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_inputsp1_21(int x, int y)
{
    return new (Active::pool.create()) InputsP1_21(x, y);
}
static Image* images_globalinputdata_22_0_0[1];
static Direction direction_globalinputdata_22_0_0 = {0, 50, 50, 0, 1, images_globalinputdata_22_0_0, 1};
static Animation anim_globalinputdata_22_0 = {&direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, NULL, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0, &direction_globalinputdata_22_0_0};
static Animation * anim_array_globalinputdata_22[1] = {&anim_globalinputdata_22_0};
static Animations anim_globalinputdata_22 = {1, &anim_array_globalinputdata_22[0]};
static bool anim_globalinputdata_22_initialized;
class GlobalInputData_22 : public Active
{
public:
    GlobalInputData_22(int x, int y) : Active(x, y, GlobalInputData_22_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GlobalInputData", 15);
#endif
        set_visible(false);
        this->animations = &anim_globalinputdata_22;
        if (!anim_globalinputdata_22_initialized) {
            anim_globalinputdata_22_initialized = true;
            images_globalinputdata_22_0_0[0] = get_internal_image(2583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_0_globalinputdata.value;
        if (!global_data_0_globalinputdata.init) {
            alterables->values.set(0, 1);
            alterables->values.set(4, 250);
            alterables->values.set(5, 250);
            alterables->values.set(6, 250);
            alterables->values.set(7, 250);
            alterables->values.set(8, 250);
            alterables->values.set(9, 250);
            alterables->values.set(10, 250);
            alterables->values.set(11, 250);
            alterables->strings.set(2, str_profiles_0);
            alterables->strings.set(3, str_freedom_planet_1);
            global_data_0_globalinputdata.init = true;
        }
    }
};
FrameObject * create_globalinputdata_22(int x, int y)
{
    return new (Active::pool.create()) GlobalInputData_22(x, y);
}
static Image* images_levelcardfade2_24_0_0[1];
static Direction direction_levelcardfade2_24_0_0 = {0, 50, 50, 0, 1, images_levelcardfade2_24_0_0, 1};
static Animation anim_levelcardfade2_24_0 = {&direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, NULL, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0, &direction_levelcardfade2_24_0_0};
static Animation * anim_array_levelcardfade2_24[1] = {&anim_levelcardfade2_24_0};
static Animations anim_levelcardfade2_24 = {1, &anim_array_levelcardfade2_24[0]};
static bool anim_levelcardfade2_24_initialized;
class LevelCardFade2_24 : public Active
{
public:
    LevelCardFade2_24(int x, int y) : Active(x, y, LevelCardFade2_24_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Fade 2", 16);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_levelcardfade2_24;
        if (!anim_levelcardfade2_24_initialized) {
            anim_levelcardfade2_24_initialized = true;
            images_levelcardfade2_24_0_0[0] = get_internal_image(128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 0);
        create_alterables();
    }
};
FrameObject * create_levelcardfade2_24(int x, int y)
{
    return new (Active::pool.create()) LevelCardFade2_24(x, y);
}
class LocationName_25 : public TextBlitter
{
public:
    LocationName_25(int x, int y) : TextBlitter(x, y, LocationName_25_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Location name", 13);
#endif
        width = 240;
        height = 40;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
        set_text(std::string());
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_locationname_25(int x, int y)
{
    return new (TextBlitter::pool.create()) LocationName_25(x, y);
}
class SaraSSteamPluginFreedomPlanet_26 : public SteamObject
{
public:
    SaraSSteamPluginFreedomPlanet_26(int x, int y) : SteamObject(x, y, SaraSSteamPluginFreedomPlanet_26_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sara's Steam Plugin - Freedom Planet", 36);
#endif
        flags &= ~SCROLL;
    }
};
FrameObject * create_sarassteampluginfreedomplanet_26(int x, int y)
{
    return new (SteamObject::pool.create()) SaraSSteamPluginFreedomPlanet_26(x, y);
}
class WindowControl_27 : public WindowControl
{
public:
    WindowControl_27(int x, int y) : WindowControl(x, y, WindowControl_27_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Window Control", 14);
#endif
        create_alterables();
    }
};
FrameObject * create_windowcontrol_27(int x, int y)
{
    return new (WindowControl::pool.create()) WindowControl_27(x, y);
}
class SaveData_28 : public ArrayObject
{
public:
    SaveData_28(int x, int y) : ArrayObject(x, y, SaveData_28_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SaveData", 8);
#endif
        global_data = &global_data_1_savedata;
        if (!global_data_1_savedata.init) {
            global_data_1_savedata.init = true;
            initialize(true, 1, 3, 99, 1);
        } else {
            data = global_data_1_savedata.value;
        }
    }
};
FrameObject * create_savedata_28(int x, int y)
{
    return new (ArrayObject::pool.create()) SaveData_28(x, y);
}
class Joystick2_29 : public FrameObject
{
public:
    Joystick2_29(int x, int y) : FrameObject(x, y, Joystick2_29_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Joystick 2", 10);
#endif
        create_alterables();
    }
};
FrameObject * create_joystick2_29(int x, int y)
{
    return new (FrameObject::pool.create()) Joystick2_29(x, y);
}
class MapData_30 : public ArrayObject
{
public:
    MapData_30(int x, int y) : ArrayObject(x, y, MapData_30_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData", 7);
#endif
        global_data = &global_data_2_mapdata;
        if (!global_data_2_mapdata.init) {
            global_data_2_mapdata.init = true;
            initialize(true, 0, 12, 6, 2);
        } else {
            data = global_data_2_mapdata.value;
        }
    }
};
FrameObject * create_mapdata_30(int x, int y)
{
    return new (ArrayObject::pool.create()) MapData_30(x, y);
}
class MapData2_32 : public ArrayObject
{
public:
    MapData2_32(int x, int y) : ArrayObject(x, y, MapData2_32_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData 2", 9);
#endif
        global_data = &global_data_3_mapdata_2;
        if (!global_data_3_mapdata_2.init) {
            global_data_3_mapdata_2.init = true;
            initialize(true, 0, 12, 6, 2);
        } else {
            data = global_data_3_mapdata_2.value;
        }
    }
};
FrameObject * create_mapdata2_32(int x, int y)
{
    return new (ArrayObject::pool.create()) MapData2_32(x, y);
}
class RecordData_34 : public ArrayObject
{
public:
    RecordData_34(int x, int y) : ArrayObject(x, y, RecordData_34_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RecordData", 10);
#endif
        global_data = &global_data_4_recorddata;
        if (!global_data_4_recorddata.init) {
            global_data_4_recorddata.init = true;
            initialize(true, 1, 20, 100, 1);
        } else {
            data = global_data_4_recorddata.value;
        }
    }
};
FrameObject * create_recorddata_34(int x, int y)
{
    return new (ArrayObject::pool.create()) RecordData_34(x, y);
}
class FPLogo_35 : public Backdrop
{
public:
    FPLogo_35(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FP_Logo", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FP_LOGO
        manager.frame->back_instances[BACK_ID_FP_LOGO].push_back(this);
#endif
        image = get_internal_image(3595);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fplogo_35(int x, int y)
{
    return new (Backdrop::pool.create()) FPLogo_35(x, y);
}
static Image* images_highlighter_36_0_0[1];
static Direction direction_highlighter_36_0_0 = {0, 50, 50, 0, 1, images_highlighter_36_0_0, 1};
static Animation anim_highlighter_36_0 = {&direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, NULL, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0, &direction_highlighter_36_0_0};
static Animation * anim_array_highlighter_36[1] = {&anim_highlighter_36_0};
static Animations anim_highlighter_36 = {1, &anim_array_highlighter_36[0]};
static bool anim_highlighter_36_initialized;
class Highlighter_36 : public Active
{
public:
    Highlighter_36(int x, int y) : Active(x, y, Highlighter_36_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Highlighter", 11);
#endif
        this->animations = &anim_highlighter_36;
        if (!anim_highlighter_36_initialized) {
            anim_highlighter_36_initialized = true;
            images_highlighter_36_0_0[0] = get_internal_image(15973);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_highlighter_36(int x, int y)
{
    return new (Active::pool.create()) Highlighter_36(x, y);
}
static Image* images_masterlevel_37_0_0[1];
static Direction direction_masterlevel_37_0_0 = {0, 50, 50, 0, 1, images_masterlevel_37_0_0, 1};
static Animation anim_masterlevel_37_0 = {&direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, NULL, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0, &direction_masterlevel_37_0_0};
static Animation * anim_array_masterlevel_37[1] = {&anim_masterlevel_37_0};
static Animations anim_masterlevel_37 = {1, &anim_array_masterlevel_37[0]};
static bool anim_masterlevel_37_initialized;
class MasterLevel_37 : public Active
{
public:
    MasterLevel_37(int x, int y) : Active(x, y, MasterLevel_37_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Master_Level", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_masterlevel_37;
        if (!anim_masterlevel_37_initialized) {
            anim_masterlevel_37_initialized = true;
            images_masterlevel_37_0_0[0] = get_internal_image(173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_5_master_level.value;
        if (!global_data_5_master_level.init) {
            global_data_5_master_level.init = true;
        }
    }
};
FrameObject * create_masterlevel_37(int x, int y)
{
    return new (Active::pool.create()) MasterLevel_37(x, y);
}
class StageList_38 : public Text
{
public:
    StageList_38(int x, int y) : Text(x, y, StageList_38_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage List", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 372;
        height = 23;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_TOP;
        add_line(std::string("TITLE SCREEN (start game normally)", 34));
        add_line(std::string("TIME ATTACK - CHARACTER SELECT", 30));
        add_line(std::string("AQUA TUNNEL 1 (MILLA)", 21));
        add_line(std::string("AQUA TUNNEL 1 (SPADE)", 21));
        add_line(std::string("AQUA TUNNEL 2 (MILLA)", 21));
        add_line(std::string("AQUA TUNNEL 2 (SPADE)", 21));
        add_line(std::string("DRAGON VALLEY 1 (LILAC)", 23));
        add_line(std::string("DRAGON VALLEY 1 (CAROL)", 23));
        add_line(std::string("DRAGON VALLEY 1 (TORQUE)", 24));
        add_line(std::string("DRAGON VALLEY 2 (LILAC)", 23));
        add_line(std::string("DRAGON VALLEY 2 (CAROL)", 23));
        add_line(std::string("DRAGON VALLEY 2 (TORQUE)", 24));
        add_line(std::string("RELIC MAZE 1 (LILAC)", 20));
        add_line(std::string("RELIC MAZE 1 (CAROL)", 20));
        add_line(std::string("RELIC MAZE 1 (MILLA)", 20));
        add_line(std::string("RELIC MAZE 2 (LILAC)", 20));
        add_line(std::string("RELIC MAZE 2 (CAROL)", 20));
        add_line(std::string("RELIC MAZE 2 (MILLA)", 20));
        add_line(std::string("FORTUNE NIGHT 1 (LILAC)", 23));
        add_line(std::string("FORTUNE NIGHT 1 (CAROL)", 23));
        add_line(std::string("FORTUNE NIGHT 1 (MILLA)", 23));
        add_line(std::string("FORTUNE NIGHT 1 (TORQUE)", 24));
        add_line(std::string("FORTUNE NIGHT 2 (LILAC)", 23));
        add_line(std::string("FORTUNE NIGHT 2 (CAROL)", 23));
        add_line(std::string("FORTUNE NIGHT 2 (MILLA)", 23));
        add_line(std::string("FORTUNE NIGHT 2 (TORQUE)", 24));
        add_line(std::string("SKY BATTALION (LILAC)", 21));
        add_line(std::string("SKY BATTALION (CAROL)", 21));
        add_line(std::string("SKY BATTALION (MILLA)", 21));
        add_line(std::string("SKY BATTALION (TORQUE)", 22));
        add_line(std::string("JADE CREEK 1 (LILAC)", 20));
        add_line(std::string("JADE CREEK 1 (CAROL)", 20));
        add_line(std::string("JADE CREEK 1 (MILLA)", 20));
        add_line(std::string("JADE CREEK 1 (TORQUE)", 21));
        add_line(std::string("JADE CREEK 2 (LILAC)", 20));
        add_line(std::string("JADE CREEK 2 (CAROL)", 20));
        add_line(std::string("JADE CREEK 2 (MILLA)", 20));
        add_line(std::string("JADE CREEK 2 (TORQUE)", 21));
        add_line(std::string("THERMAL BASE 1 (LILAC)", 22));
        add_line(std::string("THERMAL BASE 1 (CAROL)", 22));
        add_line(std::string("THERMAL BASE 1 (MILLA)", 22));
        add_line(std::string("THERMAL BASE 1 (SPADE)", 22));
        add_line(std::string("THERMAL BASE 1 (TORQUE)", 23));
        add_line(std::string("THERMAL BASE 2 (LILAC)", 22));
        add_line(std::string("THERMAL BASE 2 (CAROL)", 22));
        add_line(std::string("THERMAL BASE 2 (MILLA)", 22));
        add_line(std::string("THERMAL BASE 2 (SPADE)", 22));
        add_line(std::string("THERMAL BASE 2 (TORQUE)", 23));
        add_line(std::string("TRAP HIDEOUT (CAROL)", 20));
        add_line(std::string("TRAP HIDEOUT (MILLA)", 20));
        add_line(std::string("PANGU LAGOON 1 (LILAC)", 22));
        add_line(std::string("PANGU LAGOON 2 (LILAC)", 22));
        add_line(std::string("SNOWFIELD SCHMUP (LILAC)", 24));
        add_line(std::string("SNOWFIELD SCHMUP (CAROL)", 24));
        add_line(std::string("SNOWFIELD SCHMUP (MILLA)", 24));
        add_line(std::string("SNOWFIELD SCHMUP (TORQUE)", 25));
        add_line(std::string("BATTLE GLACIER 1 (LILAC)", 24));
        add_line(std::string("BATTLE GLACIER 1 (CAROL)", 24));
        add_line(std::string("BATTLE GLACIER 1 (MILLA)", 24));
        add_line(std::string("BATTLE GLACIER 1 (SPADE)", 24));
        add_line(std::string("BATTLE GLACIER 1 (TORQUE)", 25));
        add_line(std::string("BATTLE GLACIER 2 (LILAC)", 24));
        add_line(std::string("BATTLE GLACIER 2 (CAROL)", 24));
        add_line(std::string("BATTLE GLACIER 2 (MILLA)", 24));
        add_line(std::string("BATTLE GLACIER 2 (SPADE)", 24));
        add_line(std::string("BATTLE GLACIER 2 (TORQUE)", 25));
        add_line(std::string("FINAL DREADNOUGHT 1 (LILAC)", 27));
        add_line(std::string("FINAL DREADNOUGHT 1 (CAROL)", 27));
        add_line(std::string("FINAL DREADNOUGHT 1 (MILLA)", 27));
        add_line(std::string("FINAL DREADNOUGHT 1 (TORQUE)", 28));
        add_line(std::string("FINAL DREADNOUGHT 2 (LILAC)", 27));
        add_line(std::string("FINAL DREADNOUGHT 2 (CAROL)", 27));
        add_line(std::string("FINAL DREADNOUGHT 2 (MILLA)", 27));
        add_line(std::string("FINAL DREADNOUGHT 2 (TORQUE)", 28));
        add_line(std::string("FINAL DREADNOUGHT 3 (LILAC)", 27));
        add_line(std::string("FINAL DREADNOUGHT 3 (CAROL)", 27));
        add_line(std::string("FINAL DREADNOUGHT 3 (MILLA)", 27));
        add_line(std::string("FINAL DREADNOUGHT 3 (TORQUE)", 28));
        add_line(std::string("FINAL DREADNOUGHT 4 (LILAC)", 27));
        add_line(std::string("FINAL DREADNOUGHT 4 (CAROL)", 27));
        add_line(std::string("FINAL DREADNOUGHT 4 (MILLA)", 27));
        add_line(std::string("FINAL DREADNOUGHT 4 (TORQUE)", 28));
        add_line(std::string("LAST BOSS (LILAC)", 17));
        add_line(std::string("LAST BOSS (CAROL)", 17));
        add_line(std::string("LAST BOSS (MILLA)", 17));
        add_line(std::string("LAST BOSS (TORQUE)", 18));
        add_line(std::string("SHANG MU ACADEMY (LILAC)", 24));
        add_line(std::string("SHANG MU ACADEMY (CAROL)", 24));
        add_line(std::string("SHANG MU ACADEMY (MILLA)", 24));
        add_line(std::string("SHANG MU ACADEMY (SPADE)", 24));
        add_line(std::string("SHANG MU ACADEMY (TORQUE)", 25));
        add_line(std::string("HORIZON STARPORT (TORQUE)", 25));
        add_line(std::string("RESET ACHIEVEMENTS", 18));
        create_alterables();
    }
};
FrameObject * create_stagelist_38(int x, int y)
{
    return new (Text::pool.create()) StageList_38(x, y);
}
class CutsceneList_39 : public Text
{
public:
    CutsceneList_39(int x, int y) : Text(x, y, CutsceneList_39_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cutscene List", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 372;
        height = 23;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_TOP;
        add_line(std::string("Game Intro (Meet Brevon)", 24));
        add_line(std::string("Dragon Valley (Meet Lilac and Carol)", 36));
        add_line(std::string("Crash Site (Meet Serpentine and Torque)", 39));
        add_line(std::string("Relic Maze (Meet Gong and Neera)", 32));
        add_line(std::string("Relic Maze (Milla's Hideout)", 28));
        add_line(std::string("Relic Maze (Cave Collapse)", 26));
        add_line(std::string("Shang Tu Royal Palace (Gong's Bad News)", 39));
        add_line(std::string("Relic Maze (Meet Milla)", 23));
        add_line(std::string("Lilac's Treehouse (Torque Revealed)", 35));
        add_line(std::string("Shuigang Palace (Brevon's Plan)", 31));
        add_line(std::string("Lilac's Treehouse (The Next Morning)", 36));
        add_line(std::string("Northern Plateau (Gong's Help)", 30));
        add_line(std::string("Shang Mu (Spade Encounter)", 26));
        add_line(std::string("Fortune Night (Robopanther Defeated)", 36));
        add_line(std::string("Shang Mu City Hall (Zao's Dinner)", 33));
        add_line(std::string("Shuigang Palace (Brevon Thwarts the Intruders)", 46));
        add_line(std::string("Shang Mu City Hall (Zao's Help)", 31));
        add_line(std::string("Zao's Airship", 13));
        add_line(std::string("Zao's Airship (Ambushed)", 24));
        add_line(std::string("Jiang River (Route to Shang Tu)", 31));
        add_line(std::string("Shang Tu Royal Palace (Talk With Magister)", 42));
        add_line(std::string("Royal Palace Jail (Lilac's Plan)", 32));
        add_line(std::string("Royal Palace Jail (Escape Plain Fail)", 37));
        add_line(std::string("Royal Palace Throne Room (Lilac's Apology)", 42));
        add_line(std::string("Shuigang Palace (Brevon Discovers Torque)", 41));
        add_line(std::string("Jade Creek Cave (What Do We Do Now)", 35));
        add_line(std::string("Trap Hideout (Carol Seeks Help)", 31));
        add_line(std::string("Thermal Base (Torturing Lilac)", 30));
        add_line(std::string("Thermal Base (Enter Team Spade)", 31));
        add_line(std::string("Thermal Base (Brevon Encounter)", 31));
        add_line(std::string("Outside Thermal Base (Lilac's Arrest)", 37));
        add_line(std::string("Outside Thermal Base (Carol, Milla and Torque)", 46));
        add_line(std::string("Shang Tu Royal Palace (Magister's Mission)", 42));
        add_line(std::string("Pangu Lagoon (The Final Message)", 32));
        add_line(std::string("Snowfields (Army of Shang Tu)", 29));
        add_line(std::string("Snowfield Encampment (Prepare For Final Batle)", 46));
        add_line(std::string("Ending", 6));
        create_alterables();
    }
};
FrameObject * create_cutscenelist_39(int x, int y)
{
    return new (Text::pool.create()) CutsceneList_39(x, y);
}
class SelectedStage_40 : public Counter
{
public:
    SelectedStage_40(int x, int y) : Counter(x, y, SelectedStage_40_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SelectedStage", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 0;
        maximum = 99;
        set(1);
    }
};
FrameObject * create_selectedstage_40(int x, int y)
{
    return new (Counter::pool.create()) SelectedStage_40(x, y);
}
class SelectedScene_41 : public Counter
{
public:
    SelectedScene_41(int x, int y) : Counter(x, y, SelectedScene_41_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SelectedScene", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 0;
        maximum = 99;
        set(1);
    }
};
FrameObject * create_selectedscene_41(int x, int y)
{
    return new (Counter::pool.create()) SelectedScene_41(x, y);
}
class Message_42 : public TextBlitter
{
public:
    Message_42(int x, int y) : TextBlitter(x, y, Message_42_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message", 7);
#endif
        width = 408;
        height = 60;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_TOP;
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
        set_text(std::string("Use the LEFT or RIGHT arrow keys to select a frame.\r\nPress UP for stages and DOWN for cutscenes.\r\nPress ENTER to begin.", 119));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message_42(int x, int y)
{
    return new (TextBlitter::pool.create()) Message_42(x, y);
}
class Message2_43 : public TextBlitter
{
public:
    Message2_43(int x, int y) : TextBlitter(x, y, Message2_43_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 2", 9);
#endif
        width = 408;
        height = 20;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_TOP;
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
        set_text(std::string("...", 3));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message2_43(int x, int y)
{
    return new (TextBlitter::pool.create()) Message2_43(x, y);
}
class Message3_44 : public TextBlitter
{
public:
    Message3_44(int x, int y) : TextBlitter(x, y, Message3_44_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 3", 9);
#endif
        width = 408;
        height = 20;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_TOP;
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
        set_text(std::string("...", 3));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message3_44(int x, int y)
{
    return new (TextBlitter::pool.create()) Message3_44(x, y);
}
class Backdrop_45 : public Backdrop
{
public:
    Backdrop_45(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(3167);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_45(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_45(x, y);
}
class Speed_46 : public Counter
{
public:
    Speed_46(int x, int y) : Counter(x, y, Speed_46_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Speed", 5);
#endif
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 1;
        maximum = 999999999;
        set(5);
    }
};
FrameObject * create_speed_46(int x, int y)
{
    return new (Counter::pool.create()) Speed_46(x, y);
}
static Image* images_moon_47_0_0[1];
static Direction direction_moon_47_0_0 = {0, 50, 50, 0, 1, images_moon_47_0_0, 1};
static Animation anim_moon_47_0 = {&direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, NULL, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0, &direction_moon_47_0_0};
static Animation * anim_array_moon_47[1] = {&anim_moon_47_0};
static Animations anim_moon_47 = {1, &anim_array_moon_47[0]};
static bool anim_moon_47_initialized;
class Moon_47 : public Active
{
public:
    Moon_47(int x, int y) : Active(x, y, Moon_47_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Moon", 4);
#endif
        this->animations = &anim_moon_47;
        if (!anim_moon_47_initialized) {
            anim_moon_47_initialized = true;
            images_moon_47_0_0[0] = get_internal_image(4800);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_moon_47(int x, int y)
{
    return new (Active::pool.create()) Moon_47(x, y);
}
static Image* images_planetavalice_48_0_0[1];
static Direction direction_planetavalice_48_0_0 = {0, 50, 50, 0, 1, images_planetavalice_48_0_0, 1};
static Animation anim_planetavalice_48_0 = {&direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, NULL, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0, &direction_planetavalice_48_0_0};
static Animation * anim_array_planetavalice_48[1] = {&anim_planetavalice_48_0};
static Animations anim_planetavalice_48 = {1, &anim_array_planetavalice_48[0]};
static bool anim_planetavalice_48_initialized;
class PlanetAvalice_48 : public Active
{
public:
    PlanetAvalice_48(int x, int y) : Active(x, y, PlanetAvalice_48_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Planet Avalice", 14);
#endif
        this->animations = &anim_planetavalice_48;
        if (!anim_planetavalice_48_initialized) {
            anim_planetavalice_48_initialized = true;
            images_planetavalice_48_0_0[0] = get_internal_image(3363);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_planetavalice_48(int x, int y)
{
    return new (Active::pool.create()) PlanetAvalice_48(x, y);
}
static Image* images_stars_49_0_0[1];
static Direction direction_stars_49_0_0 = {0, 100, 100, 0, 1, images_stars_49_0_0, 1};
static Image* images_stars_49_0_2[1];
static Direction direction_stars_49_0_2 = {2, 100, 100, 0, 1, images_stars_49_0_2, 1};
static Image* images_stars_49_0_4[1];
static Direction direction_stars_49_0_4 = {4, 100, 100, 0, 1, images_stars_49_0_4, 1};
static Image* images_stars_49_0_6[1];
static Direction direction_stars_49_0_6 = {6, 100, 100, 0, 1, images_stars_49_0_6, 1};
static Image* images_stars_49_0_8[1];
static Direction direction_stars_49_0_8 = {8, 100, 100, 0, 1, images_stars_49_0_8, 1};
static Image* images_stars_49_0_10[1];
static Direction direction_stars_49_0_10 = {10, 100, 100, 0, 1, images_stars_49_0_10, 1};
static Image* images_stars_49_0_12[1];
static Direction direction_stars_49_0_12 = {12, 100, 100, 0, 1, images_stars_49_0_12, 1};
static Image* images_stars_49_0_14[1];
static Direction direction_stars_49_0_14 = {14, 100, 100, 0, 1, images_stars_49_0_14, 1};
static Image* images_stars_49_0_16[1];
static Direction direction_stars_49_0_16 = {16, 100, 100, 0, 1, images_stars_49_0_16, 1};
static Image* images_stars_49_0_18[1];
static Direction direction_stars_49_0_18 = {18, 100, 100, 0, 1, images_stars_49_0_18, 1};
static Image* images_stars_49_0_20[1];
static Direction direction_stars_49_0_20 = {20, 100, 100, 0, 1, images_stars_49_0_20, 1};
static Image* images_stars_49_0_22[1];
static Direction direction_stars_49_0_22 = {22, 100, 100, 0, 1, images_stars_49_0_22, 1};
static Image* images_stars_49_0_24[1];
static Direction direction_stars_49_0_24 = {24, 100, 100, 0, 1, images_stars_49_0_24, 1};
static Image* images_stars_49_0_26[1];
static Direction direction_stars_49_0_26 = {26, 100, 100, 0, 1, images_stars_49_0_26, 1};
static Image* images_stars_49_0_28[1];
static Direction direction_stars_49_0_28 = {28, 100, 100, 0, 1, images_stars_49_0_28, 1};
static Image* images_stars_49_0_30[1];
static Direction direction_stars_49_0_30 = {30, 100, 100, 0, 1, images_stars_49_0_30, 1};
static Animation anim_stars_49_0 = {&direction_stars_49_0_0, NULL, &direction_stars_49_0_2, NULL, &direction_stars_49_0_4, NULL, &direction_stars_49_0_6, NULL, &direction_stars_49_0_8, NULL, &direction_stars_49_0_10, NULL, &direction_stars_49_0_12, NULL, &direction_stars_49_0_14, NULL, &direction_stars_49_0_16, NULL, &direction_stars_49_0_18, NULL, &direction_stars_49_0_20, NULL, &direction_stars_49_0_22, NULL, &direction_stars_49_0_24, NULL, &direction_stars_49_0_26, NULL, &direction_stars_49_0_28, NULL, &direction_stars_49_0_30, NULL};
static Animation * anim_array_stars_49[1] = {&anim_stars_49_0};
static Animations anim_stars_49 = {1, &anim_array_stars_49[0]};
static bool anim_stars_49_initialized;
class Stars_49 : public Active
{
public:
    Stars_49(int x, int y) : Active(x, y, Stars_49_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("stars", 5);
#endif
        this->animations = &anim_stars_49;
        if (!anim_stars_49_initialized) {
            anim_stars_49_initialized = true;
            images_stars_49_0_0[0] = get_internal_image(3702);
            images_stars_49_0_2[0] = get_internal_image(3702);
            images_stars_49_0_4[0] = get_internal_image(3702);
            images_stars_49_0_6[0] = get_internal_image(3702);
            images_stars_49_0_8[0] = get_internal_image(3704);
            images_stars_49_0_10[0] = get_internal_image(3705);
            images_stars_49_0_12[0] = get_internal_image(3707);
            images_stars_49_0_14[0] = get_internal_image(3707);
            images_stars_49_0_16[0] = get_internal_image(3708);
            images_stars_49_0_18[0] = get_internal_image(3708);
            images_stars_49_0_20[0] = get_internal_image(3710);
            images_stars_49_0_22[0] = get_internal_image(3710);
            images_stars_49_0_24[0] = get_internal_image(3715);
            images_stars_49_0_26[0] = get_internal_image(3716);
            images_stars_49_0_28[0] = get_internal_image(3717);
            images_stars_49_0_30[0] = get_internal_image(3718);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_stars_49(int x, int y)
{
    return new (Active::pool.create()) Stars_49(x, y);
}
static Image* images_titlestar_50_0_0[21];
static Direction direction_titlestar_50_0_0 = {0, 25, 25, 0, -1, images_titlestar_50_0_0, 21};
static Animation anim_titlestar_50_0 = {&direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, NULL, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0, &direction_titlestar_50_0_0};
static Animation * anim_array_titlestar_50[1] = {&anim_titlestar_50_0};
static Animations anim_titlestar_50 = {1, &anim_array_titlestar_50[0]};
static bool anim_titlestar_50_initialized;
class TitleStar_50 : public Active
{
public:
    TitleStar_50(int x, int y) : Active(x, y, TitleStar_50_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TitleStar", 9);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_titlestar_50;
        if (!anim_titlestar_50_initialized) {
            anim_titlestar_50_initialized = true;
            images_titlestar_50_0_0[0] = get_internal_image(3723);
            images_titlestar_50_0_0[1] = get_internal_image(3724);
            images_titlestar_50_0_0[2] = get_internal_image(3723);
            images_titlestar_50_0_0[3] = get_internal_image(379);
            images_titlestar_50_0_0[4] = get_internal_image(3163);
            images_titlestar_50_0_0[5] = get_internal_image(3516);
            images_titlestar_50_0_0[6] = get_internal_image(3169);
            images_titlestar_50_0_0[7] = get_internal_image(3699);
            images_titlestar_50_0_0[8] = get_internal_image(3700);
            images_titlestar_50_0_0[9] = get_internal_image(3701);
            images_titlestar_50_0_0[10] = get_internal_image(3720);
            images_titlestar_50_0_0[11] = get_internal_image(3721);
            images_titlestar_50_0_0[12] = get_internal_image(3721);
            images_titlestar_50_0_0[13] = get_internal_image(3720);
            images_titlestar_50_0_0[14] = get_internal_image(3701);
            images_titlestar_50_0_0[15] = get_internal_image(3700);
            images_titlestar_50_0_0[16] = get_internal_image(3699);
            images_titlestar_50_0_0[17] = get_internal_image(3169);
            images_titlestar_50_0_0[18] = get_internal_image(3516);
            images_titlestar_50_0_0[19] = get_internal_image(3163);
            images_titlestar_50_0_0[20] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_titlestar_50(int x, int y)
{
    return new (Active::pool.create()) TitleStar_50(x, y);
}
static Image* images_introstar_51_0_0[1];
static Direction direction_introstar_51_0_0 = {0, 50, 50, 0, 1, images_introstar_51_0_0, 1};
static Animation anim_introstar_51_0 = {&direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, NULL, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0, &direction_introstar_51_0_0};
static Animation * anim_array_introstar_51[1] = {&anim_introstar_51_0};
static Animations anim_introstar_51 = {1, &anim_array_introstar_51[0]};
static bool anim_introstar_51_initialized;
class IntroStar_51 : public Active
{
public:
    IntroStar_51(int x, int y) : Active(x, y, IntroStar_51_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Intro Star", 10);
#endif
        this->animations = &anim_introstar_51;
        if (!anim_introstar_51_initialized) {
            anim_introstar_51_initialized = true;
            images_introstar_51_0_0[0] = get_internal_image(8832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 240);
    }
};
FrameObject * create_introstar_51(int x, int y)
{
    return new (Active::pool.create()) IntroStar_51(x, y);
}
class Backdrop4_52 : public Backdrop
{
public:
    Backdrop4_52(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(16725);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_52(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_52(x, y);
}
static Image* images_pressstart_53_0_0[2];
static Direction direction_pressstart_53_0_0 = {0, 0, 0, 0, 1, images_pressstart_53_0_0, 2};
static Image* images_pressstart_53_0_1[2];
static Direction direction_pressstart_53_0_1 = {1, 50, 50, 0, 10, images_pressstart_53_0_1, 2};
static Image* images_pressstart_53_0_2[2];
static Direction direction_pressstart_53_0_2 = {2, 50, 50, 0, 10, images_pressstart_53_0_2, 2};
static Animation anim_pressstart_53_0 = {&direction_pressstart_53_0_0, &direction_pressstart_53_0_1, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, &direction_pressstart_53_0_2, NULL, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0, &direction_pressstart_53_0_0};
static Image* images_pressstart_53_5_0[2];
static Direction direction_pressstart_53_5_0 = {0, 0, 0, 0, -1, images_pressstart_53_5_0, 2};
static Image* images_pressstart_53_5_1[2];
static Direction direction_pressstart_53_5_1 = {1, 50, 50, 0, 10, images_pressstart_53_5_1, 2};
static Image* images_pressstart_53_5_2[2];
static Direction direction_pressstart_53_5_2 = {2, 50, 50, 0, 10, images_pressstart_53_5_2, 2};
static Animation anim_pressstart_53_5 = {&direction_pressstart_53_5_0, &direction_pressstart_53_5_1, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, &direction_pressstart_53_5_2, NULL, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0, &direction_pressstart_53_5_0};
static Animation * anim_array_pressstart_53[6] = {&anim_pressstart_53_0, NULL, NULL, NULL, NULL, &anim_pressstart_53_5};
static Animations anim_pressstart_53 = {6, &anim_array_pressstart_53[0]};
static bool anim_pressstart_53_initialized;
class PressStart_53 : public Active
{
public:
    PressStart_53(int x, int y) : Active(x, y, PressStart_53_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Press Start", 11);
#endif
        set_visible(false);
        this->animations = &anim_pressstart_53;
        if (!anim_pressstart_53_initialized) {
            anim_pressstart_53_initialized = true;
            images_pressstart_53_0_0[0] = get_internal_image(3398);
            images_pressstart_53_0_0[1] = get_internal_image(3398);
            images_pressstart_53_0_1[0] = get_internal_image(3164);
            images_pressstart_53_0_1[1] = get_internal_image(3398);
            images_pressstart_53_0_2[0] = get_internal_image(3164);
            images_pressstart_53_0_2[1] = get_internal_image(3398);
            images_pressstart_53_5_0[0] = get_internal_image(279);
            images_pressstart_53_5_0[1] = get_internal_image(279);
            images_pressstart_53_5_1[0] = get_internal_image(3164);
            images_pressstart_53_5_1[1] = get_internal_image(3398);
            images_pressstart_53_5_2[0] = get_internal_image(3164);
            images_pressstart_53_5_2[1] = get_internal_image(3398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pressstart_53(int x, int y)
{
    return new (Active::pool.create()) PressStart_53(x, y);
}
static Image* images_pressstart2_54_0_0[2];
static Direction direction_pressstart2_54_0_0 = {0, 0, 0, 0, -1, images_pressstart2_54_0_0, 2};
static Image* images_pressstart2_54_0_1[2];
static Direction direction_pressstart2_54_0_1 = {1, 50, 50, 0, 10, images_pressstart2_54_0_1, 2};
static Image* images_pressstart2_54_0_2[2];
static Direction direction_pressstart2_54_0_2 = {2, 50, 50, 0, 10, images_pressstart2_54_0_2, 2};
static Animation anim_pressstart2_54_0 = {&direction_pressstart2_54_0_0, &direction_pressstart2_54_0_1, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, &direction_pressstart2_54_0_2, NULL, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0, &direction_pressstart2_54_0_0};
static Animation * anim_array_pressstart2_54[1] = {&anim_pressstart2_54_0};
static Animations anim_pressstart2_54 = {1, &anim_array_pressstart2_54[0]};
static bool anim_pressstart2_54_initialized;
class PressStart2_54 : public Active
{
public:
    PressStart2_54(int x, int y) : Active(x, y, PressStart2_54_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Press Start 2", 13);
#endif
        set_visible(false);
        this->animations = &anim_pressstart2_54;
        if (!anim_pressstart2_54_initialized) {
            anim_pressstart2_54_initialized = true;
            images_pressstart2_54_0_0[0] = get_internal_image(279);
            images_pressstart2_54_0_0[1] = get_internal_image(279);
            images_pressstart2_54_0_1[0] = get_internal_image(146);
            images_pressstart2_54_0_1[1] = get_internal_image(279);
            images_pressstart2_54_0_2[0] = get_internal_image(146);
            images_pressstart2_54_0_2[1] = get_internal_image(279);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_pressstart2_54(int x, int y)
{
    return new (Active::pool.create()) PressStart2_54(x, y);
}
static Image* images_fade_55_0_0[1];
static Direction direction_fade_55_0_0 = {0, 50, 50, 0, 1, images_fade_55_0_0, 1};
static Image* images_fade_55_0_1[1];
static Direction direction_fade_55_0_1 = {1, 50, 50, 0, 1, images_fade_55_0_1, 1};
static Image* images_fade_55_0_8[1];
static Direction direction_fade_55_0_8 = {8, 50, 50, 0, 1, images_fade_55_0_8, 1};
static Animation anim_fade_55_0 = {&direction_fade_55_0_0, &direction_fade_55_0_1, &direction_fade_55_0_1, &direction_fade_55_0_1, &direction_fade_55_0_1, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, &direction_fade_55_0_8, NULL, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0, &direction_fade_55_0_0};
static Animation * anim_array_fade_55[1] = {&anim_fade_55_0};
static Animations anim_fade_55 = {1, &anim_array_fade_55[0]};
static bool anim_fade_55_initialized;
class Fade_55 : public Active
{
public:
    Fade_55(int x, int y) : Active(x, y, Fade_55_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fade", 4);
#endif
        this->animations = &anim_fade_55;
        if (!anim_fade_55_initialized) {
            anim_fade_55_initialized = true;
            images_fade_55_0_0[0] = get_internal_image(128);
            images_fade_55_0_1[0] = get_internal_image(379);
            images_fade_55_0_8[0] = get_internal_image(128);
        }
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fade_55(int x, int y)
{
    return new (Active::pool.create()) Fade_55(x, y);
}
static Image* images_active2_56_0_0[1];
static Direction direction_active2_56_0_0 = {0, 50, 50, 0, 1, images_active2_56_0_0, 1};
static Animation anim_active2_56_0 = {&direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, NULL, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0, &direction_active2_56_0_0};
static Animation * anim_array_active2_56[1] = {&anim_active2_56_0};
static Animations anim_active2_56 = {1, &anim_array_active2_56[0]};
static bool anim_active2_56_initialized;
class Active2_56 : public Active
{
public:
    Active2_56(int x, int y) : Active(x, y, Active2_56_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_56;
        if (!anim_active2_56_initialized) {
            anim_active2_56_initialized = true;
            images_active2_56_0_0[0] = get_internal_image(128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_56(int x, int y)
{
    return new (Active::pool.create()) Active2_56(x, y);
}
static Image* images_shockwave_57_0_0[1];
static Direction direction_shockwave_57_0_0 = {0, 50, 50, 0, -1, images_shockwave_57_0_0, 1};
static Image* images_shockwave_57_0_8[11];
static Direction direction_shockwave_57_0_8 = {8, 50, 50, 10, -1, images_shockwave_57_0_8, 11};
static Animation anim_shockwave_57_0 = {&direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, NULL, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, &direction_shockwave_57_0_8, NULL, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0, &direction_shockwave_57_0_0};
static Animation * anim_array_shockwave_57[1] = {&anim_shockwave_57_0};
static Animations anim_shockwave_57 = {1, &anim_array_shockwave_57[0]};
static bool anim_shockwave_57_initialized;
class Shockwave_57 : public Active
{
public:
    Shockwave_57(int x, int y) : Active(x, y, Shockwave_57_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shockwave", 9);
#endif
        set_visible(false);
        this->animations = &anim_shockwave_57;
        if (!anim_shockwave_57_initialized) {
            anim_shockwave_57_initialized = true;
            images_shockwave_57_0_0[0] = get_internal_image(14601);
            images_shockwave_57_0_8[0] = get_internal_image(14601);
            images_shockwave_57_0_8[1] = get_internal_image(14602);
            images_shockwave_57_0_8[2] = get_internal_image(14603);
            images_shockwave_57_0_8[3] = get_internal_image(14604);
            images_shockwave_57_0_8[4] = get_internal_image(14605);
            images_shockwave_57_0_8[5] = get_internal_image(14606);
            images_shockwave_57_0_8[6] = get_internal_image(14605);
            images_shockwave_57_0_8[7] = get_internal_image(14607);
            images_shockwave_57_0_8[8] = get_internal_image(14608);
            images_shockwave_57_0_8[9] = get_internal_image(14609);
            images_shockwave_57_0_8[10] = get_internal_image(14610);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shockwave_57(int x, int y)
{
    return new (Active::pool.create()) Shockwave_57(x, y);
}
static Image* images_fadeedge_58_0_0[1];
static Direction direction_fadeedge_58_0_0 = {0, 50, 50, 0, 1, images_fadeedge_58_0_0, 1};
static Animation anim_fadeedge_58_0 = {&direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, NULL, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0, &direction_fadeedge_58_0_0};
static Animation * anim_array_fadeedge_58[1] = {&anim_fadeedge_58_0};
static Animations anim_fadeedge_58 = {1, &anim_array_fadeedge_58[0]};
static bool anim_fadeedge_58_initialized;
class FadeEdge_58 : public Active
{
public:
    FadeEdge_58(int x, int y) : Active(x, y, FadeEdge_58_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fade_edge", 9);
#endif
        this->animations = &anim_fadeedge_58;
        if (!anim_fadeedge_58_initialized) {
            anim_fadeedge_58_initialized = true;
            images_fadeedge_58_0_0[0] = get_internal_image(442);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fadeedge_58(int x, int y)
{
    return new (Active::pool.create()) FadeEdge_58(x, y);
}
class QuickBackdrop2_59 : public QuickBackdrop
{
public:
    QuickBackdrop2_59(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 240;
        image = get_internal_image(2537);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_59(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_59(x, y);
}
class QuickBackdrop_60 : public QuickBackdrop
{
public:
    QuickBackdrop_60(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 640;
        height = 80;
        image = get_internal_image(1732);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_60(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_60(x, y);
}
class BackgroundSystemBox2_61 : public SystemBox
{
public:
    BackgroundSystemBox2_61(int x, int y) : SystemBox(x, y, BackgroundSystemBox2_61_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box 2", 23);
#endif
        flags |= BACKGROUND;
        width = 960;
        height = 64;
        image = get_internal_image(1252);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox2_61(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox2_61(x, y);
}
static Image* images_particle_62_0_0[1];
static Direction direction_particle_62_0_0 = {0, 50, 50, 0, 1, images_particle_62_0_0, 1};
static Image* images_particle_62_0_1[1];
static Direction direction_particle_62_0_1 = {1, 50, 50, 0, 1, images_particle_62_0_1, 1};
static Image* images_particle_62_0_2[1];
static Direction direction_particle_62_0_2 = {2, 50, 50, 0, 1, images_particle_62_0_2, 1};
static Animation anim_particle_62_0 = {&direction_particle_62_0_0, &direction_particle_62_0_1, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, &direction_particle_62_0_2, NULL, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0, &direction_particle_62_0_0};
static Animation * anim_array_particle_62[1] = {&anim_particle_62_0};
static Animations anim_particle_62 = {1, &anim_array_particle_62[0]};
static bool anim_particle_62_initialized;
class Particle_62 : public Active
{
public:
    Particle_62(int x, int y) : Active(x, y, Particle_62_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Particle", 8);
#endif
        this->animations = &anim_particle_62;
        if (!anim_particle_62_initialized) {
            anim_particle_62_initialized = true;
            images_particle_62_0_0[0] = get_internal_image(2821);
            images_particle_62_0_1[0] = get_internal_image(2875);
            images_particle_62_0_2[0] = get_internal_image(3645);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(3, 0, 1, 2));
        create_alterables();
    }
};
FrameObject * create_particle_62(int x, int y)
{
    return new (Active::pool.create()) Particle_62(x, y);
}
static Image* images_particle2_63_0_0[1];
static Direction direction_particle2_63_0_0 = {0, 50, 50, 0, 1, images_particle2_63_0_0, 1};
static Image* images_particle2_63_0_1[1];
static Direction direction_particle2_63_0_1 = {1, 50, 50, 0, 1, images_particle2_63_0_1, 1};
static Image* images_particle2_63_0_2[1];
static Direction direction_particle2_63_0_2 = {2, 50, 50, 0, 1, images_particle2_63_0_2, 1};
static Animation anim_particle2_63_0 = {&direction_particle2_63_0_0, &direction_particle2_63_0_1, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, &direction_particle2_63_0_2, NULL, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0, &direction_particle2_63_0_0};
static Animation * anim_array_particle2_63[1] = {&anim_particle2_63_0};
static Animations anim_particle2_63 = {1, &anim_array_particle2_63[0]};
static bool anim_particle2_63_initialized;
class Particle2_63 : public Active
{
public:
    Particle2_63(int x, int y) : Active(x, y, Particle2_63_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Particle 2", 10);
#endif
        this->animations = &anim_particle2_63;
        if (!anim_particle2_63_initialized) {
            anim_particle2_63_initialized = true;
            images_particle2_63_0_0[0] = get_internal_image(2539);
            images_particle2_63_0_1[0] = get_internal_image(2543);
            images_particle2_63_0_2[0] = get_internal_image(2544);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(3, 0, 1, 2));
        create_alterables();
    }
};
FrameObject * create_particle2_63(int x, int y)
{
    return new (Active::pool.create()) Particle2_63(x, y);
}
static Image* images_star_64_0_0[1];
static Direction direction_star_64_0_0 = {0, 50, 50, 0, 1, images_star_64_0_0, 1};
static Animation anim_star_64_0 = {&direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, NULL, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0, &direction_star_64_0_0};
static Image* images_star_64_7_0[10];
static Direction direction_star_64_7_0 = {0, 25, 25, 0, 1, images_star_64_7_0, 10};
static Animation anim_star_64_7 = {&direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, NULL, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0, &direction_star_64_7_0};
static Animation * anim_array_star_64[8] = {&anim_star_64_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_star_64_7};
static Animations anim_star_64 = {8, &anim_array_star_64[0]};
static bool anim_star_64_initialized;
class Star_64 : public Active
{
public:
    Star_64(int x, int y) : Active(x, y, Star_64_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Star", 4);
#endif
        this->animations = &anim_star_64;
        if (!anim_star_64_initialized) {
            anim_star_64_initialized = true;
            images_star_64_0_0[0] = get_internal_image(2567);
            images_star_64_7_0[0] = get_internal_image(2567);
            images_star_64_7_0[1] = get_internal_image(2563);
            images_star_64_7_0[2] = get_internal_image(2569);
            images_star_64_7_0[3] = get_internal_image(2570);
            images_star_64_7_0[4] = get_internal_image(2571);
            images_star_64_7_0[5] = get_internal_image(2572);
            images_star_64_7_0[6] = get_internal_image(2571);
            images_star_64_7_0[7] = get_internal_image(2570);
            images_star_64_7_0[8] = get_internal_image(2569);
            images_star_64_7_0[9] = get_internal_image(2563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_star_64(int x, int y)
{
    return new (Active::pool.create()) Star_64(x, y);
}
class Backdrop5_65 : public Backdrop
{
public:
    Backdrop5_65(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_5
        manager.frame->back_instances[BACK_ID_BACKDROP_5].push_back(this);
#endif
        image = get_internal_image(5384);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop5_65(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop5_65(x, y);
}
class Backdrop7_66 : public Backdrop
{
public:
    Backdrop7_66(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(15835);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_66(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_66(x, y);
}
class Backdrop4_67 : public Backdrop
{
public:
    Backdrop4_67(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(16655);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_67(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_67(x, y);
}
class Backdrop6_68 : public Backdrop
{
public:
    Backdrop6_68(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_6
        manager.frame->back_instances[BACK_ID_BACKDROP_6].push_back(this);
#endif
        image = get_internal_image(470);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop6_68(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop6_68(x, y);
}
class Backdrop_69 : public Backdrop
{
public:
    Backdrop_69(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(2363);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_69(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_69(x, y);
}
class Backdrop8_70 : public Backdrop
{
public:
    Backdrop8_70(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(3155);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_70(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_70(x, y);
}
static Image* images_controlboxname_71_0_0[2];
static Direction direction_controlboxname_71_0_0 = {0, 0, 0, 0, 1, images_controlboxname_71_0_0, 2};
static Animation anim_controlboxname_71_0 = {&direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, NULL, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0, &direction_controlboxname_71_0_0};
static Animation * anim_array_controlboxname_71[1] = {&anim_controlboxname_71_0};
static Animations anim_controlboxname_71 = {1, &anim_array_controlboxname_71[0]};
static bool anim_controlboxname_71_initialized;
class ControlBoxName_71 : public Active
{
public:
    ControlBoxName_71(int x, int y) : Active(x, y, ControlBoxName_71_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Control box name", 16);
#endif
        this->animations = &anim_controlboxname_71;
        if (!anim_controlboxname_71_initialized) {
            anim_controlboxname_71_initialized = true;
            images_controlboxname_71_0_0[0] = get_internal_image(1795);
            images_controlboxname_71_0_0[1] = get_internal_image(2576);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 191);
        create_alterables();
    }
};
FrameObject * create_controlboxname_71(int x, int y)
{
    return new (Active::pool.create()) ControlBoxName_71(x, y);
}
static Image* images_controlbox_72_0_0[2];
static Direction direction_controlbox_72_0_0 = {0, 0, 0, 0, 1, images_controlbox_72_0_0, 2};
static Animation anim_controlbox_72_0 = {&direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, NULL, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0, &direction_controlbox_72_0_0};
static Animation * anim_array_controlbox_72[1] = {&anim_controlbox_72_0};
static Animations anim_controlbox_72 = {1, &anim_array_controlbox_72[0]};
static bool anim_controlbox_72_initialized;
class ControlBox_72 : public Active
{
public:
    ControlBox_72(int x, int y) : Active(x, y, ControlBox_72_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Control box", 11);
#endif
        this->animations = &anim_controlbox_72;
        if (!anim_controlbox_72_initialized) {
            anim_controlbox_72_initialized = true;
            images_controlbox_72_0_0[0] = get_internal_image(562);
            images_controlbox_72_0_0[1] = get_internal_image(8513);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 191);
        create_alterables();
    }
};
FrameObject * create_controlbox_72(int x, int y)
{
    return new (Active::pool.create()) ControlBox_72(x, y);
}
static Image* images_mainoption1_73_0_0[1];
static Direction direction_mainoption1_73_0_0 = {0, 50, 50, 0, 1, images_mainoption1_73_0_0, 1};
static Image* images_mainoption1_73_0_8[1];
static Direction direction_mainoption1_73_0_8 = {8, 50, 50, 0, 1, images_mainoption1_73_0_8, 1};
static Animation anim_mainoption1_73_0 = {&direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, NULL, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, &direction_mainoption1_73_0_8, NULL, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0, &direction_mainoption1_73_0_0};
static Animation * anim_array_mainoption1_73[1] = {&anim_mainoption1_73_0};
static Animations anim_mainoption1_73 = {1, &anim_array_mainoption1_73[0]};
static bool anim_mainoption1_73_initialized;
class MainOption1_73 : public Active
{
public:
    MainOption1_73(int x, int y) : Active(x, y, MainOption1_73_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Main Option 1", 13);
#endif
        this->animations = &anim_mainoption1_73;
        if (!anim_mainoption1_73_initialized) {
            anim_mainoption1_73_initialized = true;
            images_mainoption1_73_0_0[0] = get_internal_image(5103);
            images_mainoption1_73_0_8[0] = get_internal_image(5082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
    }
};
FrameObject * create_mainoption1_73(int x, int y)
{
    return new (Active::pool.create()) MainOption1_73(x, y);
}
static Image* images_mainoption2_74_0_0[1];
static Direction direction_mainoption2_74_0_0 = {0, 50, 50, 0, 1, images_mainoption2_74_0_0, 1};
static Animation anim_mainoption2_74_0 = {&direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, NULL, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0, &direction_mainoption2_74_0_0};
static Animation * anim_array_mainoption2_74[1] = {&anim_mainoption2_74_0};
static Animations anim_mainoption2_74 = {1, &anim_array_mainoption2_74[0]};
static bool anim_mainoption2_74_initialized;
class MainOption2_74 : public Active
{
public:
    MainOption2_74(int x, int y) : Active(x, y, MainOption2_74_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Main Option 2", 13);
#endif
        this->animations = &anim_mainoption2_74;
        if (!anim_mainoption2_74_initialized) {
            anim_mainoption2_74_initialized = true;
            images_mainoption2_74_0_0[0] = get_internal_image(5100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mainoption2_74(int x, int y)
{
    return new (Active::pool.create()) MainOption2_74(x, y);
}
static Image* images_mainoption3_75_0_0[1];
static Direction direction_mainoption3_75_0_0 = {0, 50, 50, 0, 1, images_mainoption3_75_0_0, 1};
static Animation anim_mainoption3_75_0 = {&direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, NULL, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0, &direction_mainoption3_75_0_0};
static Animation * anim_array_mainoption3_75[1] = {&anim_mainoption3_75_0};
static Animations anim_mainoption3_75 = {1, &anim_array_mainoption3_75[0]};
static bool anim_mainoption3_75_initialized;
class MainOption3_75 : public Active
{
public:
    MainOption3_75(int x, int y) : Active(x, y, MainOption3_75_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Main Option 3", 13);
#endif
        this->animations = &anim_mainoption3_75;
        if (!anim_mainoption3_75_initialized) {
            anim_mainoption3_75_initialized = true;
            images_mainoption3_75_0_0[0] = get_internal_image(5155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_mainoption3_75(int x, int y)
{
    return new (Active::pool.create()) MainOption3_75(x, y);
}
static Image* images_mainoption4_76_0_0[1];
static Direction direction_mainoption4_76_0_0 = {0, 50, 50, 0, 1, images_mainoption4_76_0_0, 1};
static Animation anim_mainoption4_76_0 = {&direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, NULL, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0, &direction_mainoption4_76_0_0};
static Animation * anim_array_mainoption4_76[1] = {&anim_mainoption4_76_0};
static Animations anim_mainoption4_76 = {1, &anim_array_mainoption4_76[0]};
static bool anim_mainoption4_76_initialized;
class MainOption4_76 : public Active
{
public:
    MainOption4_76(int x, int y) : Active(x, y, MainOption4_76_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Main Option 4", 13);
#endif
        this->animations = &anim_mainoption4_76;
        if (!anim_mainoption4_76_initialized) {
            anim_mainoption4_76_initialized = true;
            images_mainoption4_76_0_0[0] = get_internal_image(5159);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 4);
    }
};
FrameObject * create_mainoption4_76(int x, int y)
{
    return new (Active::pool.create()) MainOption4_76(x, y);
}
static Image* images_mainoption5_77_0_0[1];
static Direction direction_mainoption5_77_0_0 = {0, 50, 50, 0, 1, images_mainoption5_77_0_0, 1};
static Animation anim_mainoption5_77_0 = {&direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, NULL, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0, &direction_mainoption5_77_0_0};
static Animation * anim_array_mainoption5_77[1] = {&anim_mainoption5_77_0};
static Animations anim_mainoption5_77 = {1, &anim_array_mainoption5_77[0]};
static bool anim_mainoption5_77_initialized;
class MainOption5_77 : public Active
{
public:
    MainOption5_77(int x, int y) : Active(x, y, MainOption5_77_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Main Option 5", 13);
#endif
        this->animations = &anim_mainoption5_77;
        if (!anim_mainoption5_77_initialized) {
            anim_mainoption5_77_initialized = true;
            images_mainoption5_77_0_0[0] = get_internal_image(4112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_mainoption5_77(int x, int y)
{
    return new (Active::pool.create()) MainOption5_77(x, y);
}
static Image* images_crystalcursor_78_0_0[7];
static Direction direction_crystalcursor_78_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_78_0_0, 7};
static Animation anim_crystalcursor_78_0 = {&direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, NULL, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0, &direction_crystalcursor_78_0_0};
static Animation * anim_array_crystalcursor_78[1] = {&anim_crystalcursor_78_0};
static Animations anim_crystalcursor_78 = {1, &anim_array_crystalcursor_78[0]};
static bool anim_crystalcursor_78_initialized;
class CrystalCursor_78 : public Active
{
public:
    CrystalCursor_78(int x, int y) : Active(x, y, CrystalCursor_78_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        this->animations = &anim_crystalcursor_78;
        if (!anim_crystalcursor_78_initialized) {
            anim_crystalcursor_78_initialized = true;
            images_crystalcursor_78_0_0[0] = get_internal_image(5291);
            images_crystalcursor_78_0_0[1] = get_internal_image(5973);
            images_crystalcursor_78_0_0[2] = get_internal_image(6077);
            images_crystalcursor_78_0_0[3] = get_internal_image(6072);
            images_crystalcursor_78_0_0[4] = get_internal_image(6073);
            images_crystalcursor_78_0_0[5] = get_internal_image(6074);
            images_crystalcursor_78_0_0[6] = get_internal_image(6075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new PinballMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[1])->set_max_speed(36);
        ((PinballMovement*)movements[1])->set_deceleration(0);
        ((PinballMovement*)movements[1])->set_gravity(25);
        set_movement(0);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_crystalcursor_78(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_78(x, y);
}
static Image* images_okay_79_0_0[1];
static Direction direction_okay_79_0_0 = {0, 0, 0, 0, 1, images_okay_79_0_0, 1};
static Animation anim_okay_79_0 = {&direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, NULL, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0, &direction_okay_79_0_0};
static Animation * anim_array_okay_79[1] = {&anim_okay_79_0};
static Animations anim_okay_79 = {1, &anim_array_okay_79[0]};
static bool anim_okay_79_initialized;
class Okay_79 : public Active
{
public:
    Okay_79(int x, int y) : Active(x, y, Okay_79_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Okay", 4);
#endif
        this->animations = &anim_okay_79;
        if (!anim_okay_79_initialized) {
            anim_okay_79_initialized = true;
            images_okay_79_0_0[0] = get_internal_image(1433);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_okay_79(int x, int y)
{
    return new (Active::pool.create()) Okay_79(x, y);
}
static Image* images_sensitivity_80_0_0[1];
static Direction direction_sensitivity_80_0_0 = {0, 0, 0, 0, 1, images_sensitivity_80_0_0, 1};
static Animation anim_sensitivity_80_0 = {&direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, NULL, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0, &direction_sensitivity_80_0_0};
static Animation * anim_array_sensitivity_80[1] = {&anim_sensitivity_80_0};
static Animations anim_sensitivity_80 = {1, &anim_array_sensitivity_80[0]};
static bool anim_sensitivity_80_initialized;
class Sensitivity_80 : public Active
{
public:
    Sensitivity_80(int x, int y) : Active(x, y, Sensitivity_80_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Sensitivity", 11);
#endif
        this->animations = &anim_sensitivity_80;
        if (!anim_sensitivity_80_initialized) {
            anim_sensitivity_80_initialized = true;
            images_sensitivity_80_0_0[0] = get_internal_image(1173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sensitivity_80(int x, int y)
{
    return new (Active::pool.create()) Sensitivity_80(x, y);
}
static Image* images_okay2_81_0_0[1];
static Direction direction_okay2_81_0_0 = {0, 0, 0, 0, 1, images_okay2_81_0_0, 1};
static Animation anim_okay2_81_0 = {&direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, NULL, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0, &direction_okay2_81_0_0};
static Animation * anim_array_okay2_81[1] = {&anim_okay2_81_0};
static Animations anim_okay2_81 = {1, &anim_array_okay2_81[0]};
static bool anim_okay2_81_initialized;
class Okay2_81 : public Active
{
public:
    Okay2_81(int x, int y) : Active(x, y, Okay2_81_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Okay 2", 6);
#endif
        this->animations = &anim_okay2_81;
        if (!anim_okay2_81_initialized) {
            anim_okay2_81_initialized = true;
            images_okay2_81_0_0[0] = get_internal_image(1039);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_okay2_81(int x, int y)
{
    return new (Active::pool.create()) Okay2_81(x, y);
}
static Image* images_type_82_0_0[1];
static Direction direction_type_82_0_0 = {0, 0, 0, 0, 1, images_type_82_0_0, 1};
static Animation anim_type_82_0 = {&direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, NULL, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0, &direction_type_82_0_0};
static Animation * anim_array_type_82[1] = {&anim_type_82_0};
static Animations anim_type_82 = {1, &anim_array_type_82[0]};
static bool anim_type_82_initialized;
class Type_82 : public Active
{
public:
    Type_82(int x, int y) : Active(x, y, Type_82_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Type", 4);
#endif
        this->animations = &anim_type_82;
        if (!anim_type_82_initialized) {
            anim_type_82_initialized = true;
            images_type_82_0_0[0] = get_internal_image(956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_type_82(int x, int y)
{
    return new (Active::pool.create()) Type_82(x, y);
}
static Image* images_controls_83_0_0[1];
static Direction direction_controls_83_0_0 = {0, 0, 0, 0, 1, images_controls_83_0_0, 1};
static Animation anim_controls_83_0 = {&direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, NULL, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0, &direction_controls_83_0_0};
static Animation * anim_array_controls_83[1] = {&anim_controls_83_0};
static Animations anim_controls_83 = {1, &anim_array_controls_83[0]};
static bool anim_controls_83_initialized;
class Controls_83 : public Active
{
public:
    Controls_83(int x, int y) : Active(x, y, Controls_83_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Controls", 8);
#endif
        this->animations = &anim_controls_83;
        if (!anim_controls_83_initialized) {
            anim_controls_83_initialized = true;
            images_controls_83_0_0[0] = get_internal_image(1165);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_controls_83(int x, int y)
{
    return new (Active::pool.create()) Controls_83(x, y);
}
static Image* images_difficulty_84_0_0[1];
static Direction direction_difficulty_84_0_0 = {0, 0, 0, 0, 1, images_difficulty_84_0_0, 1};
static Animation anim_difficulty_84_0 = {&direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, NULL, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0, &direction_difficulty_84_0_0};
static Animation * anim_array_difficulty_84[1] = {&anim_difficulty_84_0};
static Animations anim_difficulty_84 = {1, &anim_array_difficulty_84[0]};
static bool anim_difficulty_84_initialized;
class Difficulty_84 : public Active
{
public:
    Difficulty_84(int x, int y) : Active(x, y, Difficulty_84_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Difficulty", 10);
#endif
        set_visible(false);
        this->animations = &anim_difficulty_84;
        if (!anim_difficulty_84_initialized) {
            anim_difficulty_84_initialized = true;
            images_difficulty_84_0_0[0] = get_internal_image(252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_difficulty_84(int x, int y)
{
    return new (Active::pool.create()) Difficulty_84(x, y);
}
static Image* images_difficulty3_85_0_0[1];
static Direction direction_difficulty3_85_0_0 = {0, 0, 0, 0, 1, images_difficulty3_85_0_0, 1};
static Animation anim_difficulty3_85_0 = {&direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, NULL, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0, &direction_difficulty3_85_0_0};
static Animation * anim_array_difficulty3_85[1] = {&anim_difficulty3_85_0};
static Animations anim_difficulty3_85 = {1, &anim_array_difficulty3_85[0]};
static bool anim_difficulty3_85_initialized;
class Difficulty3_85 : public Active
{
public:
    Difficulty3_85(int x, int y) : Active(x, y, Difficulty3_85_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Difficulty 3", 12);
#endif
        this->animations = &anim_difficulty3_85;
        if (!anim_difficulty3_85_initialized) {
            anim_difficulty3_85_initialized = true;
            images_difficulty3_85_0_0[0] = get_internal_image(252);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_difficulty3_85(int x, int y)
{
    return new (Active::pool.create()) Difficulty3_85(x, y);
}
static Image* images_screensize_86_0_0[1];
static Direction direction_screensize_86_0_0 = {0, 0, 0, 0, 1, images_screensize_86_0_0, 1};
static Animation anim_screensize_86_0 = {&direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, NULL, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0, &direction_screensize_86_0_0};
static Animation * anim_array_screensize_86[1] = {&anim_screensize_86_0};
static Animations anim_screensize_86 = {1, &anim_array_screensize_86[0]};
static bool anim_screensize_86_initialized;
class ScreenSize_86 : public Active
{
public:
    ScreenSize_86(int x, int y) : Active(x, y, ScreenSize_86_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Screen size", 11);
#endif
        this->animations = &anim_screensize_86;
        if (!anim_screensize_86_initialized) {
            anim_screensize_86_initialized = true;
            images_screensize_86_0_0[0] = get_internal_image(3250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_screensize_86(int x, int y)
{
    return new (Active::pool.create()) ScreenSize_86(x, y);
}
static Image* images_musicvolume_87_0_0[1];
static Direction direction_musicvolume_87_0_0 = {0, 0, 0, 0, 1, images_musicvolume_87_0_0, 1};
static Animation anim_musicvolume_87_0 = {&direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, NULL, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0, &direction_musicvolume_87_0_0};
static Animation * anim_array_musicvolume_87[1] = {&anim_musicvolume_87_0};
static Animations anim_musicvolume_87 = {1, &anim_array_musicvolume_87[0]};
static bool anim_musicvolume_87_initialized;
class MusicVolume_87 : public Active
{
public:
    MusicVolume_87(int x, int y) : Active(x, y, MusicVolume_87_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Music Volume", 12);
#endif
        this->animations = &anim_musicvolume_87;
        if (!anim_musicvolume_87_initialized) {
            anim_musicvolume_87_initialized = true;
            images_musicvolume_87_0_0[0] = get_internal_image(1163);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_musicvolume_87(int x, int y)
{
    return new (Active::pool.create()) MusicVolume_87(x, y);
}
static Image* images_difficulty2_88_0_0[1];
static Direction direction_difficulty2_88_0_0 = {0, 50, 50, 0, 1, images_difficulty2_88_0_0, 1};
static Image* images_difficulty2_88_0_1[1];
static Direction direction_difficulty2_88_0_1 = {1, 0, 0, 0, 1, images_difficulty2_88_0_1, 1};
static Image* images_difficulty2_88_0_2[1];
static Direction direction_difficulty2_88_0_2 = {2, 50, 50, 0, 1, images_difficulty2_88_0_2, 1};
static Image* images_difficulty2_88_0_3[1];
static Direction direction_difficulty2_88_0_3 = {3, 50, 50, 0, 1, images_difficulty2_88_0_3, 1};
static Animation anim_difficulty2_88_0 = {&direction_difficulty2_88_0_0, &direction_difficulty2_88_0_1, &direction_difficulty2_88_0_2, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_3, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0, &direction_difficulty2_88_0_0};
static Animation * anim_array_difficulty2_88[1] = {&anim_difficulty2_88_0};
static Animations anim_difficulty2_88 = {1, &anim_array_difficulty2_88[0]};
static bool anim_difficulty2_88_initialized;
class Difficulty2_88 : public Active
{
public:
    Difficulty2_88(int x, int y) : Active(x, y, Difficulty2_88_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Difficulty 2", 12);
#endif
        this->animations = &anim_difficulty2_88;
        if (!anim_difficulty2_88_initialized) {
            anim_difficulty2_88_initialized = true;
            images_difficulty2_88_0_0[0] = get_internal_image(4987);
            images_difficulty2_88_0_1[0] = get_internal_image(184);
            images_difficulty2_88_0_2[0] = get_internal_image(857);
            images_difficulty2_88_0_3[0] = get_internal_image(4854);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_difficulty2_88(int x, int y)
{
    return new (Active::pool.create()) Difficulty2_88(x, y);
}
static Image* images_difficulty4_89_0_0[1];
static Direction direction_difficulty4_89_0_0 = {0, 50, 50, 0, 1, images_difficulty4_89_0_0, 1};
static Image* images_difficulty4_89_0_1[1];
static Direction direction_difficulty4_89_0_1 = {1, 0, 0, 0, 1, images_difficulty4_89_0_1, 1};
static Image* images_difficulty4_89_0_2[1];
static Direction direction_difficulty4_89_0_2 = {2, 50, 50, 0, 1, images_difficulty4_89_0_2, 1};
static Image* images_difficulty4_89_0_3[1];
static Direction direction_difficulty4_89_0_3 = {3, 50, 50, 0, 1, images_difficulty4_89_0_3, 1};
static Animation anim_difficulty4_89_0 = {&direction_difficulty4_89_0_0, &direction_difficulty4_89_0_1, &direction_difficulty4_89_0_2, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_3, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0, &direction_difficulty4_89_0_0};
static Animation * anim_array_difficulty4_89[1] = {&anim_difficulty4_89_0};
static Animations anim_difficulty4_89 = {1, &anim_array_difficulty4_89[0]};
static bool anim_difficulty4_89_initialized;
class Difficulty4_89 : public Active
{
public:
    Difficulty4_89(int x, int y) : Active(x, y, Difficulty4_89_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Difficulty 4", 12);
#endif
        this->animations = &anim_difficulty4_89;
        if (!anim_difficulty4_89_initialized) {
            anim_difficulty4_89_initialized = true;
            images_difficulty4_89_0_0[0] = get_internal_image(1947);
            images_difficulty4_89_0_1[0] = get_internal_image(8039);
            images_difficulty4_89_0_2[0] = get_internal_image(8089);
            images_difficulty4_89_0_3[0] = get_internal_image(8091);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_difficulty4_89(int x, int y)
{
    return new (Active::pool.create()) Difficulty4_89(x, y);
}
static Image* images_iconkeyboard_90_0_0[1];
static Direction direction_iconkeyboard_90_0_0 = {0, 0, 0, 0, 1, images_iconkeyboard_90_0_0, 1};
static Image* images_iconkeyboard_90_0_1[1];
static Direction direction_iconkeyboard_90_0_1 = {1, 0, 0, 0, 1, images_iconkeyboard_90_0_1, 1};
static Animation anim_iconkeyboard_90_0 = {&direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_1, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0, &direction_iconkeyboard_90_0_0};
static Animation * anim_array_iconkeyboard_90[1] = {&anim_iconkeyboard_90_0};
static Animations anim_iconkeyboard_90 = {1, &anim_array_iconkeyboard_90[0]};
static bool anim_iconkeyboard_90_initialized;
class IconKeyboard_90 : public Active
{
public:
    IconKeyboard_90(int x, int y) : Active(x, y, IconKeyboard_90_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_Keyboard", 13);
#endif
        this->animations = &anim_iconkeyboard_90;
        if (!anim_iconkeyboard_90_initialized) {
            anim_iconkeyboard_90_initialized = true;
            images_iconkeyboard_90_0_0[0] = get_internal_image(2574);
            images_iconkeyboard_90_0_1[0] = get_internal_image(559);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, SDLK_UP);
        alterables->values.set(1, SDLK_DOWN);
        alterables->values.set(2, SDLK_LEFT);
        alterables->values.set(3, SDLK_RIGHT);
        alterables->values.set(4, SDLK_z);
        alterables->values.set(5, SDLK_x);
        alterables->values.set(6, SDLK_c);
        alterables->values.set(7, SDLK_RETURN);
    }
};
FrameObject * create_iconkeyboard_90(int x, int y)
{
    return new (Active::pool.create()) IconKeyboard_90(x, y);
}
static Image* images_iconjoypad_91_0_0[1];
static Direction direction_iconjoypad_91_0_0 = {0, 0, 0, 0, 1, images_iconjoypad_91_0_0, 1};
static Image* images_iconjoypad_91_0_1[1];
static Direction direction_iconjoypad_91_0_1 = {1, 50, 50, 0, 1, images_iconjoypad_91_0_1, 1};
static Animation anim_iconjoypad_91_0 = {&direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_1, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0, &direction_iconjoypad_91_0_0};
static Animation * anim_array_iconjoypad_91[1] = {&anim_iconjoypad_91_0};
static Animations anim_iconjoypad_91 = {1, &anim_array_iconjoypad_91[0]};
static bool anim_iconjoypad_91_initialized;
class IconJoypad_91 : public Active
{
public:
    IconJoypad_91(int x, int y) : Active(x, y, IconJoypad_91_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_Joypad", 11);
#endif
        this->animations = &anim_iconjoypad_91;
        if (!anim_iconjoypad_91_initialized) {
            anim_iconjoypad_91_initialized = true;
            images_iconjoypad_91_0_0[0] = get_internal_image(8508);
            images_iconjoypad_91_0_1[0] = get_internal_image(8512);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -1);
        alterables->values.set(1, 1);
        alterables->values.set(2, -1);
        alterables->values.set(3, 1);
        alterables->values.set(4, 1);
        alterables->values.set(5, 3);
        alterables->values.set(6, 2);
        alterables->values.set(7, 7);
        alterables->values.set(8, 3);
        alterables->values.set(9, 3);
        alterables->values.set(10, 2);
        alterables->values.set(11, 2);
    }
};
FrameObject * create_iconjoypad_91(int x, int y)
{
    return new (Active::pool.create()) IconJoypad_91(x, y);
}
class LivesSetting_92 : public Counter
{
public:
    LivesSetting_92(int x, int y) : Counter(x, y, LivesSetting_92_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("LivesSetting", 12);
#endif
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(1194);
            counter_images[4] = get_internal_image(1195);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_livessetting_92(int x, int y)
{
    return new (Counter::pool.create()) LivesSetting_92(x, y);
}
class ScreenRes_93 : public Counter
{
public:
    ScreenRes_93(int x, int y) : Counter(x, y, ScreenRes_93_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ScreenRes", 9);
#endif
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(1194);
            counter_images[4] = get_internal_image(1195);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 1;
        maximum = 9;
        set(1);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_screenres_93(int x, int y)
{
    return new (Counter::pool.create()) ScreenRes_93(x, y);
}
class MusicVolume_94 : public Counter
{
public:
    MusicVolume_94(int x, int y) : Counter(x, y, MusicVolume_94_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("MusicVolume", 11);
#endif
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(1194);
            counter_images[4] = get_internal_image(1195);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 100;
        set(100);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_musicvolume_94(int x, int y)
{
    return new (Counter::pool.create()) MusicVolume_94(x, y);
}
class ControllerSensitivity_95 : public Counter
{
public:
    ControllerSensitivity_95(int x, int y) : Counter(x, y, ControllerSensitivity_95_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ControllerSensitivity", 21);
#endif
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(1194);
            counter_images[4] = get_internal_image(1195);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 100;
        set(100);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_controllersensitivity_95(int x, int y)
{
    return new (Counter::pool.create()) ControllerSensitivity_95(x, y);
}
class ButtonName_97 : public TextBlitter
{
public:
    ButtonName_97(int x, int y) : TextBlitter(x, y, ButtonName_97_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ButtonName", 10);
#endif
        width = 132;
        height = 20;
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
        set_text(std::string("...", 3));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_buttonname_97(int x, int y)
{
    return new (TextBlitter::pool.create()) ButtonName_97(x, y);
}
static Image* images_active_98_0_0[2];
static Direction direction_active_98_0_0 = {0, 0, 0, 0, 1, images_active_98_0_0, 2};
static Animation anim_active_98_0 = {&direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, NULL, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0, &direction_active_98_0_0};
static Animation * anim_array_active_98[1] = {&anim_active_98_0};
static Animations anim_active_98 = {1, &anim_array_active_98[0]};
static bool anim_active_98_initialized;
class Active_98 : public Active
{
public:
    Active_98(int x, int y) : Active(x, y, Active_98_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_98;
        if (!anim_active_98_initialized) {
            anim_active_98_initialized = true;
            images_active_98_0_0[0] = get_internal_image(5444);
            images_active_98_0_0[1] = get_internal_image(8410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_98(int x, int y)
{
    return new (Active::pool.create()) Active_98(x, y);
}
static Image* images_controlnamelist_99_0_0[1];
static Direction direction_controlnamelist_99_0_0 = {0, 50, 50, 0, 1, images_controlnamelist_99_0_0, 1};
static Animation anim_controlnamelist_99_0 = {&direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, NULL, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0, &direction_controlnamelist_99_0_0};
static Animation * anim_array_controlnamelist_99[1] = {&anim_controlnamelist_99_0};
static Animations anim_controlnamelist_99 = {1, &anim_array_controlnamelist_99[0]};
static bool anim_controlnamelist_99_initialized;
class ControlNamelist_99 : public Active
{
public:
    ControlNamelist_99(int x, int y) : Active(x, y, ControlNamelist_99_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Control Namelist", 16);
#endif
        this->animations = &anim_controlnamelist_99;
        if (!anim_controlnamelist_99_initialized) {
            anim_controlnamelist_99_initialized = true;
            images_controlnamelist_99_0_0[0] = get_internal_image(5066);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_controlnamelist_99(int x, int y)
{
    return new (Active::pool.create()) ControlNamelist_99(x, y);
}
static Image* images_warningbox_100_0_0[1];
static Direction direction_warningbox_100_0_0 = {0, 50, 50, 0, 1, images_warningbox_100_0_0, 1};
static Animation anim_warningbox_100_0 = {&direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, NULL, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0, &direction_warningbox_100_0_0};
static Animation * anim_array_warningbox_100[1] = {&anim_warningbox_100_0};
static Animations anim_warningbox_100 = {1, &anim_array_warningbox_100[0]};
static bool anim_warningbox_100_initialized;
class WarningBox_100 : public Active
{
public:
    WarningBox_100(int x, int y) : Active(x, y, WarningBox_100_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WarningBox", 10);
#endif
        set_visible(false);
        this->animations = &anim_warningbox_100;
        if (!anim_warningbox_100_initialized) {
            anim_warningbox_100_initialized = true;
            images_warningbox_100_0_0[0] = get_internal_image(8515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 191);
        create_alterables();
    }
};
FrameObject * create_warningbox_100(int x, int y)
{
    return new (Active::pool.create()) WarningBox_100(x, y);
}
static Image* images_fileback_101_0_0[2];
static Direction direction_fileback_101_0_0 = {0, 0, 0, 0, 1, images_fileback_101_0_0, 2};
static Animation anim_fileback_101_0 = {&direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, NULL, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0, &direction_fileback_101_0_0};
static Animation * anim_array_fileback_101[1] = {&anim_fileback_101_0};
static Animations anim_fileback_101 = {1, &anim_array_fileback_101[0]};
static bool anim_fileback_101_initialized;
class FileBack_101 : public Active
{
public:
    FileBack_101(int x, int y) : Active(x, y, FileBack_101_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Back", 9);
#endif
        this->animations = &anim_fileback_101;
        if (!anim_fileback_101_initialized) {
            anim_fileback_101_initialized = true;
            images_fileback_101_0_0[0] = get_internal_image(4376);
            images_fileback_101_0_0[1] = get_internal_image(2609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 480);
    }
};
FrameObject * create_fileback_101(int x, int y)
{
    return new (Active::pool.create()) FileBack_101(x, y);
}
class FileCurrentStage_102 : public Counter
{
public:
    FileCurrentStage_102(int x, int y) : Counter(x, y, FileCurrentStage_102_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("File_CurrentStage", 17);
#endif
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 1;
        maximum = 99;
        set(1);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_filecurrentstage_102(int x, int y)
{
    return new (Counter::pool.create()) FileCurrentStage_102(x, y);
}
static Image* images_filestageicon_103_0_0[15];
static Direction direction_filestageicon_103_0_0 = {0, 50, 50, 0, 1, images_filestageicon_103_0_0, 15};
static Animation anim_filestageicon_103_0 = {&direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, NULL, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0, &direction_filestageicon_103_0_0};
static Animation * anim_array_filestageicon_103[1] = {&anim_filestageicon_103_0};
static Animations anim_filestageicon_103 = {1, &anim_array_filestageicon_103[0]};
static bool anim_filestageicon_103_initialized;
class FileStageIcon_103 : public Active
{
public:
    FileStageIcon_103(int x, int y) : Active(x, y, FileStageIcon_103_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("File_StageIcon", 14);
#endif
        this->animations = &anim_filestageicon_103;
        if (!anim_filestageicon_103_initialized) {
            anim_filestageicon_103_initialized = true;
            images_filestageicon_103_0_0[0] = get_internal_image(2581);
            images_filestageicon_103_0_0[1] = get_internal_image(1719);
            images_filestageicon_103_0_0[2] = get_internal_image(4652);
            images_filestageicon_103_0_0[3] = get_internal_image(4677);
            images_filestageicon_103_0_0[4] = get_internal_image(1492);
            images_filestageicon_103_0_0[5] = get_internal_image(7277);
            images_filestageicon_103_0_0[6] = get_internal_image(11767);
            images_filestageicon_103_0_0[7] = get_internal_image(13047);
            images_filestageicon_103_0_0[8] = get_internal_image(663);
            images_filestageicon_103_0_0[9] = get_internal_image(10129);
            images_filestageicon_103_0_0[10] = get_internal_image(5860);
            images_filestageicon_103_0_0[11] = get_internal_image(5862);
            images_filestageicon_103_0_0[12] = get_internal_image(15158);
            images_filestageicon_103_0_0[13] = get_internal_image(6744);
            images_filestageicon_103_0_0[14] = get_internal_image(2299);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_filestageicon_103(int x, int y)
{
    return new (Active::pool.create()) FileStageIcon_103(x, y);
}
static Image* images_fileicon_104_0_0[1];
static Direction direction_fileicon_104_0_0 = {0, 51, 51, 0, 1, images_fileicon_104_0_0, 1};
static Image* images_fileicon_104_0_1[1];
static Direction direction_fileicon_104_0_1 = {1, 50, 50, 0, 1, images_fileicon_104_0_1, 1};
static Image* images_fileicon_104_0_2[1];
static Direction direction_fileicon_104_0_2 = {2, 50, 50, 0, 1, images_fileicon_104_0_2, 1};
static Image* images_fileicon_104_0_3[1];
static Direction direction_fileicon_104_0_3 = {3, 50, 50, 0, 1, images_fileicon_104_0_3, 1};
static Image* images_fileicon_104_0_4[1];
static Direction direction_fileicon_104_0_4 = {4, 50, 50, 0, 1, images_fileicon_104_0_4, 1};
static Animation anim_fileicon_104_0 = {&direction_fileicon_104_0_0, &direction_fileicon_104_0_1, &direction_fileicon_104_0_2, &direction_fileicon_104_0_3, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, &direction_fileicon_104_0_4, NULL, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0, &direction_fileicon_104_0_0};
static Animation * anim_array_fileicon_104[1] = {&anim_fileicon_104_0};
static Animations anim_fileicon_104 = {1, &anim_array_fileicon_104[0]};
static bool anim_fileicon_104_initialized;
class FileIcon_104 : public Active
{
public:
    FileIcon_104(int x, int y) : Active(x, y, FileIcon_104_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("File_Icon", 9);
#endif
        this->animations = &anim_fileicon_104;
        if (!anim_fileicon_104_initialized) {
            anim_fileicon_104_initialized = true;
            images_fileicon_104_0_0[0] = get_internal_image(309);
            images_fileicon_104_0_1[0] = get_internal_image(487);
            images_fileicon_104_0_2[0] = get_internal_image(393);
            images_fileicon_104_0_3[0] = get_internal_image(393);
            images_fileicon_104_0_4[0] = get_internal_image(505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fileicon_104(int x, int y)
{
    return new (Active::pool.create()) FileIcon_104(x, y);
}
