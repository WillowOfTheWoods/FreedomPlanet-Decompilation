#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelParallaxPiece3_3813 : public SystemBox
{
public:
    LevelParallaxPiece3_3813(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3813_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 240;
        image = get_internal_image(10183);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3813(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3813(x, y);
}
class LevelParallaxPiece1_3814 : public SystemBox
{
public:
    LevelParallaxPiece1_3814(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3814_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 64;
        image = get_internal_image(1709);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3814(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3814(x, y);
}
static Image* images_customtile1_3815_0_0[1];
static Direction direction_customtile1_3815_0_0 = {0, 50, 50, 0, 1, images_customtile1_3815_0_0, 1};
static Animation anim_customtile1_3815_0 = {&direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, NULL, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0, &direction_customtile1_3815_0_0};
static Animation * anim_array_customtile1_3815[1] = {&anim_customtile1_3815_0};
static Animations anim_customtile1_3815 = {1, &anim_array_customtile1_3815[0]};
static bool anim_customtile1_3815_initialized;
class CustomTile1_3815 : public Active
{
public:
    CustomTile1_3815(int x, int y) : Active(x, y, CustomTile1_3815_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile1", 11);
#endif
        this->animations = &anim_customtile1_3815;
        if (!anim_customtile1_3815_initialized) {
            anim_customtile1_3815_initialized = true;
            images_customtile1_3815_0_0[0] = get_internal_image(9440);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_customtile1_3815(int x, int y)
{
    return new (Active::pool.create()) CustomTile1_3815(x, y);
}
static Image* images_customtile2_3816_0_0[1];
static Direction direction_customtile2_3816_0_0 = {0, 50, 50, 0, 1, images_customtile2_3816_0_0, 1};
static Animation anim_customtile2_3816_0 = {&direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, NULL, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0, &direction_customtile2_3816_0_0};
static Animation * anim_array_customtile2_3816[1] = {&anim_customtile2_3816_0};
static Animations anim_customtile2_3816 = {1, &anim_array_customtile2_3816[0]};
static bool anim_customtile2_3816_initialized;
class CustomTile2_3816 : public Active
{
public:
    CustomTile2_3816(int x, int y) : Active(x, y, CustomTile2_3816_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile2", 11);
#endif
        this->animations = &anim_customtile2_3816;
        if (!anim_customtile2_3816_initialized) {
            anim_customtile2_3816_initialized = true;
            images_customtile2_3816_0_0[0] = get_internal_image(9441);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_customtile2_3816(int x, int y)
{
    return new (Active::pool.create()) CustomTile2_3816(x, y);
}
static Image* images_customtile3_3817_0_0[1];
static Direction direction_customtile3_3817_0_0 = {0, 50, 50, 0, 1, images_customtile3_3817_0_0, 1};
static Animation anim_customtile3_3817_0 = {&direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, NULL, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0, &direction_customtile3_3817_0_0};
static Animation * anim_array_customtile3_3817[1] = {&anim_customtile3_3817_0};
static Animations anim_customtile3_3817 = {1, &anim_array_customtile3_3817[0]};
static bool anim_customtile3_3817_initialized;
class CustomTile3_3817 : public Active
{
public:
    CustomTile3_3817(int x, int y) : Active(x, y, CustomTile3_3817_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile3", 11);
#endif
        this->animations = &anim_customtile3_3817;
        if (!anim_customtile3_3817_initialized) {
            anim_customtile3_3817_initialized = true;
            images_customtile3_3817_0_0[0] = get_internal_image(9448);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_customtile3_3817(int x, int y)
{
    return new (Active::pool.create()) CustomTile3_3817(x, y);
}
static Image* images_customtile4_3818_0_0[1];
static Direction direction_customtile4_3818_0_0 = {0, 50, 50, 0, 1, images_customtile4_3818_0_0, 1};
static Animation anim_customtile4_3818_0 = {&direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, NULL, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0, &direction_customtile4_3818_0_0};
static Animation * anim_array_customtile4_3818[1] = {&anim_customtile4_3818_0};
static Animations anim_customtile4_3818 = {1, &anim_array_customtile4_3818[0]};
static bool anim_customtile4_3818_initialized;
class CustomTile4_3818 : public Active
{
public:
    CustomTile4_3818(int x, int y) : Active(x, y, CustomTile4_3818_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile4", 11);
#endif
        this->animations = &anim_customtile4_3818;
        if (!anim_customtile4_3818_initialized) {
            anim_customtile4_3818_initialized = true;
            images_customtile4_3818_0_0[0] = get_internal_image(9446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 4);
    }
};
FrameObject * create_customtile4_3818(int x, int y)
{
    return new (Active::pool.create()) CustomTile4_3818(x, y);
}
static Image* images_customtile5_3819_0_0[1];
static Direction direction_customtile5_3819_0_0 = {0, 50, 50, 0, 1, images_customtile5_3819_0_0, 1};
static Animation anim_customtile5_3819_0 = {&direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, NULL, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0, &direction_customtile5_3819_0_0};
static Animation * anim_array_customtile5_3819[1] = {&anim_customtile5_3819_0};
static Animations anim_customtile5_3819 = {1, &anim_array_customtile5_3819[0]};
static bool anim_customtile5_3819_initialized;
class CustomTile5_3819 : public Active
{
public:
    CustomTile5_3819(int x, int y) : Active(x, y, CustomTile5_3819_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile5", 11);
#endif
        this->animations = &anim_customtile5_3819;
        if (!anim_customtile5_3819_initialized) {
            anim_customtile5_3819_initialized = true;
            images_customtile5_3819_0_0[0] = get_internal_image(4387);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_customtile5_3819(int x, int y)
{
    return new (Active::pool.create()) CustomTile5_3819(x, y);
}
static Image* images_customtile6_3820_0_0[1];
static Direction direction_customtile6_3820_0_0 = {0, 50, 50, 0, 1, images_customtile6_3820_0_0, 1};
static Animation anim_customtile6_3820_0 = {&direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, NULL, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0, &direction_customtile6_3820_0_0};
static Animation * anim_array_customtile6_3820[1] = {&anim_customtile6_3820_0};
static Animations anim_customtile6_3820 = {1, &anim_array_customtile6_3820[0]};
static bool anim_customtile6_3820_initialized;
class CustomTile6_3820 : public Active
{
public:
    CustomTile6_3820(int x, int y) : Active(x, y, CustomTile6_3820_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile6", 11);
#endif
        this->animations = &anim_customtile6_3820;
        if (!anim_customtile6_3820_initialized) {
            anim_customtile6_3820_initialized = true;
            images_customtile6_3820_0_0[0] = get_internal_image(1057);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_customtile6_3820(int x, int y)
{
    return new (Active::pool.create()) CustomTile6_3820(x, y);
}
static Image* images_customtile7_3821_0_0[1];
static Direction direction_customtile7_3821_0_0 = {0, 50, 50, 0, 1, images_customtile7_3821_0_0, 1};
static Animation anim_customtile7_3821_0 = {&direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, NULL, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0, &direction_customtile7_3821_0_0};
static Animation * anim_array_customtile7_3821[1] = {&anim_customtile7_3821_0};
static Animations anim_customtile7_3821 = {1, &anim_array_customtile7_3821[0]};
static bool anim_customtile7_3821_initialized;
class CustomTile7_3821 : public Active
{
public:
    CustomTile7_3821(int x, int y) : Active(x, y, CustomTile7_3821_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile7", 11);
#endif
        this->animations = &anim_customtile7_3821;
        if (!anim_customtile7_3821_initialized) {
            anim_customtile7_3821_initialized = true;
            images_customtile7_3821_0_0[0] = get_internal_image(4343);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 7);
    }
};
FrameObject * create_customtile7_3821(int x, int y)
{
    return new (Active::pool.create()) CustomTile7_3821(x, y);
}
static Image* images_customtile8_3822_0_0[1];
static Direction direction_customtile8_3822_0_0 = {0, 50, 50, 0, 1, images_customtile8_3822_0_0, 1};
static Animation anim_customtile8_3822_0 = {&direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, NULL, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0, &direction_customtile8_3822_0_0};
static Animation * anim_array_customtile8_3822[1] = {&anim_customtile8_3822_0};
static Animations anim_customtile8_3822 = {1, &anim_array_customtile8_3822[0]};
static bool anim_customtile8_3822_initialized;
class CustomTile8_3822 : public Active
{
public:
    CustomTile8_3822(int x, int y) : Active(x, y, CustomTile8_3822_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile8", 11);
#endif
        this->animations = &anim_customtile8_3822;
        if (!anim_customtile8_3822_initialized) {
            anim_customtile8_3822_initialized = true;
            images_customtile8_3822_0_0[0] = get_internal_image(3650);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_customtile8_3822(int x, int y)
{
    return new (Active::pool.create()) CustomTile8_3822(x, y);
}
static Image* images_customtile9_3823_0_0[1];
static Direction direction_customtile9_3823_0_0 = {0, 50, 50, 0, 1, images_customtile9_3823_0_0, 1};
static Animation anim_customtile9_3823_0 = {&direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, NULL, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0, &direction_customtile9_3823_0_0};
static Animation * anim_array_customtile9_3823[1] = {&anim_customtile9_3823_0};
static Animations anim_customtile9_3823 = {1, &anim_array_customtile9_3823[0]};
static bool anim_customtile9_3823_initialized;
class CustomTile9_3823 : public Active
{
public:
    CustomTile9_3823(int x, int y) : Active(x, y, CustomTile9_3823_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile9", 11);
#endif
        this->animations = &anim_customtile9_3823;
        if (!anim_customtile9_3823_initialized) {
            anim_customtile9_3823_initialized = true;
            images_customtile9_3823_0_0[0] = get_internal_image(3646);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 9);
    }
};
FrameObject * create_customtile9_3823(int x, int y)
{
    return new (Active::pool.create()) CustomTile9_3823(x, y);
}
static Image* images_customtile10_3824_0_0[1];
static Direction direction_customtile10_3824_0_0 = {0, 50, 50, 0, 1, images_customtile10_3824_0_0, 1};
static Animation anim_customtile10_3824_0 = {&direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, NULL, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0, &direction_customtile10_3824_0_0};
static Animation * anim_array_customtile10_3824[1] = {&anim_customtile10_3824_0};
static Animations anim_customtile10_3824 = {1, &anim_array_customtile10_3824[0]};
static bool anim_customtile10_3824_initialized;
class CustomTile10_3824 : public Active
{
public:
    CustomTile10_3824(int x, int y) : Active(x, y, CustomTile10_3824_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile10", 12);
#endif
        this->animations = &anim_customtile10_3824;
        if (!anim_customtile10_3824_initialized) {
            anim_customtile10_3824_initialized = true;
            images_customtile10_3824_0_0[0] = get_internal_image(3391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_customtile10_3824(int x, int y)
{
    return new (Active::pool.create()) CustomTile10_3824(x, y);
}
static Image* images_customtile11_3825_0_0[1];
static Direction direction_customtile11_3825_0_0 = {0, 50, 50, 0, 1, images_customtile11_3825_0_0, 1};
static Animation anim_customtile11_3825_0 = {&direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, NULL, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0, &direction_customtile11_3825_0_0};
static Animation * anim_array_customtile11_3825[1] = {&anim_customtile11_3825_0};
static Animations anim_customtile11_3825 = {1, &anim_array_customtile11_3825[0]};
static bool anim_customtile11_3825_initialized;
class CustomTile11_3825 : public Active
{
public:
    CustomTile11_3825(int x, int y) : Active(x, y, CustomTile11_3825_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile11", 12);
#endif
        this->animations = &anim_customtile11_3825;
        if (!anim_customtile11_3825_initialized) {
            anim_customtile11_3825_initialized = true;
            images_customtile11_3825_0_0[0] = get_internal_image(1607);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 11);
    }
};
FrameObject * create_customtile11_3825(int x, int y)
{
    return new (Active::pool.create()) CustomTile11_3825(x, y);
}
static Image* images_customtile12_3826_0_0[1];
static Direction direction_customtile12_3826_0_0 = {0, 50, 50, 0, 1, images_customtile12_3826_0_0, 1};
static Animation anim_customtile12_3826_0 = {&direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, NULL, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0, &direction_customtile12_3826_0_0};
static Animation * anim_array_customtile12_3826[1] = {&anim_customtile12_3826_0};
static Animations anim_customtile12_3826 = {1, &anim_array_customtile12_3826[0]};
static bool anim_customtile12_3826_initialized;
class CustomTile12_3826 : public Active
{
public:
    CustomTile12_3826(int x, int y) : Active(x, y, CustomTile12_3826_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile12", 12);
#endif
        this->animations = &anim_customtile12_3826;
        if (!anim_customtile12_3826_initialized) {
            anim_customtile12_3826_initialized = true;
            images_customtile12_3826_0_0[0] = get_internal_image(9437);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_customtile12_3826(int x, int y)
{
    return new (Active::pool.create()) CustomTile12_3826(x, y);
}
static Image* images_customtile13_3827_0_0[1];
static Direction direction_customtile13_3827_0_0 = {0, 50, 50, 0, 1, images_customtile13_3827_0_0, 1};
static Animation anim_customtile13_3827_0 = {&direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, NULL, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0, &direction_customtile13_3827_0_0};
static Animation * anim_array_customtile13_3827[1] = {&anim_customtile13_3827_0};
static Animations anim_customtile13_3827 = {1, &anim_array_customtile13_3827[0]};
static bool anim_customtile13_3827_initialized;
class CustomTile13_3827 : public Active
{
public:
    CustomTile13_3827(int x, int y) : Active(x, y, CustomTile13_3827_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile13", 12);
#endif
        this->animations = &anim_customtile13_3827;
        if (!anim_customtile13_3827_initialized) {
            anim_customtile13_3827_initialized = true;
            images_customtile13_3827_0_0[0] = get_internal_image(9439);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 13);
    }
};
FrameObject * create_customtile13_3827(int x, int y)
{
    return new (Active::pool.create()) CustomTile13_3827(x, y);
}
static Image* images_customtile14_3828_0_0[1];
static Direction direction_customtile14_3828_0_0 = {0, 50, 50, 0, 1, images_customtile14_3828_0_0, 1};
static Animation anim_customtile14_3828_0 = {&direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, NULL, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0, &direction_customtile14_3828_0_0};
static Animation * anim_array_customtile14_3828[1] = {&anim_customtile14_3828_0};
static Animations anim_customtile14_3828 = {1, &anim_array_customtile14_3828[0]};
static bool anim_customtile14_3828_initialized;
class CustomTile14_3828 : public Active
{
public:
    CustomTile14_3828(int x, int y) : Active(x, y, CustomTile14_3828_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile14", 12);
#endif
        this->animations = &anim_customtile14_3828;
        if (!anim_customtile14_3828_initialized) {
            anim_customtile14_3828_initialized = true;
            images_customtile14_3828_0_0[0] = get_internal_image(9432);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 14);
    }
};
FrameObject * create_customtile14_3828(int x, int y)
{
    return new (Active::pool.create()) CustomTile14_3828(x, y);
}
static Image* images_customtile15_3829_0_0[1];
static Direction direction_customtile15_3829_0_0 = {0, 50, 50, 0, 1, images_customtile15_3829_0_0, 1};
static Animation anim_customtile15_3829_0 = {&direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, NULL, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0, &direction_customtile15_3829_0_0};
static Animation * anim_array_customtile15_3829[1] = {&anim_customtile15_3829_0};
static Animations anim_customtile15_3829 = {1, &anim_array_customtile15_3829[0]};
static bool anim_customtile15_3829_initialized;
class CustomTile15_3829 : public Active
{
public:
    CustomTile15_3829(int x, int y) : Active(x, y, CustomTile15_3829_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile15", 12);
#endif
        this->animations = &anim_customtile15_3829;
        if (!anim_customtile15_3829_initialized) {
            anim_customtile15_3829_initialized = true;
            images_customtile15_3829_0_0[0] = get_internal_image(9435);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_customtile15_3829(int x, int y)
{
    return new (Active::pool.create()) CustomTile15_3829(x, y);
}
static Image* images_customtile16_3830_0_0[1];
static Direction direction_customtile16_3830_0_0 = {0, 50, 50, 0, 1, images_customtile16_3830_0_0, 1};
static Animation anim_customtile16_3830_0 = {&direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, NULL, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0, &direction_customtile16_3830_0_0};
static Animation * anim_array_customtile16_3830[1] = {&anim_customtile16_3830_0};
static Animations anim_customtile16_3830 = {1, &anim_array_customtile16_3830[0]};
static bool anim_customtile16_3830_initialized;
class CustomTile16_3830 : public Active
{
public:
    CustomTile16_3830(int x, int y) : Active(x, y, CustomTile16_3830_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile16", 12);
#endif
        this->animations = &anim_customtile16_3830;
        if (!anim_customtile16_3830_initialized) {
            anim_customtile16_3830_initialized = true;
            images_customtile16_3830_0_0[0] = get_internal_image(1973);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 16);
    }
};
FrameObject * create_customtile16_3830(int x, int y)
{
    return new (Active::pool.create()) CustomTile16_3830(x, y);
}
static Image* images_customtile17_3831_0_0[1];
static Direction direction_customtile17_3831_0_0 = {0, 50, 50, 0, 1, images_customtile17_3831_0_0, 1};
static Animation anim_customtile17_3831_0 = {&direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, NULL, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0, &direction_customtile17_3831_0_0};
static Animation * anim_array_customtile17_3831[1] = {&anim_customtile17_3831_0};
static Animations anim_customtile17_3831 = {1, &anim_array_customtile17_3831[0]};
static bool anim_customtile17_3831_initialized;
class CustomTile17_3831 : public Active
{
public:
    CustomTile17_3831(int x, int y) : Active(x, y, CustomTile17_3831_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile17", 12);
#endif
        this->animations = &anim_customtile17_3831;
        if (!anim_customtile17_3831_initialized) {
            anim_customtile17_3831_initialized = true;
            images_customtile17_3831_0_0[0] = get_internal_image(2003);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 17);
    }
};
FrameObject * create_customtile17_3831(int x, int y)
{
    return new (Active::pool.create()) CustomTile17_3831(x, y);
}
static Image* images_customtile18_3832_0_0[1];
static Direction direction_customtile18_3832_0_0 = {0, 50, 50, 0, 1, images_customtile18_3832_0_0, 1};
static Animation anim_customtile18_3832_0 = {&direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, NULL, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0, &direction_customtile18_3832_0_0};
static Animation * anim_array_customtile18_3832[1] = {&anim_customtile18_3832_0};
static Animations anim_customtile18_3832 = {1, &anim_array_customtile18_3832[0]};
static bool anim_customtile18_3832_initialized;
class CustomTile18_3832 : public Active
{
public:
    CustomTile18_3832(int x, int y) : Active(x, y, CustomTile18_3832_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile18", 12);
#endif
        this->animations = &anim_customtile18_3832;
        if (!anim_customtile18_3832_initialized) {
            anim_customtile18_3832_initialized = true;
            images_customtile18_3832_0_0[0] = get_internal_image(2836);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 18);
    }
};
FrameObject * create_customtile18_3832(int x, int y)
{
    return new (Active::pool.create()) CustomTile18_3832(x, y);
}
static Image* images_customtile19_3833_0_0[1];
static Direction direction_customtile19_3833_0_0 = {0, 50, 50, 0, 1, images_customtile19_3833_0_0, 1};
static Animation anim_customtile19_3833_0 = {&direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, NULL, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0, &direction_customtile19_3833_0_0};
static Animation * anim_array_customtile19_3833[1] = {&anim_customtile19_3833_0};
static Animations anim_customtile19_3833 = {1, &anim_array_customtile19_3833[0]};
static bool anim_customtile19_3833_initialized;
class CustomTile19_3833 : public Active
{
public:
    CustomTile19_3833(int x, int y) : Active(x, y, CustomTile19_3833_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile19", 12);
#endif
        this->animations = &anim_customtile19_3833;
        if (!anim_customtile19_3833_initialized) {
            anim_customtile19_3833_initialized = true;
            images_customtile19_3833_0_0[0] = get_internal_image(2863);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 19);
    }
};
FrameObject * create_customtile19_3833(int x, int y)
{
    return new (Active::pool.create()) CustomTile19_3833(x, y);
}
static Image* images_customtile20_3834_0_0[1];
static Direction direction_customtile20_3834_0_0 = {0, 50, 50, 0, 1, images_customtile20_3834_0_0, 1};
static Animation anim_customtile20_3834_0 = {&direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, NULL, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0, &direction_customtile20_3834_0_0};
static Animation * anim_array_customtile20_3834[1] = {&anim_customtile20_3834_0};
static Animations anim_customtile20_3834 = {1, &anim_array_customtile20_3834[0]};
static bool anim_customtile20_3834_initialized;
class CustomTile20_3834 : public Active
{
public:
    CustomTile20_3834(int x, int y) : Active(x, y, CustomTile20_3834_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile20", 12);
#endif
        this->animations = &anim_customtile20_3834;
        if (!anim_customtile20_3834_initialized) {
            anim_customtile20_3834_initialized = true;
            images_customtile20_3834_0_0[0] = get_internal_image(3643);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_customtile20_3834(int x, int y)
{
    return new (Active::pool.create()) CustomTile20_3834(x, y);
}
static Image* images_customtile21_3835_0_0[1];
static Direction direction_customtile21_3835_0_0 = {0, 50, 50, 0, 1, images_customtile21_3835_0_0, 1};
static Animation anim_customtile21_3835_0 = {&direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, NULL, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0, &direction_customtile21_3835_0_0};
static Animation * anim_array_customtile21_3835[1] = {&anim_customtile21_3835_0};
static Animations anim_customtile21_3835 = {1, &anim_array_customtile21_3835[0]};
static bool anim_customtile21_3835_initialized;
class CustomTile21_3835 : public Active
{
public:
    CustomTile21_3835(int x, int y) : Active(x, y, CustomTile21_3835_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile21", 12);
#endif
        this->animations = &anim_customtile21_3835;
        if (!anim_customtile21_3835_initialized) {
            anim_customtile21_3835_initialized = true;
            images_customtile21_3835_0_0[0] = get_internal_image(3684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 21);
    }
};
FrameObject * create_customtile21_3835(int x, int y)
{
    return new (Active::pool.create()) CustomTile21_3835(x, y);
}
static Image* images_customtile22_3836_0_0[1];
static Direction direction_customtile22_3836_0_0 = {0, 50, 50, 0, 1, images_customtile22_3836_0_0, 1};
static Animation anim_customtile22_3836_0 = {&direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, NULL, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0, &direction_customtile22_3836_0_0};
static Animation * anim_array_customtile22_3836[1] = {&anim_customtile22_3836_0};
static Animations anim_customtile22_3836 = {1, &anim_array_customtile22_3836[0]};
static bool anim_customtile22_3836_initialized;
class CustomTile22_3836 : public Active
{
public:
    CustomTile22_3836(int x, int y) : Active(x, y, CustomTile22_3836_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile22", 12);
#endif
        this->animations = &anim_customtile22_3836;
        if (!anim_customtile22_3836_initialized) {
            anim_customtile22_3836_initialized = true;
            images_customtile22_3836_0_0[0] = get_internal_image(3847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 22);
    }
};
FrameObject * create_customtile22_3836(int x, int y)
{
    return new (Active::pool.create()) CustomTile22_3836(x, y);
}
static Image* images_customtile23_3837_0_0[1];
static Direction direction_customtile23_3837_0_0 = {0, 50, 50, 0, 1, images_customtile23_3837_0_0, 1};
static Animation anim_customtile23_3837_0 = {&direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, NULL, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0, &direction_customtile23_3837_0_0};
static Animation * anim_array_customtile23_3837[1] = {&anim_customtile23_3837_0};
static Animations anim_customtile23_3837 = {1, &anim_array_customtile23_3837[0]};
static bool anim_customtile23_3837_initialized;
class CustomTile23_3837 : public Active
{
public:
    CustomTile23_3837(int x, int y) : Active(x, y, CustomTile23_3837_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile23", 12);
#endif
        this->animations = &anim_customtile23_3837;
        if (!anim_customtile23_3837_initialized) {
            anim_customtile23_3837_initialized = true;
            images_customtile23_3837_0_0[0] = get_internal_image(3686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 23);
    }
};
FrameObject * create_customtile23_3837(int x, int y)
{
    return new (Active::pool.create()) CustomTile23_3837(x, y);
}
static Image* images_customtile24_3838_0_0[1];
static Direction direction_customtile24_3838_0_0 = {0, 50, 50, 0, 1, images_customtile24_3838_0_0, 1};
static Animation anim_customtile24_3838_0 = {&direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, NULL, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0, &direction_customtile24_3838_0_0};
static Animation * anim_array_customtile24_3838[1] = {&anim_customtile24_3838_0};
static Animations anim_customtile24_3838 = {1, &anim_array_customtile24_3838[0]};
static bool anim_customtile24_3838_initialized;
class CustomTile24_3838 : public Active
{
public:
    CustomTile24_3838(int x, int y) : Active(x, y, CustomTile24_3838_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile24", 12);
#endif
        this->animations = &anim_customtile24_3838;
        if (!anim_customtile24_3838_initialized) {
            anim_customtile24_3838_initialized = true;
            images_customtile24_3838_0_0[0] = get_internal_image(4383);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 24);
    }
};
FrameObject * create_customtile24_3838(int x, int y)
{
    return new (Active::pool.create()) CustomTile24_3838(x, y);
}
static Image* images_customtile25_3839_0_0[1];
static Direction direction_customtile25_3839_0_0 = {0, 50, 50, 0, 1, images_customtile25_3839_0_0, 1};
static Animation anim_customtile25_3839_0 = {&direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, NULL, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0, &direction_customtile25_3839_0_0};
static Animation * anim_array_customtile25_3839[1] = {&anim_customtile25_3839_0};
static Animations anim_customtile25_3839 = {1, &anim_array_customtile25_3839[0]};
static bool anim_customtile25_3839_initialized;
class CustomTile25_3839 : public Active
{
public:
    CustomTile25_3839(int x, int y) : Active(x, y, CustomTile25_3839_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile25", 12);
#endif
        this->animations = &anim_customtile25_3839;
        if (!anim_customtile25_3839_initialized) {
            anim_customtile25_3839_initialized = true;
            images_customtile25_3839_0_0[0] = get_internal_image(4384);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_customtile25_3839(int x, int y)
{
    return new (Active::pool.create()) CustomTile25_3839(x, y);
}
static Image* images_customtile26_3840_0_0[1];
static Direction direction_customtile26_3840_0_0 = {0, 50, 50, 0, 1, images_customtile26_3840_0_0, 1};
static Animation anim_customtile26_3840_0 = {&direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, NULL, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0, &direction_customtile26_3840_0_0};
static Animation * anim_array_customtile26_3840[1] = {&anim_customtile26_3840_0};
static Animations anim_customtile26_3840 = {1, &anim_array_customtile26_3840[0]};
static bool anim_customtile26_3840_initialized;
class CustomTile26_3840 : public Active
{
public:
    CustomTile26_3840(int x, int y) : Active(x, y, CustomTile26_3840_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile26", 12);
#endif
        this->animations = &anim_customtile26_3840;
        if (!anim_customtile26_3840_initialized) {
            anim_customtile26_3840_initialized = true;
            images_customtile26_3840_0_0[0] = get_internal_image(4451);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 26);
    }
};
FrameObject * create_customtile26_3840(int x, int y)
{
    return new (Active::pool.create()) CustomTile26_3840(x, y);
}
static Image* images_customtile27_3841_0_0[1];
static Direction direction_customtile27_3841_0_0 = {0, 50, 50, 0, 1, images_customtile27_3841_0_0, 1};
static Animation anim_customtile27_3841_0 = {&direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, NULL, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0, &direction_customtile27_3841_0_0};
static Animation * anim_array_customtile27_3841[1] = {&anim_customtile27_3841_0};
static Animations anim_customtile27_3841 = {1, &anim_array_customtile27_3841[0]};
static bool anim_customtile27_3841_initialized;
class CustomTile27_3841 : public Active
{
public:
    CustomTile27_3841(int x, int y) : Active(x, y, CustomTile27_3841_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CustomTile27", 12);
#endif
        this->animations = &anim_customtile27_3841;
        if (!anim_customtile27_3841_initialized) {
            anim_customtile27_3841_initialized = true;
            images_customtile27_3841_0_0[0] = get_internal_image(4449);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 27);
    }
};
FrameObject * create_customtile27_3841(int x, int y)
{
    return new (Active::pool.create()) CustomTile27_3841(x, y);
}
static Image* images_customtile28_3842_0_0[1];
static Direction direction_customtile28_3842_0_0 = {0, 50, 50, 0, 1, images_customtile28_3842_0_0, 1};
static Animation anim_customtile28_3842_0 = {&direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, NULL, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0, &direction_customtile28_3842_0_0};
static Animation * anim_array_customtile28_3842[1] = {&anim_customtile28_3842_0};
static Animations anim_customtile28_3842 = {1, &anim_array_customtile28_3842[0]};
static bool anim_customtile28_3842_initialized;
class CustomTile28_3842 : public Active
{
public:
    CustomTile28_3842(int x, int y) : Active(x, y, CustomTile28_3842_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile28", 12);
#endif
        this->animations = &anim_customtile28_3842;
        if (!anim_customtile28_3842_initialized) {
            anim_customtile28_3842_initialized = true;
            images_customtile28_3842_0_0[0] = get_internal_image(1721);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_customtile28_3842(int x, int y)
{
    return new (Active::pool.create()) CustomTile28_3842(x, y);
}
static Image* images_gimmickhangingidlebar_3843_0_0[1];
static Direction direction_gimmickhangingidlebar_3843_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlebar_3843_0_0, 1};
static Animation anim_gimmickhangingidlebar_3843_0 = {&direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, NULL, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0, &direction_gimmickhangingidlebar_3843_0_0};
static Animation * anim_array_gimmickhangingidlebar_3843[1] = {&anim_gimmickhangingidlebar_3843_0};
static Animations anim_gimmickhangingidlebar_3843 = {1, &anim_array_gimmickhangingidlebar_3843[0]};
static bool anim_gimmickhangingidlebar_3843_initialized;
class GimmickHangingIdleBar_3843 : public Active
{
public:
    GimmickHangingIdleBar_3843(int x, int y) : Active(x, y, GimmickHangingIdleBar_3843_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Bar", 23);
#endif
        this->animations = &anim_gimmickhangingidlebar_3843;
        if (!anim_gimmickhangingidlebar_3843_initialized) {
            anim_gimmickhangingidlebar_3843_initialized = true;
            images_gimmickhangingidlebar_3843_0_0[0] = get_internal_image(3995);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 123);
    }
};
FrameObject * create_gimmickhangingidlebar_3843(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleBar_3843(x, y);
}
static Image* images_laddermaker_3844_0_0[1];
static Direction direction_laddermaker_3844_0_0 = {0, 50, 50, 0, 1, images_laddermaker_3844_0_0, 1};
static Animation anim_laddermaker_3844_0 = {&direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, NULL, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0, &direction_laddermaker_3844_0_0};
static Animation * anim_array_laddermaker_3844[1] = {&anim_laddermaker_3844_0};
static Animations anim_laddermaker_3844 = {1, &anim_array_laddermaker_3844[0]};
static bool anim_laddermaker_3844_initialized;
class LadderMaker_3844 : public Active
{
public:
    LadderMaker_3844(int x, int y) : Active(x, y, LadderMaker_3844_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Ladder_maker", 12);
#endif
        this->animations = &anim_laddermaker_3844;
        if (!anim_laddermaker_3844_initialized) {
            anim_laddermaker_3844_initialized = true;
            images_laddermaker_3844_0_0[0] = get_internal_image(1725);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 118);
    }
};
FrameObject * create_laddermaker_3844(int x, int y)
{
    return new (Active::pool.create()) LadderMaker_3844(x, y);
}
static Image* images_objecttargetmaker_3845_0_0[1];
static Direction direction_objecttargetmaker_3845_0_0 = {0, 50, 50, 0, 1, images_objecttargetmaker_3845_0_0, 1};
static Animation anim_objecttargetmaker_3845_0 = {&direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, NULL, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0, &direction_objecttargetmaker_3845_0_0};
static Animation * anim_array_objecttargetmaker_3845[1] = {&anim_objecttargetmaker_3845_0};
static Animations anim_objecttargetmaker_3845 = {1, &anim_array_objecttargetmaker_3845[0]};
static bool anim_objecttargetmaker_3845_initialized;
class ObjectTargetMaker_3845 : public Active
{
public:
    ObjectTargetMaker_3845(int x, int y) : Active(x, y, ObjectTargetMaker_3845_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_TargetMaker", 18);
#endif
        this->animations = &anim_objecttargetmaker_3845;
        if (!anim_objecttargetmaker_3845_initialized) {
            anim_objecttargetmaker_3845_initialized = true;
            images_objecttargetmaker_3845_0_0[0] = get_internal_image(4456);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 201);
    }
};
FrameObject * create_objecttargetmaker_3845(int x, int y)
{
    return new (Active::pool.create()) ObjectTargetMaker_3845(x, y);
}
static Image* images_startlocationmaker_3846_0_0[1];
static Direction direction_startlocationmaker_3846_0_0 = {0, 50, 50, 0, 1, images_startlocationmaker_3846_0_0, 1};
static Animation anim_startlocationmaker_3846_0 = {&direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, NULL, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0, &direction_startlocationmaker_3846_0_0};
static Animation * anim_array_startlocationmaker_3846[1] = {&anim_startlocationmaker_3846_0};
static Animations anim_startlocationmaker_3846 = {1, &anim_array_startlocationmaker_3846[0]};
static bool anim_startlocationmaker_3846_initialized;
class StartLocationMaker_3846 : public Active
{
public:
    StartLocationMaker_3846(int x, int y) : Active(x, y, StartLocationMaker_3846_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("StartLocation_Maker", 19);
#endif
        this->animations = &anim_startlocationmaker_3846;
        if (!anim_startlocationmaker_3846_initialized) {
            anim_startlocationmaker_3846_initialized = true;
            images_startlocationmaker_3846_0_0[0] = get_internal_image(1946);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 200);
    }
};
FrameObject * create_startlocationmaker_3846(int x, int y)
{
    return new (Active::pool.create()) StartLocationMaker_3846(x, y);
}
static Image* images_objectmonitormaker_3847_0_0[1];
static Direction direction_objectmonitormaker_3847_0_0 = {0, 50, 50, 0, 1, images_objectmonitormaker_3847_0_0, 1};
static Animation anim_objectmonitormaker_3847_0 = {&direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, NULL, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0, &direction_objectmonitormaker_3847_0_0};
static Animation * anim_array_objectmonitormaker_3847[1] = {&anim_objectmonitormaker_3847_0};
static Animations anim_objectmonitormaker_3847 = {1, &anim_array_objectmonitormaker_3847[0]};
static bool anim_objectmonitormaker_3847_initialized;
class ObjectMonitorMaker_3847 : public Active
{
public:
    ObjectMonitorMaker_3847(int x, int y) : Active(x, y, ObjectMonitorMaker_3847_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_MonitorMaker", 19);
#endif
        this->animations = &anim_objectmonitormaker_3847;
        if (!anim_objectmonitormaker_3847_initialized) {
            anim_objectmonitormaker_3847_initialized = true;
            images_objectmonitormaker_3847_0_0[0] = get_internal_image(4464);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 202);
    }
};
FrameObject * create_objectmonitormaker_3847(int x, int y)
{
    return new (Active::pool.create()) ObjectMonitorMaker_3847(x, y);
}
static Image* images_objectbombmaker_3848_0_0[1];
static Direction direction_objectbombmaker_3848_0_0 = {0, 50, 50, 0, 1, images_objectbombmaker_3848_0_0, 1};
static Animation anim_objectbombmaker_3848_0 = {&direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, NULL, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0, &direction_objectbombmaker_3848_0_0};
static Animation * anim_array_objectbombmaker_3848[1] = {&anim_objectbombmaker_3848_0};
static Animations anim_objectbombmaker_3848 = {1, &anim_array_objectbombmaker_3848[0]};
static bool anim_objectbombmaker_3848_initialized;
class ObjectBombMaker_3848 : public Active
{
public:
    ObjectBombMaker_3848(int x, int y) : Active(x, y, ObjectBombMaker_3848_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_BombMaker", 16);
#endif
        this->animations = &anim_objectbombmaker_3848;
        if (!anim_objectbombmaker_3848_initialized) {
            anim_objectbombmaker_3848_initialized = true;
            images_objectbombmaker_3848_0_0[0] = get_internal_image(4473);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 203);
    }
};
FrameObject * create_objectbombmaker_3848(int x, int y)
{
    return new (Active::pool.create()) ObjectBombMaker_3848(x, y);
}
static Image* images_objecttarget_3849_0_0[10];
static Direction direction_objecttarget_3849_0_0 = {0, 14, 14, 0, -1, images_objecttarget_3849_0_0, 10};
static Animation anim_objecttarget_3849_0 = {&direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, NULL, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0, &direction_objecttarget_3849_0_0};
static Image* images_objecttarget_3849_7_0[7];
static Direction direction_objecttarget_3849_7_0 = {0, 50, 50, 0, -1, images_objecttarget_3849_7_0, 7};
static Animation anim_objecttarget_3849_7 = {&direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, NULL, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0, &direction_objecttarget_3849_7_0};
static Animation * anim_array_objecttarget_3849[8] = {&anim_objecttarget_3849_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objecttarget_3849_7};
static Animations anim_objecttarget_3849 = {8, &anim_array_objecttarget_3849[0]};
static bool anim_objecttarget_3849_initialized;
class ObjectTarget_3849 : public Active
{
public:
    ObjectTarget_3849(int x, int y) : Active(x, y, ObjectTarget_3849_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_Target", 13);
#endif
        this->animations = &anim_objecttarget_3849;
        if (!anim_objecttarget_3849_initialized) {
            anim_objecttarget_3849_initialized = true;
            images_objecttarget_3849_0_0[0] = get_internal_image(561);
            images_objecttarget_3849_0_0[1] = get_internal_image(1119);
            images_objecttarget_3849_0_0[2] = get_internal_image(2602);
            images_objecttarget_3849_0_0[3] = get_internal_image(3088);
            images_objecttarget_3849_0_0[4] = get_internal_image(3158);
            images_objecttarget_3849_0_0[5] = get_internal_image(3224);
            images_objecttarget_3849_0_0[6] = get_internal_image(3392);
            images_objecttarget_3849_0_0[7] = get_internal_image(3499);
            images_objecttarget_3849_0_0[8] = get_internal_image(3500);
            images_objecttarget_3849_0_0[9] = get_internal_image(3501);
            images_objecttarget_3849_7_0[0] = get_internal_image(561);
            images_objecttarget_3849_7_0[1] = get_internal_image(3522);
            images_objecttarget_3849_7_0[2] = get_internal_image(3526);
            images_objecttarget_3849_7_0[3] = get_internal_image(3530);
            images_objecttarget_3849_7_0[4] = get_internal_image(3526);
            images_objecttarget_3849_7_0[5] = get_internal_image(3529);
            images_objecttarget_3849_7_0[6] = get_internal_image(3500);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objecttarget_3849(int x, int y)
{
    return new (Active::pool.create()) ObjectTarget_3849(x, y);
}
static Image* images_gimmickhangingidlesensor_3850_0_0[1];
static Direction direction_gimmickhangingidlesensor_3850_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlesensor_3850_0_0, 1};
static Animation anim_gimmickhangingidlesensor_3850_0 = {&direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, NULL, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0, &direction_gimmickhangingidlesensor_3850_0_0};
static Animation * anim_array_gimmickhangingidlesensor_3850[1] = {&anim_gimmickhangingidlesensor_3850_0};
static Animations anim_gimmickhangingidlesensor_3850 = {1, &anim_array_gimmickhangingidlesensor_3850[0]};
static bool anim_gimmickhangingidlesensor_3850_initialized;
class GimmickHangingIdleSensor_3850 : public Active
{
public:
    GimmickHangingIdleSensor_3850(int x, int y) : Active(x, y, GimmickHangingIdleSensor_3850_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Sensor", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlesensor_3850;
        if (!anim_gimmickhangingidlesensor_3850_initialized) {
            anim_gimmickhangingidlesensor_3850_initialized = true;
            images_gimmickhangingidlesensor_3850_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlesensor_3850(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSensor_3850(x, y);
}
static Image* images_objectspiketrap_3851_0_0[1];
static Direction direction_objectspiketrap_3851_0_0 = {0, 25, 25, 0, -1, images_objectspiketrap_3851_0_0, 1};
static Animation anim_objectspiketrap_3851_0 = {&direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, NULL, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0, &direction_objectspiketrap_3851_0_0};
static Animation * anim_array_objectspiketrap_3851[1] = {&anim_objectspiketrap_3851_0};
static Animations anim_objectspiketrap_3851 = {1, &anim_array_objectspiketrap_3851[0]};
static bool anim_objectspiketrap_3851_initialized;
class ObjectSpikeTrap_3851 : public Active
{
public:
    ObjectSpikeTrap_3851(int x, int y) : Active(x, y, ObjectSpikeTrap_3851_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SpikeTrap", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectspiketrap_3851;
        if (!anim_objectspiketrap_3851_initialized) {
            anim_objectspiketrap_3851_initialized = true;
            images_objectspiketrap_3851_0_0[0] = get_internal_image(335);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectspiketrap_3851(int x, int y)
{
    return new (Active::pool.create()) ObjectSpikeTrap_3851(x, y);
}
static Image* images_objectspiketrapmask_3852_0_0[9];
static Direction direction_objectspiketrapmask_3852_0_0 = {0, 0, 0, 0, -1, images_objectspiketrapmask_3852_0_0, 9};
static Animation anim_objectspiketrapmask_3852_0 = {&direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, NULL, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0, &direction_objectspiketrapmask_3852_0_0};
static Animation * anim_array_objectspiketrapmask_3852[1] = {&anim_objectspiketrapmask_3852_0};
static Animations anim_objectspiketrapmask_3852 = {1, &anim_array_objectspiketrapmask_3852[0]};
static bool anim_objectspiketrapmask_3852_initialized;
class ObjectSpikeTrapMask_3852 : public Active
{
public:
    ObjectSpikeTrapMask_3852(int x, int y) : Active(x, y, ObjectSpikeTrapMask_3852_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_SpikeTrapMask", 20);
#endif
        this->animations = &anim_objectspiketrapmask_3852;
        if (!anim_objectspiketrapmask_3852_initialized) {
            anim_objectspiketrapmask_3852_initialized = true;
            images_objectspiketrapmask_3852_0_0[0] = get_internal_image(11799);
            images_objectspiketrapmask_3852_0_0[1] = get_internal_image(11800);
            images_objectspiketrapmask_3852_0_0[2] = get_internal_image(11801);
            images_objectspiketrapmask_3852_0_0[3] = get_internal_image(11802);
            images_objectspiketrapmask_3852_0_0[4] = get_internal_image(11803);
            images_objectspiketrapmask_3852_0_0[5] = get_internal_image(11804);
            images_objectspiketrapmask_3852_0_0[6] = get_internal_image(11805);
            images_objectspiketrapmask_3852_0_0[7] = get_internal_image(11806);
            images_objectspiketrapmask_3852_0_0[8] = get_internal_image(11829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 119);
    }
};
FrameObject * create_objectspiketrapmask_3852(int x, int y)
{
    return new (Active::pool.create()) ObjectSpikeTrapMask_3852(x, y);
}
static Image* images_customtile29_3853_0_0[1];
static Direction direction_customtile29_3853_0_0 = {0, 50, 50, 0, 1, images_customtile29_3853_0_0, 1};
static Animation anim_customtile29_3853_0 = {&direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, NULL, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0, &direction_customtile29_3853_0_0};
static Animation * anim_array_customtile29_3853[1] = {&anim_customtile29_3853_0};
static Animations anim_customtile29_3853 = {1, &anim_array_customtile29_3853[0]};
static bool anim_customtile29_3853_initialized;
class CustomTile29_3853 : public Active
{
public:
    CustomTile29_3853(int x, int y) : Active(x, y, CustomTile29_3853_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("CustomTile29", 12);
#endif
        this->animations = &anim_customtile29_3853;
        if (!anim_customtile29_3853_initialized) {
            anim_customtile29_3853_initialized = true;
            images_customtile29_3853_0_0[0] = get_internal_image(9402);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 29);
    }
};
FrameObject * create_customtile29_3853(int x, int y)
{
    return new (Active::pool.create()) CustomTile29_3853(x, y);
}
static Image* images_objectplatformmaker1_3854_0_0[1];
static Direction direction_objectplatformmaker1_3854_0_0 = {0, 50, 50, 0, 1, images_objectplatformmaker1_3854_0_0, 1};
static Animation anim_objectplatformmaker1_3854_0 = {&direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, NULL, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0, &direction_objectplatformmaker1_3854_0_0};
static Animation * anim_array_objectplatformmaker1_3854[1] = {&anim_objectplatformmaker1_3854_0};
static Animations anim_objectplatformmaker1_3854 = {1, &anim_array_objectplatformmaker1_3854[0]};
static bool anim_objectplatformmaker1_3854_initialized;
class ObjectPlatformMaker1_3854 : public Active
{
public:
    ObjectPlatformMaker1_3854(int x, int y) : Active(x, y, ObjectPlatformMaker1_3854_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_PlatformMaker 1", 22);
#endif
        this->animations = &anim_objectplatformmaker1_3854;
        if (!anim_objectplatformmaker1_3854_initialized) {
            anim_objectplatformmaker1_3854_initialized = true;
            images_objectplatformmaker1_3854_0_0[0] = get_internal_image(1081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
    }
};
FrameObject * create_objectplatformmaker1_3854(int x, int y)
{
    return new (Active::pool.create()) ObjectPlatformMaker1_3854(x, y);
}
static Image* images_objectplatformmaker2_3855_0_0[1];
static Direction direction_objectplatformmaker2_3855_0_0 = {0, 50, 50, 0, 1, images_objectplatformmaker2_3855_0_0, 1};
static Animation anim_objectplatformmaker2_3855_0 = {&direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, NULL, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0, &direction_objectplatformmaker2_3855_0_0};
static Animation * anim_array_objectplatformmaker2_3855[1] = {&anim_objectplatformmaker2_3855_0};
static Animations anim_objectplatformmaker2_3855 = {1, &anim_array_objectplatformmaker2_3855[0]};
static bool anim_objectplatformmaker2_3855_initialized;
class ObjectPlatformMaker2_3855 : public Active
{
public:
    ObjectPlatformMaker2_3855(int x, int y) : Active(x, y, ObjectPlatformMaker2_3855_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Object_PlatformMaker 2", 22);
#endif
        this->animations = &anim_objectplatformmaker2_3855;
        if (!anim_objectplatformmaker2_3855_initialized) {
            anim_objectplatformmaker2_3855_initialized = true;
            images_objectplatformmaker2_3855_0_0[0] = get_internal_image(1014);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 121);
    }
};
FrameObject * create_objectplatformmaker2_3855(int x, int y)
{
    return new (Active::pool.create()) ObjectPlatformMaker2_3855(x, y);
}
static Image* images_levelmovingplatform1_3856_0_0[1];
static Direction direction_levelmovingplatform1_3856_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_3856_0_0, 1};
static Animation anim_levelmovingplatform1_3856_0 = {&direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, NULL, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0, &direction_levelmovingplatform1_3856_0_0};
static Animation * anim_array_levelmovingplatform1_3856[1] = {&anim_levelmovingplatform1_3856_0};
static Animations anim_levelmovingplatform1_3856 = {1, &anim_array_levelmovingplatform1_3856[0]};
static bool anim_levelmovingplatform1_3856_initialized;
class LevelMovingPlatform1_3856 : public Active
{
public:
    LevelMovingPlatform1_3856(int x, int y) : Active(x, y, LevelMovingPlatform1_3856_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_3856;
        if (!anim_levelmovingplatform1_3856_initialized) {
            anim_levelmovingplatform1_3856_initialized = true;
            images_levelmovingplatform1_3856_0_0[0] = get_internal_image(1051);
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
FrameObject * create_levelmovingplatform1_3856(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_3856(x, y);
}
static Image* images_levelmovingplatform2_3857_0_0[1];
static Direction direction_levelmovingplatform2_3857_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_3857_0_0, 1};
static Animation anim_levelmovingplatform2_3857_0 = {&direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, NULL, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0, &direction_levelmovingplatform2_3857_0_0};
static Animation * anim_array_levelmovingplatform2_3857[1] = {&anim_levelmovingplatform2_3857_0};
static Animations anim_levelmovingplatform2_3857 = {1, &anim_array_levelmovingplatform2_3857[0]};
static bool anim_levelmovingplatform2_3857_initialized;
class LevelMovingPlatform2_3857 : public Active
{
public:
    LevelMovingPlatform2_3857(int x, int y) : Active(x, y, LevelMovingPlatform2_3857_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_3857;
        if (!anim_levelmovingplatform2_3857_initialized) {
            anim_levelmovingplatform2_3857_initialized = true;
            images_levelmovingplatform2_3857_0_0[0] = get_internal_image(1051);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform2_3857(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_3857(x, y);
}
static Image* images_laddertopmaker_3858_0_0[1];
static Direction direction_laddertopmaker_3858_0_0 = {0, 50, 50, 0, 1, images_laddertopmaker_3858_0_0, 1};
static Animation anim_laddertopmaker_3858_0 = {&direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, NULL, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0, &direction_laddertopmaker_3858_0_0};
static Animation * anim_array_laddertopmaker_3858[1] = {&anim_laddertopmaker_3858_0};
static Animations anim_laddertopmaker_3858 = {1, &anim_array_laddertopmaker_3858[0]};
static bool anim_laddertopmaker_3858_initialized;
class LadderTopMaker_3858 : public Active
{
public:
    LadderTopMaker_3858(int x, int y) : Active(x, y, LadderTopMaker_3858_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Ladder_top_maker", 16);
#endif
        this->animations = &anim_laddertopmaker_3858;
        if (!anim_laddertopmaker_3858_initialized) {
            anim_laddertopmaker_3858_initialized = true;
            images_laddertopmaker_3858_0_0[0] = get_internal_image(1724);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 117);
    }
};
FrameObject * create_laddertopmaker_3858(int x, int y)
{
    return new (Active::pool.create()) LadderTopMaker_3858(x, y);
}
static Image* images_gimmickspikechainmaker_3859_0_0[1];
static Direction direction_gimmickspikechainmaker_3859_0_0 = {0, 0, 0, 0, -1, images_gimmickspikechainmaker_3859_0_0, 1};
static Animation anim_gimmickspikechainmaker_3859_0 = {&direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, NULL, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0, &direction_gimmickspikechainmaker_3859_0_0};
static Animation * anim_array_gimmickspikechainmaker_3859[1] = {&anim_gimmickspikechainmaker_3859_0};
static Animations anim_gimmickspikechainmaker_3859 = {1, &anim_array_gimmickspikechainmaker_3859[0]};
static bool anim_gimmickspikechainmaker_3859_initialized;
class GimmickSpikechainMaker_3859 : public Active
{
public:
    GimmickSpikechainMaker_3859(int x, int y) : Active(x, y, GimmickSpikechainMaker_3859_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Gimmick_SpikechainMaker", 23);
#endif
        this->animations = &anim_gimmickspikechainmaker_3859;
        if (!anim_gimmickspikechainmaker_3859_initialized) {
            anim_gimmickspikechainmaker_3859_initialized = true;
            images_gimmickspikechainmaker_3859_0_0[0] = get_internal_image(3932);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 122);
    }
};
FrameObject * create_gimmickspikechainmaker_3859(int x, int y)
{
    return new (Active::pool.create()) GimmickSpikechainMaker_3859(x, y);
}
static Image* images_gimmickspikechain1_3860_0_0[1];
static Direction direction_gimmickspikechain1_3860_0_0 = {0, 0, 0, 0, -1, images_gimmickspikechain1_3860_0_0, 1};
static Animation anim_gimmickspikechain1_3860_0 = {&direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, NULL, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0, &direction_gimmickspikechain1_3860_0_0};
static Animation * anim_array_gimmickspikechain1_3860[1] = {&anim_gimmickspikechain1_3860_0};
static Animations anim_gimmickspikechain1_3860 = {1, &anim_array_gimmickspikechain1_3860[0]};
static bool anim_gimmickspikechain1_3860_initialized;
class GimmickSpikechain1_3860 : public Active
{
public:
    GimmickSpikechain1_3860(int x, int y) : Active(x, y, GimmickSpikechain1_3860_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Gimmick_Spikechain 1", 20);
#endif
        this->animations = &anim_gimmickspikechain1_3860;
        if (!anim_gimmickspikechain1_3860_initialized) {
            anim_gimmickspikechain1_3860_initialized = true;
            images_gimmickspikechain1_3860_0_0[0] = get_internal_image(9450);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(1, 10);
    }
};
FrameObject * create_gimmickspikechain1_3860(int x, int y)
{
    return new (Active::pool.create()) GimmickSpikechain1_3860(x, y);
}
class HouseFloor_3861 : public Backdrop
{
public:
    HouseFloor_3861(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(719);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housefloor_3861(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_3861(x, y);
}
class HouseFloor2_3862 : public Backdrop
{
public:
    HouseFloor2_3862(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR_2
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR_2].push_back(this);
#endif
        image = get_internal_image(537);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor2_3862(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor2_3862(x, y);
}
class HouseFloor3_3863 : public Backdrop
{
public:
    HouseFloor3_3863(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR_3
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(3644);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor3_3863(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor3_3863(x, y);
}
static Image* images_objectchair_3864_0_0[1];
static Direction direction_objectchair_3864_0_0 = {0, 50, 50, 0, 1, images_objectchair_3864_0_0, 1};
static Animation anim_objectchair_3864_0 = {&direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, NULL, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0, &direction_objectchair_3864_0_0};
static Animation * anim_array_objectchair_3864[1] = {&anim_objectchair_3864_0};
static Animations anim_objectchair_3864 = {1, &anim_array_objectchair_3864[0]};
static bool anim_objectchair_3864_initialized;
class ObjectChair_3864 : public Active
{
public:
    ObjectChair_3864(int x, int y) : Active(x, y, ObjectChair_3864_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_3864;
        if (!anim_objectchair_3864_initialized) {
            anim_objectchair_3864_initialized = true;
            images_objectchair_3864_0_0[0] = get_internal_image(349);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_3864(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_3864(x, y);
}
static Image* images_basketballhoop1_3865_0_0[1];
static Direction direction_basketballhoop1_3865_0_0 = {0, 50, 50, 0, 1, images_basketballhoop1_3865_0_0, 1};
static Animation anim_basketballhoop1_3865_0 = {&direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, NULL, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0, &direction_basketballhoop1_3865_0_0};
static Animation * anim_array_basketballhoop1_3865[1] = {&anim_basketballhoop1_3865_0};
static Animations anim_basketballhoop1_3865 = {1, &anim_array_basketballhoop1_3865[0]};
static bool anim_basketballhoop1_3865_initialized;
class BasketballHoop1_3865 : public Active
{
public:
    BasketballHoop1_3865(int x, int y) : Active(x, y, BasketballHoop1_3865_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop 1", 17);
#endif
        this->animations = &anim_basketballhoop1_3865;
        if (!anim_basketballhoop1_3865_initialized) {
            anim_basketballhoop1_3865_initialized = true;
            images_basketballhoop1_3865_0_0[0] = get_internal_image(9433);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop1_3865(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop1_3865(x, y);
}
static Image* images_basketballhoop2_3866_0_0[1];
static Direction direction_basketballhoop2_3866_0_0 = {0, 50, 50, 0, 1, images_basketballhoop2_3866_0_0, 1};
static Animation anim_basketballhoop2_3866_0 = {&direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, NULL, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0, &direction_basketballhoop2_3866_0_0};
static Animation * anim_array_basketballhoop2_3866[1] = {&anim_basketballhoop2_3866_0};
static Animations anim_basketballhoop2_3866 = {1, &anim_array_basketballhoop2_3866[0]};
static bool anim_basketballhoop2_3866_initialized;
class BasketballHoop2_3866 : public Active
{
public:
    BasketballHoop2_3866(int x, int y) : Active(x, y, BasketballHoop2_3866_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop 2", 17);
#endif
        this->animations = &anim_basketballhoop2_3866;
        if (!anim_basketballhoop2_3866_initialized) {
            anim_basketballhoop2_3866_initialized = true;
            images_basketballhoop2_3866_0_0[0] = get_internal_image(9434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop2_3866(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop2_3866(x, y);
}
static Image* images_basketballhoop_3867_0_0[1];
static Direction direction_basketballhoop_3867_0_0 = {0, 50, 50, 0, 1, images_basketballhoop_3867_0_0, 1};
static Animation anim_basketballhoop_3867_0 = {&direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, NULL, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0, &direction_basketballhoop_3867_0_0};
static Animation * anim_array_basketballhoop_3867[1] = {&anim_basketballhoop_3867_0};
static Animations anim_basketballhoop_3867 = {1, &anim_array_basketballhoop_3867[0]};
static bool anim_basketballhoop_3867_initialized;
class BasketballHoop_3867 : public Active
{
public:
    BasketballHoop_3867(int x, int y) : Active(x, y, BasketballHoop_3867_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basketball_Hoop", 15);
#endif
        this->animations = &anim_basketballhoop_3867;
        if (!anim_basketballhoop_3867_initialized) {
            anim_basketballhoop_3867_initialized = true;
            images_basketballhoop_3867_0_0[0] = get_internal_image(338);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 28);
    }
};
FrameObject * create_basketballhoop_3867(int x, int y)
{
    return new (Active::pool.create()) BasketballHoop_3867(x, y);
}
static Image* images_highlighter_3868_0_0[1];
static Direction direction_highlighter_3868_0_0 = {0, 50, 50, 0, 1, images_highlighter_3868_0_0, 1};
static Image* images_highlighter_3868_0_1[1];
static Direction direction_highlighter_3868_0_1 = {1, 50, 50, 0, 1, images_highlighter_3868_0_1, 1};
static Animation anim_highlighter_3868_0 = {&direction_highlighter_3868_0_0, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_1, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0, &direction_highlighter_3868_0_0};
static Animation * anim_array_highlighter_3868[1] = {&anim_highlighter_3868_0};
static Animations anim_highlighter_3868 = {1, &anim_array_highlighter_3868[0]};
static bool anim_highlighter_3868_initialized;
class Highlighter_3868 : public Active
{
public:
    Highlighter_3868(int x, int y) : Active(x, y, Highlighter_3868_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Highlighter", 11);
#endif
        this->animations = &anim_highlighter_3868;
        if (!anim_highlighter_3868_initialized) {
            anim_highlighter_3868_initialized = true;
            images_highlighter_3868_0_0[0] = get_internal_image(4342);
            images_highlighter_3868_0_1[0] = get_internal_image(4452);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_highlighter_3868(int x, int y)
{
    return new (Active::pool.create()) Highlighter_3868(x, y);
}
static Image* images_hand_3869_0_0[6];
static Direction direction_hand_3869_0_0 = {0, 14, 14, 0, -1, images_hand_3869_0_0, 6};
static Image* images_hand_3869_0_2[6];
static Direction direction_hand_3869_0_2 = {2, 14, 14, 0, -1, images_hand_3869_0_2, 6};
static Image* images_hand_3869_0_8[6];
static Direction direction_hand_3869_0_8 = {8, 50, 50, 0, 1, images_hand_3869_0_8, 6};
static Animation anim_hand_3869_0 = {&direction_hand_3869_0_0, NULL, &direction_hand_3869_0_2, &direction_hand_3869_0_2, &direction_hand_3869_0_2, NULL, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, &direction_hand_3869_0_8, NULL, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0, &direction_hand_3869_0_0};
static Animation * anim_array_hand_3869[1] = {&anim_hand_3869_0};
static Animations anim_hand_3869 = {1, &anim_array_hand_3869[0]};
static bool anim_hand_3869_initialized;
class Hand_3869 : public Active
{
public:
    Hand_3869(int x, int y) : Active(x, y, Hand_3869_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hand", 4);
#endif
        set_visible(false);
        this->animations = &anim_hand_3869;
        if (!anim_hand_3869_initialized) {
            anim_hand_3869_initialized = true;
            images_hand_3869_0_0[0] = get_internal_image(1436);
            images_hand_3869_0_0[1] = get_internal_image(1436);
            images_hand_3869_0_0[2] = get_internal_image(1451);
            images_hand_3869_0_0[3] = get_internal_image(1450);
            images_hand_3869_0_0[4] = get_internal_image(1450);
            images_hand_3869_0_0[5] = get_internal_image(1451);
            images_hand_3869_0_2[0] = get_internal_image(1475);
            images_hand_3869_0_2[1] = get_internal_image(1475);
            images_hand_3869_0_2[2] = get_internal_image(5314);
            images_hand_3869_0_2[3] = get_internal_image(5315);
            images_hand_3869_0_2[4] = get_internal_image(5315);
            images_hand_3869_0_2[5] = get_internal_image(5314);
            images_hand_3869_0_8[0] = get_internal_image(128);
            images_hand_3869_0_8[1] = get_internal_image(128);
            images_hand_3869_0_8[2] = get_internal_image(128);
            images_hand_3869_0_8[3] = get_internal_image(128);
            images_hand_3869_0_8[4] = get_internal_image(128);
            images_hand_3869_0_8[5] = get_internal_image(128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(1, 4);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_hand_3869(int x, int y)
{
    return new (Active::pool.create()) Hand_3869(x, y);
}
static Image* images_objectinfo_3870_0_0[1];
static Direction direction_objectinfo_3870_0_0 = {0, 50, 50, 0, 1, images_objectinfo_3870_0_0, 1};
static Image* images_objectinfo_3870_0_1[1];
static Direction direction_objectinfo_3870_0_1 = {1, 50, 50, 0, 1, images_objectinfo_3870_0_1, 1};
static Image* images_objectinfo_3870_0_2[1];
static Direction direction_objectinfo_3870_0_2 = {2, 50, 50, 0, 1, images_objectinfo_3870_0_2, 1};
static Image* images_objectinfo_3870_0_31[1];
static Direction direction_objectinfo_3870_0_31 = {31, 50, 50, 0, 1, images_objectinfo_3870_0_31, 1};
static Animation anim_objectinfo_3870_0 = {&direction_objectinfo_3870_0_0, &direction_objectinfo_3870_0_1, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_2, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31, &direction_objectinfo_3870_0_31};
static Animation * anim_array_objectinfo_3870[1] = {&anim_objectinfo_3870_0};
static Animations anim_objectinfo_3870 = {1, &anim_array_objectinfo_3870[0]};
static bool anim_objectinfo_3870_initialized;
class ObjectInfo_3870 : public Active
{
public:
    ObjectInfo_3870(int x, int y) : Active(x, y, ObjectInfo_3870_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Info", 11);
#endif
        this->animations = &anim_objectinfo_3870;
        if (!anim_objectinfo_3870_initialized) {
            anim_objectinfo_3870_initialized = true;
            images_objectinfo_3870_0_0[0] = get_internal_image(4381);
            images_objectinfo_3870_0_1[0] = get_internal_image(4385);
            images_objectinfo_3870_0_2[0] = get_internal_image(4380);
            images_objectinfo_3870_0_31[0] = get_internal_image(3649);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectinfo_3870(int x, int y)
{
    return new (Active::pool.create()) ObjectInfo_3870(x, y);
}
class Ini_3871 : public INI
{
public:
    Ini_3871(int x, int y) : INI(x, y, Ini_3871_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ini", 3);
#endif
        auto_save = true;
        is_global = false;
        data = new SectionMap();
    }
};
FrameObject * create_ini_3871(int x, int y)
{
    return new (INI::pool.create()) Ini_3871(x, y);
}
static Image* images_objectbasketball_3872_0_0[1];
static Direction direction_objectbasketball_3872_0_0 = {0, 50, 50, 0, 1, images_objectbasketball_3872_0_0, 1};
static Animation anim_objectbasketball_3872_0 = {&direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, NULL, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0, &direction_objectbasketball_3872_0_0};
static Image* images_objectbasketball_3872_7_0[6];
static Direction direction_objectbasketball_3872_7_0 = {0, 100, 100, 0, 1, images_objectbasketball_3872_7_0, 6};
static Animation anim_objectbasketball_3872_7 = {&direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, NULL, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0, &direction_objectbasketball_3872_7_0};
static Animation * anim_array_objectbasketball_3872[8] = {&anim_objectbasketball_3872_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectbasketball_3872_7};
static Animations anim_objectbasketball_3872 = {8, &anim_array_objectbasketball_3872[0]};
static bool anim_objectbasketball_3872_initialized;
class ObjectBasketball_3872 : public Active
{
public:
    ObjectBasketball_3872(int x, int y) : Active(x, y, ObjectBasketball_3872_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Basketball", 17);
#endif
        this->animations = &anim_objectbasketball_3872;
        if (!anim_objectbasketball_3872_initialized) {
            anim_objectbasketball_3872_initialized = true;
            images_objectbasketball_3872_0_0[0] = get_internal_image(8929);
            images_objectbasketball_3872_7_0[0] = get_internal_image(5433);
            images_objectbasketball_3872_7_0[1] = get_internal_image(5437);
            images_objectbasketball_3872_7_0[2] = get_internal_image(5440);
            images_objectbasketball_3872_7_0[3] = get_internal_image(5433);
            images_objectbasketball_3872_7_0[4] = get_internal_image(5439);
            images_objectbasketball_3872_7_0[5] = get_internal_image(5436);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -5);
    }
};
FrameObject * create_objectbasketball_3872(int x, int y)
{
    return new (Active::pool.create()) ObjectBasketball_3872(x, y);
}
static Image* images_levelcardselect_3873_0_0[1];
static Direction direction_levelcardselect_3873_0_0 = {0, 50, 50, 0, 1, images_levelcardselect_3873_0_0, 1};
static Image* images_levelcardselect_3873_0_8[1];
static Direction direction_levelcardselect_3873_0_8 = {8, 50, 50, 0, 1, images_levelcardselect_3873_0_8, 1};
static Image* images_levelcardselect_3873_0_16[1];
static Direction direction_levelcardselect_3873_0_16 = {16, 50, 50, 0, 1, images_levelcardselect_3873_0_16, 1};
static Image* images_levelcardselect_3873_0_24[1];
static Direction direction_levelcardselect_3873_0_24 = {24, 50, 50, 0, 1, images_levelcardselect_3873_0_24, 1};
static Animation anim_levelcardselect_3873_0 = {&direction_levelcardselect_3873_0_0, &direction_levelcardselect_3873_0_0, &direction_levelcardselect_3873_0_0, &direction_levelcardselect_3873_0_0, NULL, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, &direction_levelcardselect_3873_0_8, NULL, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, &direction_levelcardselect_3873_0_16, NULL, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, &direction_levelcardselect_3873_0_24, NULL, &direction_levelcardselect_3873_0_0, &direction_levelcardselect_3873_0_0, &direction_levelcardselect_3873_0_0};
static Animation * anim_array_levelcardselect_3873[1] = {&anim_levelcardselect_3873_0};
static Animations anim_levelcardselect_3873 = {1, &anim_array_levelcardselect_3873[0]};
static bool anim_levelcardselect_3873_initialized;
class LevelCardSelect_3873 : public Active
{
public:
    LevelCardSelect_3873(int x, int y) : Active(x, y, LevelCardSelect_3873_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Select", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardselect_3873;
        if (!anim_levelcardselect_3873_initialized) {
            anim_levelcardselect_3873_initialized = true;
            images_levelcardselect_3873_0_0[0] = get_internal_image(4632);
            images_levelcardselect_3873_0_8[0] = get_internal_image(3334);
            images_levelcardselect_3873_0_16[0] = get_internal_image(3647);
            images_levelcardselect_3873_0_24[0] = get_internal_image(3688);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardselect_3873(int x, int y)
{
    return new (Active::pool.create()) LevelCardSelect_3873(x, y);
}
static Image* images_inventory_3874_0_0[29];
static Direction direction_inventory_3874_0_0 = {0, 0, 0, 0, 1, images_inventory_3874_0_0, 29};
static Image* images_inventory_3874_0_1[23];
static Direction direction_inventory_3874_0_1 = {1, 0, 0, 0, 1, images_inventory_3874_0_1, 23};
static Image* images_inventory_3874_0_2[4];
static Direction direction_inventory_3874_0_2 = {2, 0, 0, 0, 1, images_inventory_3874_0_2, 4};
static Animation anim_inventory_3874_0 = {&direction_inventory_3874_0_0, &direction_inventory_3874_0_1, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, &direction_inventory_3874_0_2, NULL, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0, &direction_inventory_3874_0_0};
static Animation * anim_array_inventory_3874[1] = {&anim_inventory_3874_0};
static Animations anim_inventory_3874 = {1, &anim_array_inventory_3874[0]};
static bool anim_inventory_3874_initialized;
class Inventory_3874 : public Active
{
public:
    Inventory_3874(int x, int y) : Active(x, y, Inventory_3874_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Inventory", 9);
#endif
        set_visible(false);
        this->animations = &anim_inventory_3874;
        if (!anim_inventory_3874_initialized) {
            anim_inventory_3874_initialized = true;
            images_inventory_3874_0_0[0] = get_internal_image(4458);
            images_inventory_3874_0_0[1] = get_internal_image(4455);
            images_inventory_3874_0_0[2] = get_internal_image(4462);
            images_inventory_3874_0_0[3] = get_internal_image(4466);
            images_inventory_3874_0_0[4] = get_internal_image(4459);
            images_inventory_3874_0_0[5] = get_internal_image(4460);
            images_inventory_3874_0_0[6] = get_internal_image(4461);
            images_inventory_3874_0_0[7] = get_internal_image(4457);
            images_inventory_3874_0_0[8] = get_internal_image(4463);
            images_inventory_3874_0_0[9] = get_internal_image(3876);
            images_inventory_3874_0_0[10] = get_internal_image(3907);
            images_inventory_3874_0_0[11] = get_internal_image(1205);
            images_inventory_3874_0_0[12] = get_internal_image(1228);
            images_inventory_3874_0_0[13] = get_internal_image(1233);
            images_inventory_3874_0_0[14] = get_internal_image(4577);
            images_inventory_3874_0_0[15] = get_internal_image(3651);
            images_inventory_3874_0_0[16] = get_internal_image(3624);
            images_inventory_3874_0_0[17] = get_internal_image(3681);
            images_inventory_3874_0_0[18] = get_internal_image(3872);
            images_inventory_3874_0_0[19] = get_internal_image(4513);
            images_inventory_3874_0_0[20] = get_internal_image(4515);
            images_inventory_3874_0_0[21] = get_internal_image(4530);
            images_inventory_3874_0_0[22] = get_internal_image(4516);
            images_inventory_3874_0_0[23] = get_internal_image(4514);
            images_inventory_3874_0_0[24] = get_internal_image(4512);
            images_inventory_3874_0_0[25] = get_internal_image(4532);
            images_inventory_3874_0_0[26] = get_internal_image(4531);
            images_inventory_3874_0_0[27] = get_internal_image(3934);
            images_inventory_3874_0_0[28] = get_internal_image(3613);
            images_inventory_3874_0_1[0] = get_internal_image(4109);
            images_inventory_3874_0_1[1] = get_internal_image(4108);
            images_inventory_3874_0_1[2] = get_internal_image(4105);
            images_inventory_3874_0_1[3] = get_internal_image(4106);
            images_inventory_3874_0_1[4] = get_internal_image(4104);
            images_inventory_3874_0_1[5] = get_internal_image(4103);
            images_inventory_3874_0_1[6] = get_internal_image(4102);
            images_inventory_3874_0_1[7] = get_internal_image(4074);
            images_inventory_3874_0_1[8] = get_internal_image(4064);
            images_inventory_3874_0_1[9] = get_internal_image(4066);
            images_inventory_3874_0_1[10] = get_internal_image(4050);
            images_inventory_3874_0_1[11] = get_internal_image(3943);
            images_inventory_3874_0_1[12] = get_internal_image(9426);
            images_inventory_3874_0_1[13] = get_internal_image(9427);
            images_inventory_3874_0_1[14] = get_internal_image(9424);
            images_inventory_3874_0_1[15] = get_internal_image(9425);
            images_inventory_3874_0_1[16] = get_internal_image(1728);
            images_inventory_3874_0_1[17] = get_internal_image(1727);
            images_inventory_3874_0_1[18] = get_internal_image(4594);
            images_inventory_3874_0_1[19] = get_internal_image(1972);
            images_inventory_3874_0_1[20] = get_internal_image(3608);
            images_inventory_3874_0_1[21] = get_internal_image(1352);
            images_inventory_3874_0_1[22] = get_internal_image(3938);
            images_inventory_3874_0_2[0] = get_internal_image(3655);
            images_inventory_3874_0_2[1] = get_internal_image(4110);
            images_inventory_3874_0_2[2] = get_internal_image(3682);
            images_inventory_3874_0_2[3] = get_internal_image(3683);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_inventory_3874(int x, int y)
{
    return new (Active::pool.create()) Inventory_3874(x, y);
}
static Image* images_levelcardready_3875_0_0[1];
static Direction direction_levelcardready_3875_0_0 = {0, 50, 50, 0, 1, images_levelcardready_3875_0_0, 1};
static Image* images_levelcardready_3875_0_1[1];
static Direction direction_levelcardready_3875_0_1 = {1, 50, 50, 0, 1, images_levelcardready_3875_0_1, 1};
static Image* images_levelcardready_3875_0_2[1];
static Direction direction_levelcardready_3875_0_2 = {2, 50, 50, 0, 1, images_levelcardready_3875_0_2, 1};
static Animation anim_levelcardready_3875_0 = {&direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_1, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, &direction_levelcardready_3875_0_2, NULL, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0, &direction_levelcardready_3875_0_0};
static Animation * anim_array_levelcardready_3875[1] = {&anim_levelcardready_3875_0};
static Animations anim_levelcardready_3875 = {1, &anim_array_levelcardready_3875[0]};
static bool anim_levelcardready_3875_initialized;
class LevelCardReady_3875 : public Active
{
public:
    LevelCardReady_3875(int x, int y) : Active(x, y, LevelCardReady_3875_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("LevelCard_Ready", 15);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardready_3875;
        if (!anim_levelcardready_3875_initialized) {
            anim_levelcardready_3875_initialized = true;
            images_levelcardready_3875_0_0[0] = get_internal_image(3657);
            images_levelcardready_3875_0_1[0] = get_internal_image(3658);
            images_levelcardready_3875_0_2[0] = get_internal_image(992);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardready_3875(int x, int y)
{
    return new (Active::pool.create()) LevelCardReady_3875(x, y);
}
static Image* images_levelcardready2_3876_0_0[1];
static Direction direction_levelcardready2_3876_0_0 = {0, 50, 50, 0, 1, images_levelcardready2_3876_0_0, 1};
static Animation anim_levelcardready2_3876_0 = {&direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, NULL, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0, &direction_levelcardready2_3876_0_0};
static Animation * anim_array_levelcardready2_3876[1] = {&anim_levelcardready2_3876_0};
static Animations anim_levelcardready2_3876 = {1, &anim_array_levelcardready2_3876[0]};
static bool anim_levelcardready2_3876_initialized;
class LevelCardReady2_3876 : public Active
{
public:
    LevelCardReady2_3876(int x, int y) : Active(x, y, LevelCardReady2_3876_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Ready 2", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardready2_3876;
        if (!anim_levelcardready2_3876_initialized) {
            anim_levelcardready2_3876_initialized = true;
            images_levelcardready2_3876_0_0[0] = get_internal_image(3668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelcardready2_3876(int x, int y)
{
    return new (Active::pool.create()) LevelCardReady2_3876(x, y);
}
class TargetsLeft_3877 : public Counter
{
public:
    TargetsLeft_3877(int x, int y) : Counter(x, y, TargetsLeft_3877_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Targets_Left", 12);
#endif
        set_visible(false);
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[17];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(4573);
            counter_images[1] = get_internal_image(4572);
            counter_images[2] = get_internal_image(4571);
            counter_images[3] = get_internal_image(4570);
            counter_images[4] = get_internal_image(4569);
            counter_images[5] = get_internal_image(4568);
            counter_images[6] = get_internal_image(4566);
            counter_images[7] = get_internal_image(4564);
            counter_images[8] = get_internal_image(4563);
            counter_images[9] = get_internal_image(4548);
            counter_images[10] = get_internal_image(4547);
            counter_images[11] = get_internal_image(4546);
            counter_images[12] = get_internal_image(4533);
            counter_images[13] = get_internal_image(4474);
            counter_images[14] = get_internal_image(4454);
            counter_images[15] = get_internal_image(4453);
            counter_images[16] = get_internal_image(3680);
        }
        images = (Image**)&counter_images;
        image_count = 17;
        minimum = 0;
        maximum = 16;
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
FrameObject * create_targetsleft_3877(int x, int y)
{
    return new (Counter::pool.create()) TargetsLeft_3877(x, y);
}
class MapToLoad_3878 : public Counter
{
public:
    MapToLoad_3878(int x, int y) : Counter(x, y, MapToLoad_3878_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Map To Load", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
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
FrameObject * create_maptoload_3878(int x, int y)
{
    return new (Counter::pool.create()) MapToLoad_3878(x, y);
}
class MapSelect_3879 : public Counter
{
public:
    MapSelect_3879(int x, int y) : Counter(x, y, MapSelect_3879_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Map_select", 10);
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
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(2792);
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
        minimum = -99;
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
FrameObject * create_mapselect_3879(int x, int y)
{
    return new (Counter::pool.create()) MapSelect_3879(x, y);
}
static Image* images_newrecord_3880_0_0[1];
static Direction direction_newrecord_3880_0_0 = {0, 50, 50, 0, 1, images_newrecord_3880_0_0, 1};
static Animation anim_newrecord_3880_0 = {&direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, NULL, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0, &direction_newrecord_3880_0_0};
static Animation * anim_array_newrecord_3880[1] = {&anim_newrecord_3880_0};
static Animations anim_newrecord_3880 = {1, &anim_array_newrecord_3880[0]};
static bool anim_newrecord_3880_initialized;
class NewRecord_3880 : public Active
{
public:
    NewRecord_3880(int x, int y) : Active(x, y, NewRecord_3880_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("New Record", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_newrecord_3880;
        if (!anim_newrecord_3880_initialized) {
            anim_newrecord_3880_initialized = true;
            images_newrecord_3880_0_0[0] = get_internal_image(2172);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_newrecord_3880(int x, int y)
{
    return new (Active::pool.create()) NewRecord_3880(x, y);
}
static Image* images_return_3881_0_0[1];
static Direction direction_return_3881_0_0 = {0, 50, 50, 0, 1, images_return_3881_0_0, 1};
static Image* images_return_3881_0_8[1];
static Direction direction_return_3881_0_8 = {8, 50, 50, 0, 1, images_return_3881_0_8, 1};
static Animation anim_return_3881_0 = {&direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, NULL, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, &direction_return_3881_0_8, NULL, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0, &direction_return_3881_0_0};
static Animation * anim_array_return_3881[1] = {&anim_return_3881_0};
static Animations anim_return_3881 = {1, &anim_array_return_3881[0]};
static bool anim_return_3881_initialized;
class Return_3881 : public Active
{
public:
    Return_3881(int x, int y) : Active(x, y, Return_3881_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_return_3881;
        if (!anim_return_3881_initialized) {
            anim_return_3881_initialized = true;
            images_return_3881_0_0[0] = get_internal_image(2386);
            images_return_3881_0_8[0] = get_internal_image(2388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return_3881(int x, int y)
{
    return new (Active::pool.create()) Return_3881(x, y);
}
static Image* images_mapicon_3882_0_0[19];
static Direction direction_mapicon_3882_0_0 = {0, 0, 0, 0, 1, images_mapicon_3882_0_0, 19};
static Image* images_mapicon_3882_0_1[19];
static Direction direction_mapicon_3882_0_1 = {1, 0, 0, 0, 1, images_mapicon_3882_0_1, 19};
static Image* images_mapicon_3882_0_2[1];
static Direction direction_mapicon_3882_0_2 = {2, 0, 0, 0, 1, images_mapicon_3882_0_2, 1};
static Animation anim_mapicon_3882_0 = {&direction_mapicon_3882_0_0, &direction_mapicon_3882_0_1, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, &direction_mapicon_3882_0_2, NULL, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0, &direction_mapicon_3882_0_0};
static Image* images_mapicon_3882_5_0[19];
static Direction direction_mapicon_3882_5_0 = {0, 0, 0, 0, -1, images_mapicon_3882_5_0, 19};
static Image* images_mapicon_3882_5_1[19];
static Direction direction_mapicon_3882_5_1 = {1, 0, 0, 0, -1, images_mapicon_3882_5_1, 19};
static Image* images_mapicon_3882_5_2[1];
static Direction direction_mapicon_3882_5_2 = {2, 0, 0, 0, -1, images_mapicon_3882_5_2, 1};
static Animation anim_mapicon_3882_5 = {&direction_mapicon_3882_5_0, &direction_mapicon_3882_5_1, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, &direction_mapicon_3882_5_2, NULL, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0, &direction_mapicon_3882_5_0};
static Animation * anim_array_mapicon_3882[6] = {&anim_mapicon_3882_0, NULL, NULL, NULL, NULL, &anim_mapicon_3882_5};
static Animations anim_mapicon_3882 = {6, &anim_array_mapicon_3882[0]};
static bool anim_mapicon_3882_initialized;
class MapIcon_3882 : public Active
{
public:
    MapIcon_3882(int x, int y) : Active(x, y, MapIcon_3882_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        set_visible(false);
        this->animations = &anim_mapicon_3882;
        if (!anim_mapicon_3882_initialized) {
            anim_mapicon_3882_initialized = true;
            images_mapicon_3882_0_0[0] = get_internal_image(140);
            images_mapicon_3882_0_0[1] = get_internal_image(4601);
            images_mapicon_3882_0_0[2] = get_internal_image(4602);
            images_mapicon_3882_0_0[3] = get_internal_image(4603);
            images_mapicon_3882_0_0[4] = get_internal_image(4604);
            images_mapicon_3882_0_0[5] = get_internal_image(4626);
            images_mapicon_3882_0_0[6] = get_internal_image(4607);
            images_mapicon_3882_0_0[7] = get_internal_image(4608);
            images_mapicon_3882_0_0[8] = get_internal_image(4609);
            images_mapicon_3882_0_0[9] = get_internal_image(4610);
            images_mapicon_3882_0_0[10] = get_internal_image(4611);
            images_mapicon_3882_0_0[11] = get_internal_image(4605);
            images_mapicon_3882_0_0[12] = get_internal_image(4627);
            images_mapicon_3882_0_0[13] = get_internal_image(4612);
            images_mapicon_3882_0_0[14] = get_internal_image(4623);
            images_mapicon_3882_0_0[15] = get_internal_image(4624);
            images_mapicon_3882_0_0[16] = get_internal_image(402);
            images_mapicon_3882_0_0[17] = get_internal_image(4846);
            images_mapicon_3882_0_0[18] = get_internal_image(431);
            images_mapicon_3882_0_1[0] = get_internal_image(2299);
            images_mapicon_3882_0_1[1] = get_internal_image(1357);
            images_mapicon_3882_0_1[2] = get_internal_image(1353);
            images_mapicon_3882_0_1[3] = get_internal_image(1461);
            images_mapicon_3882_0_1[4] = get_internal_image(1530);
            images_mapicon_3882_0_1[5] = get_internal_image(4625);
            images_mapicon_3882_0_1[6] = get_internal_image(1539);
            images_mapicon_3882_0_1[7] = get_internal_image(4580);
            images_mapicon_3882_0_1[8] = get_internal_image(4476);
            images_mapicon_3882_0_1[9] = get_internal_image(4600);
            images_mapicon_3882_0_1[10] = get_internal_image(4596);
            images_mapicon_3882_0_1[11] = get_internal_image(4628);
            images_mapicon_3882_0_1[12] = get_internal_image(4629);
            images_mapicon_3882_0_1[13] = get_internal_image(4598);
            images_mapicon_3882_0_1[14] = get_internal_image(4595);
            images_mapicon_3882_0_1[15] = get_internal_image(4597);
            images_mapicon_3882_0_1[16] = get_internal_image(401);
            images_mapicon_3882_0_1[17] = get_internal_image(4843);
            images_mapicon_3882_0_1[18] = get_internal_image(2506);
            images_mapicon_3882_0_2[0] = get_internal_image(140);
            images_mapicon_3882_5_0[0] = get_internal_image(140);
            images_mapicon_3882_5_0[1] = get_internal_image(16950);
            images_mapicon_3882_5_0[2] = get_internal_image(16951);
            images_mapicon_3882_5_0[3] = get_internal_image(16962);
            images_mapicon_3882_5_0[4] = get_internal_image(16954);
            images_mapicon_3882_5_0[5] = get_internal_image(16955);
            images_mapicon_3882_5_0[6] = get_internal_image(16952);
            images_mapicon_3882_5_0[7] = get_internal_image(16956);
            images_mapicon_3882_5_0[8] = get_internal_image(16957);
            images_mapicon_3882_5_0[9] = get_internal_image(16959);
            images_mapicon_3882_5_0[10] = get_internal_image(16960);
            images_mapicon_3882_5_0[11] = get_internal_image(16961);
            images_mapicon_3882_5_0[12] = get_internal_image(16958);
            images_mapicon_3882_5_0[13] = get_internal_image(16953);
            images_mapicon_3882_5_0[14] = get_internal_image(16963);
            images_mapicon_3882_5_0[15] = get_internal_image(16949);
            images_mapicon_3882_5_0[16] = get_internal_image(16965);
            images_mapicon_3882_5_0[17] = get_internal_image(16964);
            images_mapicon_3882_5_0[18] = get_internal_image(16966);
            images_mapicon_3882_5_1[0] = get_internal_image(2299);
            images_mapicon_3882_5_1[1] = get_internal_image(16967);
            images_mapicon_3882_5_1[2] = get_internal_image(16968);
            images_mapicon_3882_5_1[3] = get_internal_image(16969);
            images_mapicon_3882_5_1[4] = get_internal_image(16970);
            images_mapicon_3882_5_1[5] = get_internal_image(16971);
            images_mapicon_3882_5_1[6] = get_internal_image(16972);
            images_mapicon_3882_5_1[7] = get_internal_image(16973);
            images_mapicon_3882_5_1[8] = get_internal_image(16974);
            images_mapicon_3882_5_1[9] = get_internal_image(16975);
            images_mapicon_3882_5_1[10] = get_internal_image(16976);
            images_mapicon_3882_5_1[11] = get_internal_image(16977);
            images_mapicon_3882_5_1[12] = get_internal_image(16978);
            images_mapicon_3882_5_1[13] = get_internal_image(16979);
            images_mapicon_3882_5_1[14] = get_internal_image(16980);
            images_mapicon_3882_5_1[15] = get_internal_image(16981);
            images_mapicon_3882_5_1[16] = get_internal_image(16982);
            images_mapicon_3882_5_1[17] = get_internal_image(16983);
            images_mapicon_3882_5_1[18] = get_internal_image(16984);
            images_mapicon_3882_5_2[0] = get_internal_image(140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_3882(int x, int y)
{
    return new (Active::pool.create()) MapIcon_3882(x, y);
}
class StageWeaponID_3884 : public Text
{
public:
    StageWeaponID_3884(int x, int y) : Text(x, y, StageWeaponID_3884_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("StageWeaponID", 13);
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
        add_line(std::string());
        add_line(std::string("22", 2));
        add_line(std::string("21", 2));
        add_line(std::string("41", 2));
        add_line(std::string("11", 2));
        add_line(std::string("31", 2));
        add_line(std::string("51", 2));
        add_line(std::string("12", 2));
        add_line(std::string("23", 2));
        add_line(std::string("13", 2));
        add_line(std::string("11", 2));
        add_line(std::string("33", 2));
        add_line(std::string("42", 2));
        add_line(std::string("52", 2));
        add_line(std::string("53", 2));
        add_line(std::string("52", 2));
        add_line(std::string("43", 2));
        add_line(std::string("32", 2));
        add_line(std::string("42", 2));
        create_alterables();
    }
};
FrameObject * create_stageweaponid_3884(int x, int y)
{
    return new (Text::pool.create()) StageWeaponID_3884(x, y);
}
class LevelParallaxPiece0_3885 : public SystemBox
{
public:
    LevelParallaxPiece0_3885(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3885_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 160;
        image = get_internal_image(8109);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3885(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3885(x, y);
}
class LevelParallaxPiece1_3886 : public SystemBox
{
public:
    LevelParallaxPiece1_3886(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3886_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(8756);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3886(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3886(x, y);
}
class LevelParallaxPiece2_3887 : public SystemBox
{
public:
    LevelParallaxPiece2_3887(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3887_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 240;
        image = get_internal_image(8152);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3887(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3887(x, y);
}
class LevelParallaxPiece7_3888 : public SystemBox
{
public:
    LevelParallaxPiece7_3888(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3888_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 48;
        image = get_internal_image(16834);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3888(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3888(x, y);
}
class LevelParallaxPiece6_3889 : public SystemBox
{
public:
    LevelParallaxPiece6_3889(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_3889_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 56;
        image = get_internal_image(16836);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_3889(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_3889(x, y);
}
class LevelParallaxPiece3_3890 : public SystemBox
{
public:
    LevelParallaxPiece3_3890(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3890_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 240;
        image = get_internal_image(17045);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3890(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3890(x, y);
}
class LevelParallaxPiece4_3891 : public SystemBox
{
public:
    LevelParallaxPiece4_3891(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_3891_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 128;
        image = get_internal_image(7111);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_3891(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_3891(x, y);
}
class LevelParallaxPiece5_3892 : public SystemBox
{
public:
    LevelParallaxPiece5_3892(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_3892_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 320;
        image = get_internal_image(17043);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_3892(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_3892(x, y);
}
static Image* images_gimmickrebounder_3893_0_0[1];
static Direction direction_gimmickrebounder_3893_0_0 = {0, 8, 8, 0, -1, images_gimmickrebounder_3893_0_0, 1};
static Animation anim_gimmickrebounder_3893_0 = {&direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, NULL, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0, &direction_gimmickrebounder_3893_0_0};
static Animation * anim_array_gimmickrebounder_3893[1] = {&anim_gimmickrebounder_3893_0};
static Animations anim_gimmickrebounder_3893 = {1, &anim_array_gimmickrebounder_3893[0]};
static bool anim_gimmickrebounder_3893_initialized;
class GimmickRebounder_3893 : public Active
{
public:
    GimmickRebounder_3893(int x, int y) : Active(x, y, GimmickRebounder_3893_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Rebounder", 17);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrebounder_3893;
        if (!anim_gimmickrebounder_3893_initialized) {
            anim_gimmickrebounder_3893_initialized = true;
            images_gimmickrebounder_3893_0_0[0] = get_internal_image(16843);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -8);
    }
};
FrameObject * create_gimmickrebounder_3893(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounder_3893(x, y);
}
static Image* images_gimmickreboundermask_3894_0_0[2];
static Direction direction_gimmickreboundermask_3894_0_0 = {0, 8, 8, 0, -1, images_gimmickreboundermask_3894_0_0, 2};
static Animation anim_gimmickreboundermask_3894_0 = {&direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, NULL, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0, &direction_gimmickreboundermask_3894_0_0};
static Animation * anim_array_gimmickreboundermask_3894[1] = {&anim_gimmickreboundermask_3894_0};
static Animations anim_gimmickreboundermask_3894 = {1, &anim_array_gimmickreboundermask_3894[0]};
static bool anim_gimmickreboundermask_3894_initialized;
class GimmickRebounderMask_3894 : public Active
{
public:
    GimmickRebounderMask_3894(int x, int y) : Active(x, y, GimmickRebounderMask_3894_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderMask", 21);
#endif
        this->animations = &anim_gimmickreboundermask_3894;
        if (!anim_gimmickreboundermask_3894_initialized) {
            anim_gimmickreboundermask_3894_initialized = true;
            images_gimmickreboundermask_3894_0_0[0] = get_internal_image(16848);
            images_gimmickreboundermask_3894_0_0[1] = get_internal_image(16849);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickreboundermask_3894(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderMask_3894(x, y);
}
static Image* images_gimmickreboundertrail_3895_4_0[10];
static Direction direction_gimmickreboundertrail_3895_4_0 = {0, 50, 50, 0, 1, images_gimmickreboundertrail_3895_4_0, 10};
static Animation anim_gimmickreboundertrail_3895_4 = {&direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, NULL, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0, &direction_gimmickreboundertrail_3895_4_0};
static Animation * anim_array_gimmickreboundertrail_3895[5] = {NULL, NULL, NULL, NULL, &anim_gimmickreboundertrail_3895_4};
static Animations anim_gimmickreboundertrail_3895 = {5, &anim_array_gimmickreboundertrail_3895[0]};
static bool anim_gimmickreboundertrail_3895_initialized;
class GimmickRebounderTrail_3895 : public Active
{
public:
    GimmickRebounderTrail_3895(int x, int y) : Active(x, y, GimmickRebounderTrail_3895_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderTrail", 22);
#endif
        this->animations = &anim_gimmickreboundertrail_3895;
        if (!anim_gimmickreboundertrail_3895_initialized) {
            anim_gimmickreboundertrail_3895_initialized = true;
            images_gimmickreboundertrail_3895_4_0[0] = get_internal_image(16786);
            images_gimmickreboundertrail_3895_4_0[1] = get_internal_image(16786);
            images_gimmickreboundertrail_3895_4_0[2] = get_internal_image(16786);
            images_gimmickreboundertrail_3895_4_0[3] = get_internal_image(16824);
            images_gimmickreboundertrail_3895_4_0[4] = get_internal_image(16833);
            images_gimmickreboundertrail_3895_4_0[5] = get_internal_image(16838);
            images_gimmickreboundertrail_3895_4_0[6] = get_internal_image(16839);
            images_gimmickreboundertrail_3895_4_0[7] = get_internal_image(16840);
            images_gimmickreboundertrail_3895_4_0[8] = get_internal_image(16841);
            images_gimmickreboundertrail_3895_4_0[9] = get_internal_image(16842);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_gimmickreboundertrail_3895(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderTrail_3895(x, y);
}
static Image* images_effectstarportrailflame_3896_4_0[1];
static Direction direction_effectstarportrailflame_3896_4_0 = {0, 50, 50, 0, 10, images_effectstarportrailflame_3896_4_0, 1};
static Animation anim_effectstarportrailflame_3896_4 = {&direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, NULL, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0, &direction_effectstarportrailflame_3896_4_0};
static Animation * anim_array_effectstarportrailflame_3896[5] = {NULL, NULL, NULL, NULL, &anim_effectstarportrailflame_3896_4};
static Animations anim_effectstarportrailflame_3896 = {5, &anim_array_effectstarportrailflame_3896[0]};
static bool anim_effectstarportrailflame_3896_initialized;
class EffectStarportRailFlame_3896 : public Active
{
public:
    EffectStarportRailFlame_3896(int x, int y) : Active(x, y, EffectStarportRailFlame_3896_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_StarportRailFlame", 24);
#endif
        this->animations = &anim_effectstarportrailflame_3896;
        if (!anim_effectstarportrailflame_3896_initialized) {
            anim_effectstarportrailflame_3896_initialized = true;
            images_effectstarportrailflame_3896_4_0[0] = get_internal_image(16776);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectstarportrailflame_3896(int x, int y)
{
    return new (Active::pool.create()) EffectStarportRailFlame_3896(x, y);
}
class HSBackColumn_3897 : public Backdrop
{
public:
    HSBackColumn_3897(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_BackColumn", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_BACKCOLUMN
        manager.frame->back_instances[BACK_ID_HS_BACKCOLUMN].push_back(this);
#endif
        image = get_internal_image(16877);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsbackcolumn_3897(int x, int y)
{
    return new (Backdrop::pool.create()) HSBackColumn_3897(x, y);
}
class HSRailing_3898 : public Backdrop
{
public:
    HSRailing_3898(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Railing", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAILING
        manager.frame->back_instances[BACK_ID_HS_RAILING].push_back(this);
#endif
        image = get_internal_image(16793);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsrailing_3898(int x, int y)
{
    return new (Backdrop::pool.create()) HSRailing_3898(x, y);
}
class HSRailing2_3899 : public Backdrop
{
public:
    HSRailing2_3899(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Railing 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAILING_2
        manager.frame->back_instances[BACK_ID_HS_RAILING_2].push_back(this);
#endif
        image = get_internal_image(16785);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsrailing2_3899(int x, int y)
{
    return new (Backdrop::pool.create()) HSRailing2_3899(x, y);
}
class HSRail_3900 : public Backdrop
{
public:
    HSRail_3900(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Rail", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAIL
        manager.frame->back_instances[BACK_ID_HS_RAIL].push_back(this);
#endif
        image = get_internal_image(16851);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsrail_3900(int x, int y)
{
    return new (Backdrop::pool.create()) HSRail_3900(x, y);
}
class HSBackColumn2_3901 : public Backdrop
{
public:
    HSBackColumn2_3901(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_BackColumn 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_BACKCOLUMN_2
        manager.frame->back_instances[BACK_ID_HS_BACKCOLUMN_2].push_back(this);
#endif
        image = get_internal_image(17021);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsbackcolumn2_3901(int x, int y)
{
    return new (Backdrop::pool.create()) HSBackColumn2_3901(x, y);
}
class HSBackTube1_3902 : public Backdrop
{
public:
    HSBackTube1_3902(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_BackTube 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_BACKTUBE_1
        manager.frame->back_instances[BACK_ID_HS_BACKTUBE_1].push_back(this);
#endif
        image = get_internal_image(16830);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsbacktube1_3902(int x, int y)
{
    return new (Backdrop::pool.create()) HSBackTube1_3902(x, y);
}
class HSBackTube2_3903 : public Backdrop
{
public:
    HSBackTube2_3903(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_BackTube 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_BACKTUBE_2
        manager.frame->back_instances[BACK_ID_HS_BACKTUBE_2].push_back(this);
#endif
        image = get_internal_image(16831);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsbacktube2_3903(int x, int y)
{
    return new (Backdrop::pool.create()) HSBackTube2_3903(x, y);
}
class HSBackColumn3_3904 : public Backdrop
{
public:
    HSBackColumn3_3904(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_BackColumn 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_BACKCOLUMN_3
        manager.frame->back_instances[BACK_ID_HS_BACKCOLUMN_3].push_back(this);
#endif
        image = get_internal_image(17023);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsbackcolumn3_3904(int x, int y)
{
    return new (Backdrop::pool.create()) HSBackColumn3_3904(x, y);
}
static Image* images_levelstarportplatform2_3905_0_0[7];
static Direction direction_levelstarportplatform2_3905_0_0 = {0, 100, 100, 0, -1, images_levelstarportplatform2_3905_0_0, 7};
static Animation anim_levelstarportplatform2_3905_0 = {&direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, NULL, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0, &direction_levelstarportplatform2_3905_0_0};
static Animation * anim_array_levelstarportplatform2_3905[1] = {&anim_levelstarportplatform2_3905_0};
static Animations anim_levelstarportplatform2_3905 = {1, &anim_array_levelstarportplatform2_3905[0]};
static bool anim_levelstarportplatform2_3905_initialized;
class LevelStarportPlatform2_3905 : public Active
{
public:
    LevelStarportPlatform2_3905(int x, int y) : Active(x, y, LevelStarportPlatform2_3905_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_StarportPlatform 2", 24);
#endif
        this->animations = &anim_levelstarportplatform2_3905;
        if (!anim_levelstarportplatform2_3905_initialized) {
            anim_levelstarportplatform2_3905_initialized = true;
            images_levelstarportplatform2_3905_0_0[0] = get_internal_image(5310);
            images_levelstarportplatform2_3905_0_0[1] = get_internal_image(16667);
            images_levelstarportplatform2_3905_0_0[2] = get_internal_image(16668);
            images_levelstarportplatform2_3905_0_0[3] = get_internal_image(16670);
            images_levelstarportplatform2_3905_0_0[4] = get_internal_image(16671);
            images_levelstarportplatform2_3905_0_0[5] = get_internal_image(16672);
            images_levelstarportplatform2_3905_0_0[6] = get_internal_image(16673);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelstarportplatform2_3905(int x, int y)
{
    return new (Active::pool.create()) LevelStarportPlatform2_3905(x, y);
}
static Image* images_gimmickstarportrailplatformmask_3906_0_0[1];
static Direction direction_gimmickstarportrailplatformmask_3906_0_0 = {0, 0, 0, 0, -1, images_gimmickstarportrailplatformmask_3906_0_0, 1};
static Image* images_gimmickstarportrailplatformmask_3906_0_1[10];
static Direction direction_gimmickstarportrailplatformmask_3906_0_1 = {1, 50, 50, 0, -1, images_gimmickstarportrailplatformmask_3906_0_1, 10};
static Animation anim_gimmickstarportrailplatformmask_3906_0 = {&direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_1, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0, &direction_gimmickstarportrailplatformmask_3906_0_0};
static Animation * anim_array_gimmickstarportrailplatformmask_3906[1] = {&anim_gimmickstarportrailplatformmask_3906_0};
static Animations anim_gimmickstarportrailplatformmask_3906 = {1, &anim_array_gimmickstarportrailplatformmask_3906[0]};
static bool anim_gimmickstarportrailplatformmask_3906_initialized;
class GimmickStarportRailPlatformMask_3906 : public Active
{
public:
    GimmickStarportRailPlatformMask_3906(int x, int y) : Active(x, y, GimmickStarportRailPlatformMask_3906_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_StarportRailPlatformMask", 32);
#endif
        this->animations = &anim_gimmickstarportrailplatformmask_3906;
        if (!anim_gimmickstarportrailplatformmask_3906_initialized) {
            anim_gimmickstarportrailplatformmask_3906_initialized = true;
            images_gimmickstarportrailplatformmask_3906_0_0[0] = get_internal_image(16780);
            images_gimmickstarportrailplatformmask_3906_0_1[0] = get_internal_image(16777);
            images_gimmickstarportrailplatformmask_3906_0_1[1] = get_internal_image(16777);
            images_gimmickstarportrailplatformmask_3906_0_1[2] = get_internal_image(16777);
            images_gimmickstarportrailplatformmask_3906_0_1[3] = get_internal_image(16777);
            images_gimmickstarportrailplatformmask_3906_0_1[4] = get_internal_image(16777);
            images_gimmickstarportrailplatformmask_3906_0_1[5] = get_internal_image(16850);
            images_gimmickstarportrailplatformmask_3906_0_1[6] = get_internal_image(16852);
            images_gimmickstarportrailplatformmask_3906_0_1[7] = get_internal_image(16855);
            images_gimmickstarportrailplatformmask_3906_0_1[8] = get_internal_image(16852);
            images_gimmickstarportrailplatformmask_3906_0_1[9] = get_internal_image(16850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickstarportrailplatformmask_3906(int x, int y)
{
    return new (Active::pool.create()) GimmickStarportRailPlatformMask_3906(x, y);
}
static Image* images_gimmickstarportrailplatformmask2_3907_0_0[1];
static Direction direction_gimmickstarportrailplatformmask2_3907_0_0 = {0, 100, 100, 0, -1, images_gimmickstarportrailplatformmask2_3907_0_0, 1};
static Image* images_gimmickstarportrailplatformmask2_3907_0_1[10];
static Direction direction_gimmickstarportrailplatformmask2_3907_0_1 = {1, 50, 50, 0, -1, images_gimmickstarportrailplatformmask2_3907_0_1, 10};
static Animation anim_gimmickstarportrailplatformmask2_3907_0 = {&direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_1, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0, &direction_gimmickstarportrailplatformmask2_3907_0_0};
static Animation * anim_array_gimmickstarportrailplatformmask2_3907[1] = {&anim_gimmickstarportrailplatformmask2_3907_0};
static Animations anim_gimmickstarportrailplatformmask2_3907 = {1, &anim_array_gimmickstarportrailplatformmask2_3907[0]};
static bool anim_gimmickstarportrailplatformmask2_3907_initialized;
class GimmickStarportRailPlatformMask2_3907 : public Active
{
public:
    GimmickStarportRailPlatformMask2_3907(int x, int y) : Active(x, y, GimmickStarportRailPlatformMask2_3907_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_StarportRailPlatformMask 2", 34);
#endif
        this->animations = &anim_gimmickstarportrailplatformmask2_3907;
        if (!anim_gimmickstarportrailplatformmask2_3907_initialized) {
            anim_gimmickstarportrailplatformmask2_3907_initialized = true;
            images_gimmickstarportrailplatformmask2_3907_0_0[0] = get_internal_image(16860);
            images_gimmickstarportrailplatformmask2_3907_0_1[0] = get_internal_image(16819);
            images_gimmickstarportrailplatformmask2_3907_0_1[1] = get_internal_image(16819);
            images_gimmickstarportrailplatformmask2_3907_0_1[2] = get_internal_image(16819);
            images_gimmickstarportrailplatformmask2_3907_0_1[3] = get_internal_image(16819);
            images_gimmickstarportrailplatformmask2_3907_0_1[4] = get_internal_image(16819);
            images_gimmickstarportrailplatformmask2_3907_0_1[5] = get_internal_image(16856);
            images_gimmickstarportrailplatformmask2_3907_0_1[6] = get_internal_image(16857);
            images_gimmickstarportrailplatformmask2_3907_0_1[7] = get_internal_image(16858);
            images_gimmickstarportrailplatformmask2_3907_0_1[8] = get_internal_image(16857);
            images_gimmickstarportrailplatformmask2_3907_0_1[9] = get_internal_image(16856);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickstarportrailplatformmask2_3907(int x, int y)
{
    return new (Active::pool.create()) GimmickStarportRailPlatformMask2_3907(x, y);
}
class HSFloor9_3908 : public Backdrop
{
public:
    HSFloor9_3908(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_9
        manager.frame->back_instances[BACK_ID_HS_FLOOR_9].push_back(this);
#endif
        image = get_internal_image(17027);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_hsfloor9_3908(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor9_3908(x, y);
}
class HSFloor21_3909 : public Backdrop
{
public:
    HSFloor21_3909(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 21", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_21
        manager.frame->back_instances[BACK_ID_HS_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(17026);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_hsfloor21_3909(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor21_3909(x, y);
}
class HSFloor23_3910 : public Backdrop
{
public:
    HSFloor23_3910(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 23", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_23
        manager.frame->back_instances[BACK_ID_HS_FLOOR_23].push_back(this);
#endif
        image = get_internal_image(8746);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor23_3910(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor23_3910(x, y);
}
class HSFloor13_3911 : public Backdrop
{
public:
    HSFloor13_3911(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_13
        manager.frame->back_instances[BACK_ID_HS_FLOOR_13].push_back(this);
#endif
        image = get_internal_image(17036);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor13_3911(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor13_3911(x, y);
}
class HSPipe1_3912 : public Backdrop
{
public:
    HSPipe1_3912(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_1
        manager.frame->back_instances[BACK_ID_HS_PIPE_1].push_back(this);
#endif
        image = get_internal_image(16821);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe1_3912(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe1_3912(x, y);
}
class HSFloor14_3913 : public Backdrop
{
public:
    HSFloor14_3913(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 14", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_14
        manager.frame->back_instances[BACK_ID_HS_FLOOR_14].push_back(this);
#endif
        image = get_internal_image(17037);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor14_3913(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor14_3913(x, y);
}
