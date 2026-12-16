#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class SpiralTunnel1_1007 : public Backdrop
{
public:
    SpiralTunnel1_1007(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_1
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(1258);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel1_1007(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel1_1007(x, y);
}
static Image* images_enemycacteon_1008_0_0[1];
static Direction direction_enemycacteon_1008_0_0 = {0, 50, 50, 0, 1, images_enemycacteon_1008_0_0, 1};
static Image* images_enemycacteon_1008_0_8[1];
static Direction direction_enemycacteon_1008_0_8 = {8, 50, 50, 0, 1, images_enemycacteon_1008_0_8, 1};
static Image* images_enemycacteon_1008_0_16[1];
static Direction direction_enemycacteon_1008_0_16 = {16, 50, 50, 0, 1, images_enemycacteon_1008_0_16, 1};
static Image* images_enemycacteon_1008_0_24[1];
static Direction direction_enemycacteon_1008_0_24 = {24, 50, 50, 0, 1, images_enemycacteon_1008_0_24, 1};
static Animation anim_enemycacteon_1008_0 = {&direction_enemycacteon_1008_0_0, &direction_enemycacteon_1008_0_0, &direction_enemycacteon_1008_0_0, &direction_enemycacteon_1008_0_0, NULL, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, &direction_enemycacteon_1008_0_8, NULL, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, &direction_enemycacteon_1008_0_16, NULL, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, &direction_enemycacteon_1008_0_24, NULL, &direction_enemycacteon_1008_0_0, &direction_enemycacteon_1008_0_0, &direction_enemycacteon_1008_0_0};
static Image* images_enemycacteon_1008_1_0[6];
static Direction direction_enemycacteon_1008_1_0 = {0, 25, 25, 0, -1, images_enemycacteon_1008_1_0, 6};
static Image* images_enemycacteon_1008_1_8[6];
static Direction direction_enemycacteon_1008_1_8 = {8, 50, 50, 0, 1, images_enemycacteon_1008_1_8, 6};
static Image* images_enemycacteon_1008_1_16[6];
static Direction direction_enemycacteon_1008_1_16 = {16, 25, 25, 0, -1, images_enemycacteon_1008_1_16, 6};
static Image* images_enemycacteon_1008_1_24[6];
static Direction direction_enemycacteon_1008_1_24 = {24, 50, 50, 0, 1, images_enemycacteon_1008_1_24, 6};
static Animation anim_enemycacteon_1008_1 = {&direction_enemycacteon_1008_1_0, &direction_enemycacteon_1008_1_0, &direction_enemycacteon_1008_1_0, &direction_enemycacteon_1008_1_0, NULL, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, &direction_enemycacteon_1008_1_8, NULL, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, &direction_enemycacteon_1008_1_16, NULL, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, &direction_enemycacteon_1008_1_24, NULL, &direction_enemycacteon_1008_1_0, &direction_enemycacteon_1008_1_0, &direction_enemycacteon_1008_1_0};
static Image* images_enemycacteon_1008_7_0[6];
static Direction direction_enemycacteon_1008_7_0 = {0, 35, 35, 5, -1, images_enemycacteon_1008_7_0, 6};
static Image* images_enemycacteon_1008_7_8[6];
static Direction direction_enemycacteon_1008_7_8 = {8, 50, 50, 0, 1, images_enemycacteon_1008_7_8, 6};
static Image* images_enemycacteon_1008_7_16[6];
static Direction direction_enemycacteon_1008_7_16 = {16, 35, 35, 5, -1, images_enemycacteon_1008_7_16, 6};
static Image* images_enemycacteon_1008_7_24[6];
static Direction direction_enemycacteon_1008_7_24 = {24, 50, 50, 0, 1, images_enemycacteon_1008_7_24, 6};
static Animation anim_enemycacteon_1008_7 = {&direction_enemycacteon_1008_7_0, &direction_enemycacteon_1008_7_0, &direction_enemycacteon_1008_7_0, &direction_enemycacteon_1008_7_0, NULL, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, &direction_enemycacteon_1008_7_8, NULL, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, &direction_enemycacteon_1008_7_16, NULL, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, &direction_enemycacteon_1008_7_24, NULL, &direction_enemycacteon_1008_7_0, &direction_enemycacteon_1008_7_0, &direction_enemycacteon_1008_7_0};
static Image* images_enemycacteon_1008_8_0[1];
static Direction direction_enemycacteon_1008_8_0 = {0, 50, 50, 0, -1, images_enemycacteon_1008_8_0, 1};
static Image* images_enemycacteon_1008_8_16[1];
static Direction direction_enemycacteon_1008_8_16 = {16, 50, 50, 0, -1, images_enemycacteon_1008_8_16, 1};
static Animation anim_enemycacteon_1008_8 = {&direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, NULL, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, &direction_enemycacteon_1008_8_16, NULL, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0, &direction_enemycacteon_1008_8_0};
static Image* images_enemycacteon_1008_10_0[5];
static Direction direction_enemycacteon_1008_10_0 = {0, 35, 35, 4, 1, images_enemycacteon_1008_10_0, 5};
static Image* images_enemycacteon_1008_10_8[5];
static Direction direction_enemycacteon_1008_10_8 = {8, 50, 50, 0, 1, images_enemycacteon_1008_10_8, 5};
static Image* images_enemycacteon_1008_10_16[5];
static Direction direction_enemycacteon_1008_10_16 = {16, 35, 35, 4, 1, images_enemycacteon_1008_10_16, 5};
static Image* images_enemycacteon_1008_10_24[5];
static Direction direction_enemycacteon_1008_10_24 = {24, 50, 50, 0, 1, images_enemycacteon_1008_10_24, 5};
static Animation anim_enemycacteon_1008_10 = {&direction_enemycacteon_1008_10_0, &direction_enemycacteon_1008_10_0, &direction_enemycacteon_1008_10_0, &direction_enemycacteon_1008_10_0, NULL, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, &direction_enemycacteon_1008_10_8, NULL, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, &direction_enemycacteon_1008_10_16, NULL, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, &direction_enemycacteon_1008_10_24, NULL, &direction_enemycacteon_1008_10_0, &direction_enemycacteon_1008_10_0, &direction_enemycacteon_1008_10_0};
static Animation * anim_array_enemycacteon_1008[11] = {&anim_enemycacteon_1008_0, &anim_enemycacteon_1008_1, NULL, NULL, NULL, NULL, NULL, &anim_enemycacteon_1008_7, &anim_enemycacteon_1008_8, NULL, &anim_enemycacteon_1008_10};
static Animations anim_enemycacteon_1008 = {11, &anim_array_enemycacteon_1008[0]};
static bool anim_enemycacteon_1008_initialized;
class EnemyCacteon_1008 : public Active
{
public:
    EnemyCacteon_1008(int x, int y) : Active(x, y, EnemyCacteon_1008_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Cacteon", 13);
#endif
        this->animations = &anim_enemycacteon_1008;
        if (!anim_enemycacteon_1008_initialized) {
            anim_enemycacteon_1008_initialized = true;
            images_enemycacteon_1008_0_0[0] = get_internal_image(1878);
            images_enemycacteon_1008_0_8[0] = get_internal_image(897);
            images_enemycacteon_1008_0_16[0] = get_internal_image(1909);
            images_enemycacteon_1008_0_24[0] = get_internal_image(1414);
            images_enemycacteon_1008_1_0[0] = get_internal_image(1761);
            images_enemycacteon_1008_1_0[1] = get_internal_image(1763);
            images_enemycacteon_1008_1_0[2] = get_internal_image(1764);
            images_enemycacteon_1008_1_0[3] = get_internal_image(1823);
            images_enemycacteon_1008_1_0[4] = get_internal_image(1842);
            images_enemycacteon_1008_1_0[5] = get_internal_image(1813);
            images_enemycacteon_1008_1_8[0] = get_internal_image(897);
            images_enemycacteon_1008_1_8[1] = get_internal_image(897);
            images_enemycacteon_1008_1_8[2] = get_internal_image(897);
            images_enemycacteon_1008_1_8[3] = get_internal_image(897);
            images_enemycacteon_1008_1_8[4] = get_internal_image(897);
            images_enemycacteon_1008_1_8[5] = get_internal_image(897);
            images_enemycacteon_1008_1_16[0] = get_internal_image(1762);
            images_enemycacteon_1008_1_16[1] = get_internal_image(1869);
            images_enemycacteon_1008_1_16[2] = get_internal_image(1870);
            images_enemycacteon_1008_1_16[3] = get_internal_image(1875);
            images_enemycacteon_1008_1_16[4] = get_internal_image(1876);
            images_enemycacteon_1008_1_16[5] = get_internal_image(1877);
            images_enemycacteon_1008_1_24[0] = get_internal_image(1414);
            images_enemycacteon_1008_1_24[1] = get_internal_image(1414);
            images_enemycacteon_1008_1_24[2] = get_internal_image(1414);
            images_enemycacteon_1008_1_24[3] = get_internal_image(1414);
            images_enemycacteon_1008_1_24[4] = get_internal_image(1414);
            images_enemycacteon_1008_1_24[5] = get_internal_image(1414);
            images_enemycacteon_1008_7_0[0] = get_internal_image(1878);
            images_enemycacteon_1008_7_0[1] = get_internal_image(1892);
            images_enemycacteon_1008_7_0[2] = get_internal_image(1893);
            images_enemycacteon_1008_7_0[3] = get_internal_image(1885);
            images_enemycacteon_1008_7_0[4] = get_internal_image(1894);
            images_enemycacteon_1008_7_0[5] = get_internal_image(1897);
            images_enemycacteon_1008_7_8[0] = get_internal_image(897);
            images_enemycacteon_1008_7_8[1] = get_internal_image(897);
            images_enemycacteon_1008_7_8[2] = get_internal_image(897);
            images_enemycacteon_1008_7_8[3] = get_internal_image(1397);
            images_enemycacteon_1008_7_8[4] = get_internal_image(1398);
            images_enemycacteon_1008_7_8[5] = get_internal_image(1399);
            images_enemycacteon_1008_7_16[0] = get_internal_image(1909);
            images_enemycacteon_1008_7_16[1] = get_internal_image(1953);
            images_enemycacteon_1008_7_16[2] = get_internal_image(1954);
            images_enemycacteon_1008_7_16[3] = get_internal_image(1955);
            images_enemycacteon_1008_7_16[4] = get_internal_image(1956);
            images_enemycacteon_1008_7_16[5] = get_internal_image(1957);
            images_enemycacteon_1008_7_24[0] = get_internal_image(1414);
            images_enemycacteon_1008_7_24[1] = get_internal_image(1414);
            images_enemycacteon_1008_7_24[2] = get_internal_image(1414);
            images_enemycacteon_1008_7_24[3] = get_internal_image(1414);
            images_enemycacteon_1008_7_24[4] = get_internal_image(1414);
            images_enemycacteon_1008_7_24[5] = get_internal_image(1414);
            images_enemycacteon_1008_8_0[0] = get_internal_image(1908);
            images_enemycacteon_1008_8_16[0] = get_internal_image(1902);
            images_enemycacteon_1008_10_0[0] = get_internal_image(1894);
            images_enemycacteon_1008_10_0[1] = get_internal_image(1885);
            images_enemycacteon_1008_10_0[2] = get_internal_image(1893);
            images_enemycacteon_1008_10_0[3] = get_internal_image(1892);
            images_enemycacteon_1008_10_0[4] = get_internal_image(1878);
            images_enemycacteon_1008_10_8[0] = get_internal_image(1398);
            images_enemycacteon_1008_10_8[1] = get_internal_image(1397);
            images_enemycacteon_1008_10_8[2] = get_internal_image(897);
            images_enemycacteon_1008_10_8[3] = get_internal_image(897);
            images_enemycacteon_1008_10_8[4] = get_internal_image(897);
            images_enemycacteon_1008_10_16[0] = get_internal_image(1956);
            images_enemycacteon_1008_10_16[1] = get_internal_image(1955);
            images_enemycacteon_1008_10_16[2] = get_internal_image(1954);
            images_enemycacteon_1008_10_16[3] = get_internal_image(1953);
            images_enemycacteon_1008_10_16[4] = get_internal_image(1909);
            images_enemycacteon_1008_10_24[0] = get_internal_image(1414);
            images_enemycacteon_1008_10_24[1] = get_internal_image(1414);
            images_enemycacteon_1008_10_24[2] = get_internal_image(1414);
            images_enemycacteon_1008_10_24[3] = get_internal_image(1414);
            images_enemycacteon_1008_10_24[4] = get_internal_image(1414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemycacteon_1008(int x, int y)
{
    return new (Active::pool.create()) EnemyCacteon_1008(x, y);
}
static Image* images_switchdoor_1010_0_0[1];
static Direction direction_switchdoor_1010_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1010_0_0, 1};
static Animation anim_switchdoor_1010_0 = {&direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, NULL, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0, &direction_switchdoor_1010_0_0};
static Animation * anim_array_switchdoor_1010[1] = {&anim_switchdoor_1010_0};
static Animations anim_switchdoor_1010 = {1, &anim_array_switchdoor_1010[0]};
static bool anim_switchdoor_1010_initialized;
class SwitchDoor_1010 : public Active
{
public:
    SwitchDoor_1010(int x, int y) : Active(x, y, SwitchDoor_1010_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1010;
        if (!anim_switchdoor_1010_initialized) {
            anim_switchdoor_1010_initialized = true;
            images_switchdoor_1010_0_0[0] = get_internal_image(6636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1010(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1010(x, y);
}
static Image* images_levellayer1loop03_1011_0_0[1];
static Direction direction_levellayer1loop03_1011_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_1011_0_0, 1};
static Animation anim_levellayer1loop03_1011_0 = {&direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, NULL, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0, &direction_levellayer1loop03_1011_0_0};
static Animation * anim_array_levellayer1loop03_1011[1] = {&anim_levellayer1loop03_1011_0};
static Animations anim_levellayer1loop03_1011 = {1, &anim_array_levellayer1loop03_1011[0]};
static bool anim_levellayer1loop03_1011_initialized;
class LevelLayer1Loop03_1011 : public Active
{
public:
    LevelLayer1Loop03_1011(int x, int y) : Active(x, y, LevelLayer1Loop03_1011_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_1011;
        if (!anim_levellayer1loop03_1011_initialized) {
            anim_levellayer1loop03_1011_initialized = true;
            images_levellayer1loop03_1011_0_0[0] = get_internal_image(2398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_1011(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_1011(x, y);
}
static Image* images_levellayer115_1012_0_0[1];
static Direction direction_levellayer115_1012_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1012_0_0, 1};
static Animation anim_levellayer115_1012_0 = {&direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, NULL, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0, &direction_levellayer115_1012_0_0};
static Animation * anim_array_levellayer115_1012[1] = {&anim_levellayer115_1012_0};
static Animations anim_levellayer115_1012 = {1, &anim_array_levellayer115_1012[0]};
static bool anim_levellayer115_1012_initialized;
class LevelLayer115_1012 : public Active
{
public:
    LevelLayer115_1012(int x, int y) : Active(x, y, LevelLayer115_1012_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1012;
        if (!anim_levellayer115_1012_initialized) {
            anim_levellayer115_1012_initialized = true;
            images_levellayer115_1012_0_0[0] = get_internal_image(2884);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1012(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1012(x, y);
}
static Image* images_bosssnakebody_1013_0_0[5];
static Direction direction_bosssnakebody_1013_0_0 = {0, 50, 50, 0, 1, images_bosssnakebody_1013_0_0, 5};
static Image* images_bosssnakebody_1013_0_8[5];
static Direction direction_bosssnakebody_1013_0_8 = {8, 50, 50, 0, 1, images_bosssnakebody_1013_0_8, 5};
static Animation anim_bosssnakebody_1013_0 = {&direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, NULL, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, &direction_bosssnakebody_1013_0_8, NULL, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0, &direction_bosssnakebody_1013_0_0};
static Image* images_bosssnakebody_1013_7_0[5];
static Direction direction_bosssnakebody_1013_7_0 = {0, 25, 25, 0, -1, images_bosssnakebody_1013_7_0, 5};
static Animation anim_bosssnakebody_1013_7 = {&direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, NULL, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0, &direction_bosssnakebody_1013_7_0};
static Image* images_bosssnakebody_1013_8_0[5];
static Direction direction_bosssnakebody_1013_8_0 = {0, 25, 25, 0, -1, images_bosssnakebody_1013_8_0, 5};
static Animation anim_bosssnakebody_1013_8 = {&direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, NULL, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0, &direction_bosssnakebody_1013_8_0};
static Animation * anim_array_bosssnakebody_1013[9] = {&anim_bosssnakebody_1013_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssnakebody_1013_7, &anim_bosssnakebody_1013_8};
static Animations anim_bosssnakebody_1013 = {9, &anim_array_bosssnakebody_1013[0]};
static bool anim_bosssnakebody_1013_initialized;
class BossSnakeBody_1013 : public Active
{
public:
    BossSnakeBody_1013(int x, int y) : Active(x, y, BossSnakeBody_1013_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_SnakeBody", 14);
#endif
        this->animations = &anim_bosssnakebody_1013;
        if (!anim_bosssnakebody_1013_initialized) {
            anim_bosssnakebody_1013_initialized = true;
            images_bosssnakebody_1013_0_0[0] = get_internal_image(4350);
            images_bosssnakebody_1013_0_0[1] = get_internal_image(4351);
            images_bosssnakebody_1013_0_0[2] = get_internal_image(4352);
            images_bosssnakebody_1013_0_0[3] = get_internal_image(4353);
            images_bosssnakebody_1013_0_0[4] = get_internal_image(4350);
            images_bosssnakebody_1013_0_8[0] = get_internal_image(4369);
            images_bosssnakebody_1013_0_8[1] = get_internal_image(4367);
            images_bosssnakebody_1013_0_8[2] = get_internal_image(4368);
            images_bosssnakebody_1013_0_8[3] = get_internal_image(4370);
            images_bosssnakebody_1013_0_8[4] = get_internal_image(4369);
            images_bosssnakebody_1013_7_0[0] = get_internal_image(4244);
            images_bosssnakebody_1013_7_0[1] = get_internal_image(4354);
            images_bosssnakebody_1013_7_0[2] = get_internal_image(4371);
            images_bosssnakebody_1013_7_0[3] = get_internal_image(4372);
            images_bosssnakebody_1013_7_0[4] = get_internal_image(4244);
            images_bosssnakebody_1013_8_0[0] = get_internal_image(4369);
            images_bosssnakebody_1013_8_0[1] = get_internal_image(4367);
            images_bosssnakebody_1013_8_0[2] = get_internal_image(4368);
            images_bosssnakebody_1013_8_0[3] = get_internal_image(4370);
            images_bosssnakebody_1013_8_0[4] = get_internal_image(4369);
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
        movements[1] = new VectorMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_bosssnakebody_1013(int x, int y)
{
    return new (Active::pool.create()) BossSnakeBody_1013(x, y);
}
static Image* images_levellayer016_1014_0_0[1];
static Direction direction_levellayer016_1014_0_0 = {0, 50, 50, 0, 1, images_levellayer016_1014_0_0, 1};
static Animation anim_levellayer016_1014_0 = {&direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, NULL, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0, &direction_levellayer016_1014_0_0};
static Animation * anim_array_levellayer016_1014[1] = {&anim_levellayer016_1014_0};
static Animations anim_levellayer016_1014 = {1, &anim_array_levellayer016_1014[0]};
static bool anim_levellayer016_1014_initialized;
class LevelLayer016_1014 : public Active
{
public:
    LevelLayer016_1014(int x, int y) : Active(x, y, LevelLayer016_1014_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_16", 15);
#endif
        this->animations = &anim_levellayer016_1014;
        if (!anim_levellayer016_1014_initialized) {
            anim_levellayer016_1014_initialized = true;
            images_levellayer016_1014_0_0[0] = get_internal_image(2949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer016_1014(int x, int y)
{
    return new (Active::pool.create()) LevelLayer016_1014(x, y);
}
static Image* images_levellayer0loop04_1015_0_0[1];
static Direction direction_levellayer0loop04_1015_0_0 = {0, 50, 50, 0, 1, images_levellayer0loop04_1015_0_0, 1};
static Animation anim_levellayer0loop04_1015_0 = {&direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, NULL, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0, &direction_levellayer0loop04_1015_0_0};
static Animation * anim_array_levellayer0loop04_1015[1] = {&anim_levellayer0loop04_1015_0};
static Animations anim_levellayer0loop04_1015 = {1, &anim_array_levellayer0loop04_1015[0]};
static bool anim_levellayer0loop04_1015_initialized;
class LevelLayer0Loop04_1015 : public Active
{
public:
    LevelLayer0Loop04_1015(int x, int y) : Active(x, y, LevelLayer0Loop04_1015_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_Loop04", 19);
#endif
        this->animations = &anim_levellayer0loop04_1015;
        if (!anim_levellayer0loop04_1015_initialized) {
            anim_levellayer0loop04_1015_initialized = true;
            images_levellayer0loop04_1015_0_0[0] = get_internal_image(2842);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer0loop04_1015(int x, int y)
{
    return new (Active::pool.create()) LevelLayer0Loop04_1015(x, y);
}
static Image* images_levelgeyserplate_1016_0_0[1];
static Direction direction_levelgeyserplate_1016_0_0 = {0, 50, 50, 0, 1, images_levelgeyserplate_1016_0_0, 1};
static Animation anim_levelgeyserplate_1016_0 = {&direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, NULL, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0, &direction_levelgeyserplate_1016_0_0};
static Animation * anim_array_levelgeyserplate_1016[1] = {&anim_levelgeyserplate_1016_0};
static Animations anim_levelgeyserplate_1016 = {1, &anim_array_levelgeyserplate_1016[0]};
static bool anim_levelgeyserplate_1016_initialized;
class LevelGeyserPlate_1016 : public Active
{
public:
    LevelGeyserPlate_1016(int x, int y) : Active(x, y, LevelGeyserPlate_1016_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Level_GeyserPlate", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelgeyserplate_1016;
        if (!anim_levelgeyserplate_1016_initialized) {
            anim_levelgeyserplate_1016_initialized = true;
            images_levelgeyserplate_1016_0_0[0] = get_internal_image(592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 240);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelgeyserplate_1016(int x, int y)
{
    return new (Active::pool.create()) LevelGeyserPlate_1016(x, y);
}
static Image* images_bosssnakehitbox_1017_0_0[5];
static Direction direction_bosssnakehitbox_1017_0_0 = {0, 8, 8, 0, 1, images_bosssnakehitbox_1017_0_0, 5};
static Image* images_bosssnakehitbox_1017_0_8[7];
static Direction direction_bosssnakehitbox_1017_0_8 = {8, 50, 50, 0, 1, images_bosssnakehitbox_1017_0_8, 7};
static Image* images_bosssnakehitbox_1017_0_16[5];
static Direction direction_bosssnakehitbox_1017_0_16 = {16, 8, 8, 0, 1, images_bosssnakehitbox_1017_0_16, 5};
static Image* images_bosssnakehitbox_1017_0_24[1];
static Direction direction_bosssnakehitbox_1017_0_24 = {24, 50, 50, 0, 1, images_bosssnakehitbox_1017_0_24, 1};
static Animation anim_bosssnakehitbox_1017_0 = {&direction_bosssnakehitbox_1017_0_0, &direction_bosssnakehitbox_1017_0_0, &direction_bosssnakehitbox_1017_0_0, &direction_bosssnakehitbox_1017_0_0, NULL, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, &direction_bosssnakehitbox_1017_0_8, NULL, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, &direction_bosssnakehitbox_1017_0_16, NULL, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, &direction_bosssnakehitbox_1017_0_24, NULL, &direction_bosssnakehitbox_1017_0_0, &direction_bosssnakehitbox_1017_0_0, &direction_bosssnakehitbox_1017_0_0};
static Image* images_bosssnakehitbox_1017_7_0[1];
static Direction direction_bosssnakehitbox_1017_7_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1017_7_0, 1};
static Image* images_bosssnakehitbox_1017_7_16[1];
static Direction direction_bosssnakehitbox_1017_7_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1017_7_16, 1};
static Animation anim_bosssnakehitbox_1017_7 = {&direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, NULL, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, &direction_bosssnakehitbox_1017_7_16, NULL, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0, &direction_bosssnakehitbox_1017_7_0};
static Image* images_bosssnakehitbox_1017_8_0[1];
static Direction direction_bosssnakehitbox_1017_8_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1017_8_0, 1};
static Image* images_bosssnakehitbox_1017_8_16[1];
static Direction direction_bosssnakehitbox_1017_8_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1017_8_16, 1};
static Animation anim_bosssnakehitbox_1017_8 = {&direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, NULL, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, &direction_bosssnakehitbox_1017_8_16, NULL, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0, &direction_bosssnakehitbox_1017_8_0};
static Image* images_bosssnakehitbox_1017_10_0[1];
static Direction direction_bosssnakehitbox_1017_10_0 = {0, 50, 50, 0, -1, images_bosssnakehitbox_1017_10_0, 1};
static Image* images_bosssnakehitbox_1017_10_16[1];
static Direction direction_bosssnakehitbox_1017_10_16 = {16, 50, 50, 0, -1, images_bosssnakehitbox_1017_10_16, 1};
static Animation anim_bosssnakehitbox_1017_10 = {&direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, NULL, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, &direction_bosssnakehitbox_1017_10_16, NULL, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0, &direction_bosssnakehitbox_1017_10_0};
static Image* images_bosssnakehitbox_1017_11_8[3];
static Direction direction_bosssnakehitbox_1017_11_8 = {8, 50, 50, 0, -1, images_bosssnakehitbox_1017_11_8, 3};
static Animation anim_bosssnakehitbox_1017_11 = {&direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, NULL, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8, &direction_bosssnakehitbox_1017_11_8};
static Animation * anim_array_bosssnakehitbox_1017[12] = {&anim_bosssnakehitbox_1017_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssnakehitbox_1017_7, &anim_bosssnakehitbox_1017_8, NULL, &anim_bosssnakehitbox_1017_10, &anim_bosssnakehitbox_1017_11};
static Animations anim_bosssnakehitbox_1017 = {12, &anim_array_bosssnakehitbox_1017[0]};
static bool anim_bosssnakehitbox_1017_initialized;
class BossSnakeHitbox_1017 : public Active
{
public:
    BossSnakeHitbox_1017(int x, int y) : Active(x, y, BossSnakeHitbox_1017_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_SnakeHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bosssnakehitbox_1017;
        if (!anim_bosssnakehitbox_1017_initialized) {
            anim_bosssnakehitbox_1017_initialized = true;
            images_bosssnakehitbox_1017_0_0[0] = get_internal_image(3933);
            images_bosssnakehitbox_1017_0_0[1] = get_internal_image(3674);
            images_bosssnakehitbox_1017_0_0[2] = get_internal_image(3675);
            images_bosssnakehitbox_1017_0_0[3] = get_internal_image(3969);
            images_bosssnakehitbox_1017_0_0[4] = get_internal_image(3677);
            images_bosssnakehitbox_1017_0_8[0] = get_internal_image(4002);
            images_bosssnakehitbox_1017_0_8[1] = get_internal_image(3973);
            images_bosssnakehitbox_1017_0_8[2] = get_internal_image(3933);
            images_bosssnakehitbox_1017_0_8[3] = get_internal_image(3674);
            images_bosssnakehitbox_1017_0_8[4] = get_internal_image(3675);
            images_bosssnakehitbox_1017_0_8[5] = get_internal_image(3969);
            images_bosssnakehitbox_1017_0_8[6] = get_internal_image(3677);
            images_bosssnakehitbox_1017_0_16[0] = get_internal_image(3966);
            images_bosssnakehitbox_1017_0_16[1] = get_internal_image(3678);
            images_bosssnakehitbox_1017_0_16[2] = get_internal_image(3846);
            images_bosssnakehitbox_1017_0_16[3] = get_internal_image(3970);
            images_bosssnakehitbox_1017_0_16[4] = get_internal_image(3890);
            images_bosssnakehitbox_1017_0_24[0] = get_internal_image(3973);
            images_bosssnakehitbox_1017_7_0[0] = get_internal_image(4003);
            images_bosssnakehitbox_1017_7_16[0] = get_internal_image(3974);
            images_bosssnakehitbox_1017_8_0[0] = get_internal_image(4004);
            images_bosssnakehitbox_1017_8_16[0] = get_internal_image(4025);
            images_bosssnakehitbox_1017_10_0[0] = get_internal_image(4149);
            images_bosssnakehitbox_1017_10_16[0] = get_internal_image(4211);
            images_bosssnakehitbox_1017_11_8[0] = get_internal_image(4210);
            images_bosssnakehitbox_1017_11_8[1] = get_internal_image(3973);
            images_bosssnakehitbox_1017_11_8[2] = get_internal_image(4245);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bosssnakehitbox_1017(int x, int y)
{
    return new (Active::pool.create()) BossSnakeHitbox_1017(x, y);
}
static Image* images_bossgeyseroverlap2_1018_0_0[1];
static Direction direction_bossgeyseroverlap2_1018_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap2_1018_0_0, 1};
static Animation anim_bossgeyseroverlap2_1018_0 = {&direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, NULL, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0, &direction_bossgeyseroverlap2_1018_0_0};
static Animation * anim_array_bossgeyseroverlap2_1018[1] = {&anim_bossgeyseroverlap2_1018_0};
static Animations anim_bossgeyseroverlap2_1018 = {1, &anim_array_bossgeyseroverlap2_1018[0]};
static bool anim_bossgeyseroverlap2_1018_initialized;
class BossGeyserOverlap2_1018 : public Active
{
public:
    BossGeyserOverlap2_1018(int x, int y) : Active(x, y, BossGeyserOverlap2_1018_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 2", 20);
#endif
        this->animations = &anim_bossgeyseroverlap2_1018;
        if (!anim_bossgeyseroverlap2_1018_initialized) {
            anim_bossgeyseroverlap2_1018_initialized = true;
            images_bossgeyseroverlap2_1018_0_0[0] = get_internal_image(4678);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap2_1018(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap2_1018(x, y);
}
static Image* images_bossgeyseroverlap1_1019_0_0[1];
static Direction direction_bossgeyseroverlap1_1019_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap1_1019_0_0, 1};
static Animation anim_bossgeyseroverlap1_1019_0 = {&direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, NULL, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0, &direction_bossgeyseroverlap1_1019_0_0};
static Animation * anim_array_bossgeyseroverlap1_1019[1] = {&anim_bossgeyseroverlap1_1019_0};
static Animations anim_bossgeyseroverlap1_1019 = {1, &anim_array_bossgeyseroverlap1_1019[0]};
static bool anim_bossgeyseroverlap1_1019_initialized;
class BossGeyserOverlap1_1019 : public Active
{
public:
    BossGeyserOverlap1_1019(int x, int y) : Active(x, y, BossGeyserOverlap1_1019_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 1", 20);
#endif
        this->animations = &anim_bossgeyseroverlap1_1019;
        if (!anim_bossgeyseroverlap1_1019_initialized) {
            anim_bossgeyseroverlap1_1019_initialized = true;
            images_bossgeyseroverlap1_1019_0_0[0] = get_internal_image(2254);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap1_1019(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap1_1019(x, y);
}
class BossSnakeHandler_1020 : public AdvancedDirection
{
public:
    BossSnakeHandler_1020(int x, int y) : AdvancedDirection(x, y, BossSnakeHandler_1020_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SnakeHandler", 17);
#endif
    }
};
FrameObject * create_bosssnakehandler_1020(int x, int y)
{
    return new (AdvancedDirection::pool.create()) BossSnakeHandler_1020(x, y);
}
static Image* images_spinninglog_1021_0_0[1];
static Direction direction_spinninglog_1021_0_0 = {0, 50, 50, 0, 1, images_spinninglog_1021_0_0, 1};
static Image* images_spinninglog_1021_0_4[1];
static Direction direction_spinninglog_1021_0_4 = {4, 50, 50, 0, 1, images_spinninglog_1021_0_4, 1};
static Image* images_spinninglog_1021_0_8[1];
static Direction direction_spinninglog_1021_0_8 = {8, 50, 50, 0, 1, images_spinninglog_1021_0_8, 1};
static Image* images_spinninglog_1021_0_12[1];
static Direction direction_spinninglog_1021_0_12 = {12, 50, 50, 0, 1, images_spinninglog_1021_0_12, 1};
static Image* images_spinninglog_1021_0_16[1];
static Direction direction_spinninglog_1021_0_16 = {16, 50, 50, 0, 1, images_spinninglog_1021_0_16, 1};
static Image* images_spinninglog_1021_0_20[1];
static Direction direction_spinninglog_1021_0_20 = {20, 50, 50, 0, 1, images_spinninglog_1021_0_20, 1};
static Image* images_spinninglog_1021_0_24[1];
static Direction direction_spinninglog_1021_0_24 = {24, 50, 50, 0, 1, images_spinninglog_1021_0_24, 1};
static Image* images_spinninglog_1021_0_28[1];
static Direction direction_spinninglog_1021_0_28 = {28, 50, 50, 0, 1, images_spinninglog_1021_0_28, 1};
static Animation anim_spinninglog_1021_0 = {&direction_spinninglog_1021_0_0, &direction_spinninglog_1021_0_0, NULL, &direction_spinninglog_1021_0_4, &direction_spinninglog_1021_0_4, &direction_spinninglog_1021_0_4, NULL, &direction_spinninglog_1021_0_8, &direction_spinninglog_1021_0_8, &direction_spinninglog_1021_0_8, NULL, &direction_spinninglog_1021_0_12, &direction_spinninglog_1021_0_12, &direction_spinninglog_1021_0_12, NULL, &direction_spinninglog_1021_0_16, &direction_spinninglog_1021_0_16, &direction_spinninglog_1021_0_16, NULL, &direction_spinninglog_1021_0_20, &direction_spinninglog_1021_0_20, &direction_spinninglog_1021_0_20, NULL, &direction_spinninglog_1021_0_24, &direction_spinninglog_1021_0_24, &direction_spinninglog_1021_0_24, NULL, &direction_spinninglog_1021_0_28, &direction_spinninglog_1021_0_28, &direction_spinninglog_1021_0_28, NULL, &direction_spinninglog_1021_0_0};
static Animation * anim_array_spinninglog_1021[1] = {&anim_spinninglog_1021_0};
static Animations anim_spinninglog_1021 = {1, &anim_array_spinninglog_1021[0]};
static bool anim_spinninglog_1021_initialized;
class SpinningLog_1021 : public Active
{
public:
    SpinningLog_1021(int x, int y) : Active(x, y, SpinningLog_1021_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpinningLog", 11);
#endif
        this->animations = &anim_spinninglog_1021;
        if (!anim_spinninglog_1021_initialized) {
            anim_spinninglog_1021_initialized = true;
            images_spinninglog_1021_0_0[0] = get_internal_image(485);
            images_spinninglog_1021_0_4[0] = get_internal_image(2777);
            images_spinninglog_1021_0_8[0] = get_internal_image(5292);
            images_spinninglog_1021_0_12[0] = get_internal_image(5293);
            images_spinninglog_1021_0_16[0] = get_internal_image(4977);
            images_spinninglog_1021_0_20[0] = get_internal_image(4980);
            images_spinninglog_1021_0_24[0] = get_internal_image(4979);
            images_spinninglog_1021_0_28[0] = get_internal_image(4985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spinninglog_1021(int x, int y)
{
    return new (Active::pool.create()) SpinningLog_1021(x, y);
}
static Image* images_spinninglogmask_1022_0_0[1];
static Direction direction_spinninglogmask_1022_0_0 = {0, 50, 50, 0, 1, images_spinninglogmask_1022_0_0, 1};
static Animation anim_spinninglogmask_1022_0 = {&direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, NULL, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0, &direction_spinninglogmask_1022_0_0};
static Animation * anim_array_spinninglogmask_1022[1] = {&anim_spinninglogmask_1022_0};
static Animations anim_spinninglogmask_1022 = {1, &anim_array_spinninglogmask_1022[0]};
static bool anim_spinninglogmask_1022_initialized;
class SpinningLogMask_1022 : public Active
{
public:
    SpinningLogMask_1022(int x, int y) : Active(x, y, SpinningLogMask_1022_type)
    {
        // qualifiers: 15, 16, 19
#ifndef NDEBUG
        name = std::string("SpinningLog_Mask", 16);
#endif
        set_visible(false);
        this->animations = &anim_spinninglogmask_1022;
        if (!anim_spinninglogmask_1022_initialized) {
            anim_spinninglogmask_1022_initialized = true;
            images_spinninglogmask_1022_0_0[0] = get_internal_image(1287);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spinninglogmask_1022(int x, int y)
{
    return new (Active::pool.create()) SpinningLogMask_1022(x, y);
}
static Image* images_enemysporepod_1023_0_0[4];
static Direction direction_enemysporepod_1023_0_0 = {0, 50, 50, 0, -1, images_enemysporepod_1023_0_0, 4};
static Animation anim_enemysporepod_1023_0 = {&direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, NULL, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0, &direction_enemysporepod_1023_0_0};
static Image* images_enemysporepod_1023_7_0[4];
static Direction direction_enemysporepod_1023_7_0 = {0, 50, 50, 0, -1, images_enemysporepod_1023_7_0, 4};
static Animation anim_enemysporepod_1023_7 = {&direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, NULL, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0, &direction_enemysporepod_1023_7_0};
static Image* images_enemysporepod_1023_8_0[1];
static Direction direction_enemysporepod_1023_8_0 = {0, 50, 50, 0, -1, images_enemysporepod_1023_8_0, 1};
static Animation anim_enemysporepod_1023_8 = {&direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, NULL, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0, &direction_enemysporepod_1023_8_0};
static Image* images_enemysporepod_1023_11_0[4];
static Direction direction_enemysporepod_1023_11_0 = {0, 15, 15, 0, 1, images_enemysporepod_1023_11_0, 4};
static Animation anim_enemysporepod_1023_11 = {&direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, NULL, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0, &direction_enemysporepod_1023_11_0};
static Animation * anim_array_enemysporepod_1023[12] = {&anim_enemysporepod_1023_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysporepod_1023_7, &anim_enemysporepod_1023_8, NULL, NULL, &anim_enemysporepod_1023_11};
static Animations anim_enemysporepod_1023 = {12, &anim_array_enemysporepod_1023[0]};
static bool anim_enemysporepod_1023_initialized;
class EnemySporePod_1023 : public Active
{
public:
    EnemySporePod_1023(int x, int y) : Active(x, y, EnemySporePod_1023_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_SporePod", 14);
#endif
        this->animations = &anim_enemysporepod_1023;
        if (!anim_enemysporepod_1023_initialized) {
            anim_enemysporepod_1023_initialized = true;
            images_enemysporepod_1023_0_0[0] = get_internal_image(1744);
            images_enemysporepod_1023_0_0[1] = get_internal_image(1754);
            images_enemysporepod_1023_0_0[2] = get_internal_image(1743);
            images_enemysporepod_1023_0_0[3] = get_internal_image(1751);
            images_enemysporepod_1023_7_0[0] = get_internal_image(1759);
            images_enemysporepod_1023_7_0[1] = get_internal_image(1755);
            images_enemysporepod_1023_7_0[2] = get_internal_image(1745);
            images_enemysporepod_1023_7_0[3] = get_internal_image(1752);
            images_enemysporepod_1023_8_0[0] = get_internal_image(1756);
            images_enemysporepod_1023_11_0[0] = get_internal_image(1759);
            images_enemysporepod_1023_11_0[1] = get_internal_image(1753);
            images_enemysporepod_1023_11_0[2] = get_internal_image(1758);
            images_enemysporepod_1023_11_0[3] = get_internal_image(1757);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemysporepod_1023(int x, int y)
{
    return new (Active::pool.create()) EnemySporePod_1023(x, y);
}
static Image* images_enemystarflounder_1024_0_0[24];
static Direction direction_enemystarflounder_1024_0_0 = {0, 100, 100, 0, -1, images_enemystarflounder_1024_0_0, 24};
static Image* images_enemystarflounder_1024_0_16[24];
static Direction direction_enemystarflounder_1024_0_16 = {16, 100, 100, 0, -1, images_enemystarflounder_1024_0_16, 24};
static Animation anim_enemystarflounder_1024_0 = {&direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, NULL, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, &direction_enemystarflounder_1024_0_16, NULL, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0, &direction_enemystarflounder_1024_0_0};
static Image* images_enemystarflounder_1024_8_0[1];
static Direction direction_enemystarflounder_1024_8_0 = {0, 50, 50, 0, -1, images_enemystarflounder_1024_8_0, 1};
static Image* images_enemystarflounder_1024_8_16[1];
static Direction direction_enemystarflounder_1024_8_16 = {16, 50, 50, 0, -1, images_enemystarflounder_1024_8_16, 1};
static Animation anim_enemystarflounder_1024_8 = {&direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, NULL, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, &direction_enemystarflounder_1024_8_16, NULL, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0, &direction_enemystarflounder_1024_8_0};
static Image* images_enemystarflounder_1024_10_0[4];
static Direction direction_enemystarflounder_1024_10_0 = {0, 20, 20, 0, 1, images_enemystarflounder_1024_10_0, 4};
static Image* images_enemystarflounder_1024_10_16[4];
static Direction direction_enemystarflounder_1024_10_16 = {16, 20, 20, 0, 1, images_enemystarflounder_1024_10_16, 4};
static Animation anim_enemystarflounder_1024_10 = {&direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, NULL, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, &direction_enemystarflounder_1024_10_16, NULL, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0, &direction_enemystarflounder_1024_10_0};
static Animation * anim_array_enemystarflounder_1024[11] = {&anim_enemystarflounder_1024_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemystarflounder_1024_8, NULL, &anim_enemystarflounder_1024_10};
static Animations anim_enemystarflounder_1024 = {11, &anim_array_enemystarflounder_1024[0]};
static bool anim_enemystarflounder_1024_initialized;
class EnemyStarFlounder_1024 : public Active
{
public:
    EnemyStarFlounder_1024(int x, int y) : Active(x, y, EnemyStarFlounder_1024_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_StarFlounder", 18);
#endif
        this->animations = &anim_enemystarflounder_1024;
        if (!anim_enemystarflounder_1024_initialized) {
            anim_enemystarflounder_1024_initialized = true;
            images_enemystarflounder_1024_0_0[0] = get_internal_image(703);
            images_enemystarflounder_1024_0_0[1] = get_internal_image(1777);
            images_enemystarflounder_1024_0_0[2] = get_internal_image(1942);
            images_enemystarflounder_1024_0_0[3] = get_internal_image(1944);
            images_enemystarflounder_1024_0_0[4] = get_internal_image(1977);
            images_enemystarflounder_1024_0_0[5] = get_internal_image(1978);
            images_enemystarflounder_1024_0_0[6] = get_internal_image(1559);
            images_enemystarflounder_1024_0_0[7] = get_internal_image(2014);
            images_enemystarflounder_1024_0_0[8] = get_internal_image(2016);
            images_enemystarflounder_1024_0_0[9] = get_internal_image(2017);
            images_enemystarflounder_1024_0_0[10] = get_internal_image(2015);
            images_enemystarflounder_1024_0_0[11] = get_internal_image(2018);
            images_enemystarflounder_1024_0_0[12] = get_internal_image(703);
            images_enemystarflounder_1024_0_0[13] = get_internal_image(1777);
            images_enemystarflounder_1024_0_0[14] = get_internal_image(1942);
            images_enemystarflounder_1024_0_0[15] = get_internal_image(1944);
            images_enemystarflounder_1024_0_0[16] = get_internal_image(1977);
            images_enemystarflounder_1024_0_0[17] = get_internal_image(1978);
            images_enemystarflounder_1024_0_0[18] = get_internal_image(2019);
            images_enemystarflounder_1024_0_0[19] = get_internal_image(2021);
            images_enemystarflounder_1024_0_0[20] = get_internal_image(2022);
            images_enemystarflounder_1024_0_0[21] = get_internal_image(2023);
            images_enemystarflounder_1024_0_0[22] = get_internal_image(2020);
            images_enemystarflounder_1024_0_0[23] = get_internal_image(2024);
            images_enemystarflounder_1024_0_16[0] = get_internal_image(2025);
            images_enemystarflounder_1024_0_16[1] = get_internal_image(2026);
            images_enemystarflounder_1024_0_16[2] = get_internal_image(2027);
            images_enemystarflounder_1024_0_16[3] = get_internal_image(2028);
            images_enemystarflounder_1024_0_16[4] = get_internal_image(2029);
            images_enemystarflounder_1024_0_16[5] = get_internal_image(2030);
            images_enemystarflounder_1024_0_16[6] = get_internal_image(2031);
            images_enemystarflounder_1024_0_16[7] = get_internal_image(2032);
            images_enemystarflounder_1024_0_16[8] = get_internal_image(2033);
            images_enemystarflounder_1024_0_16[9] = get_internal_image(2034);
            images_enemystarflounder_1024_0_16[10] = get_internal_image(2035);
            images_enemystarflounder_1024_0_16[11] = get_internal_image(2036);
            images_enemystarflounder_1024_0_16[12] = get_internal_image(2025);
            images_enemystarflounder_1024_0_16[13] = get_internal_image(2026);
            images_enemystarflounder_1024_0_16[14] = get_internal_image(2027);
            images_enemystarflounder_1024_0_16[15] = get_internal_image(2028);
            images_enemystarflounder_1024_0_16[16] = get_internal_image(2029);
            images_enemystarflounder_1024_0_16[17] = get_internal_image(2030);
            images_enemystarflounder_1024_0_16[18] = get_internal_image(2037);
            images_enemystarflounder_1024_0_16[19] = get_internal_image(2038);
            images_enemystarflounder_1024_0_16[20] = get_internal_image(2039);
            images_enemystarflounder_1024_0_16[21] = get_internal_image(2040);
            images_enemystarflounder_1024_0_16[22] = get_internal_image(2041);
            images_enemystarflounder_1024_0_16[23] = get_internal_image(2042);
            images_enemystarflounder_1024_8_0[0] = get_internal_image(2044);
            images_enemystarflounder_1024_8_16[0] = get_internal_image(2043);
            images_enemystarflounder_1024_10_0[0] = get_internal_image(1980);
            images_enemystarflounder_1024_10_0[1] = get_internal_image(1697);
            images_enemystarflounder_1024_10_0[2] = get_internal_image(1982);
            images_enemystarflounder_1024_10_0[3] = get_internal_image(1979);
            images_enemystarflounder_1024_10_16[0] = get_internal_image(1981);
            images_enemystarflounder_1024_10_16[1] = get_internal_image(1983);
            images_enemystarflounder_1024_10_16[2] = get_internal_image(1984);
            images_enemystarflounder_1024_10_16[3] = get_internal_image(2013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemystarflounder_1024(int x, int y)
{
    return new (Active::pool.create()) EnemyStarFlounder_1024(x, y);
}
static Image* images_breakablerock2_1025_0_0[1];
static Direction direction_breakablerock2_1025_0_0 = {0, 50, 50, 0, 1, images_breakablerock2_1025_0_0, 1};
static Animation anim_breakablerock2_1025_0 = {&direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, NULL, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0, &direction_breakablerock2_1025_0_0};
static Animation * anim_array_breakablerock2_1025[1] = {&anim_breakablerock2_1025_0};
static Animations anim_breakablerock2_1025 = {1, &anim_array_breakablerock2_1025[0]};
static bool anim_breakablerock2_1025_initialized;
class BreakableRock2_1025 : public Active
{
public:
    BreakableRock2_1025(int x, int y) : Active(x, y, BreakableRock2_1025_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRock 2", 15);
#endif
        this->animations = &anim_breakablerock2_1025;
        if (!anim_breakablerock2_1025_initialized) {
            anim_breakablerock2_1025_initialized = true;
            images_breakablerock2_1025_0_0[0] = get_internal_image(1020);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablerock2_1025(int x, int y)
{
    return new (Active::pool.create()) BreakableRock2_1025(x, y);
}
class LevelParallaxPiece12_1026 : public SystemBox
{
public:
    LevelParallaxPiece12_1026(int x, int y) : SystemBox(x, y, LevelParallaxPiece12_1026_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 12", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 65;
        image = get_internal_image(6374);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece12_1026(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece12_1026(x, y);
}
class LevelParallaxPiece13_1027 : public SystemBox
{
public:
    LevelParallaxPiece13_1027(int x, int y) : SystemBox(x, y, LevelParallaxPiece13_1027_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 13", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 1024;
        image = get_internal_image(6373);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece13_1027(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece13_1027(x, y);
}
static Image* images_pushableblock2_1028_0_0[1];
static Direction direction_pushableblock2_1028_0_0 = {0, 100, 100, 0, 1, images_pushableblock2_1028_0_0, 1};
static Image* images_pushableblock2_1028_0_16[1];
static Direction direction_pushableblock2_1028_0_16 = {16, 100, 100, 0, 1, images_pushableblock2_1028_0_16, 1};
static Animation anim_pushableblock2_1028_0 = {&direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, NULL, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, &direction_pushableblock2_1028_0_16, NULL, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0, &direction_pushableblock2_1028_0_0};
static Animation * anim_array_pushableblock2_1028[1] = {&anim_pushableblock2_1028_0};
static Animations anim_pushableblock2_1028 = {1, &anim_array_pushableblock2_1028[0]};
static bool anim_pushableblock2_1028_initialized;
class PushableBlock2_1028 : public Active
{
public:
    PushableBlock2_1028(int x, int y) : Active(x, y, PushableBlock2_1028_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 2", 15);
#endif
        this->animations = &anim_pushableblock2_1028;
        if (!anim_pushableblock2_1028_initialized) {
            anim_pushableblock2_1028_initialized = true;
            images_pushableblock2_1028_0_0[0] = get_internal_image(2);
            images_pushableblock2_1028_0_16[0] = get_internal_image(95);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock2_1028(int x, int y)
{
    return new (Active::pool.create()) PushableBlock2_1028(x, y);
}
static Image* images_waterfalllog_1029_0_0[1];
static Direction direction_waterfalllog_1029_0_0 = {0, 50, 50, 0, 1, images_waterfalllog_1029_0_0, 1};
static Image* images_waterfalllog_1029_0_4[1];
static Direction direction_waterfalllog_1029_0_4 = {4, 50, 50, 0, 1, images_waterfalllog_1029_0_4, 1};
static Image* images_waterfalllog_1029_0_8[1];
static Direction direction_waterfalllog_1029_0_8 = {8, 50, 50, 0, 1, images_waterfalllog_1029_0_8, 1};
static Image* images_waterfalllog_1029_0_12[1];
static Direction direction_waterfalllog_1029_0_12 = {12, 50, 50, 0, 1, images_waterfalllog_1029_0_12, 1};
static Image* images_waterfalllog_1029_0_16[1];
static Direction direction_waterfalllog_1029_0_16 = {16, 50, 50, 0, 1, images_waterfalllog_1029_0_16, 1};
static Image* images_waterfalllog_1029_0_20[1];
static Direction direction_waterfalllog_1029_0_20 = {20, 50, 50, 0, 1, images_waterfalllog_1029_0_20, 1};
static Image* images_waterfalllog_1029_0_24[1];
static Direction direction_waterfalllog_1029_0_24 = {24, 50, 50, 0, 1, images_waterfalllog_1029_0_24, 1};
static Image* images_waterfalllog_1029_0_28[1];
static Direction direction_waterfalllog_1029_0_28 = {28, 50, 50, 0, 1, images_waterfalllog_1029_0_28, 1};
static Animation anim_waterfalllog_1029_0 = {&direction_waterfalllog_1029_0_0, &direction_waterfalllog_1029_0_0, NULL, &direction_waterfalllog_1029_0_4, &direction_waterfalllog_1029_0_4, &direction_waterfalllog_1029_0_4, NULL, &direction_waterfalllog_1029_0_8, &direction_waterfalllog_1029_0_8, &direction_waterfalllog_1029_0_8, NULL, &direction_waterfalllog_1029_0_12, &direction_waterfalllog_1029_0_12, &direction_waterfalllog_1029_0_12, NULL, &direction_waterfalllog_1029_0_16, &direction_waterfalllog_1029_0_16, &direction_waterfalllog_1029_0_16, NULL, &direction_waterfalllog_1029_0_20, &direction_waterfalllog_1029_0_20, &direction_waterfalllog_1029_0_20, NULL, &direction_waterfalllog_1029_0_24, &direction_waterfalllog_1029_0_24, &direction_waterfalllog_1029_0_24, NULL, &direction_waterfalllog_1029_0_28, &direction_waterfalllog_1029_0_28, &direction_waterfalllog_1029_0_28, NULL, &direction_waterfalllog_1029_0_0};
static Animation * anim_array_waterfalllog_1029[1] = {&anim_waterfalllog_1029_0};
static Animations anim_waterfalllog_1029 = {1, &anim_array_waterfalllog_1029[0]};
static bool anim_waterfalllog_1029_initialized;
class WaterfallLog_1029 : public Active
{
public:
    WaterfallLog_1029(int x, int y) : Active(x, y, WaterfallLog_1029_type)
    {
        // qualifiers: 15
#ifndef NDEBUG
        name = std::string("WaterfallLog", 12);
#endif
        this->animations = &anim_waterfalllog_1029;
        if (!anim_waterfalllog_1029_initialized) {
            anim_waterfalllog_1029_initialized = true;
            images_waterfalllog_1029_0_0[0] = get_internal_image(485);
            images_waterfalllog_1029_0_4[0] = get_internal_image(2777);
            images_waterfalllog_1029_0_8[0] = get_internal_image(5292);
            images_waterfalllog_1029_0_12[0] = get_internal_image(5293);
            images_waterfalllog_1029_0_16[0] = get_internal_image(4977);
            images_waterfalllog_1029_0_20[0] = get_internal_image(4980);
            images_waterfalllog_1029_0_24[0] = get_internal_image(4979);
            images_waterfalllog_1029_0_28[0] = get_internal_image(4985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 3);
    }
};
FrameObject * create_waterfalllog_1029(int x, int y)
{
    return new (Active::pool.create()) WaterfallLog_1029(x, y);
}
static Image* images_minibosstredddebris_1030_0_0[7];
static Direction direction_minibosstredddebris_1030_0_0 = {0, 0, 0, 0, 1, images_minibosstredddebris_1030_0_0, 7};
static Animation anim_minibosstredddebris_1030_0 = {&direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, NULL, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0, &direction_minibosstredddebris_1030_0_0};
static Animation * anim_array_minibosstredddebris_1030[1] = {&anim_minibosstredddebris_1030_0};
static Animations anim_minibosstredddebris_1030 = {1, &anim_array_minibosstredddebris_1030[0]};
static bool anim_minibosstredddebris_1030_initialized;
class MinibossTreddDebris_1030 : public Active
{
public:
    MinibossTreddDebris_1030(int x, int y) : Active(x, y, MinibossTreddDebris_1030_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_TreddDebris", 20);
#endif
        this->animations = &anim_minibosstredddebris_1030;
        if (!anim_minibosstredddebris_1030_initialized) {
            anim_minibosstredddebris_1030_initialized = true;
            images_minibosstredddebris_1030_0_0[0] = get_internal_image(1779);
            images_minibosstredddebris_1030_0_0[1] = get_internal_image(3486);
            images_minibosstredddebris_1030_0_0[2] = get_internal_image(2077);
            images_minibosstredddebris_1030_0_0[3] = get_internal_image(3301);
            images_minibosstredddebris_1030_0_0[4] = get_internal_image(1779);
            images_minibosstredddebris_1030_0_0[5] = get_internal_image(2556);
            images_minibosstredddebris_1030_0_0[6] = get_internal_image(2556);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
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
FrameObject * create_minibosstredddebris_1030(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddDebris_1030(x, y);
}
static Image* images_minibosstreddbomb_1031_0_0[1];
static Direction direction_minibosstreddbomb_1031_0_0 = {0, 50, 50, 0, 1, images_minibosstreddbomb_1031_0_0, 1};
static Animation anim_minibosstreddbomb_1031_0 = {&direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, NULL, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0, &direction_minibosstreddbomb_1031_0_0};
static Animation * anim_array_minibosstreddbomb_1031[1] = {&anim_minibosstreddbomb_1031_0};
static Animations anim_minibosstreddbomb_1031 = {1, &anim_array_minibosstreddbomb_1031[0]};
static bool anim_minibosstreddbomb_1031_initialized;
class MinibossTreddBomb_1031 : public Active
{
public:
    MinibossTreddBomb_1031(int x, int y) : Active(x, y, MinibossTreddBomb_1031_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_TreddBomb", 18);
#endif
        this->animations = &anim_minibosstreddbomb_1031;
        if (!anim_minibosstreddbomb_1031_initialized) {
            anim_minibosstreddbomb_1031_initialized = true;
            images_minibosstreddbomb_1031_0_0[0] = get_internal_image(5450);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosstreddbomb_1031(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddBomb_1031(x, y);
}
static Image* images_waterfallback_1032_0_0[8];
static Direction direction_waterfallback_1032_0_0 = {0, 50, 50, 0, -1, images_waterfallback_1032_0_0, 8};
static Animation anim_waterfallback_1032_0 = {&direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, NULL, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0, &direction_waterfallback_1032_0_0};
static Animation * anim_array_waterfallback_1032[1] = {&anim_waterfallback_1032_0};
static Animations anim_waterfallback_1032 = {1, &anim_array_waterfallback_1032[0]};
static bool anim_waterfallback_1032_initialized;
class WaterfallBack_1032 : public Active
{
public:
    WaterfallBack_1032(int x, int y) : Active(x, y, WaterfallBack_1032_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallBack", 13);
#endif
        this->animations = &anim_waterfallback_1032;
        if (!anim_waterfallback_1032_initialized) {
            anim_waterfallback_1032_initialized = true;
            images_waterfallback_1032_0_0[0] = get_internal_image(3416);
            images_waterfallback_1032_0_0[1] = get_internal_image(3421);
            images_waterfallback_1032_0_0[2] = get_internal_image(3422);
            images_waterfallback_1032_0_0[3] = get_internal_image(3437);
            images_waterfallback_1032_0_0[4] = get_internal_image(3440);
            images_waterfallback_1032_0_0[5] = get_internal_image(3617);
            images_waterfallback_1032_0_0[6] = get_internal_image(3711);
            images_waterfallback_1032_0_0[7] = get_internal_image(3413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 156);
        create_alterables();
    }
};
FrameObject * create_waterfallback_1032(int x, int y)
{
    return new (Active::pool.create()) WaterfallBack_1032(x, y);
}
static Image* images_gimmickbamboospike_1033_0_0[1];
static Direction direction_gimmickbamboospike_1033_0_0 = {0, 50, 50, 0, 1, images_gimmickbamboospike_1033_0_0, 1};
static Animation anim_gimmickbamboospike_1033_0 = {&direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, NULL, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0, &direction_gimmickbamboospike_1033_0_0};
static Animation * anim_array_gimmickbamboospike_1033[1] = {&anim_gimmickbamboospike_1033_0};
static Animations anim_gimmickbamboospike_1033 = {1, &anim_array_gimmickbamboospike_1033[0]};
static bool anim_gimmickbamboospike_1033_initialized;
class GimmickBambooSpike_1033 : public Active
{
public:
    GimmickBambooSpike_1033(int x, int y) : Active(x, y, GimmickBambooSpike_1033_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike", 19);
#endif
        this->animations = &anim_gimmickbamboospike_1033;
        if (!anim_gimmickbamboospike_1033_initialized) {
            anim_gimmickbamboospike_1033_initialized = true;
            images_gimmickbamboospike_1033_0_0[0] = get_internal_image(3488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_gimmickbamboospike_1033(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike_1033(x, y);
}
class SignWarning2_1034 : public Backdrop
{
public:
    SignWarning2_1034(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Warning 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_WARNING_2
        manager.frame->back_instances[BACK_ID_SIGN_WARNING_2].push_back(this);
#endif
        image = get_internal_image(2879);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signwarning2_1034(int x, int y)
{
    return new (Backdrop::pool.create()) SignWarning2_1034(x, y);
}
class QuickBackdrop_1035 : public QuickBackdrop
{
public:
    QuickBackdrop_1035(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 3840;
        height = 252;
        image = get_internal_image(2109);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_1035(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_1035(x, y);
}
class DVVerticalBridge_1036 : public Backdrop
{
public:
    DVVerticalBridge_1036(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_VerticalBridge", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_VERTICALBRIDGE
        manager.frame->back_instances[BACK_ID_DV_VERTICALBRIDGE].push_back(this);
#endif
        image = get_internal_image(2361);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvverticalbridge_1036(int x, int y)
{
    return new (Backdrop::pool.create()) DVVerticalBridge_1036(x, y);
}
class BridgeBack_1037 : public Backdrop
{
public:
    BridgeBack_1037(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK
        manager.frame->back_instances[BACK_ID_BRIDGEBACK].push_back(this);
#endif
        image = get_internal_image(331);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback_1037(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack_1037(x, y);
}
class BridgeBack3_1038 : public Backdrop
{
public:
    BridgeBack3_1038(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK_3
        manager.frame->back_instances[BACK_ID_BRIDGEBACK_3].push_back(this);
#endif
        image = get_internal_image(332);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback3_1038(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack3_1038(x, y);
}
class BridgeBack2_1039 : public Backdrop
{
public:
    BridgeBack2_1039(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BridgeBack 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRIDGEBACK_2
        manager.frame->back_instances[BACK_ID_BRIDGEBACK_2].push_back(this);
#endif
        image = get_internal_image(28);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bridgeback2_1039(int x, int y)
{
    return new (Backdrop::pool.create()) BridgeBack2_1039(x, y);
}
class DVSmallTunnel_1040 : public Backdrop
{
public:
    DVSmallTunnel_1040(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_SmallTunnel", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_SMALLTUNNEL
        manager.frame->back_instances[BACK_ID_DV_SMALLTUNNEL].push_back(this);
#endif
        image = get_internal_image(910);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvsmalltunnel_1040(int x, int y)
{
    return new (Backdrop::pool.create()) DVSmallTunnel_1040(x, y);
}
class DVFloorCurveLeft_1041 : public Backdrop
{
public:
    DVFloorCurveLeft_1041(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveLeft", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVELEFT].push_back(this);
#endif
        image = get_internal_image(549);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveleft_1041(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveLeft_1041(x, y);
}
class DVRockSlope13_1042 : public Backdrop
{
public:
    DVRockSlope13_1042(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE13
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE13].push_back(this);
#endif
        image = get_internal_image(5479);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope13_1042(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope13_1042(x, y);
}
class LevelBackdrop10_1043 : public Backdrop
{
public:
    LevelBackdrop10_1043(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 10", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_10
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(262);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop10_1043(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop10_1043(x, y);
}
class SignWarning_1044 : public Backdrop
{
public:
    SignWarning_1044(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Warning", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_WARNING
        manager.frame->back_instances[BACK_ID_SIGN_WARNING].push_back(this);
#endif
        image = get_internal_image(8741);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signwarning_1044(int x, int y)
{
    return new (Backdrop::pool.create()) SignWarning_1044(x, y);
}
class SignLeft_1045 : public Backdrop
{
public:
    SignLeft_1045(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_Left", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_LEFT
        manager.frame->back_instances[BACK_ID_SIGN_LEFT].push_back(this);
#endif
        image = get_internal_image(3850);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signleft_1045(int x, int y)
{
    return new (Backdrop::pool.create()) SignLeft_1045(x, y);
}
class SwitchWallBase_1046 : public Backdrop
{
public:
    SwitchWallBase_1046(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(676);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1046(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1046(x, y);
}
class DVGrass6_1047 : public Backdrop
{
public:
    DVGrass6_1047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS6
        manager.frame->back_instances[BACK_ID_DV_GRASS6].push_back(this);
#endif
        image = get_internal_image(9394);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass6_1047(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass6_1047(x, y);
}
static Image* images_levelfloatingplatform_1048_0_0[1];
static Direction direction_levelfloatingplatform_1048_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform_1048_0_0, 1};
static Animation anim_levelfloatingplatform_1048_0 = {&direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, NULL, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0, &direction_levelfloatingplatform_1048_0_0};
static Animation * anim_array_levelfloatingplatform_1048[1] = {&anim_levelfloatingplatform_1048_0};
static Animations anim_levelfloatingplatform_1048 = {1, &anim_array_levelfloatingplatform_1048[0]};
static bool anim_levelfloatingplatform_1048_initialized;
class LevelFloatingPlatform_1048 : public Active
{
public:
    LevelFloatingPlatform_1048(int x, int y) : Active(x, y, LevelFloatingPlatform_1048_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform", 22);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform_1048;
        if (!anim_levelfloatingplatform_1048_initialized) {
            anim_levelfloatingplatform_1048_initialized = true;
            images_levelfloatingplatform_1048_0_0[0] = get_internal_image(1421);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform_1048(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform_1048(x, y);
}
static Image* images_levelballtunnel1_1049_0_0[1];
static Direction direction_levelballtunnel1_1049_0_0 = {0, 50, 50, 0, 1, images_levelballtunnel1_1049_0_0, 1};
static Animation anim_levelballtunnel1_1049_0 = {&direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, NULL, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0, &direction_levelballtunnel1_1049_0_0};
static Animation * anim_array_levelballtunnel1_1049[1] = {&anim_levelballtunnel1_1049_0};
static Animations anim_levelballtunnel1_1049 = {1, &anim_array_levelballtunnel1_1049[0]};
static bool anim_levelballtunnel1_1049_initialized;
class LevelBallTunnel1_1049 : public Active
{
public:
    LevelBallTunnel1_1049(int x, int y) : Active(x, y, LevelBallTunnel1_1049_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("Level_BallTunnel1", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelballtunnel1_1049;
        if (!anim_levelballtunnel1_1049_initialized) {
            anim_levelballtunnel1_1049_initialized = true;
            images_levelballtunnel1_1049_0_0[0] = get_internal_image(908);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_levelballtunnel1_1049(int x, int y)
{
    return new (Active::pool.create()) LevelBallTunnel1_1049(x, y);
}
static Image* images_treetrunk_1050_0_0[1];
static Direction direction_treetrunk_1050_0_0 = {0, 50, 50, 0, 1, images_treetrunk_1050_0_0, 1};
static Image* images_treetrunk_1050_0_16[1];
static Direction direction_treetrunk_1050_0_16 = {16, 50, 50, 0, 1, images_treetrunk_1050_0_16, 1};
static Animation anim_treetrunk_1050_0 = {&direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, NULL, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, &direction_treetrunk_1050_0_16, NULL, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0, &direction_treetrunk_1050_0_0};
static Animation * anim_array_treetrunk_1050[1] = {&anim_treetrunk_1050_0};
static Animations anim_treetrunk_1050 = {1, &anim_array_treetrunk_1050[0]};
static bool anim_treetrunk_1050_initialized;
class TreeTrunk_1050 : public Active
{
public:
    TreeTrunk_1050(int x, int y) : Active(x, y, TreeTrunk_1050_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("TreeTrunk", 9);
#endif
        this->animations = &anim_treetrunk_1050;
        if (!anim_treetrunk_1050_initialized) {
            anim_treetrunk_1050_initialized = true;
            images_treetrunk_1050_0_0[0] = get_internal_image(162);
            images_treetrunk_1050_0_16[0] = get_internal_image(5709);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treetrunk_1050(int x, int y)
{
    return new (Active::pool.create()) TreeTrunk_1050(x, y);
}
static Image* images_waterfallfront2_1051_0_0[20];
static Direction direction_waterfallfront2_1051_0_0 = {0, 50, 50, 0, -1, images_waterfallfront2_1051_0_0, 20};
static Animation anim_waterfallfront2_1051_0 = {&direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, NULL, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0, &direction_waterfallfront2_1051_0_0};
static Animation * anim_array_waterfallfront2_1051[1] = {&anim_waterfallfront2_1051_0};
static Animations anim_waterfallfront2_1051 = {1, &anim_array_waterfallfront2_1051[0]};
static bool anim_waterfallfront2_1051_initialized;
class WaterfallFront2_1051 : public Active
{
public:
    WaterfallFront2_1051(int x, int y) : Active(x, y, WaterfallFront2_1051_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 2", 16);
#endif
        this->animations = &anim_waterfallfront2_1051;
        if (!anim_waterfallfront2_1051_initialized) {
            anim_waterfallfront2_1051_initialized = true;
            images_waterfallfront2_1051_0_0[0] = get_internal_image(5212);
            images_waterfallfront2_1051_0_0[1] = get_internal_image(5214);
            images_waterfallfront2_1051_0_0[2] = get_internal_image(5215);
            images_waterfallfront2_1051_0_0[3] = get_internal_image(5216);
            images_waterfallfront2_1051_0_0[4] = get_internal_image(5217);
            images_waterfallfront2_1051_0_0[5] = get_internal_image(5218);
            images_waterfallfront2_1051_0_0[6] = get_internal_image(5219);
            images_waterfallfront2_1051_0_0[7] = get_internal_image(5240);
            images_waterfallfront2_1051_0_0[8] = get_internal_image(5242);
            images_waterfallfront2_1051_0_0[9] = get_internal_image(5244);
            images_waterfallfront2_1051_0_0[10] = get_internal_image(5245);
            images_waterfallfront2_1051_0_0[11] = get_internal_image(5246);
            images_waterfallfront2_1051_0_0[12] = get_internal_image(4208);
            images_waterfallfront2_1051_0_0[13] = get_internal_image(4212);
            images_waterfallfront2_1051_0_0[14] = get_internal_image(4213);
            images_waterfallfront2_1051_0_0[15] = get_internal_image(4214);
            images_waterfallfront2_1051_0_0[16] = get_internal_image(4215);
            images_waterfallfront2_1051_0_0[17] = get_internal_image(4216);
            images_waterfallfront2_1051_0_0[18] = get_internal_image(5117);
            images_waterfallfront2_1051_0_0[19] = get_internal_image(5184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront2_1051(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront2_1051(x, y);
}
static Image* images_waterfallfront3_1052_0_0[4];
static Direction direction_waterfallfront3_1052_0_0 = {0, 50, 50, 0, -1, images_waterfallfront3_1052_0_0, 4};
static Animation anim_waterfallfront3_1052_0 = {&direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, NULL, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0, &direction_waterfallfront3_1052_0_0};
static Animation * anim_array_waterfallfront3_1052[1] = {&anim_waterfallfront3_1052_0};
static Animations anim_waterfallfront3_1052 = {1, &anim_array_waterfallfront3_1052[0]};
static bool anim_waterfallfront3_1052_initialized;
class WaterfallFront3_1052 : public Active
{
public:
    WaterfallFront3_1052(int x, int y) : Active(x, y, WaterfallFront3_1052_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 3", 16);
#endif
        set_visible(false);
        this->animations = &anim_waterfallfront3_1052;
        if (!anim_waterfallfront3_1052_initialized) {
            anim_waterfallfront3_1052_initialized = true;
            images_waterfallfront3_1052_0_0[0] = get_internal_image(253);
            images_waterfallfront3_1052_0_0[1] = get_internal_image(319);
            images_waterfallfront3_1052_0_0[2] = get_internal_image(1417);
            images_waterfallfront3_1052_0_0[3] = get_internal_image(1428);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront3_1052(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront3_1052(x, y);
}
static Image* images_waterfallloggenerator_1053_0_0[1];
static Direction direction_waterfallloggenerator_1053_0_0 = {0, 50, 50, 0, 1, images_waterfallloggenerator_1053_0_0, 1};
static Animation anim_waterfallloggenerator_1053_0 = {&direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, NULL, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0, &direction_waterfallloggenerator_1053_0_0};
static Animation * anim_array_waterfallloggenerator_1053[1] = {&anim_waterfallloggenerator_1053_0};
static Animations anim_waterfallloggenerator_1053 = {1, &anim_array_waterfallloggenerator_1053[0]};
static bool anim_waterfallloggenerator_1053_initialized;
class WaterfallLogGenerator_1053 : public Active
{
public:
    WaterfallLogGenerator_1053(int x, int y) : Active(x, y, WaterfallLogGenerator_1053_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallLog_Generator", 22);
#endif
        set_visible(false);
        this->animations = &anim_waterfallloggenerator_1053;
        if (!anim_waterfallloggenerator_1053_initialized) {
            anim_waterfallloggenerator_1053_initialized = true;
            images_waterfallloggenerator_1053_0_0[0] = get_internal_image(1501);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 96);
    }
};
FrameObject * create_waterfallloggenerator_1053(int x, int y)
{
    return new (Active::pool.create()) WaterfallLogGenerator_1053(x, y);
}
static Image* images_treefront_1054_0_0[1];
static Direction direction_treefront_1054_0_0 = {0, 50, 50, 0, 1, images_treefront_1054_0_0, 1};
static Animation anim_treefront_1054_0 = {&direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, NULL, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0, &direction_treefront_1054_0_0};
static Animation * anim_array_treefront_1054[1] = {&anim_treefront_1054_0};
static Animations anim_treefront_1054 = {1, &anim_array_treefront_1054[0]};
static bool anim_treefront_1054_initialized;
class TreeFront_1054 : public Active
{
public:
    TreeFront_1054(int x, int y) : Active(x, y, TreeFront_1054_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TreeFront", 9);
#endif
        this->animations = &anim_treefront_1054;
        if (!anim_treefront_1054_initialized) {
            anim_treefront_1054_initialized = true;
            images_treefront_1054_0_0[0] = get_internal_image(1504);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treefront_1054(int x, int y)
{
    return new (Active::pool.create()) TreeFront_1054(x, y);
}
static Image* images_minibosstreddright2_1055_0_0[1];
static Direction direction_minibosstreddright2_1055_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright2_1055_0_0, 1};
static Animation anim_minibosstreddright2_1055_0 = {&direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, NULL, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0, &direction_minibosstreddright2_1055_0_0};
static Animation * anim_array_minibosstreddright2_1055[1] = {&anim_minibosstreddright2_1055_0};
static Animations anim_minibosstreddright2_1055 = {1, &anim_array_minibosstreddright2_1055[0]};
static bool anim_minibosstreddright2_1055_initialized;
class MinibossTreddRight2_1055 : public Active
{
public:
    MinibossTreddRight2_1055(int x, int y) : Active(x, y, MinibossTreddRight2_1055_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 2", 21);
#endif
        this->animations = &anim_minibosstreddright2_1055;
        if (!anim_minibosstreddright2_1055_initialized) {
            anim_minibosstreddright2_1055_initialized = true;
            images_minibosstreddright2_1055_0_0[0] = get_internal_image(2077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright2_1055(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight2_1055(x, y);
}
static Image* images_minibosstreddright4_1056_0_0[1];
static Direction direction_minibosstreddright4_1056_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright4_1056_0_0, 1};
static Animation anim_minibosstreddright4_1056_0 = {&direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, NULL, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0, &direction_minibosstreddright4_1056_0_0};
static Animation * anim_array_minibosstreddright4_1056[1] = {&anim_minibosstreddright4_1056_0};
static Animations anim_minibosstreddright4_1056 = {1, &anim_array_minibosstreddright4_1056[0]};
static bool anim_minibosstreddright4_1056_initialized;
class MinibossTreddRight4_1056 : public Active
{
public:
    MinibossTreddRight4_1056(int x, int y) : Active(x, y, MinibossTreddRight4_1056_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 4", 21);
#endif
        this->animations = &anim_minibosstreddright4_1056;
        if (!anim_minibosstreddright4_1056_initialized) {
            anim_minibosstreddright4_1056_initialized = true;
            images_minibosstreddright4_1056_0_0[0] = get_internal_image(1778);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 24);
    }
};
FrameObject * create_minibosstreddright4_1056(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight4_1056(x, y);
}
static Image* images_minibosstreddright6_1057_0_0[1];
static Direction direction_minibosstreddright6_1057_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright6_1057_0_0, 1};
static Animation anim_minibosstreddright6_1057_0 = {&direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, NULL, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0, &direction_minibosstreddright6_1057_0_0};
static Animation * anim_array_minibosstreddright6_1057[1] = {&anim_minibosstreddright6_1057_0};
static Animations anim_minibosstreddright6_1057 = {1, &anim_array_minibosstreddright6_1057[0]};
static bool anim_minibosstreddright6_1057_initialized;
class MinibossTreddRight6_1057 : public Active
{
public:
    MinibossTreddRight6_1057(int x, int y) : Active(x, y, MinibossTreddRight6_1057_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 6", 21);
#endif
        this->animations = &anim_minibosstreddright6_1057;
        if (!anim_minibosstreddright6_1057_initialized) {
            anim_minibosstreddright6_1057_initialized = true;
            images_minibosstreddright6_1057_0_0[0] = get_internal_image(2081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 16);
    }
};
FrameObject * create_minibosstreddright6_1057(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight6_1057(x, y);
}
static Image* images_minibosstreddright5_1058_0_0[1];
static Direction direction_minibosstreddright5_1058_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright5_1058_0_0, 1};
static Animation anim_minibosstreddright5_1058_0 = {&direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, NULL, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0, &direction_minibosstreddright5_1058_0_0};
static Animation * anim_array_minibosstreddright5_1058[1] = {&anim_minibosstreddright5_1058_0};
static Animations anim_minibosstreddright5_1058 = {1, &anim_array_minibosstreddright5_1058[0]};
static bool anim_minibosstreddright5_1058_initialized;
class MinibossTreddRight5_1058 : public Active
{
public:
    MinibossTreddRight5_1058(int x, int y) : Active(x, y, MinibossTreddRight5_1058_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 5", 21);
#endif
        this->animations = &anim_minibosstreddright5_1058;
        if (!anim_minibosstreddright5_1058_initialized) {
            anim_minibosstreddright5_1058_initialized = true;
            images_minibosstreddright5_1058_0_0[0] = get_internal_image(2081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 36);
    }
};
FrameObject * create_minibosstreddright5_1058(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight5_1058(x, y);
}
static Image* images_minibosstreddright3_1059_0_0[1];
static Direction direction_minibosstreddright3_1059_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright3_1059_0_0, 1};
static Animation anim_minibosstreddright3_1059_0 = {&direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, NULL, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0, &direction_minibosstreddright3_1059_0_0};
static Animation * anim_array_minibosstreddright3_1059[1] = {&anim_minibosstreddright3_1059_0};
static Animations anim_minibosstreddright3_1059 = {1, &anim_array_minibosstreddright3_1059[0]};
static bool anim_minibosstreddright3_1059_initialized;
class MinibossTreddRight3_1059 : public Active
{
public:
    MinibossTreddRight3_1059(int x, int y) : Active(x, y, MinibossTreddRight3_1059_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 3", 21);
#endif
        this->animations = &anim_minibosstreddright3_1059;
        if (!anim_minibosstreddright3_1059_initialized) {
            anim_minibosstreddright3_1059_initialized = true;
            images_minibosstreddright3_1059_0_0[0] = get_internal_image(3301);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright3_1059(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight3_1059(x, y);
}
static Image* images_minibosstredd_1060_0_0[1];
static Direction direction_minibosstredd_1060_0_0 = {0, 50, 50, 0, 1, images_minibosstredd_1060_0_0, 1};
static Animation anim_minibosstredd_1060_0 = {&direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, NULL, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0, &direction_minibosstredd_1060_0_0};
static Image* images_minibosstredd_1060_10_0[2];
static Direction direction_minibosstredd_1060_10_0 = {0, 50, 50, 0, -1, images_minibosstredd_1060_10_0, 2};
static Animation anim_minibosstredd_1060_10 = {&direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, NULL, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0, &direction_minibosstredd_1060_10_0};
static Animation * anim_array_minibosstredd_1060[11] = {&anim_minibosstredd_1060_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstredd_1060_10};
static Animations anim_minibosstredd_1060 = {11, &anim_array_minibosstredd_1060[0]};
static bool anim_minibosstredd_1060_initialized;
class MinibossTredd_1060 : public Active
{
public:
    MinibossTredd_1060(int x, int y) : Active(x, y, MinibossTredd_1060_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Miniboss_Tredd", 14);
#endif
        this->animations = &anim_minibosstredd_1060;
        if (!anim_minibosstredd_1060_initialized) {
            anim_minibosstredd_1060_initialized = true;
            images_minibosstredd_1060_0_0[0] = get_internal_image(2833);
            images_minibosstredd_1060_10_0[0] = get_internal_image(3208);
            images_minibosstredd_1060_10_0[1] = get_internal_image(3209);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(7, 200);
        alterables->values.set(9, 1);
    }
};
FrameObject * create_minibosstredd_1060(int x, int y)
{
    return new (Active::pool.create()) MinibossTredd_1060(x, y);
}
static Image* images_minibosstreddright1_1061_0_0[1];
static Direction direction_minibosstreddright1_1061_0_0 = {0, 50, 50, 0, 1, images_minibosstreddright1_1061_0_0, 1};
static Image* images_minibosstreddright1_1061_0_8[1];
static Direction direction_minibosstreddright1_1061_0_8 = {8, 50, 50, 0, 1, images_minibosstreddright1_1061_0_8, 1};
static Animation anim_minibosstreddright1_1061_0 = {&direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, NULL, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, &direction_minibosstreddright1_1061_0_8, NULL, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0, &direction_minibosstreddright1_1061_0_0};
static Image* images_minibosstreddright1_1061_7_0[2];
static Direction direction_minibosstreddright1_1061_7_0 = {0, 25, 25, 0, -1, images_minibosstreddright1_1061_7_0, 2};
static Animation anim_minibosstreddright1_1061_7 = {&direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, NULL, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0, &direction_minibosstreddright1_1061_7_0};
static Image* images_minibosstreddright1_1061_8_0[2];
static Direction direction_minibosstreddright1_1061_8_0 = {0, 20, 20, 1, 2, images_minibosstreddright1_1061_8_0, 2};
static Animation anim_minibosstreddright1_1061_8 = {&direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, NULL, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0, &direction_minibosstreddright1_1061_8_0};
static Animation * anim_array_minibosstreddright1_1061[9] = {&anim_minibosstreddright1_1061_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstreddright1_1061_7, &anim_minibosstreddright1_1061_8};
static Animations anim_minibosstreddright1_1061 = {9, &anim_array_minibosstreddright1_1061[0]};
static bool anim_minibosstreddright1_1061_initialized;
class MinibossTreddRight1_1061 : public Active
{
public:
    MinibossTreddRight1_1061(int x, int y) : Active(x, y, MinibossTreddRight1_1061_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddRight 1", 21);
#endif
        this->animations = &anim_minibosstreddright1_1061;
        if (!anim_minibosstreddright1_1061_initialized) {
            anim_minibosstreddright1_1061_initialized = true;
            images_minibosstreddright1_1061_0_0[0] = get_internal_image(3487);
            images_minibosstreddright1_1061_0_8[0] = get_internal_image(3486);
            images_minibosstreddright1_1061_7_0[0] = get_internal_image(3486);
            images_minibosstreddright1_1061_7_0[1] = get_internal_image(3490);
            images_minibosstreddright1_1061_8_0[0] = get_internal_image(3491);
            images_minibosstreddright1_1061_8_0[1] = get_internal_image(3489);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, 48);
    }
};
FrameObject * create_minibosstreddright1_1061(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddRight1_1061(x, y);
}
static Image* images_minibosstreddleft6_1062_0_0[1];
static Direction direction_minibosstreddleft6_1062_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft6_1062_0_0, 1};
static Animation anim_minibosstreddleft6_1062_0 = {&direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, NULL, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0, &direction_minibosstreddleft6_1062_0_0};
static Animation * anim_array_minibosstreddleft6_1062[1] = {&anim_minibosstreddleft6_1062_0};
static Animations anim_minibosstreddleft6_1062 = {1, &anim_array_minibosstreddleft6_1062[0]};
static bool anim_minibosstreddleft6_1062_initialized;
class MinibossTreddLeft6_1062 : public Active
{
public:
    MinibossTreddLeft6_1062(int x, int y) : Active(x, y, MinibossTreddLeft6_1062_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 6", 20);
#endif
        this->animations = &anim_minibosstreddleft6_1062;
        if (!anim_minibosstreddleft6_1062_initialized) {
            anim_minibosstreddleft6_1062_initialized = true;
            images_minibosstreddleft6_1062_0_0[0] = get_internal_image(2081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -16);
    }
};
FrameObject * create_minibosstreddleft6_1062(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft6_1062(x, y);
}
static Image* images_minibosstreddleft4_1063_0_0[1];
static Direction direction_minibosstreddleft4_1063_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft4_1063_0_0, 1};
static Animation anim_minibosstreddleft4_1063_0 = {&direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, NULL, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0, &direction_minibosstreddleft4_1063_0_0};
static Animation * anim_array_minibosstreddleft4_1063[1] = {&anim_minibosstreddleft4_1063_0};
static Animations anim_minibosstreddleft4_1063 = {1, &anim_array_minibosstreddleft4_1063[0]};
static bool anim_minibosstreddleft4_1063_initialized;
class MinibossTreddLeft4_1063 : public Active
{
public:
    MinibossTreddLeft4_1063(int x, int y) : Active(x, y, MinibossTreddLeft4_1063_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 4", 20);
#endif
        this->animations = &anim_minibosstreddleft4_1063;
        if (!anim_minibosstreddleft4_1063_initialized) {
            anim_minibosstreddleft4_1063_initialized = true;
            images_minibosstreddleft4_1063_0_0[0] = get_internal_image(1778);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_minibosstreddleft4_1063(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft4_1063(x, y);
}
static Image* images_minibosstreddleft5_1064_0_0[1];
static Direction direction_minibosstreddleft5_1064_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft5_1064_0_0, 1};
static Animation anim_minibosstreddleft5_1064_0 = {&direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, NULL, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0, &direction_minibosstreddleft5_1064_0_0};
static Animation * anim_array_minibosstreddleft5_1064[1] = {&anim_minibosstreddleft5_1064_0};
static Animations anim_minibosstreddleft5_1064 = {1, &anim_array_minibosstreddleft5_1064[0]};
static bool anim_minibosstreddleft5_1064_initialized;
class MinibossTreddLeft5_1064 : public Active
{
public:
    MinibossTreddLeft5_1064(int x, int y) : Active(x, y, MinibossTreddLeft5_1064_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 5", 20);
#endif
        this->animations = &anim_minibosstreddleft5_1064;
        if (!anim_minibosstreddleft5_1064_initialized) {
            anim_minibosstreddleft5_1064_initialized = true;
            images_minibosstreddleft5_1064_0_0[0] = get_internal_image(2081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -36);
    }
};
FrameObject * create_minibosstreddleft5_1064(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft5_1064(x, y);
}
static Image* images_minibosstreddleft2_1065_0_0[1];
static Direction direction_minibosstreddleft2_1065_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft2_1065_0_0, 1};
static Animation anim_minibosstreddleft2_1065_0 = {&direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, NULL, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0, &direction_minibosstreddleft2_1065_0_0};
static Animation * anim_array_minibosstreddleft2_1065[1] = {&anim_minibosstreddleft2_1065_0};
static Animations anim_minibosstreddleft2_1065 = {1, &anim_array_minibosstreddleft2_1065[0]};
static bool anim_minibosstreddleft2_1065_initialized;
class MinibossTreddLeft2_1065 : public Active
{
public:
    MinibossTreddLeft2_1065(int x, int y) : Active(x, y, MinibossTreddLeft2_1065_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 2", 20);
#endif
        this->animations = &anim_minibosstreddleft2_1065;
        if (!anim_minibosstreddleft2_1065_initialized) {
            anim_minibosstreddleft2_1065_initialized = true;
            images_minibosstreddleft2_1065_0_0[0] = get_internal_image(2077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft2_1065(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft2_1065(x, y);
}
static Image* images_minibosstreddleft3_1066_0_0[1];
static Direction direction_minibosstreddleft3_1066_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft3_1066_0_0, 1};
static Animation anim_minibosstreddleft3_1066_0 = {&direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, NULL, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0, &direction_minibosstreddleft3_1066_0_0};
static Animation * anim_array_minibosstreddleft3_1066[1] = {&anim_minibosstreddleft3_1066_0};
static Animations anim_minibosstreddleft3_1066 = {1, &anim_array_minibosstreddleft3_1066[0]};
static bool anim_minibosstreddleft3_1066_initialized;
class MinibossTreddLeft3_1066 : public Active
{
public:
    MinibossTreddLeft3_1066(int x, int y) : Active(x, y, MinibossTreddLeft3_1066_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 3", 20);
#endif
        this->animations = &anim_minibosstreddleft3_1066;
        if (!anim_minibosstreddleft3_1066_initialized) {
            anim_minibosstreddleft3_1066_initialized = true;
            images_minibosstreddleft3_1066_0_0[0] = get_internal_image(3301);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft3_1066(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft3_1066(x, y);
}
static Image* images_minibosstreddleft1_1067_0_0[1];
static Direction direction_minibosstreddleft1_1067_0_0 = {0, 50, 50, 0, 1, images_minibosstreddleft1_1067_0_0, 1};
static Image* images_minibosstreddleft1_1067_0_8[1];
static Direction direction_minibosstreddleft1_1067_0_8 = {8, 50, 50, 0, 1, images_minibosstreddleft1_1067_0_8, 1};
static Animation anim_minibosstreddleft1_1067_0 = {&direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, NULL, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, &direction_minibosstreddleft1_1067_0_8, NULL, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0, &direction_minibosstreddleft1_1067_0_0};
static Image* images_minibosstreddleft1_1067_7_0[2];
static Direction direction_minibosstreddleft1_1067_7_0 = {0, 25, 25, 0, -1, images_minibosstreddleft1_1067_7_0, 2};
static Animation anim_minibosstreddleft1_1067_7 = {&direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, NULL, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0, &direction_minibosstreddleft1_1067_7_0};
static Image* images_minibosstreddleft1_1067_8_0[2];
static Direction direction_minibosstreddleft1_1067_8_0 = {0, 20, 20, 1, 2, images_minibosstreddleft1_1067_8_0, 2};
static Animation anim_minibosstreddleft1_1067_8 = {&direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, NULL, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0, &direction_minibosstreddleft1_1067_8_0};
static Animation * anim_array_minibosstreddleft1_1067[9] = {&anim_minibosstreddleft1_1067_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosstreddleft1_1067_7, &anim_minibosstreddleft1_1067_8};
static Animations anim_minibosstreddleft1_1067 = {9, &anim_array_minibosstreddleft1_1067[0]};
static bool anim_minibosstreddleft1_1067_initialized;
class MinibossTreddLeft1_1067 : public Active
{
public:
    MinibossTreddLeft1_1067(int x, int y) : Active(x, y, MinibossTreddLeft1_1067_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_TreddLeft 1", 20);
#endif
        this->animations = &anim_minibosstreddleft1_1067;
        if (!anim_minibosstreddleft1_1067_initialized) {
            anim_minibosstreddleft1_1067_initialized = true;
            images_minibosstreddleft1_1067_0_0[0] = get_internal_image(3487);
            images_minibosstreddleft1_1067_0_8[0] = get_internal_image(3486);
            images_minibosstreddleft1_1067_7_0[0] = get_internal_image(3486);
            images_minibosstreddleft1_1067_7_0[1] = get_internal_image(3490);
            images_minibosstreddleft1_1067_8_0[0] = get_internal_image(3487);
            images_minibosstreddleft1_1067_8_0[1] = get_internal_image(3489);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -48);
    }
};
FrameObject * create_minibosstreddleft1_1067(int x, int y)
{
    return new (Active::pool.create()) MinibossTreddLeft1_1067(x, y);
}
static Image* images_gimmickboulder_1068_0_0[1];
static Direction direction_gimmickboulder_1068_0_0 = {0, 50, 50, 0, 1, images_gimmickboulder_1068_0_0, 1};
static Image* images_gimmickboulder_1068_0_1[1];
static Direction direction_gimmickboulder_1068_0_1 = {1, 50, 50, 0, 1, images_gimmickboulder_1068_0_1, 1};
static Image* images_gimmickboulder_1068_0_2[1];
static Direction direction_gimmickboulder_1068_0_2 = {2, 50, 50, 0, 1, images_gimmickboulder_1068_0_2, 1};
static Image* images_gimmickboulder_1068_0_3[1];
static Direction direction_gimmickboulder_1068_0_3 = {3, 50, 50, 0, 1, images_gimmickboulder_1068_0_3, 1};
static Animation anim_gimmickboulder_1068_0 = {&direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_1, &direction_gimmickboulder_1068_0_2, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_3, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0, &direction_gimmickboulder_1068_0_0};
static Animation * anim_array_gimmickboulder_1068[1] = {&anim_gimmickboulder_1068_0};
static Animations anim_gimmickboulder_1068 = {1, &anim_array_gimmickboulder_1068[0]};
static bool anim_gimmickboulder_1068_initialized;
class GimmickBoulder_1068 : public Active
{
public:
    GimmickBoulder_1068(int x, int y) : Active(x, y, GimmickBoulder_1068_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_Boulder", 15);
#endif
        this->animations = &anim_gimmickboulder_1068;
        if (!anim_gimmickboulder_1068_initialized) {
            anim_gimmickboulder_1068_initialized = true;
            images_gimmickboulder_1068_0_0[0] = get_internal_image(251);
            images_gimmickboulder_1068_0_1[0] = get_internal_image(681);
            images_gimmickboulder_1068_0_2[0] = get_internal_image(683);
            images_gimmickboulder_1068_0_3[0] = get_internal_image(685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickboulder_1068(int x, int y)
{
    return new (Active::pool.create()) GimmickBoulder_1068(x, y);
}
static Image* images_switchwallplate_1069_0_0[1];
static Direction direction_switchwallplate_1069_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1069_0_0, 1};
static Animation anim_switchwallplate_1069_0 = {&direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, NULL, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0, &direction_switchwallplate_1069_0_0};
static Animation * anim_array_switchwallplate_1069[1] = {&anim_switchwallplate_1069_0};
static Animations anim_switchwallplate_1069 = {1, &anim_array_switchwallplate_1069[0]};
static bool anim_switchwallplate_1069_initialized;
class SwitchWallPlate_1069 : public Active
{
public:
    SwitchWallPlate_1069(int x, int y) : Active(x, y, SwitchWallPlate_1069_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1069;
        if (!anim_switchwallplate_1069_initialized) {
            anim_switchwallplate_1069_initialized = true;
            images_switchwallplate_1069_0_0[0] = get_internal_image(678);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1069(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1069(x, y);
}
static Image* images_switchtrapdoor_1070_0_0[1];
static Direction direction_switchtrapdoor_1070_0_0 = {0, 50, 50, 0, 1, images_switchtrapdoor_1070_0_0, 1};
static Animation anim_switchtrapdoor_1070_0 = {&direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, NULL, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0, &direction_switchtrapdoor_1070_0_0};
static Animation * anim_array_switchtrapdoor_1070[1] = {&anim_switchtrapdoor_1070_0};
static Animations anim_switchtrapdoor_1070 = {1, &anim_array_switchtrapdoor_1070[0]};
static bool anim_switchtrapdoor_1070_initialized;
class SwitchTrapDoor_1070 : public Active
{
public:
    SwitchTrapDoor_1070(int x, int y) : Active(x, y, SwitchTrapDoor_1070_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_TrapDoor", 15);
#endif
        this->animations = &anim_switchtrapdoor_1070;
        if (!anim_switchtrapdoor_1070_initialized) {
            anim_switchtrapdoor_1070_initialized = true;
            images_switchtrapdoor_1070_0_0[0] = get_internal_image(2369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchtrapdoor_1070(int x, int y)
{
    return new (Active::pool.create()) SwitchTrapDoor_1070(x, y);
}
static Image* images_switchdoor_1071_0_0[1];
static Direction direction_switchdoor_1071_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1071_0_0, 1};
static Animation anim_switchdoor_1071_0 = {&direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, NULL, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0, &direction_switchdoor_1071_0_0};
static Animation * anim_array_switchdoor_1071[1] = {&anim_switchdoor_1071_0};
static Animations anim_switchdoor_1071 = {1, &anim_array_switchdoor_1071[0]};
static bool anim_switchdoor_1071_initialized;
class SwitchDoor_1071 : public Active
{
public:
    SwitchDoor_1071(int x, int y) : Active(x, y, SwitchDoor_1071_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1071;
        if (!anim_switchdoor_1071_initialized) {
            anim_switchdoor_1071_initialized = true;
            images_switchdoor_1071_0_0[0] = get_internal_image(631);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1071(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1071(x, y);
}
static Image* images_gimmickbamboospike3_1072_0_0[1];
static Direction direction_gimmickbamboospike3_1072_0_0 = {0, 50, 50, 0, 1, images_gimmickbamboospike3_1072_0_0, 1};
static Animation anim_gimmickbamboospike3_1072_0 = {&direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, NULL, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0, &direction_gimmickbamboospike3_1072_0_0};
static Animation * anim_array_gimmickbamboospike3_1072[1] = {&anim_gimmickbamboospike3_1072_0};
static Animations anim_gimmickbamboospike3_1072 = {1, &anim_array_gimmickbamboospike3_1072[0]};
static bool anim_gimmickbamboospike3_1072_initialized;
class GimmickBambooSpike3_1072 : public Active
{
public:
    GimmickBambooSpike3_1072(int x, int y) : Active(x, y, GimmickBambooSpike3_1072_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 3", 21);
#endif
        this->animations = &anim_gimmickbamboospike3_1072;
        if (!anim_gimmickbamboospike3_1072_initialized) {
            anim_gimmickbamboospike3_1072_initialized = true;
            images_gimmickbamboospike3_1072_0_0[0] = get_internal_image(3488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike3_1072(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike3_1072(x, y);
}
static Image* images_gimmickbamboospike2_1073_0_0[4];
static Direction direction_gimmickbamboospike2_1073_0_0 = {0, 15, 15, 0, -1, images_gimmickbamboospike2_1073_0_0, 4};
static Animation anim_gimmickbamboospike2_1073_0 = {&direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, NULL, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0, &direction_gimmickbamboospike2_1073_0_0};
static Animation * anim_array_gimmickbamboospike2_1073[1] = {&anim_gimmickbamboospike2_1073_0};
static Animations anim_gimmickbamboospike2_1073 = {1, &anim_array_gimmickbamboospike2_1073[0]};
static bool anim_gimmickbamboospike2_1073_initialized;
class GimmickBambooSpike2_1073 : public Active
{
public:
    GimmickBambooSpike2_1073(int x, int y) : Active(x, y, GimmickBambooSpike2_1073_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 2", 21);
#endif
        this->animations = &anim_gimmickbamboospike2_1073;
        if (!anim_gimmickbamboospike2_1073_initialized) {
            anim_gimmickbamboospike2_1073_initialized = true;
            images_gimmickbamboospike2_1073_0_0[0] = get_internal_image(3492);
            images_gimmickbamboospike2_1073_0_0[1] = get_internal_image(3493);
            images_gimmickbamboospike2_1073_0_0[2] = get_internal_image(3494);
            images_gimmickbamboospike2_1073_0_0[3] = get_internal_image(3495);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike2_1073(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike2_1073(x, y);
}
static Image* images_gimmickbamboospike4_1074_0_0[1];
static Direction direction_gimmickbamboospike4_1074_0_0 = {0, 15, 15, 0, -1, images_gimmickbamboospike4_1074_0_0, 1};
static Animation anim_gimmickbamboospike4_1074_0 = {&direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, NULL, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0, &direction_gimmickbamboospike4_1074_0_0};
static Animation * anim_array_gimmickbamboospike4_1074[1] = {&anim_gimmickbamboospike4_1074_0};
static Animations anim_gimmickbamboospike4_1074 = {1, &anim_array_gimmickbamboospike4_1074[0]};
static bool anim_gimmickbamboospike4_1074_initialized;
class GimmickBambooSpike4_1074 : public Active
{
public:
    GimmickBambooSpike4_1074(int x, int y) : Active(x, y, GimmickBambooSpike4_1074_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Gimmick_BambooSpike 4", 21);
#endif
        this->animations = &anim_gimmickbamboospike4_1074;
        if (!anim_gimmickbamboospike4_1074_initialized) {
            anim_gimmickbamboospike4_1074_initialized = true;
            images_gimmickbamboospike4_1074_0_0[0] = get_internal_image(3496);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(1, -24);
    }
};
FrameObject * create_gimmickbamboospike4_1074(int x, int y)
{
    return new (Active::pool.create()) GimmickBambooSpike4_1074(x, y);
}
static Image* images_enemytreddpushleft2_1075_0_0[1];
static Direction direction_enemytreddpushleft2_1075_0_0 = {0, 50, 50, 0, 1, images_enemytreddpushleft2_1075_0_0, 1};
static Animation anim_enemytreddpushleft2_1075_0 = {&direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, NULL, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0, &direction_enemytreddpushleft2_1075_0_0};
static Animation * anim_array_enemytreddpushleft2_1075[1] = {&anim_enemytreddpushleft2_1075_0};
static Animations anim_enemytreddpushleft2_1075 = {1, &anim_array_enemytreddpushleft2_1075[0]};
static bool anim_enemytreddpushleft2_1075_initialized;
class EnemyTreddPushLeft2_1075 : public Active
{
public:
    EnemyTreddPushLeft2_1075(int x, int y) : Active(x, y, EnemyTreddPushLeft2_1075_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TreddPushLeft 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_enemytreddpushleft2_1075;
        if (!anim_enemytreddpushleft2_1075_initialized) {
            anim_enemytreddpushleft2_1075_initialized = true;
            images_enemytreddpushleft2_1075_0_0[0] = get_internal_image(14480);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytreddpushleft2_1075(int x, int y)
{
    return new (Active::pool.create()) EnemyTreddPushLeft2_1075(x, y);
}
static Image* images_enemytreddpushleft_1076_0_0[1];
static Direction direction_enemytreddpushleft_1076_0_0 = {0, 50, 50, 0, 1, images_enemytreddpushleft_1076_0_0, 1};
static Animation anim_enemytreddpushleft_1076_0 = {&direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, NULL, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0, &direction_enemytreddpushleft_1076_0_0};
static Animation * anim_array_enemytreddpushleft_1076[1] = {&anim_enemytreddpushleft_1076_0};
static Animations anim_enemytreddpushleft_1076 = {1, &anim_array_enemytreddpushleft_1076[0]};
static bool anim_enemytreddpushleft_1076_initialized;
class EnemyTreddPushLeft_1076 : public Active
{
public:
    EnemyTreddPushLeft_1076(int x, int y) : Active(x, y, EnemyTreddPushLeft_1076_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TreddPushLeft", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemytreddpushleft_1076;
        if (!anim_enemytreddpushleft_1076_initialized) {
            anim_enemytreddpushleft_1076_initialized = true;
            images_enemytreddpushleft_1076_0_0[0] = get_internal_image(14479);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytreddpushleft_1076(int x, int y)
{
    return new (Active::pool.create()) EnemyTreddPushLeft_1076(x, y);
}
static Image* images_waterfallfront_1077_0_0[8];
static Direction direction_waterfallfront_1077_0_0 = {0, 50, 50, 0, -1, images_waterfallfront_1077_0_0, 8};
static Animation anim_waterfallfront_1077_0 = {&direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, NULL, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0, &direction_waterfallfront_1077_0_0};
static Animation * anim_array_waterfallfront_1077[1] = {&anim_waterfallfront_1077_0};
static Animations anim_waterfallfront_1077 = {1, &anim_array_waterfallfront_1077[0]};
static bool anim_waterfallfront_1077_initialized;
class WaterfallFront_1077 : public Active
{
public:
    WaterfallFront_1077(int x, int y) : Active(x, y, WaterfallFront_1077_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront", 14);
#endif
        this->animations = &anim_waterfallfront_1077;
        if (!anim_waterfallfront_1077_initialized) {
            anim_waterfallfront_1077_initialized = true;
            images_waterfallfront_1077_0_0[0] = get_internal_image(1496);
            images_waterfallfront_1077_0_0[1] = get_internal_image(3057);
            images_waterfallfront_1077_0_0[2] = get_internal_image(3058);
            images_waterfallfront_1077_0_0[3] = get_internal_image(3113);
            images_waterfallfront_1077_0_0[4] = get_internal_image(3054);
            images_waterfallfront_1077_0_0[5] = get_internal_image(3134);
            images_waterfallfront_1077_0_0[6] = get_internal_image(3140);
            images_waterfallfront_1077_0_0[7] = get_internal_image(3408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_waterfallfront_1077(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront_1077(x, y);
}
static Image* images_waterfallfront4_1078_0_0[20];
static Direction direction_waterfallfront4_1078_0_0 = {0, 50, 50, 0, -1, images_waterfallfront4_1078_0_0, 20};
static Animation anim_waterfallfront4_1078_0 = {&direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, NULL, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0, &direction_waterfallfront4_1078_0_0};
static Animation * anim_array_waterfallfront4_1078[1] = {&anim_waterfallfront4_1078_0};
static Animations anim_waterfallfront4_1078 = {1, &anim_array_waterfallfront4_1078[0]};
static bool anim_waterfallfront4_1078_initialized;
class WaterfallFront4_1078 : public Active
{
public:
    WaterfallFront4_1078(int x, int y) : Active(x, y, WaterfallFront4_1078_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallFront 4", 16);
#endif
        this->animations = &anim_waterfallfront4_1078;
        if (!anim_waterfallfront4_1078_initialized) {
            anim_waterfallfront4_1078_initialized = true;
            images_waterfallfront4_1078_0_0[0] = get_internal_image(7892);
            images_waterfallfront4_1078_0_0[1] = get_internal_image(7894);
            images_waterfallfront4_1078_0_0[2] = get_internal_image(7844);
            images_waterfallfront4_1078_0_0[3] = get_internal_image(7845);
            images_waterfallfront4_1078_0_0[4] = get_internal_image(7846);
            images_waterfallfront4_1078_0_0[5] = get_internal_image(7847);
            images_waterfallfront4_1078_0_0[6] = get_internal_image(7878);
            images_waterfallfront4_1078_0_0[7] = get_internal_image(7879);
            images_waterfallfront4_1078_0_0[8] = get_internal_image(7880);
            images_waterfallfront4_1078_0_0[9] = get_internal_image(7881);
            images_waterfallfront4_1078_0_0[10] = get_internal_image(7882);
            images_waterfallfront4_1078_0_0[11] = get_internal_image(7883);
            images_waterfallfront4_1078_0_0[12] = get_internal_image(7884);
            images_waterfallfront4_1078_0_0[13] = get_internal_image(7885);
            images_waterfallfront4_1078_0_0[14] = get_internal_image(7886);
            images_waterfallfront4_1078_0_0[15] = get_internal_image(7887);
            images_waterfallfront4_1078_0_0[16] = get_internal_image(7888);
            images_waterfallfront4_1078_0_0[17] = get_internal_image(7889);
            images_waterfallfront4_1078_0_0[18] = get_internal_image(7890);
            images_waterfallfront4_1078_0_0[19] = get_internal_image(7891);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterfallfront4_1078(int x, int y)
{
    return new (Active::pool.create()) WaterfallFront4_1078(x, y);
}
class LevelParallaxPiece13_1079 : public SystemBox
{
public:
    LevelParallaxPiece13_1079(int x, int y) : SystemBox(x, y, LevelParallaxPiece13_1079_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 13", 23);
#endif
        flags |= BACKGROUND;
        width = 294;
        height = 820;
        image = get_internal_image(6373);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece13_1079(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece13_1079(x, y);
}
static Image* images_bossboulder_1080_0_0[1];
static Direction direction_bossboulder_1080_0_0 = {0, 50, 50, 0, 1, images_bossboulder_1080_0_0, 1};
static Animation anim_bossboulder_1080_0 = {&direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, NULL, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0, &direction_bossboulder_1080_0_0};
static Animation * anim_array_bossboulder_1080[1] = {&anim_bossboulder_1080_0};
static Animations anim_bossboulder_1080 = {1, &anim_array_bossboulder_1080[0]};
static bool anim_bossboulder_1080_initialized;
class BossBoulder_1080 : public Active
{
public:
    BossBoulder_1080(int x, int y) : Active(x, y, BossBoulder_1080_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Boss_Boulder", 12);
#endif
        this->animations = &anim_bossboulder_1080;
        if (!anim_bossboulder_1080_initialized) {
            anim_bossboulder_1080_initialized = true;
            images_bossboulder_1080_0_0[0] = get_internal_image(1038);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_bossboulder_1080(int x, int y)
{
    return new (Active::pool.create()) BossBoulder_1080(x, y);
}
static Image* images_effectwarning_1081_4_0[3];
static Direction direction_effectwarning_1081_4_0 = {0, 50, 50, 0, 10, images_effectwarning_1081_4_0, 3};
static Animation anim_effectwarning_1081_4 = {&direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, NULL, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0, &direction_effectwarning_1081_4_0};
static Animation * anim_array_effectwarning_1081[5] = {NULL, NULL, NULL, NULL, &anim_effectwarning_1081_4};
static Animations anim_effectwarning_1081 = {5, &anim_array_effectwarning_1081[0]};
static bool anim_effectwarning_1081_initialized;
class EffectWarning_1081 : public Active
{
public:
    EffectWarning_1081(int x, int y) : Active(x, y, EffectWarning_1081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning", 14);
#endif
        this->animations = &anim_effectwarning_1081;
        if (!anim_effectwarning_1081_initialized) {
            anim_effectwarning_1081_initialized = true;
            images_effectwarning_1081_4_0[0] = get_internal_image(899);
            images_effectwarning_1081_4_0[1] = get_internal_image(1021);
            images_effectwarning_1081_4_0[2] = get_internal_image(1069);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning_1081(int x, int y)
{
    return new (Active::pool.create()) EffectWarning_1081(x, y);
}
static Image* images_breakabledebris1_1082_0_0[1];
static Direction direction_breakabledebris1_1082_0_0 = {0, 0, 0, 0, 1, images_breakabledebris1_1082_0_0, 1};
static Image* images_breakabledebris1_1082_0_1[1];
static Direction direction_breakabledebris1_1082_0_1 = {1, 50, 50, 0, 1, images_breakabledebris1_1082_0_1, 1};
static Animation anim_breakabledebris1_1082_0 = {&direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_1, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0, &direction_breakabledebris1_1082_0_0};
static Animation * anim_array_breakabledebris1_1082[1] = {&anim_breakabledebris1_1082_0};
static Animations anim_breakabledebris1_1082 = {1, &anim_array_breakabledebris1_1082[0]};
static bool anim_breakabledebris1_1082_initialized;
class BreakableDebris1_1082 : public Active
{
public:
    BreakableDebris1_1082(int x, int y) : Active(x, y, BreakableDebris1_1082_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable Debris 1", 18);
#endif
        this->animations = &anim_breakabledebris1_1082;
        if (!anim_breakabledebris1_1082_initialized) {
            anim_breakabledebris1_1082_initialized = true;
            images_breakabledebris1_1082_0_0[0] = get_internal_image(533);
            images_breakabledebris1_1082_0_1[0] = get_internal_image(6662);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakabledebris1_1082(int x, int y)
{
    return new (Active::pool.create()) BreakableDebris1_1082(x, y);
}
class DVCeilingOverlay3_1083 : public Backdrop
{
public:
    DVCeilingOverlay3_1083(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay 3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY_3
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(1189);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay3_1083(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay3_1083(x, y);
}
static Image* images_littlebubble_1084_0_0[3];
static Direction direction_littlebubble_1084_0_0 = {0, 8, 8, 2, -1, images_littlebubble_1084_0_0, 3};
static Animation anim_littlebubble_1084_0 = {&direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, NULL, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0, &direction_littlebubble_1084_0_0};
static Animation * anim_array_littlebubble_1084[1] = {&anim_littlebubble_1084_0};
static Animations anim_littlebubble_1084 = {1, &anim_array_littlebubble_1084[0]};
static bool anim_littlebubble_1084_initialized;
class LittleBubble_1084 : public Active
{
public:
    LittleBubble_1084(int x, int y) : Active(x, y, LittleBubble_1084_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Little Bubble", 13);
#endif
        this->animations = &anim_littlebubble_1084;
        if (!anim_littlebubble_1084_initialized) {
            anim_littlebubble_1084_initialized = true;
            images_littlebubble_1084_0_0[0] = get_internal_image(1543);
            images_littlebubble_1084_0_0[1] = get_internal_image(1466);
            images_littlebubble_1084_0_0[2] = get_internal_image(1535);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_littlebubble_1084(int x, int y)
{
    return new (Active::pool.create()) LittleBubble_1084(x, y);
}
class Dirt12_1085 : public Backdrop
{
public:
    Dirt12_1085(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 12", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_12
        manager.frame->back_instances[BACK_ID_DIRT_12].push_back(this);
#endif
        image = get_internal_image(9);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dirt12_1085(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt12_1085(x, y);
}
class DVHalfpipe3_1086 : public Backdrop
{
public:
    DVHalfpipe3_1086(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE3
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(5688);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe3_1086(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe3_1086(x, y);
}
class DVHalfpipe1_1087 : public Backdrop
{
public:
    DVHalfpipe1_1087(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE1
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(5687);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe1_1087(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe1_1087(x, y);
}
class DVHalfpipe2_1088 : public Backdrop
{
public:
    DVHalfpipe2_1088(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE2
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(9223);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe2_1088(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe2_1088(x, y);
}
class Dirt10_1089 : public Backdrop
{
public:
    Dirt10_1089(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 10", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_10
        manager.frame->back_instances[BACK_ID_DIRT_10].push_back(this);
#endif
        image = get_internal_image(116);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dirt10_1089(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt10_1089(x, y);
}
class Dirt13_1090 : public Backdrop
{
public:
    Dirt13_1090(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 13", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_13
        manager.frame->back_instances[BACK_ID_DIRT_13].push_back(this);
#endif
        image = get_internal_image(691);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dirt13_1090(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt13_1090(x, y);
}
class DVJumppadBlock_1091 : public Backdrop
{
public:
    DVJumppadBlock_1091(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_JumppadBlock", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_JUMPPADBLOCK
        manager.frame->back_instances[BACK_ID_DV_JUMPPADBLOCK].push_back(this);
#endif
        image = get_internal_image(5367);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvjumppadblock_1091(int x, int y)
{
    return new (Backdrop::pool.create()) DVJumppadBlock_1091(x, y);
}
static Image* images_objectjumppad_1092_0_0[1];
static Direction direction_objectjumppad_1092_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1092_0_0, 1};
static Image* images_objectjumppad_1092_0_1[4];
static Direction direction_objectjumppad_1092_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1092_0_1, 4};
static Image* images_objectjumppad_1092_0_2[1];
static Direction direction_objectjumppad_1092_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1092_0_2, 1};
static Animation anim_objectjumppad_1092_0 = {&direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_1, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, &direction_objectjumppad_1092_0_2, NULL, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0, &direction_objectjumppad_1092_0_0};
static Image* images_objectjumppad_1092_7_0[4];
static Direction direction_objectjumppad_1092_7_0 = {0, 25, 25, 0, -1, images_objectjumppad_1092_7_0, 4};
static Animation anim_objectjumppad_1092_7 = {&direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, NULL, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0, &direction_objectjumppad_1092_7_0};
static Animation * anim_array_objectjumppad_1092[8] = {&anim_objectjumppad_1092_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectjumppad_1092_7};
static Animations anim_objectjumppad_1092 = {8, &anim_array_objectjumppad_1092[0]};
static bool anim_objectjumppad_1092_initialized;
class ObjectJumppad_1092 : public Active
{
public:
    ObjectJumppad_1092(int x, int y) : Active(x, y, ObjectJumppad_1092_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1092;
        if (!anim_objectjumppad_1092_initialized) {
            anim_objectjumppad_1092_initialized = true;
            images_objectjumppad_1092_0_0[0] = get_internal_image(2366);
            images_objectjumppad_1092_0_1[0] = get_internal_image(3874);
            images_objectjumppad_1092_0_1[1] = get_internal_image(1767);
            images_objectjumppad_1092_0_1[2] = get_internal_image(4909);
            images_objectjumppad_1092_0_1[3] = get_internal_image(4908);
            images_objectjumppad_1092_0_2[0] = get_internal_image(2366);
            images_objectjumppad_1092_7_0[0] = get_internal_image(2612);
            images_objectjumppad_1092_7_0[1] = get_internal_image(4916);
            images_objectjumppad_1092_7_0[2] = get_internal_image(4917);
            images_objectjumppad_1092_7_0[3] = get_internal_image(4918);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1092(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1092(x, y);
}
static Image* images_bosstunnel2_1093_0_0[1];
static Direction direction_bosstunnel2_1093_0_0 = {0, 50, 50, 0, 1, images_bosstunnel2_1093_0_0, 1};
static Animation anim_bosstunnel2_1093_0 = {&direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, NULL, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0, &direction_bosstunnel2_1093_0_0};
static Animation * anim_array_bosstunnel2_1093[1] = {&anim_bosstunnel2_1093_0};
static Animations anim_bosstunnel2_1093 = {1, &anim_array_bosstunnel2_1093[0]};
static bool anim_bosstunnel2_1093_initialized;
class BossTunnel2_1093 : public Active
{
public:
    BossTunnel2_1093(int x, int y) : Active(x, y, BossTunnel2_1093_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_Tunnel 2", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel2_1093;
        if (!anim_bosstunnel2_1093_initialized) {
            anim_bosstunnel2_1093_initialized = true;
            images_bosstunnel2_1093_0_0[0] = get_internal_image(5703);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel2_1093(int x, int y)
{
    return new (Active::pool.create()) BossTunnel2_1093(x, y);
}
static Image* images_breakable2_1094_0_0[1];
static Direction direction_breakable2_1094_0_0 = {0, 50, 50, 0, 1, images_breakable2_1094_0_0, 1};
static Animation anim_breakable2_1094_0 = {&direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, NULL, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0, &direction_breakable2_1094_0_0};
static Animation * anim_array_breakable2_1094[1] = {&anim_breakable2_1094_0};
static Animations anim_breakable2_1094 = {1, &anim_array_breakable2_1094[0]};
static bool anim_breakable2_1094_initialized;
class Breakable2_1094 : public Active
{
public:
    Breakable2_1094(int x, int y) : Active(x, y, Breakable2_1094_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 2", 11);
#endif
        this->animations = &anim_breakable2_1094;
        if (!anim_breakable2_1094_initialized) {
            anim_breakable2_1094_initialized = true;
            images_breakable2_1094_0_0[0] = get_internal_image(28);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable2_1094(int x, int y)
{
    return new (Active::pool.create()) Breakable2_1094(x, y);
}
static Image* images_breakable1_1095_0_0[1];
static Direction direction_breakable1_1095_0_0 = {0, 50, 50, 0, 1, images_breakable1_1095_0_0, 1};
static Animation anim_breakable1_1095_0 = {&direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, NULL, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0, &direction_breakable1_1095_0_0};
static Animation * anim_array_breakable1_1095[1] = {&anim_breakable1_1095_0};
static Animations anim_breakable1_1095 = {1, &anim_array_breakable1_1095[0]};
static bool anim_breakable1_1095_initialized;
class Breakable1_1095 : public Active
{
public:
    Breakable1_1095(int x, int y) : Active(x, y, Breakable1_1095_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 1", 11);
#endif
        this->animations = &anim_breakable1_1095;
        if (!anim_breakable1_1095_initialized) {
            anim_breakable1_1095_initialized = true;
            images_breakable1_1095_0_0[0] = get_internal_image(331);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable1_1095(int x, int y)
{
    return new (Active::pool.create()) Breakable1_1095(x, y);
}
static Image* images_breakable3_1096_0_0[1];
static Direction direction_breakable3_1096_0_0 = {0, 50, 50, 0, 1, images_breakable3_1096_0_0, 1};
static Animation anim_breakable3_1096_0 = {&direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, NULL, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0, &direction_breakable3_1096_0_0};
static Animation * anim_array_breakable3_1096[1] = {&anim_breakable3_1096_0};
static Animations anim_breakable3_1096 = {1, &anim_array_breakable3_1096[0]};
static bool anim_breakable3_1096_initialized;
class Breakable3_1096 : public Active
{
public:
    Breakable3_1096(int x, int y) : Active(x, y, Breakable3_1096_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Breakable 3", 11);
#endif
        this->animations = &anim_breakable3_1096;
        if (!anim_breakable3_1096_initialized) {
            anim_breakable3_1096_initialized = true;
            images_breakable3_1096_0_0[0] = get_internal_image(332);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakable3_1096(int x, int y)
{
    return new (Active::pool.create()) Breakable3_1096(x, y);
}
static Image* images_bossgeyseroverlap1_1097_0_0[1];
static Direction direction_bossgeyseroverlap1_1097_0_0 = {0, 50, 50, 0, 1, images_bossgeyseroverlap1_1097_0_0, 1};
static Animation anim_bossgeyseroverlap1_1097_0 = {&direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, NULL, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0, &direction_bossgeyseroverlap1_1097_0_0};
static Animation * anim_array_bossgeyseroverlap1_1097[1] = {&anim_bossgeyseroverlap1_1097_0};
static Animations anim_bossgeyseroverlap1_1097 = {1, &anim_array_bossgeyseroverlap1_1097[0]};
static bool anim_bossgeyseroverlap1_1097_initialized;
class BossGeyserOverlap1_1097 : public Active
{
public:
    BossGeyserOverlap1_1097(int x, int y) : Active(x, y, BossGeyserOverlap1_1097_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GeyserOverlap 1", 20);
#endif
        this->animations = &anim_bossgeyseroverlap1_1097;
        if (!anim_bossgeyseroverlap1_1097_initialized) {
            anim_bossgeyseroverlap1_1097_initialized = true;
            images_bossgeyseroverlap1_1097_0_0[0] = get_internal_image(123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgeyseroverlap1_1097(int x, int y)
{
    return new (Active::pool.create()) BossGeyserOverlap1_1097(x, y);
}
static Image* images_bossbouncemode_1098_0_0[1];
static Direction direction_bossbouncemode_1098_0_0 = {0, 50, 50, 0, 1, images_bossbouncemode_1098_0_0, 1};
static Animation anim_bossbouncemode_1098_0 = {&direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, NULL, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0, &direction_bossbouncemode_1098_0_0};
static Animation * anim_array_bossbouncemode_1098[1] = {&anim_bossbouncemode_1098_0};
static Animations anim_bossbouncemode_1098 = {1, &anim_array_bossbouncemode_1098[0]};
static bool anim_bossbouncemode_1098_initialized;
class BossBounceMode_1098 : public Active
{
public:
    BossBounceMode_1098(int x, int y) : Active(x, y, BossBounceMode_1098_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BounceMode", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossbouncemode_1098;
        if (!anim_bossbouncemode_1098_initialized) {
            anim_bossbouncemode_1098_initialized = true;
            images_bossbouncemode_1098_0_0[0] = get_internal_image(713);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossbouncemode_1098(int x, int y)
{
    return new (Active::pool.create()) BossBounceMode_1098(x, y);
}
static Image* images_bosstunnel_1099_0_0[1];
static Direction direction_bosstunnel_1099_0_0 = {0, 50, 50, 0, 1, images_bosstunnel_1099_0_0, 1};
static Animation anim_bosstunnel_1099_0 = {&direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, NULL, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0, &direction_bosstunnel_1099_0_0};
static Animation * anim_array_bosstunnel_1099[1] = {&anim_bosstunnel_1099_0};
static Animations anim_bosstunnel_1099 = {1, &anim_array_bosstunnel_1099[0]};
static bool anim_bosstunnel_1099_initialized;
class BossTunnel_1099 : public Active
{
public:
    BossTunnel_1099(int x, int y) : Active(x, y, BossTunnel_1099_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tunnel", 11);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel_1099;
        if (!anim_bosstunnel_1099_initialized) {
            anim_bosstunnel_1099_initialized = true;
            images_bosstunnel_1099_0_0[0] = get_internal_image(5478);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel_1099(int x, int y)
{
    return new (Active::pool.create()) BossTunnel_1099(x, y);
}
static Image* images_bosstunnel3_1100_0_0[1];
static Direction direction_bosstunnel3_1100_0_0 = {0, 50, 50, 0, 1, images_bosstunnel3_1100_0_0, 1};
static Animation anim_bosstunnel3_1100_0 = {&direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, NULL, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0, &direction_bosstunnel3_1100_0_0};
static Animation * anim_array_bosstunnel3_1100[1] = {&anim_bosstunnel3_1100_0};
static Animations anim_bosstunnel3_1100 = {1, &anim_array_bosstunnel3_1100[0]};
static bool anim_bosstunnel3_1100_initialized;
class BossTunnel3_1100 : public Active
{
public:
    BossTunnel3_1100(int x, int y) : Active(x, y, BossTunnel3_1100_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tunnel 3", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosstunnel3_1100;
        if (!anim_bosstunnel3_1100_initialized) {
            anim_bosstunnel3_1100_initialized = true;
            images_bosstunnel3_1100_0_0[0] = get_internal_image(5696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstunnel3_1100(int x, int y)
{
    return new (Active::pool.create()) BossTunnel3_1100(x, y);
}
static Image* images_levellayer115_1101_0_0[1];
static Direction direction_levellayer115_1101_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1101_0_0, 1};
static Animation anim_levellayer115_1101_0 = {&direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, NULL, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0, &direction_levellayer115_1101_0_0};
static Animation * anim_array_levellayer115_1101[1] = {&anim_levellayer115_1101_0};
static Animations anim_levellayer115_1101 = {1, &anim_array_levellayer115_1101[0]};
static bool anim_levellayer115_1101_initialized;
class LevelLayer115_1101 : public Active
{
public:
    LevelLayer115_1101(int x, int y) : Active(x, y, LevelLayer115_1101_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1101;
        if (!anim_levellayer115_1101_initialized) {
            anim_levellayer115_1101_initialized = true;
            images_levellayer115_1101_0_0[0] = get_internal_image(5719);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1101(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1101(x, y);
}
static Image* images_levellayer1loop03_1102_0_0[1];
static Direction direction_levellayer1loop03_1102_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_1102_0_0, 1};
static Animation anim_levellayer1loop03_1102_0 = {&direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, NULL, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0, &direction_levellayer1loop03_1102_0_0};
static Animation * anim_array_levellayer1loop03_1102[1] = {&anim_levellayer1loop03_1102_0};
static Animations anim_levellayer1loop03_1102 = {1, &anim_array_levellayer1loop03_1102[0]};
static bool anim_levellayer1loop03_1102_initialized;
class LevelLayer1Loop03_1102 : public Active
{
public:
    LevelLayer1Loop03_1102(int x, int y) : Active(x, y, LevelLayer1Loop03_1102_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_1102;
        if (!anim_levellayer1loop03_1102_initialized) {
            anim_levellayer1loop03_1102_initialized = true;
            images_levellayer1loop03_1102_0_0[0] = get_internal_image(5481);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_1102(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_1102(x, y);
}
static Image* images_bossgiantboulder_1103_0_0[1];
static Direction direction_bossgiantboulder_1103_0_0 = {0, 50, 50, 0, 1, images_bossgiantboulder_1103_0_0, 1};
static Image* images_bossgiantboulder_1103_0_8[1];
static Direction direction_bossgiantboulder_1103_0_8 = {8, 50, 50, 0, 1, images_bossgiantboulder_1103_0_8, 1};
static Animation anim_bossgiantboulder_1103_0 = {&direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, NULL, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, &direction_bossgiantboulder_1103_0_8, NULL, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0, &direction_bossgiantboulder_1103_0_0};
static Animation * anim_array_bossgiantboulder_1103[1] = {&anim_bossgiantboulder_1103_0};
static Animations anim_bossgiantboulder_1103 = {1, &anim_array_bossgiantboulder_1103[0]};
static bool anim_bossgiantboulder_1103_initialized;
class BossGiantBoulder_1103 : public Active
{
public:
    BossGiantBoulder_1103(int x, int y) : Active(x, y, BossGiantBoulder_1103_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GiantBoulder", 17);
#endif
        this->animations = &anim_bossgiantboulder_1103;
        if (!anim_bossgiantboulder_1103_initialized) {
            anim_bossgiantboulder_1103_initialized = true;
            images_bossgiantboulder_1103_0_0[0] = get_internal_image(656);
            images_bossgiantboulder_1103_0_8[0] = get_internal_image(3410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgiantboulder_1103(int x, int y)
{
    return new (Active::pool.create()) BossGiantBoulder_1103(x, y);
}
static Image* images_guiboss_1104_0_0[1];
static Direction direction_guiboss_1104_0_0 = {0, 50, 50, 0, 1, images_guiboss_1104_0_0, 1};
static Animation anim_guiboss_1104_0 = {&direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, NULL, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0, &direction_guiboss_1104_0_0};
static Animation * anim_array_guiboss_1104[1] = {&anim_guiboss_1104_0};
static Animations anim_guiboss_1104 = {1, &anim_array_guiboss_1104[0]};
static bool anim_guiboss_1104_initialized;
class GUIBoss_1104 : public Active
{
public:
    GUIBoss_1104(int x, int y) : Active(x, y, GUIBoss_1104_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Boss", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guiboss_1104;
        if (!anim_guiboss_1104_initialized) {
            anim_guiboss_1104_initialized = true;
            images_guiboss_1104_0_0[0] = get_internal_image(3914);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guiboss_1104(int x, int y)
{
    return new (Active::pool.create()) GUIBoss_1104(x, y);
}
class GUIBossHealth_1105 : public Counter
{
public:
    GUIBossHealth_1105(int x, int y) : Counter(x, y, GUIBossHealth_1105_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_BossHealth", 14);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[11];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(3899);
            counter_images[1] = get_internal_image(1480);
            counter_images[2] = get_internal_image(1479);
            counter_images[3] = get_internal_image(1036);
            counter_images[4] = get_internal_image(1032);
            counter_images[5] = get_internal_image(1031);
            counter_images[6] = get_internal_image(1030);
            counter_images[7] = get_internal_image(1029);
            counter_images[8] = get_internal_image(932);
            counter_images[9] = get_internal_image(658);
            counter_images[10] = get_internal_image(317);
        }
        images = (Image**)&counter_images;
        image_count = 11;
        minimum = 0;
        maximum = 10;
        set(3);
    }
};
FrameObject * create_guibosshealth_1105(int x, int y)
{
    return new (Counter::pool.create()) GUIBossHealth_1105(x, y);
}
class LevelParallaxPiece0r_1106 : public SystemBox
{
public:
    LevelParallaxPiece0r_1106(int x, int y) : SystemBox(x, y, LevelParallaxPiece0r_1106_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0r", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(12414);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0r_1106(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0r_1106(x, y);
}
class LevelParallaxPiece1r_1107 : public SystemBox
{
public:
    LevelParallaxPiece1r_1107(int x, int y) : SystemBox(x, y, LevelParallaxPiece1r_1107_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1r", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(12416);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1r_1107(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1r_1107(x, y);
}
