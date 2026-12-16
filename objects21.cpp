#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bosspantherkneef_2011_0_0[1];
static Direction direction_bosspantherkneef_2011_0_0 = {0, 50, 50, 0, 1, images_bosspantherkneef_2011_0_0, 1};
static Image* images_bosspantherkneef_2011_0_1[1];
static Direction direction_bosspantherkneef_2011_0_1 = {1, 50, 50, 0, 1, images_bosspantherkneef_2011_0_1, 1};
static Image* images_bosspantherkneef_2011_0_8[1];
static Direction direction_bosspantherkneef_2011_0_8 = {8, 50, 50, 0, 1, images_bosspantherkneef_2011_0_8, 1};
static Animation anim_bosspantherkneef_2011_0 = {&direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_1, &direction_bosspantherkneef_2011_0_1, &direction_bosspantherkneef_2011_0_1, &direction_bosspantherkneef_2011_0_1, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, &direction_bosspantherkneef_2011_0_8, NULL, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0, &direction_bosspantherkneef_2011_0_0};
static Animation * anim_array_bosspantherkneef_2011[1] = {&anim_bosspantherkneef_2011_0};
static Animations anim_bosspantherkneef_2011 = {1, &anim_array_bosspantherkneef_2011[0]};
static bool anim_bosspantherkneef_2011_initialized;
class BossPantherKneeF_2011 : public Active
{
public:
    BossPantherKneeF_2011(int x, int y) : Active(x, y, BossPantherKneeF_2011_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherKneeF", 17);
#endif
        this->animations = &anim_bosspantherkneef_2011;
        if (!anim_bosspantherkneef_2011_initialized) {
            anim_bosspantherkneef_2011_initialized = true;
            images_bosspantherkneef_2011_0_0[0] = get_internal_image(11297);
            images_bosspantherkneef_2011_0_1[0] = get_internal_image(11299);
            images_bosspantherkneef_2011_0_8[0] = get_internal_image(8858);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherkneef_2011(int x, int y)
{
    return new (Active::pool.create()) BossPantherKneeF_2011(x, y);
}
static Image* images_bosspantherlegfl_2012_0_0[1];
static Direction direction_bosspantherlegfl_2012_0_0 = {0, 50, 50, 0, 1, images_bosspantherlegfl_2012_0_0, 1};
static Image* images_bosspantherlegfl_2012_0_1[1];
static Direction direction_bosspantherlegfl_2012_0_1 = {1, 50, 50, 0, 1, images_bosspantherlegfl_2012_0_1, 1};
static Image* images_bosspantherlegfl_2012_0_8[1];
static Direction direction_bosspantherlegfl_2012_0_8 = {8, 50, 50, 0, 1, images_bosspantherlegfl_2012_0_8, 1};
static Animation anim_bosspantherlegfl_2012_0 = {&direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_1, &direction_bosspantherlegfl_2012_0_1, &direction_bosspantherlegfl_2012_0_1, &direction_bosspantherlegfl_2012_0_1, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, &direction_bosspantherlegfl_2012_0_8, NULL, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0, &direction_bosspantherlegfl_2012_0_0};
static Animation * anim_array_bosspantherlegfl_2012[1] = {&anim_bosspantherlegfl_2012_0};
static Animations anim_bosspantherlegfl_2012 = {1, &anim_array_bosspantherlegfl_2012[0]};
static bool anim_bosspantherlegfl_2012_initialized;
class BossPantherLegFL_2012 : public Active
{
public:
    BossPantherLegFL_2012(int x, int y) : Active(x, y, BossPantherLegFL_2012_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLegFL", 17);
#endif
        this->animations = &anim_bosspantherlegfl_2012;
        if (!anim_bosspantherlegfl_2012_initialized) {
            anim_bosspantherlegfl_2012_initialized = true;
            images_bosspantherlegfl_2012_0_0[0] = get_internal_image(11300);
            images_bosspantherlegfl_2012_0_1[0] = get_internal_image(11301);
            images_bosspantherlegfl_2012_0_8[0] = get_internal_image(8860);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherlegfl_2012(int x, int y)
{
    return new (Active::pool.create()) BossPantherLegFL_2012(x, y);
}
static Image* images_bosspanthershoulderf_2013_0_0[1];
static Direction direction_bosspanthershoulderf_2013_0_0 = {0, 50, 50, 0, 1, images_bosspanthershoulderf_2013_0_0, 1};
static Image* images_bosspanthershoulderf_2013_0_1[1];
static Direction direction_bosspanthershoulderf_2013_0_1 = {1, 50, 50, 0, 1, images_bosspanthershoulderf_2013_0_1, 1};
static Image* images_bosspanthershoulderf_2013_0_8[1];
static Direction direction_bosspanthershoulderf_2013_0_8 = {8, 50, 50, 0, 1, images_bosspanthershoulderf_2013_0_8, 1};
static Animation anim_bosspanthershoulderf_2013_0 = {&direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_1, &direction_bosspanthershoulderf_2013_0_1, &direction_bosspanthershoulderf_2013_0_1, &direction_bosspanthershoulderf_2013_0_1, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, &direction_bosspanthershoulderf_2013_0_8, NULL, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0, &direction_bosspanthershoulderf_2013_0_0};
static Animation * anim_array_bosspanthershoulderf_2013[1] = {&anim_bosspanthershoulderf_2013_0};
static Animations anim_bosspanthershoulderf_2013 = {1, &anim_array_bosspanthershoulderf_2013[0]};
static bool anim_bosspanthershoulderf_2013_initialized;
class BossPantherShoulderF_2013 : public Active
{
public:
    BossPantherShoulderF_2013(int x, int y) : Active(x, y, BossPantherShoulderF_2013_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherShoulderF", 21);
#endif
        this->animations = &anim_bosspanthershoulderf_2013;
        if (!anim_bosspanthershoulderf_2013_initialized) {
            anim_bosspanthershoulderf_2013_initialized = true;
            images_bosspanthershoulderf_2013_0_0[0] = get_internal_image(11281);
            images_bosspanthershoulderf_2013_0_1[0] = get_internal_image(11287);
            images_bosspanthershoulderf_2013_0_8[0] = get_internal_image(8851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthershoulderf_2013(int x, int y)
{
    return new (Active::pool.create()) BossPantherShoulderF_2013(x, y);
}
static Image* images_bosspanthershoulderf2_2014_0_0[1];
static Direction direction_bosspanthershoulderf2_2014_0_0 = {0, 50, 50, 0, 1, images_bosspanthershoulderf2_2014_0_0, 1};
static Image* images_bosspanthershoulderf2_2014_0_1[1];
static Direction direction_bosspanthershoulderf2_2014_0_1 = {1, 50, 50, 0, 1, images_bosspanthershoulderf2_2014_0_1, 1};
static Animation anim_bosspanthershoulderf2_2014_0 = {&direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_1, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0, &direction_bosspanthershoulderf2_2014_0_0};
static Animation * anim_array_bosspanthershoulderf2_2014[1] = {&anim_bosspanthershoulderf2_2014_0};
static Animations anim_bosspanthershoulderf2_2014 = {1, &anim_array_bosspanthershoulderf2_2014[0]};
static bool anim_bosspanthershoulderf2_2014_initialized;
class BossPantherShoulderF2_2014 : public Active
{
public:
    BossPantherShoulderF2_2014(int x, int y) : Active(x, y, BossPantherShoulderF2_2014_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherShoulderF 2", 23);
#endif
        this->animations = &anim_bosspanthershoulderf2_2014;
        if (!anim_bosspanthershoulderf2_2014_initialized) {
            anim_bosspanthershoulderf2_2014_initialized = true;
            images_bosspanthershoulderf2_2014_0_0[0] = get_internal_image(11288);
            images_bosspanthershoulderf2_2014_0_1[0] = get_internal_image(11289);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthershoulderf2_2014(int x, int y)
{
    return new (Active::pool.create()) BossPantherShoulderF2_2014(x, y);
}
static Image* images_bosspantherfootfr_2015_0_0[1];
static Direction direction_bosspantherfootfr_2015_0_0 = {0, 50, 50, 0, 1, images_bosspantherfootfr_2015_0_0, 1};
static Image* images_bosspantherfootfr_2015_0_1[1];
static Direction direction_bosspantherfootfr_2015_0_1 = {1, 50, 50, 0, 1, images_bosspantherfootfr_2015_0_1, 1};
static Animation anim_bosspantherfootfr_2015_0 = {&direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_1, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0, &direction_bosspantherfootfr_2015_0_0};
static Image* images_bosspantherfootfr_2015_7_0[11];
static Direction direction_bosspantherfootfr_2015_7_0 = {0, 100, 100, 10, -1, images_bosspantherfootfr_2015_7_0, 11};
static Animation anim_bosspantherfootfr_2015_7 = {&direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, NULL, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0, &direction_bosspantherfootfr_2015_7_0};
static Image* images_bosspantherfootfr_2015_8_0[11];
static Direction direction_bosspantherfootfr_2015_8_0 = {0, 100, 100, 10, 1, images_bosspantherfootfr_2015_8_0, 11};
static Animation anim_bosspantherfootfr_2015_8 = {&direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, NULL, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0, &direction_bosspantherfootfr_2015_8_0};
static Animation * anim_array_bosspantherfootfr_2015[9] = {&anim_bosspantherfootfr_2015_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherfootfr_2015_7, &anim_bosspantherfootfr_2015_8};
static Animations anim_bosspantherfootfr_2015 = {9, &anim_array_bosspantherfootfr_2015[0]};
static bool anim_bosspantherfootfr_2015_initialized;
class BossPantherFootFR_2015 : public Active
{
public:
    BossPantherFootFR_2015(int x, int y) : Active(x, y, BossPantherFootFR_2015_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFootFR", 18);
#endif
        this->animations = &anim_bosspantherfootfr_2015;
        if (!anim_bosspantherfootfr_2015_initialized) {
            anim_bosspantherfootfr_2015_initialized = true;
            images_bosspantherfootfr_2015_0_0[0] = get_internal_image(11317);
            images_bosspantherfootfr_2015_0_1[0] = get_internal_image(11320);
            images_bosspantherfootfr_2015_7_0[0] = get_internal_image(11319);
            images_bosspantherfootfr_2015_7_0[1] = get_internal_image(11321);
            images_bosspantherfootfr_2015_7_0[2] = get_internal_image(11322);
            images_bosspantherfootfr_2015_7_0[3] = get_internal_image(11323);
            images_bosspantherfootfr_2015_7_0[4] = get_internal_image(604);
            images_bosspantherfootfr_2015_7_0[5] = get_internal_image(645);
            images_bosspantherfootfr_2015_7_0[6] = get_internal_image(1006);
            images_bosspantherfootfr_2015_7_0[7] = get_internal_image(11292);
            images_bosspantherfootfr_2015_7_0[8] = get_internal_image(11293);
            images_bosspantherfootfr_2015_7_0[9] = get_internal_image(11294);
            images_bosspantherfootfr_2015_7_0[10] = get_internal_image(11290);
            images_bosspantherfootfr_2015_8_0[0] = get_internal_image(11290);
            images_bosspantherfootfr_2015_8_0[1] = get_internal_image(11294);
            images_bosspantherfootfr_2015_8_0[2] = get_internal_image(11293);
            images_bosspantherfootfr_2015_8_0[3] = get_internal_image(11292);
            images_bosspantherfootfr_2015_8_0[4] = get_internal_image(1006);
            images_bosspantherfootfr_2015_8_0[5] = get_internal_image(645);
            images_bosspantherfootfr_2015_8_0[6] = get_internal_image(604);
            images_bosspantherfootfr_2015_8_0[7] = get_internal_image(11323);
            images_bosspantherfootfr_2015_8_0[8] = get_internal_image(11322);
            images_bosspantherfootfr_2015_8_0[9] = get_internal_image(11321);
            images_bosspantherfootfr_2015_8_0[10] = get_internal_image(11319);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherfootfr_2015(int x, int y)
{
    return new (Active::pool.create()) BossPantherFootFR_2015(x, y);
}
static Image* images_bosspantherlegfr_2016_0_0[1];
static Direction direction_bosspantherlegfr_2016_0_0 = {0, 50, 50, 0, 1, images_bosspantherlegfr_2016_0_0, 1};
static Image* images_bosspantherlegfr_2016_0_1[1];
static Direction direction_bosspantherlegfr_2016_0_1 = {1, 50, 50, 0, 1, images_bosspantherlegfr_2016_0_1, 1};
static Image* images_bosspantherlegfr_2016_0_8[1];
static Direction direction_bosspantherlegfr_2016_0_8 = {8, 50, 50, 0, 1, images_bosspantherlegfr_2016_0_8, 1};
static Animation anim_bosspantherlegfr_2016_0 = {&direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_1, &direction_bosspantherlegfr_2016_0_1, &direction_bosspantherlegfr_2016_0_1, &direction_bosspantherlegfr_2016_0_1, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, &direction_bosspantherlegfr_2016_0_8, NULL, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0, &direction_bosspantherlegfr_2016_0_0};
static Animation * anim_array_bosspantherlegfr_2016[1] = {&anim_bosspantherlegfr_2016_0};
static Animations anim_bosspantherlegfr_2016 = {1, &anim_array_bosspantherlegfr_2016[0]};
static bool anim_bosspantherlegfr_2016_initialized;
class BossPantherLegFR_2016 : public Active
{
public:
    BossPantherLegFR_2016(int x, int y) : Active(x, y, BossPantherLegFR_2016_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLegFR", 17);
#endif
        this->animations = &anim_bosspantherlegfr_2016;
        if (!anim_bosspantherlegfr_2016_initialized) {
            anim_bosspantherlegfr_2016_initialized = true;
            images_bosspantherlegfr_2016_0_0[0] = get_internal_image(11285);
            images_bosspantherlegfr_2016_0_1[0] = get_internal_image(11284);
            images_bosspantherlegfr_2016_0_8[0] = get_internal_image(8856);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherlegfr_2016(int x, int y)
{
    return new (Active::pool.create()) BossPantherLegFR_2016(x, y);
}
static Image* images_bosspanthertail_2017_0_0[1];
static Direction direction_bosspanthertail_2017_0_0 = {0, 50, 50, 0, 1, images_bosspanthertail_2017_0_0, 1};
static Image* images_bosspanthertail_2017_0_1[1];
static Direction direction_bosspanthertail_2017_0_1 = {1, 50, 50, 0, 1, images_bosspanthertail_2017_0_1, 1};
static Animation anim_bosspanthertail_2017_0 = {&direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_1, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0, &direction_bosspanthertail_2017_0_0};
static Animation * anim_array_bosspanthertail_2017[1] = {&anim_bosspanthertail_2017_0};
static Animations anim_bosspanthertail_2017 = {1, &anim_array_bosspanthertail_2017[0]};
static bool anim_bosspanthertail_2017_initialized;
class BossPantherTail_2017 : public Active
{
public:
    BossPantherTail_2017(int x, int y) : Active(x, y, BossPantherTail_2017_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherTail", 16);
#endif
        this->animations = &anim_bosspanthertail_2017;
        if (!anim_bosspanthertail_2017_initialized) {
            anim_bosspanthertail_2017_initialized = true;
            images_bosspanthertail_2017_0_0[0] = get_internal_image(11286);
            images_bosspanthertail_2017_0_1[0] = get_internal_image(11291);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthertail_2017(int x, int y)
{
    return new (Active::pool.create()) BossPantherTail_2017(x, y);
}
static Image* images_bosspanthervalues_2018_0_0[1];
static Direction direction_bosspanthervalues_2018_0_0 = {0, 50, 50, 0, 1, images_bosspanthervalues_2018_0_0, 1};
static Animation anim_bosspanthervalues_2018_0 = {&direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, NULL, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0, &direction_bosspanthervalues_2018_0_0};
static Animation * anim_array_bosspanthervalues_2018[1] = {&anim_bosspanthervalues_2018_0};
static Animations anim_bosspanthervalues_2018 = {1, &anim_array_bosspanthervalues_2018[0]};
static bool anim_bosspanthervalues_2018_initialized;
class BossPantherValues_2018 : public Active
{
public:
    BossPantherValues_2018(int x, int y) : Active(x, y, BossPantherValues_2018_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherValues", 18);
#endif
        this->animations = &anim_bosspanthervalues_2018;
        if (!anim_bosspanthervalues_2018_initialized) {
            anim_bosspanthervalues_2018_initialized = true;
            images_bosspanthervalues_2018_0_0[0] = get_internal_image(369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 20);
        alterables->values.set(4, -10);
    }
};
FrameObject * create_bosspanthervalues_2018(int x, int y)
{
    return new (Active::pool.create()) BossPantherValues_2018(x, y);
}
class Backdrop_2019 : public Backdrop
{
public:
    Backdrop_2019(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(8360);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_2019(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_2019(x, y);
}
class QuickBackdrop_2020 : public QuickBackdrop
{
public:
    QuickBackdrop_2020(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 3328;
        height = 288;
        image = get_internal_image(1307);
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_quickbackdrop_2020(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_2020(x, y);
}
class GimmickElevatorPoleFlat_2021 : public Backdrop
{
public:
    GimmickElevatorPoleFlat_2021(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole_Flat", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ELEVATORPOLE_FLAT
        manager.frame->back_instances[BACK_ID_GIMMICK_ELEVATORPOLE_FLAT].push_back(this);
#endif
        image = get_internal_image(11567);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickelevatorpoleflat_2021(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickElevatorPoleFlat_2021(x, y);
}
class MallFloor10_2022 : public Backdrop
{
public:
    MallFloor10_2022(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_10
        manager.frame->back_instances[BACK_ID_MALLFLOOR_10].push_back(this);
#endif
        image = get_internal_image(11472);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor10_2022(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor10_2022(x, y);
}
class GimmickElevatorPoleBend_2023 : public Backdrop
{
public:
    GimmickElevatorPoleBend_2023(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole_Bend", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ELEVATORPOLE_BEND
        manager.frame->back_instances[BACK_ID_GIMMICK_ELEVATORPOLE_BEND].push_back(this);
#endif
        image = get_internal_image(11563);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickelevatorpolebend_2023(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickElevatorPoleBend_2023(x, y);
}
class MallFloor13_2024 : public Backdrop
{
public:
    MallFloor13_2024(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_13
        manager.frame->back_instances[BACK_ID_MALLFLOOR_13].push_back(this);
#endif
        image = get_internal_image(11474);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor13_2024(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor13_2024(x, y);
}
class MallFloor11_2025 : public Backdrop
{
public:
    MallFloor11_2025(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_11
        manager.frame->back_instances[BACK_ID_MALLFLOOR_11].push_back(this);
#endif
        image = get_internal_image(11392);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor11_2025(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor11_2025(x, y);
}
class MallFloor12_2026 : public Backdrop
{
public:
    MallFloor12_2026(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_12
        manager.frame->back_instances[BACK_ID_MALLFLOOR_12].push_back(this);
#endif
        image = get_internal_image(11476);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_mallfloor12_2026(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor12_2026(x, y);
}
static Image* images_gimmickelevatorpole_2027_0_0[1];
static Direction direction_gimmickelevatorpole_2027_0_0 = {0, 50, 50, 0, 1, images_gimmickelevatorpole_2027_0_0, 1};
static Animation anim_gimmickelevatorpole_2027_0 = {&direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, NULL, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0, &direction_gimmickelevatorpole_2027_0_0};
static Animation * anim_array_gimmickelevatorpole_2027[1] = {&anim_gimmickelevatorpole_2027_0};
static Animations anim_gimmickelevatorpole_2027 = {1, &anim_array_gimmickelevatorpole_2027[0]};
static bool anim_gimmickelevatorpole_2027_initialized;
class GimmickElevatorPole_2027 : public Active
{
public:
    GimmickElevatorPole_2027(int x, int y) : Active(x, y, GimmickElevatorPole_2027_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorPole", 20);
#endif
        this->animations = &anim_gimmickelevatorpole_2027;
        if (!anim_gimmickelevatorpole_2027_initialized) {
            anim_gimmickelevatorpole_2027_initialized = true;
            images_gimmickelevatorpole_2027_0_0[0] = get_internal_image(8360);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickelevatorpole_2027(int x, int y)
{
    return new (Active::pool.create()) GimmickElevatorPole_2027(x, y);
}
static Image* images_gimmickpolepodcaseinner_2028_0_16[1];
static Direction direction_gimmickpolepodcaseinner_2028_0_16 = {16, 50, 50, 0, 1, images_gimmickpolepodcaseinner_2028_0_16, 1};
static Animation anim_gimmickpolepodcaseinner_2028_0 = {NULL, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16, &direction_gimmickpolepodcaseinner_2028_0_16};
static Animation * anim_array_gimmickpolepodcaseinner_2028[1] = {&anim_gimmickpolepodcaseinner_2028_0};
static Animations anim_gimmickpolepodcaseinner_2028 = {1, &anim_array_gimmickpolepodcaseinner_2028[0]};
static bool anim_gimmickpolepodcaseinner_2028_initialized;
class GimmickPolePodCaseInner_2028 : public Active
{
public:
    GimmickPolePodCaseInner_2028(int x, int y) : Active(x, y, GimmickPolePodCaseInner_2028_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Case_Inner", 26);
#endif
        this->animations = &anim_gimmickpolepodcaseinner_2028;
        if (!anim_gimmickpolepodcaseinner_2028_initialized) {
            anim_gimmickpolepodcaseinner_2028_initialized = true;
            images_gimmickpolepodcaseinner_2028_0_16[0] = get_internal_image(11575);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepodcaseinner_2028(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodCaseInner_2028(x, y);
}
static Image* images_gimmickpolepodstopper_2029_0_0[1];
static Direction direction_gimmickpolepodstopper_2029_0_0 = {0, 50, 50, 0, 1, images_gimmickpolepodstopper_2029_0_0, 1};
static Animation anim_gimmickpolepodstopper_2029_0 = {&direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, NULL, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0, &direction_gimmickpolepodstopper_2029_0_0};
static Animation * anim_array_gimmickpolepodstopper_2029[1] = {&anim_gimmickpolepodstopper_2029_0};
static Animations anim_gimmickpolepodstopper_2029 = {1, &anim_array_gimmickpolepodstopper_2029[0]};
static bool anim_gimmickpolepodstopper_2029_initialized;
class GimmickPolePodStopper_2029 : public Active
{
public:
    GimmickPolePodStopper_2029(int x, int y) : Active(x, y, GimmickPolePodStopper_2029_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Stopper", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickpolepodstopper_2029;
        if (!anim_gimmickpolepodstopper_2029_initialized) {
            anim_gimmickpolepodstopper_2029_initialized = true;
            images_gimmickpolepodstopper_2029_0_0[0] = get_internal_image(7297);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepodstopper_2029(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodStopper_2029(x, y);
}
static Image* images_carouselplatform_2030_0_0[1];
static Direction direction_carouselplatform_2030_0_0 = {0, 50, 50, 0, 1, images_carouselplatform_2030_0_0, 1};
static Animation anim_carouselplatform_2030_0 = {&direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, NULL, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0, &direction_carouselplatform_2030_0_0};
static Animation * anim_array_carouselplatform_2030[1] = {&anim_carouselplatform_2030_0};
static Animations anim_carouselplatform_2030 = {1, &anim_array_carouselplatform_2030[0]};
static bool anim_carouselplatform_2030_initialized;
class CarouselPlatform_2030 : public Active
{
public:
    CarouselPlatform_2030(int x, int y) : Active(x, y, CarouselPlatform_2030_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Carousel_Platform", 17);
#endif
        this->animations = &anim_carouselplatform_2030;
        if (!anim_carouselplatform_2030_initialized) {
            anim_carouselplatform_2030_initialized = true;
            images_carouselplatform_2030_0_0[0] = get_internal_image(11600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_carouselplatform_2030(int x, int y)
{
    return new (Active::pool.create()) CarouselPlatform_2030(x, y);
}
static Image* images_breakablefloor1_2031_0_0[1];
static Direction direction_breakablefloor1_2031_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_2031_0_0, 1};
static Animation anim_breakablefloor1_2031_0 = {&direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, NULL, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0, &direction_breakablefloor1_2031_0_0};
static Animation * anim_array_breakablefloor1_2031[1] = {&anim_breakablefloor1_2031_0};
static Animations anim_breakablefloor1_2031 = {1, &anim_array_breakablefloor1_2031[0]};
static bool anim_breakablefloor1_2031_initialized;
class BreakableFloor1_2031 : public Active
{
public:
    BreakableFloor1_2031(int x, int y) : Active(x, y, BreakableFloor1_2031_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_2031;
        if (!anim_breakablefloor1_2031_initialized) {
            anim_breakablefloor1_2031_initialized = true;
            images_breakablefloor1_2031_0_0[0] = get_internal_image(7610);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_2031(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_2031(x, y);
}
static Image* images_breakablefloor2_2032_0_0[1];
static Direction direction_breakablefloor2_2032_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_2032_0_0, 1};
static Animation anim_breakablefloor2_2032_0 = {&direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, NULL, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0, &direction_breakablefloor2_2032_0_0};
static Animation * anim_array_breakablefloor2_2032[1] = {&anim_breakablefloor2_2032_0};
static Animations anim_breakablefloor2_2032 = {1, &anim_array_breakablefloor2_2032[0]};
static bool anim_breakablefloor2_2032_initialized;
class BreakableFloor2_2032 : public Active
{
public:
    BreakableFloor2_2032(int x, int y) : Active(x, y, BreakableFloor2_2032_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_2032;
        if (!anim_breakablefloor2_2032_initialized) {
            anim_breakablefloor2_2032_initialized = true;
            images_breakablefloor2_2032_0_0[0] = get_internal_image(8700);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_2032(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_2032(x, y);
}
static Image* images_bossgate_2033_0_0[1];
static Direction direction_bossgate_2033_0_0 = {0, 50, 50, 0, 1, images_bossgate_2033_0_0, 1};
static Animation anim_bossgate_2033_0 = {&direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, NULL, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0, &direction_bossgate_2033_0_0};
static Animation * anim_array_bossgate_2033[1] = {&anim_bossgate_2033_0};
static Animations anim_bossgate_2033 = {1, &anim_array_bossgate_2033[0]};
static bool anim_bossgate_2033_initialized;
class BossGate_2033 : public Active
{
public:
    BossGate_2033(int x, int y) : Active(x, y, BossGate_2033_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossGate", 8);
#endif
        this->animations = &anim_bossgate_2033;
        if (!anim_bossgate_2033_initialized) {
            anim_bossgate_2033_initialized = true;
            images_bossgate_2033_0_0[0] = get_internal_image(2803);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgate_2033(int x, int y)
{
    return new (Active::pool.create()) BossGate_2033(x, y);
}
static Image* images_gimmickelevatordoor_2034_0_0[12];
static Direction direction_gimmickelevatordoor_2034_0_0 = {0, 0, 0, 0, 1, images_gimmickelevatordoor_2034_0_0, 12};
static Animation anim_gimmickelevatordoor_2034_0 = {&direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, NULL, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0, &direction_gimmickelevatordoor_2034_0_0};
static Animation * anim_array_gimmickelevatordoor_2034[1] = {&anim_gimmickelevatordoor_2034_0};
static Animations anim_gimmickelevatordoor_2034 = {1, &anim_array_gimmickelevatordoor_2034[0]};
static bool anim_gimmickelevatordoor_2034_initialized;
class GimmickElevatorDoor_2034 : public Active
{
public:
    GimmickElevatorDoor_2034(int x, int y) : Active(x, y, GimmickElevatorDoor_2034_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_ElevatorDoor", 20);
#endif
        this->animations = &anim_gimmickelevatordoor_2034;
        if (!anim_gimmickelevatordoor_2034_initialized) {
            anim_gimmickelevatordoor_2034_initialized = true;
            images_gimmickelevatordoor_2034_0_0[0] = get_internal_image(7322);
            images_gimmickelevatordoor_2034_0_0[1] = get_internal_image(7323);
            images_gimmickelevatordoor_2034_0_0[2] = get_internal_image(7324);
            images_gimmickelevatordoor_2034_0_0[3] = get_internal_image(7321);
            images_gimmickelevatordoor_2034_0_0[4] = get_internal_image(7325);
            images_gimmickelevatordoor_2034_0_0[5] = get_internal_image(7326);
            images_gimmickelevatordoor_2034_0_0[6] = get_internal_image(7327);
            images_gimmickelevatordoor_2034_0_0[7] = get_internal_image(7328);
            images_gimmickelevatordoor_2034_0_0[8] = get_internal_image(7329);
            images_gimmickelevatordoor_2034_0_0[9] = get_internal_image(7321);
            images_gimmickelevatordoor_2034_0_0[10] = get_internal_image(7330);
            images_gimmickelevatordoor_2034_0_0[11] = get_internal_image(7332);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickelevatordoor_2034(int x, int y)
{
    return new (Active::pool.create()) GimmickElevatorDoor_2034(x, y);
}
static Image* images_gimmickelevator_2035_0_0[1];
static Direction direction_gimmickelevator_2035_0_0 = {0, 0, 0, 0, 1, images_gimmickelevator_2035_0_0, 1};
static Animation anim_gimmickelevator_2035_0 = {&direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, NULL, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0, &direction_gimmickelevator_2035_0_0};
static Animation * anim_array_gimmickelevator_2035[1] = {&anim_gimmickelevator_2035_0};
static Animations anim_gimmickelevator_2035 = {1, &anim_array_gimmickelevator_2035[0]};
static bool anim_gimmickelevator_2035_initialized;
class GimmickElevator_2035 : public Active
{
public:
    GimmickElevator_2035(int x, int y) : Active(x, y, GimmickElevator_2035_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_Elevator", 16);
#endif
        this->animations = &anim_gimmickelevator_2035;
        if (!anim_gimmickelevator_2035_initialized) {
            anim_gimmickelevator_2035_initialized = true;
            images_gimmickelevator_2035_0_0[0] = get_internal_image(11568);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickelevator_2035(int x, int y)
{
    return new (Active::pool.create()) GimmickElevator_2035(x, y);
}
static Image* images_scrollingfloor_2036_0_0[1];
static Direction direction_scrollingfloor_2036_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor_2036_0_0, 1};
static Animation anim_scrollingfloor_2036_0 = {&direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, NULL, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0, &direction_scrollingfloor_2036_0_0};
static Animation * anim_array_scrollingfloor_2036[1] = {&anim_scrollingfloor_2036_0};
static Animations anim_scrollingfloor_2036 = {1, &anim_array_scrollingfloor_2036[0]};
static bool anim_scrollingfloor_2036_initialized;
class ScrollingFloor_2036 : public Active
{
public:
    ScrollingFloor_2036(int x, int y) : Active(x, y, ScrollingFloor_2036_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ScrollingFloor", 14);
#endif
        this->animations = &anim_scrollingfloor_2036;
        if (!anim_scrollingfloor_2036_initialized) {
            anim_scrollingfloor_2036_initialized = true;
            images_scrollingfloor_2036_0_0[0] = get_internal_image(8289);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor_2036(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor_2036(x, y);
}
static Image* images_bossplasmashot_2037_0_0[1];
static Direction direction_bossplasmashot_2037_0_0 = {0, 50, 50, 0, 1, images_bossplasmashot_2037_0_0, 1};
static Animation anim_bossplasmashot_2037_0 = {&direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, NULL, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0, &direction_bossplasmashot_2037_0_0};
static Animation * anim_array_bossplasmashot_2037[1] = {&anim_bossplasmashot_2037_0};
static Animations anim_bossplasmashot_2037 = {1, &anim_array_bossplasmashot_2037[0]};
static bool anim_bossplasmashot_2037_initialized;
class BossPlasmaShot_2037 : public Active
{
public:
    BossPlasmaShot_2037(int x, int y) : Active(x, y, BossPlasmaShot_2037_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PlasmaShot", 15);
#endif
        this->animations = &anim_bossplasmashot_2037;
        if (!anim_bossplasmashot_2037_initialized) {
            anim_bossplasmashot_2037_initialized = true;
            images_bossplasmashot_2037_0_0[0] = get_internal_image(300);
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
        ((BallMovement*)movements[0])->set_max_speed(100);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossplasmashot_2037(int x, int y)
{
    return new (Active::pool.create()) BossPlasmaShot_2037(x, y);
}
static Image* images_bossmissile_2038_0_0[4];
static Direction direction_bossmissile_2038_0_0 = {0, 50, 50, 0, -1, images_bossmissile_2038_0_0, 4};
static Image* images_bossmissile_2038_0_16[4];
static Direction direction_bossmissile_2038_0_16 = {16, 50, 50, 0, -1, images_bossmissile_2038_0_16, 4};
static Animation anim_bossmissile_2038_0 = {&direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, NULL, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, &direction_bossmissile_2038_0_16, NULL, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0, &direction_bossmissile_2038_0_0};
static Image* images_bossmissile_2038_8_0[1];
static Direction direction_bossmissile_2038_8_0 = {0, 50, 50, 0, -1, images_bossmissile_2038_8_0, 1};
static Animation anim_bossmissile_2038_8 = {&direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, NULL, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0, &direction_bossmissile_2038_8_0};
static Animation * anim_array_bossmissile_2038[9] = {&anim_bossmissile_2038_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_2038_8};
static Animations anim_bossmissile_2038 = {9, &anim_array_bossmissile_2038[0]};
static bool anim_bossmissile_2038_initialized;
class BossMissile_2038 : public Active
{
public:
    BossMissile_2038(int x, int y) : Active(x, y, BossMissile_2038_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_2038;
        if (!anim_bossmissile_2038_initialized) {
            anim_bossmissile_2038_initialized = true;
            images_bossmissile_2038_0_0[0] = get_internal_image(7233);
            images_bossmissile_2038_0_0[1] = get_internal_image(7234);
            images_bossmissile_2038_0_0[2] = get_internal_image(7235);
            images_bossmissile_2038_0_0[3] = get_internal_image(7236);
            images_bossmissile_2038_0_16[0] = get_internal_image(7237);
            images_bossmissile_2038_0_16[1] = get_internal_image(7238);
            images_bossmissile_2038_0_16[2] = get_internal_image(7239);
            images_bossmissile_2038_0_16[3] = get_internal_image(7240);
            images_bossmissile_2038_8_0[0] = get_internal_image(3059);
        }
        active_flags |= AUTO_ROTATE;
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
        ((BallMovement*)movements[0])->set_max_speed(70);
        ((BallMovement*)movements[0])->set_deceleration(30);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossmissile_2038(int x, int y)
{
    return new (Active::pool.create()) BossMissile_2038(x, y);
}
static Image* images_effectspeedline_2039_0_0[1];
static Direction direction_effectspeedline_2039_0_0 = {0, 50, 50, 0, 1, images_effectspeedline_2039_0_0, 1};
static Animation anim_effectspeedline_2039_0 = {&direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, NULL, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0, &direction_effectspeedline_2039_0_0};
static Animation * anim_array_effectspeedline_2039[1] = {&anim_effectspeedline_2039_0};
static Animations anim_effectspeedline_2039 = {1, &anim_array_effectspeedline_2039[0]};
static bool anim_effectspeedline_2039_initialized;
class EffectSpeedLine_2039 : public Active
{
public:
    EffectSpeedLine_2039(int x, int y) : Active(x, y, EffectSpeedLine_2039_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedLine", 16);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_effectspeedline_2039;
        if (!anim_effectspeedline_2039_initialized) {
            anim_effectspeedline_2039_initialized = true;
            images_effectspeedline_2039_0_0[0] = get_internal_image(8901);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedline_2039(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedLine_2039(x, y);
}
static Image* images_effectsgroundspark_2040_4_0[5];
static Direction direction_effectsgroundspark_2040_4_0 = {0, 100, 100, 0, 1, images_effectsgroundspark_2040_4_0, 5};
static Animation anim_effectsgroundspark_2040_4 = {&direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, NULL, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0, &direction_effectsgroundspark_2040_4_0};
static Animation * anim_array_effectsgroundspark_2040[5] = {NULL, NULL, NULL, NULL, &anim_effectsgroundspark_2040_4};
static Animations anim_effectsgroundspark_2040 = {5, &anim_array_effectsgroundspark_2040[0]};
static bool anim_effectsgroundspark_2040_initialized;
class EffectsGroundSpark_2040 : public Active
{
public:
    EffectsGroundSpark_2040(int x, int y) : Active(x, y, EffectsGroundSpark_2040_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_GroundSpark", 19);
#endif
        this->animations = &anim_effectsgroundspark_2040;
        if (!anim_effectsgroundspark_2040_initialized) {
            anim_effectsgroundspark_2040_initialized = true;
            images_effectsgroundspark_2040_4_0[0] = get_internal_image(5087);
            images_effectsgroundspark_2040_4_0[1] = get_internal_image(5079);
            images_effectsgroundspark_2040_4_0[2] = get_internal_image(4523);
            images_effectsgroundspark_2040_4_0[3] = get_internal_image(5091);
            images_effectsgroundspark_2040_4_0[4] = get_internal_image(4520);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        set_direction(pick_random(8, 2, 3, 4, 5, 11, 12, 13, 14));
        create_alterables();
    }
};
FrameObject * create_effectsgroundspark_2040(int x, int y)
{
    return new (Active::pool.create()) EffectsGroundSpark_2040(x, y);
}
static Image* images_effectspeedback_2041_0_0[1];
static Direction direction_effectspeedback_2041_0_0 = {0, 50, 50, 0, 1, images_effectspeedback_2041_0_0, 1};
static Animation anim_effectspeedback_2041_0 = {&direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, NULL, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0, &direction_effectspeedback_2041_0_0};
static Animation * anim_array_effectspeedback_2041[1] = {&anim_effectspeedback_2041_0};
static Animations anim_effectspeedback_2041 = {1, &anim_array_effectspeedback_2041[0]};
static bool anim_effectspeedback_2041_initialized;
class EffectSpeedBack_2041 : public Active
{
public:
    EffectSpeedBack_2041(int x, int y) : Active(x, y, EffectSpeedBack_2041_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedBack", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_effectspeedback_2041;
        if (!anim_effectspeedback_2041_initialized) {
            anim_effectspeedback_2041_initialized = true;
            images_effectspeedback_2041_0_0[0] = get_internal_image(8906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedback_2041(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedBack_2041(x, y);
}
static Image* images_bosspantherwheel_2042_0_0[1];
static Direction direction_bosspantherwheel_2042_0_0 = {0, 50, 50, 0, 1, images_bosspantherwheel_2042_0_0, 1};
static Animation anim_bosspantherwheel_2042_0 = {&direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, NULL, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0, &direction_bosspantherwheel_2042_0_0};
static Animation * anim_array_bosspantherwheel_2042[1] = {&anim_bosspantherwheel_2042_0};
static Animations anim_bosspantherwheel_2042 = {1, &anim_array_bosspantherwheel_2042[0]};
static bool anim_bosspantherwheel_2042_initialized;
class BossPantherWheel_2042 : public Active
{
public:
    BossPantherWheel_2042(int x, int y) : Active(x, y, BossPantherWheel_2042_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherWheel", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherwheel_2042;
        if (!anim_bosspantherwheel_2042_initialized) {
            anim_bosspantherwheel_2042_initialized = true;
            images_bosspantherwheel_2042_0_0[0] = get_internal_image(2251);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherwheel_2042(int x, int y)
{
    return new (Active::pool.create()) BossPantherWheel_2042(x, y);
}
static Image* images_playerassist_2043_0_0[4];
static Direction direction_playerassist_2043_0_0 = {0, 100, 100, 0, -1, images_playerassist_2043_0_0, 4};
static Image* images_playerassist_2043_0_1[4];
static Direction direction_playerassist_2043_0_1 = {1, 100, 100, 0, -1, images_playerassist_2043_0_1, 4};
static Image* images_playerassist_2043_0_31[4];
static Direction direction_playerassist_2043_0_31 = {31, 100, 100, 0, -1, images_playerassist_2043_0_31, 4};
static Animation anim_playerassist_2043_0 = {&direction_playerassist_2043_0_0, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, &direction_playerassist_2043_0_1, NULL, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31, &direction_playerassist_2043_0_31};
static Animation * anim_array_playerassist_2043[1] = {&anim_playerassist_2043_0};
static Animations anim_playerassist_2043 = {1, &anim_array_playerassist_2043[0]};
static bool anim_playerassist_2043_initialized;
class PlayerAssist_2043 : public Active
{
public:
    PlayerAssist_2043(int x, int y) : Active(x, y, PlayerAssist_2043_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerassist_2043;
        if (!anim_playerassist_2043_initialized) {
            anim_playerassist_2043_initialized = true;
            images_playerassist_2043_0_0[0] = get_internal_image(3515);
            images_playerassist_2043_0_0[1] = get_internal_image(212);
            images_playerassist_2043_0_0[2] = get_internal_image(314);
            images_playerassist_2043_0_0[3] = get_internal_image(3536);
            images_playerassist_2043_0_1[0] = get_internal_image(3754);
            images_playerassist_2043_0_1[1] = get_internal_image(359);
            images_playerassist_2043_0_1[2] = get_internal_image(371);
            images_playerassist_2043_0_1[3] = get_internal_image(3760);
            images_playerassist_2043_0_31[0] = get_internal_image(15738);
            images_playerassist_2043_0_31[1] = get_internal_image(15739);
            images_playerassist_2043_0_31[2] = get_internal_image(15742);
            images_playerassist_2043_0_31[3] = get_internal_image(15746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassist_2043(int x, int y)
{
    return new (Active::pool.create()) PlayerAssist_2043(x, y);
}
static Image* images_playerassistdefense_2044_0_0[5];
static Direction direction_playerassistdefense_2044_0_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2044_0_0, 5};
static Image* images_playerassistdefense_2044_0_1[5];
static Direction direction_playerassistdefense_2044_0_1 = {1, 50, 50, 0, -1, images_playerassistdefense_2044_0_1, 5};
static Image* images_playerassistdefense_2044_0_8[1];
static Direction direction_playerassistdefense_2044_0_8 = {8, 50, 50, 0, -1, images_playerassistdefense_2044_0_8, 1};
static Animation anim_playerassistdefense_2044_0 = {&direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_1, &direction_playerassistdefense_2044_0_1, &direction_playerassistdefense_2044_0_1, &direction_playerassistdefense_2044_0_1, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, &direction_playerassistdefense_2044_0_8, NULL, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0, &direction_playerassistdefense_2044_0_0};
static Image* images_playerassistdefense_2044_7_0[7];
static Direction direction_playerassistdefense_2044_7_0 = {0, 50, 50, 2, -1, images_playerassistdefense_2044_7_0, 7};
static Animation anim_playerassistdefense_2044_7 = {&direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, NULL, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0, &direction_playerassistdefense_2044_7_0};
static Image* images_playerassistdefense_2044_10_0[1];
static Direction direction_playerassistdefense_2044_10_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2044_10_0, 1};
static Animation anim_playerassistdefense_2044_10 = {&direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, NULL, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0, &direction_playerassistdefense_2044_10_0};
static Image* images_playerassistdefense_2044_11_0[5];
static Direction direction_playerassistdefense_2044_11_0 = {0, 50, 50, 0, -1, images_playerassistdefense_2044_11_0, 5};
static Image* images_playerassistdefense_2044_11_8[2];
static Direction direction_playerassistdefense_2044_11_8 = {8, 50, 50, 0, 1, images_playerassistdefense_2044_11_8, 2};
static Animation anim_playerassistdefense_2044_11 = {&direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, NULL, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, &direction_playerassistdefense_2044_11_8, NULL, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0, &direction_playerassistdefense_2044_11_0};
static Animation * anim_array_playerassistdefense_2044[12] = {&anim_playerassistdefense_2044_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistdefense_2044_7, NULL, NULL, &anim_playerassistdefense_2044_10, &anim_playerassistdefense_2044_11};
static Animations anim_playerassistdefense_2044 = {12, &anim_array_playerassistdefense_2044[0]};
static bool anim_playerassistdefense_2044_initialized;
class PlayerAssistDefense_2044 : public Active
{
public:
    PlayerAssistDefense_2044(int x, int y) : Active(x, y, PlayerAssistDefense_2044_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Defense", 21);
#endif
        this->animations = &anim_playerassistdefense_2044;
        if (!anim_playerassistdefense_2044_initialized) {
            anim_playerassistdefense_2044_initialized = true;
            images_playerassistdefense_2044_0_0[0] = get_internal_image(850);
            images_playerassistdefense_2044_0_0[1] = get_internal_image(846);
            images_playerassistdefense_2044_0_0[2] = get_internal_image(849);
            images_playerassistdefense_2044_0_0[3] = get_internal_image(845);
            images_playerassistdefense_2044_0_0[4] = get_internal_image(847);
            images_playerassistdefense_2044_0_1[0] = get_internal_image(2616);
            images_playerassistdefense_2044_0_1[1] = get_internal_image(3159);
            images_playerassistdefense_2044_0_1[2] = get_internal_image(4976);
            images_playerassistdefense_2044_0_1[3] = get_internal_image(3694);
            images_playerassistdefense_2044_0_1[4] = get_internal_image(5448);
            images_playerassistdefense_2044_0_8[0] = get_internal_image(842);
            images_playerassistdefense_2044_7_0[0] = get_internal_image(850);
            images_playerassistdefense_2044_7_0[1] = get_internal_image(840);
            images_playerassistdefense_2044_7_0[2] = get_internal_image(853);
            images_playerassistdefense_2044_7_0[3] = get_internal_image(852);
            images_playerassistdefense_2044_7_0[4] = get_internal_image(854);
            images_playerassistdefense_2044_7_0[5] = get_internal_image(851);
            images_playerassistdefense_2044_7_0[6] = get_internal_image(841);
            images_playerassistdefense_2044_10_0[0] = get_internal_image(848);
            images_playerassistdefense_2044_11_0[0] = get_internal_image(11574);
            images_playerassistdefense_2044_11_0[1] = get_internal_image(11570);
            images_playerassistdefense_2044_11_0[2] = get_internal_image(11572);
            images_playerassistdefense_2044_11_0[3] = get_internal_image(11571);
            images_playerassistdefense_2044_11_0[4] = get_internal_image(11573);
            images_playerassistdefense_2044_11_8[0] = get_internal_image(4072);
            images_playerassistdefense_2044_11_8[1] = get_internal_image(1047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistdefense_2044(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistDefense_2044(x, y);
}
static Image* images_playerassistprojectile_2045_0_0[5];
static Direction direction_playerassistprojectile_2045_0_0 = {0, 50, 50, 0, -1, images_playerassistprojectile_2045_0_0, 5};
static Image* images_playerassistprojectile_2045_0_16[5];
static Direction direction_playerassistprojectile_2045_0_16 = {16, 50, 50, 0, -1, images_playerassistprojectile_2045_0_16, 5};
static Animation anim_playerassistprojectile_2045_0 = {&direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, NULL, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, &direction_playerassistprojectile_2045_0_16, NULL, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0, &direction_playerassistprojectile_2045_0_0};
static Image* images_playerassistprojectile_2045_7_0[6];
static Direction direction_playerassistprojectile_2045_7_0 = {0, 90, 90, 0, -1, images_playerassistprojectile_2045_7_0, 6};
static Image* images_playerassistprojectile_2045_7_16[6];
static Direction direction_playerassistprojectile_2045_7_16 = {16, 90, 90, 0, -1, images_playerassistprojectile_2045_7_16, 6};
static Animation anim_playerassistprojectile_2045_7 = {&direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, NULL, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, &direction_playerassistprojectile_2045_7_16, NULL, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0, &direction_playerassistprojectile_2045_7_0};
static Image* images_playerassistprojectile_2045_8_0[1];
static Direction direction_playerassistprojectile_2045_8_0 = {0, 9, 9, 0, -1, images_playerassistprojectile_2045_8_0, 1};
static Animation anim_playerassistprojectile_2045_8 = {&direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, NULL, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0, &direction_playerassistprojectile_2045_8_0};
static Animation * anim_array_playerassistprojectile_2045[9] = {&anim_playerassistprojectile_2045_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistprojectile_2045_7, &anim_playerassistprojectile_2045_8};
static Animations anim_playerassistprojectile_2045 = {9, &anim_array_playerassistprojectile_2045[0]};
static bool anim_playerassistprojectile_2045_initialized;
class PlayerAssistProjectile_2045 : public Active
{
public:
    PlayerAssistProjectile_2045(int x, int y) : Active(x, y, PlayerAssistProjectile_2045_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Projectile", 24);
#endif
        this->animations = &anim_playerassistprojectile_2045;
        if (!anim_playerassistprojectile_2045_initialized) {
            anim_playerassistprojectile_2045_initialized = true;
            images_playerassistprojectile_2045_0_0[0] = get_internal_image(10465);
            images_playerassistprojectile_2045_0_0[1] = get_internal_image(10462);
            images_playerassistprojectile_2045_0_0[2] = get_internal_image(10464);
            images_playerassistprojectile_2045_0_0[3] = get_internal_image(10463);
            images_playerassistprojectile_2045_0_0[4] = get_internal_image(10467);
            images_playerassistprojectile_2045_0_16[0] = get_internal_image(10466);
            images_playerassistprojectile_2045_0_16[1] = get_internal_image(10468);
            images_playerassistprojectile_2045_0_16[2] = get_internal_image(10469);
            images_playerassistprojectile_2045_0_16[3] = get_internal_image(10470);
            images_playerassistprojectile_2045_0_16[4] = get_internal_image(10471);
            images_playerassistprojectile_2045_7_0[0] = get_internal_image(10459);
            images_playerassistprojectile_2045_7_0[1] = get_internal_image(10456);
            images_playerassistprojectile_2045_7_0[2] = get_internal_image(10458);
            images_playerassistprojectile_2045_7_0[3] = get_internal_image(10460);
            images_playerassistprojectile_2045_7_0[4] = get_internal_image(10457);
            images_playerassistprojectile_2045_7_0[5] = get_internal_image(10461);
            images_playerassistprojectile_2045_7_16[0] = get_internal_image(10459);
            images_playerassistprojectile_2045_7_16[1] = get_internal_image(10456);
            images_playerassistprojectile_2045_7_16[2] = get_internal_image(10458);
            images_playerassistprojectile_2045_7_16[3] = get_internal_image(10460);
            images_playerassistprojectile_2045_7_16[4] = get_internal_image(10457);
            images_playerassistprojectile_2045_7_16[5] = get_internal_image(10461);
            images_playerassistprojectile_2045_8_0[0] = get_internal_image(10381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
    }
};
FrameObject * create_playerassistprojectile_2045(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistProjectile_2045(x, y);
}
static Image* images_bosspantherbackcannon_2046_0_0[1];
static Direction direction_bosspantherbackcannon_2046_0_0 = {0, 50, 50, 0, 1, images_bosspantherbackcannon_2046_0_0, 1};
static Image* images_bosspantherbackcannon_2046_0_1[4];
static Direction direction_bosspantherbackcannon_2046_0_1 = {1, 50, 50, 0, -1, images_bosspantherbackcannon_2046_0_1, 4};
static Image* images_bosspantherbackcannon_2046_0_8[2];
static Direction direction_bosspantherbackcannon_2046_0_8 = {8, 50, 50, 0, 1, images_bosspantherbackcannon_2046_0_8, 2};
static Animation anim_bosspantherbackcannon_2046_0 = {&direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_1, &direction_bosspantherbackcannon_2046_0_1, &direction_bosspantherbackcannon_2046_0_1, &direction_bosspantherbackcannon_2046_0_1, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, &direction_bosspantherbackcannon_2046_0_8, NULL, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0, &direction_bosspantherbackcannon_2046_0_0};
static Animation * anim_array_bosspantherbackcannon_2046[1] = {&anim_bosspantherbackcannon_2046_0};
static Animations anim_bosspantherbackcannon_2046 = {1, &anim_array_bosspantherbackcannon_2046[0]};
static bool anim_bosspantherbackcannon_2046_initialized;
class BossPantherBackCannon_2046 : public Active
{
public:
    BossPantherBackCannon_2046(int x, int y) : Active(x, y, BossPantherBackCannon_2046_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherBackCannon", 22);
#endif
        this->animations = &anim_bosspantherbackcannon_2046;
        if (!anim_bosspantherbackcannon_2046_initialized) {
            anim_bosspantherbackcannon_2046_initialized = true;
            images_bosspantherbackcannon_2046_0_0[0] = get_internal_image(11308);
            images_bosspantherbackcannon_2046_0_1[0] = get_internal_image(11308);
            images_bosspantherbackcannon_2046_0_1[1] = get_internal_image(11312);
            images_bosspantherbackcannon_2046_0_1[2] = get_internal_image(11316);
            images_bosspantherbackcannon_2046_0_1[3] = get_internal_image(11311);
            images_bosspantherbackcannon_2046_0_8[0] = get_internal_image(11313);
            images_bosspantherbackcannon_2046_0_8[1] = get_internal_image(11315);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(1, 56);
        alterables->values.set(2, 48);
        alterables->values.set(3, -1);
    }
};
FrameObject * create_bosspantherbackcannon_2046(int x, int y)
{
    return new (Active::pool.create()) BossPantherBackCannon_2046(x, y);
}
static Image* images_bosspantherrider_2047_0_0[1];
static Direction direction_bosspantherrider_2047_0_0 = {0, 50, 50, 0, 1, images_bosspantherrider_2047_0_0, 1};
static Image* images_bosspantherrider_2047_0_1[1];
static Direction direction_bosspantherrider_2047_0_1 = {1, 50, 50, 0, 1, images_bosspantherrider_2047_0_1, 1};
static Image* images_bosspantherrider_2047_0_2[2];
static Direction direction_bosspantherrider_2047_0_2 = {2, 30, 30, 0, -1, images_bosspantherrider_2047_0_2, 2};
static Animation anim_bosspantherrider_2047_0 = {&direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_1, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, &direction_bosspantherrider_2047_0_2, NULL, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0, &direction_bosspantherrider_2047_0_0};
static Image* images_bosspantherrider_2047_7_0[5];
static Direction direction_bosspantherrider_2047_7_0 = {0, 9, 9, 4, -1, images_bosspantherrider_2047_7_0, 5};
static Animation anim_bosspantherrider_2047_7 = {&direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, NULL, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0, &direction_bosspantherrider_2047_7_0};
static Image* images_bosspantherrider_2047_9_0[8];
static Direction direction_bosspantherrider_2047_9_0 = {0, 50, 50, 4, -1, images_bosspantherrider_2047_9_0, 8};
static Animation anim_bosspantherrider_2047_9 = {&direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, NULL, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0, &direction_bosspantherrider_2047_9_0};
static Image* images_bosspantherrider_2047_12_0[1];
static Direction direction_bosspantherrider_2047_12_0 = {0, 100, 100, 0, 8, images_bosspantherrider_2047_12_0, 1};
static Animation anim_bosspantherrider_2047_12 = {&direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, NULL, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0, &direction_bosspantherrider_2047_12_0};
static Image* images_bosspantherrider_2047_13_0[11];
static Direction direction_bosspantherrider_2047_13_0 = {0, 100, 100, 5, 15, images_bosspantherrider_2047_13_0, 11};
static Animation anim_bosspantherrider_2047_13 = {&direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, NULL, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0, &direction_bosspantherrider_2047_13_0};
static Animation * anim_array_bosspantherrider_2047[14] = {&anim_bosspantherrider_2047_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherrider_2047_7, NULL, &anim_bosspantherrider_2047_9, NULL, NULL, &anim_bosspantherrider_2047_12, &anim_bosspantherrider_2047_13};
static Animations anim_bosspantherrider_2047 = {14, &anim_array_bosspantherrider_2047[0]};
static bool anim_bosspantherrider_2047_initialized;
class BossPantherRider_2047 : public Active
{
public:
    BossPantherRider_2047(int x, int y) : Active(x, y, BossPantherRider_2047_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRider", 17);
#endif
        this->animations = &anim_bosspantherrider_2047;
        if (!anim_bosspantherrider_2047_initialized) {
            anim_bosspantherrider_2047_initialized = true;
            images_bosspantherrider_2047_0_0[0] = get_internal_image(15564);
            images_bosspantherrider_2047_0_1[0] = get_internal_image(15565);
            images_bosspantherrider_2047_0_2[0] = get_internal_image(15566);
            images_bosspantherrider_2047_0_2[1] = get_internal_image(15567);
            images_bosspantherrider_2047_7_0[0] = get_internal_image(7668);
            images_bosspantherrider_2047_7_0[1] = get_internal_image(7668);
            images_bosspantherrider_2047_7_0[2] = get_internal_image(7670);
            images_bosspantherrider_2047_7_0[3] = get_internal_image(7670);
            images_bosspantherrider_2047_7_0[4] = get_internal_image(7669);
            images_bosspantherrider_2047_9_0[0] = get_internal_image(7668);
            images_bosspantherrider_2047_9_0[1] = get_internal_image(7668);
            images_bosspantherrider_2047_9_0[2] = get_internal_image(7668);
            images_bosspantherrider_2047_9_0[3] = get_internal_image(7668);
            images_bosspantherrider_2047_9_0[4] = get_internal_image(7698);
            images_bosspantherrider_2047_9_0[5] = get_internal_image(7699);
            images_bosspantherrider_2047_9_0[6] = get_internal_image(7700);
            images_bosspantherrider_2047_9_0[7] = get_internal_image(7701);
            images_bosspantherrider_2047_12_0[0] = get_internal_image(7714);
            images_bosspantherrider_2047_13_0[0] = get_internal_image(7605);
            images_bosspantherrider_2047_13_0[1] = get_internal_image(7605);
            images_bosspantherrider_2047_13_0[2] = get_internal_image(7605);
            images_bosspantherrider_2047_13_0[3] = get_internal_image(7605);
            images_bosspantherrider_2047_13_0[4] = get_internal_image(7607);
            images_bosspantherrider_2047_13_0[5] = get_internal_image(7609);
            images_bosspantherrider_2047_13_0[6] = get_internal_image(7621);
            images_bosspantherrider_2047_13_0[7] = get_internal_image(7625);
            images_bosspantherrider_2047_13_0[8] = get_internal_image(7627);
            images_bosspantherrider_2047_13_0[9] = get_internal_image(7628);
            images_bosspantherrider_2047_13_0[10] = get_internal_image(7629);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherrider_2047(int x, int y)
{
    return new (Active::pool.create()) BossPantherRider_2047(x, y);
}
static Image* images_bosschargeglow_2048_0_0[2];
static Direction direction_bosschargeglow_2048_0_0 = {0, 50, 50, 0, -1, images_bosschargeglow_2048_0_0, 2};
static Animation anim_bosschargeglow_2048_0 = {&direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, NULL, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0, &direction_bosschargeglow_2048_0_0};
static Animation * anim_array_bosschargeglow_2048[1] = {&anim_bosschargeglow_2048_0};
static Animations anim_bosschargeglow_2048 = {1, &anim_array_bosschargeglow_2048[0]};
static bool anim_bosschargeglow_2048_initialized;
class BossChargeglow_2048 : public Active
{
public:
    BossChargeglow_2048(int x, int y) : Active(x, y, BossChargeglow_2048_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chargeglow", 15);
#endif
        this->animations = &anim_bosschargeglow_2048;
        if (!anim_bosschargeglow_2048_initialized) {
            anim_bosschargeglow_2048_initialized = true;
            images_bosschargeglow_2048_0_0[0] = get_internal_image(7241);
            images_bosschargeglow_2048_0_0[1] = get_internal_image(355);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschargeglow_2048(int x, int y)
{
    return new (Active::pool.create()) BossChargeglow_2048(x, y);
}
static Image* images_bosspantherhitbox_2049_0_0[1];
static Direction direction_bosspantherhitbox_2049_0_0 = {0, 50, 50, 0, 1, images_bosspantherhitbox_2049_0_0, 1};
static Animation anim_bosspantherhitbox_2049_0 = {&direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, NULL, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0, &direction_bosspantherhitbox_2049_0_0};
static Animation * anim_array_bosspantherhitbox_2049[1] = {&anim_bosspantherhitbox_2049_0};
static Animations anim_bosspantherhitbox_2049 = {1, &anim_array_bosspantherhitbox_2049[0]};
static bool anim_bosspantherhitbox_2049_initialized;
class BossPantherHitbox_2049 : public Active
{
public:
    BossPantherHitbox_2049(int x, int y) : Active(x, y, BossPantherHitbox_2049_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_PantherHitbox", 18);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherhitbox_2049;
        if (!anim_bosspantherhitbox_2049_initialized) {
            anim_bosspantherhitbox_2049_initialized = true;
            images_bosspantherhitbox_2049_0_0[0] = get_internal_image(8882);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 60);
    }
};
FrameObject * create_bosspantherhitbox_2049(int x, int y)
{
    return new (Active::pool.create()) BossPantherHitbox_2049(x, y);
}
static Image* images_bosspanthertarget_2050_0_0[1];
static Direction direction_bosspanthertarget_2050_0_0 = {0, 50, 50, 0, 1, images_bosspanthertarget_2050_0_0, 1};
static Animation anim_bosspanthertarget_2050_0 = {&direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, NULL, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0, &direction_bosspanthertarget_2050_0_0};
static Animation * anim_array_bosspanthertarget_2050[1] = {&anim_bosspanthertarget_2050_0};
static Animations anim_bosspanthertarget_2050 = {1, &anim_array_bosspanthertarget_2050[0]};
static bool anim_bosspanthertarget_2050_initialized;
class BossPantherTarget_2050 : public Active
{
public:
    BossPantherTarget_2050(int x, int y) : Active(x, y, BossPantherTarget_2050_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherTarget", 18);
#endif
        set_visible(false);
        this->animations = &anim_bosspanthertarget_2050;
        if (!anim_bosspanthertarget_2050_initialized) {
            anim_bosspanthertarget_2050_initialized = true;
            images_bosspanthertarget_2050_0_0[0] = get_internal_image(8862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspanthertarget_2050(int x, int y)
{
    return new (Active::pool.create()) BossPantherTarget_2050(x, y);
}
static Image* images_bosspantherlaser_2051_0_0[3];
static Direction direction_bosspantherlaser_2051_0_0 = {0, 100, 100, 0, -1, images_bosspantherlaser_2051_0_0, 3};
static Animation anim_bosspantherlaser_2051_0 = {&direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, NULL, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0, &direction_bosspantherlaser_2051_0_0};
static Animation * anim_array_bosspantherlaser_2051[1] = {&anim_bosspantherlaser_2051_0};
static Animations anim_bosspantherlaser_2051 = {1, &anim_array_bosspantherlaser_2051[0]};
static bool anim_bosspantherlaser_2051_initialized;
class BossPantherLaser_2051 : public Active
{
public:
    BossPantherLaser_2051(int x, int y) : Active(x, y, BossPantherLaser_2051_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherLaser", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosspantherlaser_2051;
        if (!anim_bosspantherlaser_2051_initialized) {
            anim_bosspantherlaser_2051_initialized = true;
            images_bosspantherlaser_2051_0_0[0] = get_internal_image(8903);
            images_bosspantherlaser_2051_0_0[1] = get_internal_image(8907);
            images_bosspantherlaser_2051_0_0[2] = get_internal_image(8883);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosspantherlaser_2051(int x, int y)
{
    return new (Active::pool.create()) BossPantherLaser_2051(x, y);
}
static Image* images_playerassistoffense_2052_0_0[4];
static Direction direction_playerassistoffense_2052_0_0 = {0, 50, 50, 0, -1, images_playerassistoffense_2052_0_0, 4};
static Image* images_playerassistoffense_2052_0_1[2];
static Direction direction_playerassistoffense_2052_0_1 = {1, 70, 70, 0, -1, images_playerassistoffense_2052_0_1, 2};
static Animation anim_playerassistoffense_2052_0 = {&direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_1, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0, &direction_playerassistoffense_2052_0_0};
static Image* images_playerassistoffense_2052_7_0[6];
static Direction direction_playerassistoffense_2052_7_0 = {0, 90, 90, 0, -1, images_playerassistoffense_2052_7_0, 6};
static Image* images_playerassistoffense_2052_7_1[9];
static Direction direction_playerassistoffense_2052_7_1 = {1, 50, 50, 1, -1, images_playerassistoffense_2052_7_1, 9};
static Animation anim_playerassistoffense_2052_7 = {&direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_1, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0, &direction_playerassistoffense_2052_7_0};
static Image* images_playerassistoffense_2052_8_0[9];
static Direction direction_playerassistoffense_2052_8_0 = {0, 50, 50, 8, 3, images_playerassistoffense_2052_8_0, 9};
static Image* images_playerassistoffense_2052_8_1[9];
static Direction direction_playerassistoffense_2052_8_1 = {1, 50, 50, 8, 3, images_playerassistoffense_2052_8_1, 9};
static Animation anim_playerassistoffense_2052_8 = {&direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_1, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0, &direction_playerassistoffense_2052_8_0};
static Image* images_playerassistoffense_2052_10_0[1];
static Direction direction_playerassistoffense_2052_10_0 = {0, 50, 50, 0, -1, images_playerassistoffense_2052_10_0, 1};
static Image* images_playerassistoffense_2052_10_1[1];
static Direction direction_playerassistoffense_2052_10_1 = {1, 0, 0, 0, -1, images_playerassistoffense_2052_10_1, 1};
static Animation anim_playerassistoffense_2052_10 = {&direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_1, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0, &direction_playerassistoffense_2052_10_0};
static Animation * anim_array_playerassistoffense_2052[11] = {&anim_playerassistoffense_2052_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistoffense_2052_7, &anim_playerassistoffense_2052_8, NULL, &anim_playerassistoffense_2052_10};
static Animations anim_playerassistoffense_2052 = {11, &anim_array_playerassistoffense_2052[0]};
static bool anim_playerassistoffense_2052_initialized;
class PlayerAssistOffense_2052 : public Active
{
public:
    PlayerAssistOffense_2052(int x, int y) : Active(x, y, PlayerAssistOffense_2052_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Offense", 21);
#endif
        this->animations = &anim_playerassistoffense_2052;
        if (!anim_playerassistoffense_2052_initialized) {
            anim_playerassistoffense_2052_initialized = true;
            images_playerassistoffense_2052_0_0[0] = get_internal_image(6365);
            images_playerassistoffense_2052_0_0[1] = get_internal_image(6364);
            images_playerassistoffense_2052_0_0[2] = get_internal_image(6363);
            images_playerassistoffense_2052_0_0[3] = get_internal_image(6366);
            images_playerassistoffense_2052_0_1[0] = get_internal_image(3524);
            images_playerassistoffense_2052_0_1[1] = get_internal_image(3525);
            images_playerassistoffense_2052_7_0[0] = get_internal_image(6146);
            images_playerassistoffense_2052_7_0[1] = get_internal_image(6144);
            images_playerassistoffense_2052_7_0[2] = get_internal_image(6151);
            images_playerassistoffense_2052_7_0[3] = get_internal_image(6148);
            images_playerassistoffense_2052_7_0[4] = get_internal_image(6150);
            images_playerassistoffense_2052_7_0[5] = get_internal_image(6149);
            images_playerassistoffense_2052_7_1[0] = get_internal_image(1214);
            images_playerassistoffense_2052_7_1[1] = get_internal_image(1221);
            images_playerassistoffense_2052_7_1[2] = get_internal_image(1222);
            images_playerassistoffense_2052_7_1[3] = get_internal_image(1223);
            images_playerassistoffense_2052_7_1[4] = get_internal_image(1224);
            images_playerassistoffense_2052_7_1[5] = get_internal_image(1225);
            images_playerassistoffense_2052_7_1[6] = get_internal_image(1311);
            images_playerassistoffense_2052_7_1[7] = get_internal_image(1471);
            images_playerassistoffense_2052_7_1[8] = get_internal_image(1738);
            images_playerassistoffense_2052_8_0[0] = get_internal_image(5646);
            images_playerassistoffense_2052_8_0[1] = get_internal_image(5645);
            images_playerassistoffense_2052_8_0[2] = get_internal_image(5649);
            images_playerassistoffense_2052_8_0[3] = get_internal_image(5644);
            images_playerassistoffense_2052_8_0[4] = get_internal_image(5647);
            images_playerassistoffense_2052_8_0[5] = get_internal_image(5644);
            images_playerassistoffense_2052_8_0[6] = get_internal_image(5648);
            images_playerassistoffense_2052_8_0[7] = get_internal_image(5644);
            images_playerassistoffense_2052_8_0[8] = get_internal_image(5645);
            images_playerassistoffense_2052_8_1[0] = get_internal_image(4291);
            images_playerassistoffense_2052_8_1[1] = get_internal_image(2984);
            images_playerassistoffense_2052_8_1[2] = get_internal_image(4292);
            images_playerassistoffense_2052_8_1[3] = get_internal_image(2977);
            images_playerassistoffense_2052_8_1[4] = get_internal_image(4293);
            images_playerassistoffense_2052_8_1[5] = get_internal_image(2977);
            images_playerassistoffense_2052_8_1[6] = get_internal_image(4294);
            images_playerassistoffense_2052_8_1[7] = get_internal_image(2977);
            images_playerassistoffense_2052_8_1[8] = get_internal_image(2993);
            images_playerassistoffense_2052_10_0[0] = get_internal_image(1872);
            images_playerassistoffense_2052_10_1[0] = get_internal_image(4795);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
        alterables->values.set(8, 1200);
    }
};
FrameObject * create_playerassistoffense_2052(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistOffense_2052(x, y);
}
static Image* images_planeplatform_2053_0_0[1];
static Direction direction_planeplatform_2053_0_0 = {0, 50, 50, 0, 1, images_planeplatform_2053_0_0, 1};
static Animation anim_planeplatform_2053_0 = {&direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, NULL, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0, &direction_planeplatform_2053_0_0};
static Animation * anim_array_planeplatform_2053[1] = {&anim_planeplatform_2053_0};
static Animations anim_planeplatform_2053 = {1, &anim_array_planeplatform_2053[0]};
static bool anim_planeplatform_2053_initialized;
class PlanePlatform_2053 : public Active
{
public:
    PlanePlatform_2053(int x, int y) : Active(x, y, PlanePlatform_2053_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Plane_Platform", 14);
#endif
        set_visible(false);
        this->animations = &anim_planeplatform_2053;
        if (!anim_planeplatform_2053_initialized) {
            anim_planeplatform_2053_initialized = true;
            images_planeplatform_2053_0_0[0] = get_internal_image(3770);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_planeplatform_2053(int x, int y)
{
    return new (Active::pool.create()) PlanePlatform_2053(x, y);
}
class LevelParallaxPiece0_2054 : public SystemBox
{
public:
    LevelParallaxPiece0_2054(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2054_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(4808);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2054(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2054(x, y);
}
class LevelParallaxSBNight1_2055 : public SystemBox
{
public:
    LevelParallaxSBNight1_2055(int x, int y) : SystemBox(x, y, LevelParallaxSBNight1_2055_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_SBNight1", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(4807);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxsbnight1_2055(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxSBNight1_2055(x, y);
}
class LevelParallaxPiece1_2056 : public SystemBox
{
public:
    LevelParallaxPiece1_2056(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2056_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(4816);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2056(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2056(x, y);
}
class LevelParallaxSBNight2_2057 : public SystemBox
{
public:
    LevelParallaxSBNight2_2057(int x, int y) : SystemBox(x, y, LevelParallaxSBNight2_2057_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_SBNight2", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(4809);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxsbnight2_2057(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxSBNight2_2057(x, y);
}
class LevelParallaxPiece3_2058 : public SystemBox
{
public:
    LevelParallaxPiece3_2058(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2058_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 73;
        image = get_internal_image(4806);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2058(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2058(x, y);
}
class LevelParallaxPiece4_2059 : public SystemBox
{
public:
    LevelParallaxPiece4_2059(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_2059_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(4805);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_2059(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_2059(x, y);
}
class LevelParallaxPiece2_2060 : public SystemBox
{
public:
    LevelParallaxPiece2_2060(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2060_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(4801);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2060(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2060(x, y);
}
class LevelParallaxPiece5_2061 : public SystemBox
{
public:
    LevelParallaxPiece5_2061(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2061_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 297;
        height = 192;
        image = get_internal_image(8406);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2061(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2061(x, y);
}
class LevelParallaxPiece6_2062 : public SystemBox
{
public:
    LevelParallaxPiece6_2062(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2062_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 320;
        image = get_internal_image(8401);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2062(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2062(x, y);
}
class LevelParallaxPiece7_2063 : public SystemBox
{
public:
    LevelParallaxPiece7_2063(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2063_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 594;
        height = 256;
        image = get_internal_image(8405);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2063(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2063(x, y);
}
static Image* images_gimmickcannonbullet_2064_0_0[1];
static Direction direction_gimmickcannonbullet_2064_0_0 = {0, 50, 50, 0, 1, images_gimmickcannonbullet_2064_0_0, 1};
static Animation anim_gimmickcannonbullet_2064_0 = {&direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, NULL, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0, &direction_gimmickcannonbullet_2064_0_0};
static Animation * anim_array_gimmickcannonbullet_2064[1] = {&anim_gimmickcannonbullet_2064_0};
static Animations anim_gimmickcannonbullet_2064 = {1, &anim_array_gimmickcannonbullet_2064[0]};
static bool anim_gimmickcannonbullet_2064_initialized;
class GimmickCannonBullet_2064 : public Active
{
public:
    GimmickCannonBullet_2064(int x, int y) : Active(x, y, GimmickCannonBullet_2064_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CannonBullet", 20);
#endif
        this->animations = &anim_gimmickcannonbullet_2064;
        if (!anim_gimmickcannonbullet_2064_initialized) {
            anim_gimmickcannonbullet_2064_initialized = true;
            images_gimmickcannonbullet_2064_0_0[0] = get_internal_image(12005);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 12);
    }
};
FrameObject * create_gimmickcannonbullet_2064(int x, int y)
{
    return new (Active::pool.create()) GimmickCannonBullet_2064(x, y);
}
static Image* images_shipbullet_2065_0_0[2];
static Direction direction_shipbullet_2065_0_0 = {0, 50, 50, 1, -1, images_shipbullet_2065_0_0, 2};
static Image* images_shipbullet_2065_0_1[2];
static Direction direction_shipbullet_2065_0_1 = {1, 50, 50, 1, -1, images_shipbullet_2065_0_1, 2};
static Animation anim_shipbullet_2065_0 = {&direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_1, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0, &direction_shipbullet_2065_0_0};
static Animation * anim_array_shipbullet_2065[1] = {&anim_shipbullet_2065_0};
static Animations anim_shipbullet_2065 = {1, &anim_array_shipbullet_2065[0]};
static bool anim_shipbullet_2065_initialized;
class ShipBullet_2065 : public Active
{
public:
    ShipBullet_2065(int x, int y) : Active(x, y, ShipBullet_2065_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_bullet", 11);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_shipbullet_2065;
        if (!anim_shipbullet_2065_initialized) {
            anim_shipbullet_2065_initialized = true;
            images_shipbullet_2065_0_0[0] = get_internal_image(9373);
            images_shipbullet_2065_0_0[1] = get_internal_image(931);
            images_shipbullet_2065_0_1[0] = get_internal_image(6346);
            images_shipbullet_2065_0_1[1] = get_internal_image(5237);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipbullet_2065(int x, int y)
{
    return new (Active::pool.create()) ShipBullet_2065(x, y);
}
static Image* images_effectschargebeam_2066_0_0[1];
static Direction direction_effectschargebeam_2066_0_0 = {0, 50, 50, 0, 1, images_effectschargebeam_2066_0_0, 1};
static Animation anim_effectschargebeam_2066_0 = {&direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, NULL, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0, &direction_effectschargebeam_2066_0_0};
static Animation * anim_array_effectschargebeam_2066[1] = {&anim_effectschargebeam_2066_0};
static Animations anim_effectschargebeam_2066 = {1, &anim_array_effectschargebeam_2066[0]};
static bool anim_effectschargebeam_2066_initialized;
class EffectsChargeBeam_2066 : public Active
{
public:
    EffectsChargeBeam_2066(int x, int y) : Active(x, y, EffectsChargeBeam_2066_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_ChargeBeam", 18);
#endif
        this->animations = &anim_effectschargebeam_2066;
        if (!anim_effectschargebeam_2066_initialized) {
            anim_effectschargebeam_2066_initialized = true;
            images_effectschargebeam_2066_0_0[0] = get_internal_image(6122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 26);
    }
};
FrameObject * create_effectschargebeam_2066(int x, int y)
{
    return new (Active::pool.create()) EffectsChargeBeam_2066(x, y);
}
static Image* images_bossbolt_2067_0_0[8];
static Direction direction_bossbolt_2067_0_0 = {0, 100, 100, 0, -1, images_bossbolt_2067_0_0, 8};
static Animation anim_bossbolt_2067_0 = {&direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, NULL, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0, &direction_bossbolt_2067_0_0};
static Animation * anim_array_bossbolt_2067[1] = {&anim_bossbolt_2067_0};
static Animations anim_bossbolt_2067 = {1, &anim_array_bossbolt_2067[0]};
static bool anim_bossbolt_2067_initialized;
class BossBolt_2067 : public Active
{
public:
    BossBolt_2067(int x, int y) : Active(x, y, BossBolt_2067_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Bolt", 9);
#endif
        this->animations = &anim_bossbolt_2067;
        if (!anim_bossbolt_2067_initialized) {
            anim_bossbolt_2067_initialized = true;
            images_bossbolt_2067_0_0[0] = get_internal_image(1714);
            images_bossbolt_2067_0_0[1] = get_internal_image(1798);
            images_bossbolt_2067_0_0[2] = get_internal_image(1782);
            images_bossbolt_2067_0_0[3] = get_internal_image(1808);
            images_bossbolt_2067_0_0[4] = get_internal_image(1785);
            images_bossbolt_2067_0_0[5] = get_internal_image(1821);
            images_bossbolt_2067_0_0[6] = get_internal_image(1658);
            images_bossbolt_2067_0_0[7] = get_internal_image(1822);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(0);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossbolt_2067(int x, int y)
{
    return new (Active::pool.create()) BossBolt_2067(x, y);
}
static Image* images_effectsgust_2068_4_0[7];
static Direction direction_effectsgust_2068_4_0 = {0, 100, 100, 0, 1, images_effectsgust_2068_4_0, 7};
static Image* images_effectsgust_2068_4_8[13];
static Direction direction_effectsgust_2068_4_8 = {8, 100, 100, 0, 1, images_effectsgust_2068_4_8, 13};
static Animation anim_effectsgust_2068_4 = {&direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, NULL, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, &direction_effectsgust_2068_4_8, NULL, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0, &direction_effectsgust_2068_4_0};
static Animation * anim_array_effectsgust_2068[5] = {NULL, NULL, NULL, NULL, &anim_effectsgust_2068_4};
static Animations anim_effectsgust_2068 = {5, &anim_array_effectsgust_2068[0]};
static bool anim_effectsgust_2068_initialized;
class EffectsGust_2068 : public Active
{
public:
    EffectsGust_2068(int x, int y) : Active(x, y, EffectsGust_2068_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Gust", 12);
#endif
        this->animations = &anim_effectsgust_2068;
        if (!anim_effectsgust_2068_initialized) {
            anim_effectsgust_2068_initialized = true;
            images_effectsgust_2068_4_0[0] = get_internal_image(6082);
            images_effectsgust_2068_4_0[1] = get_internal_image(6083);
            images_effectsgust_2068_4_0[2] = get_internal_image(6084);
            images_effectsgust_2068_4_0[3] = get_internal_image(6085);
            images_effectsgust_2068_4_0[4] = get_internal_image(6086);
            images_effectsgust_2068_4_0[5] = get_internal_image(6087);
            images_effectsgust_2068_4_0[6] = get_internal_image(6082);
            images_effectsgust_2068_4_8[0] = get_internal_image(6082);
            images_effectsgust_2068_4_8[1] = get_internal_image(6088);
            images_effectsgust_2068_4_8[2] = get_internal_image(6083);
            images_effectsgust_2068_4_8[3] = get_internal_image(6089);
            images_effectsgust_2068_4_8[4] = get_internal_image(6084);
            images_effectsgust_2068_4_8[5] = get_internal_image(6090);
            images_effectsgust_2068_4_8[6] = get_internal_image(6085);
            images_effectsgust_2068_4_8[7] = get_internal_image(6091);
            images_effectsgust_2068_4_8[8] = get_internal_image(6086);
            images_effectsgust_2068_4_8[9] = get_internal_image(6092);
            images_effectsgust_2068_4_8[10] = get_internal_image(6087);
            images_effectsgust_2068_4_8[11] = get_internal_image(6093);
            images_effectsgust_2068_4_8[12] = get_internal_image(6082);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_effectsgust_2068(int x, int y)
{
    return new (Active::pool.create()) EffectsGust_2068(x, y);
}
static Image* images_effectsgust2_2069_0_0[1];
static Direction direction_effectsgust2_2069_0_0 = {0, 100, 100, 0, 1, images_effectsgust2_2069_0_0, 1};
static Animation anim_effectsgust2_2069_0 = {&direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, NULL, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0, &direction_effectsgust2_2069_0_0};
static Animation * anim_array_effectsgust2_2069[1] = {&anim_effectsgust2_2069_0};
static Animations anim_effectsgust2_2069 = {1, &anim_array_effectsgust2_2069[0]};
static bool anim_effectsgust2_2069_initialized;
class EffectsGust2_2069 : public Active
{
public:
    EffectsGust2_2069(int x, int y) : Active(x, y, EffectsGust2_2069_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_Gust 2", 14);
#endif
        this->animations = &anim_effectsgust2_2069;
        if (!anim_effectsgust2_2069_initialized) {
            anim_effectsgust2_2069_initialized = true;
            images_effectsgust2_2069_0_0[0] = get_internal_image(6096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_effectsgust2_2069(int x, int y)
{
    return new (Active::pool.create()) EffectsGust2_2069(x, y);
}
static Image* images_bosstailtracker_2070_0_0[1];
static Direction direction_bosstailtracker_2070_0_0 = {0, 50, 50, 0, 1, images_bosstailtracker_2070_0_0, 1};
static Animation anim_bosstailtracker_2070_0 = {&direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, NULL, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0, &direction_bosstailtracker_2070_0_0};
static Animation * anim_array_bosstailtracker_2070[1] = {&anim_bosstailtracker_2070_0};
static Animations anim_bosstailtracker_2070 = {1, &anim_array_bosstailtracker_2070[0]};
static bool anim_bosstailtracker_2070_initialized;
class BossTailTracker_2070 : public Active
{
public:
    BossTailTracker_2070(int x, int y) : Active(x, y, BossTailTracker_2070_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TailTracker", 16);
#endif
        set_visible(false);
        this->animations = &anim_bosstailtracker_2070;
        if (!anim_bosstailtracker_2070_initialized) {
            anim_bosstailtracker_2070_initialized = true;
            images_bosstailtracker_2070_0_0[0] = get_internal_image(6081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstailtracker_2070(int x, int y)
{
    return new (Active::pool.create()) BossTailTracker_2070(x, y);
}
static Image* images_bosslightning2_2071_0_0[4];
static Direction direction_bosslightning2_2071_0_0 = {0, 50, 50, 0, -1, images_bosslightning2_2071_0_0, 4};
static Image* images_bosslightning2_2071_0_1[6];
static Direction direction_bosslightning2_2071_0_1 = {1, 90, 90, 0, -1, images_bosslightning2_2071_0_1, 6};
static Animation anim_bosslightning2_2071_0 = {&direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_1, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0, &direction_bosslightning2_2071_0_0};
static Animation * anim_array_bosslightning2_2071[1] = {&anim_bosslightning2_2071_0};
static Animations anim_bosslightning2_2071 = {1, &anim_array_bosslightning2_2071[0]};
static bool anim_bosslightning2_2071_initialized;
class BossLightning2_2071 : public Active
{
public:
    BossLightning2_2071(int x, int y) : Active(x, y, BossLightning2_2071_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Lightning 2", 16);
#endif
        this->animations = &anim_bosslightning2_2071;
        if (!anim_bosslightning2_2071_initialized) {
            anim_bosslightning2_2071_initialized = true;
            images_bosslightning2_2071_0_0[0] = get_internal_image(3138);
            images_bosslightning2_2071_0_0[1] = get_internal_image(5694);
            images_bosslightning2_2071_0_0[2] = get_internal_image(5946);
            images_bosslightning2_2071_0_0[3] = get_internal_image(5694);
            images_bosslightning2_2071_0_1[0] = get_internal_image(5947);
            images_bosslightning2_2071_0_1[1] = get_internal_image(6400);
            images_bosslightning2_2071_0_1[2] = get_internal_image(6741);
            images_bosslightning2_2071_0_1[3] = get_internal_image(6742);
            images_bosslightning2_2071_0_1[4] = get_internal_image(6746);
            images_bosslightning2_2071_0_1[5] = get_internal_image(6747);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslightning2_2071(int x, int y)
{
    return new (Active::pool.create()) BossLightning2_2071(x, y);
}
static Image* images_levelairship1_2072_0_0[2];
static Direction direction_levelairship1_2072_0_0 = {0, 60, 60, 0, -1, images_levelairship1_2072_0_0, 2};
static Image* images_levelairship1_2072_0_1[2];
static Direction direction_levelairship1_2072_0_1 = {1, 60, 60, 0, -1, images_levelairship1_2072_0_1, 2};
static Image* images_levelairship1_2072_0_2[2];
static Direction direction_levelairship1_2072_0_2 = {2, 60, 60, 0, -1, images_levelairship1_2072_0_2, 2};
static Image* images_levelairship1_2072_0_16[2];
static Direction direction_levelairship1_2072_0_16 = {16, 60, 60, 0, -1, images_levelairship1_2072_0_16, 2};
static Animation anim_levelairship1_2072_0 = {&direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_1, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, &direction_levelairship1_2072_0_2, NULL, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, &direction_levelairship1_2072_0_16, NULL, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0, &direction_levelairship1_2072_0_0};
static Animation * anim_array_levelairship1_2072[1] = {&anim_levelairship1_2072_0};
static Animations anim_levelairship1_2072 = {1, &anim_array_levelairship1_2072[0]};
static bool anim_levelairship1_2072_initialized;
class LevelAirship1_2072 : public Active
{
public:
    LevelAirship1_2072(int x, int y) : Active(x, y, LevelAirship1_2072_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Airship 1", 15);
#endif
        this->animations = &anim_levelairship1_2072;
        if (!anim_levelairship1_2072_initialized) {
            anim_levelairship1_2072_initialized = true;
            images_levelairship1_2072_0_0[0] = get_internal_image(5919);
            images_levelairship1_2072_0_0[1] = get_internal_image(5930);
            images_levelairship1_2072_0_1[0] = get_internal_image(5926);
            images_levelairship1_2072_0_1[1] = get_internal_image(5924);
            images_levelairship1_2072_0_2[0] = get_internal_image(5931);
            images_levelairship1_2072_0_2[1] = get_internal_image(5934);
            images_levelairship1_2072_0_16[0] = get_internal_image(2050);
            images_levelairship1_2072_0_16[1] = get_internal_image(5043);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelairship1_2072(int x, int y)
{
    return new (Active::pool.create()) LevelAirship1_2072(x, y);
}
class QuickBackdrop6_2073 : public QuickBackdrop
{
public:
    QuickBackdrop6_2073(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1248;
        height = 32;
        image = get_internal_image(2760);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop6_2073(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop6_2073(x, y);
}
class SBFlagpole_2074 : public Backdrop
{
public:
    SBFlagpole_2074(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Flagpole", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_FLAGPOLE
        manager.frame->back_instances[BACK_ID_SB_FLAGPOLE].push_back(this);
#endif
        image = get_internal_image(5967);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbflagpole_2074(int x, int y)
{
    return new (Backdrop::pool.create()) SBFlagpole_2074(x, y);
}
class ShipMast_2075 : public QuickBackdrop
{
public:
    ShipMast_2075(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship mast", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 64;
        height = 384;
        image = get_internal_image(11970);
        outline = 0;
    }
};
FrameObject * create_shipmast_2075(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipMast_2075(x, y);
}
class ShipMast2_2076 : public Backdrop
{
public:
    ShipMast2_2076(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship_mast 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_MAST_2
        manager.frame->back_instances[BACK_ID_SHIP_MAST_2].push_back(this);
#endif
        image = get_internal_image(12002);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipmast2_2076(int x, int y)
{
    return new (Backdrop::pool.create()) ShipMast2_2076(x, y);
}
class Ship19_2077 : public Backdrop
{
public:
    Ship19_2077(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 19", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_19
        manager.frame->back_instances[BACK_ID_SHIP_19].push_back(this);
#endif
        image = get_internal_image(4783);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship19_2077(int x, int y)
{
    return new (Backdrop::pool.create()) Ship19_2077(x, y);
}
class Ship18_2078 : public Backdrop
{
public:
    Ship18_2078(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 18", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_18
        manager.frame->back_instances[BACK_ID_SHIP_18].push_back(this);
#endif
        image = get_internal_image(5925);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship18_2078(int x, int y)
{
    return new (Backdrop::pool.create()) Ship18_2078(x, y);
}
class Ship17_2079 : public Backdrop
{
public:
    Ship17_2079(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 17", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_17
        manager.frame->back_instances[BACK_ID_SHIP_17].push_back(this);
#endif
        image = get_internal_image(5939);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship17_2079(int x, int y)
{
    return new (Backdrop::pool.create()) Ship17_2079(x, y);
}
static Image* images_switchplatformmask_2080_0_0[1];
static Direction direction_switchplatformmask_2080_0_0 = {0, 50, 50, 0, 1, images_switchplatformmask_2080_0_0, 1};
static Animation anim_switchplatformmask_2080_0 = {&direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, NULL, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0, &direction_switchplatformmask_2080_0_0};
static Animation * anim_array_switchplatformmask_2080[1] = {&anim_switchplatformmask_2080_0};
static Animations anim_switchplatformmask_2080 = {1, &anim_array_switchplatformmask_2080[0]};
static bool anim_switchplatformmask_2080_initialized;
class SwitchPlatformMask_2080 : public Active
{
public:
    SwitchPlatformMask_2080(int x, int y) : Active(x, y, SwitchPlatformMask_2080_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_Platform_Mask", 20);
#endif
        this->animations = &anim_switchplatformmask_2080;
        if (!anim_switchplatformmask_2080_initialized) {
            anim_switchplatformmask_2080_initialized = true;
            images_switchplatformmask_2080_0_0[0] = get_internal_image(4504);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchplatformmask_2080(int x, int y)
{
    return new (Active::pool.create()) SwitchPlatformMask_2080(x, y);
}
static Image* images_levelzaoflag_2081_0_0[10];
static Direction direction_levelzaoflag_2081_0_0 = {0, 50, 50, 0, -1, images_levelzaoflag_2081_0_0, 10};
static Image* images_levelzaoflag_2081_0_8[1];
static Direction direction_levelzaoflag_2081_0_8 = {8, 50, 50, 0, 1, images_levelzaoflag_2081_0_8, 1};
static Animation anim_levelzaoflag_2081_0 = {&direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, NULL, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, &direction_levelzaoflag_2081_0_8, NULL, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0, &direction_levelzaoflag_2081_0_0};
static Animation * anim_array_levelzaoflag_2081[1] = {&anim_levelzaoflag_2081_0};
static Animations anim_levelzaoflag_2081 = {1, &anim_array_levelzaoflag_2081[0]};
static bool anim_levelzaoflag_2081_initialized;
class LevelZaoFlag_2081 : public Active
{
public:
    LevelZaoFlag_2081(int x, int y) : Active(x, y, LevelZaoFlag_2081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ZaoFlag", 13);
#endif
        this->animations = &anim_levelzaoflag_2081;
        if (!anim_levelzaoflag_2081_initialized) {
            anim_levelzaoflag_2081_initialized = true;
            images_levelzaoflag_2081_0_0[0] = get_internal_image(12265);
            images_levelzaoflag_2081_0_0[1] = get_internal_image(12266);
            images_levelzaoflag_2081_0_0[2] = get_internal_image(12267);
            images_levelzaoflag_2081_0_0[3] = get_internal_image(12269);
            images_levelzaoflag_2081_0_0[4] = get_internal_image(12268);
            images_levelzaoflag_2081_0_0[5] = get_internal_image(12270);
            images_levelzaoflag_2081_0_0[6] = get_internal_image(12271);
            images_levelzaoflag_2081_0_0[7] = get_internal_image(12272);
            images_levelzaoflag_2081_0_0[8] = get_internal_image(12273);
            images_levelzaoflag_2081_0_0[9] = get_internal_image(12274);
            images_levelzaoflag_2081_0_8[0] = get_internal_image(12263);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelzaoflag_2081(int x, int y)
{
    return new (Active::pool.create()) LevelZaoFlag_2081(x, y);
}
static Image* images_leveldarksky_2082_0_0[1];
static Direction direction_leveldarksky_2082_0_0 = {0, 50, 50, 0, 1, images_leveldarksky_2082_0_0, 1};
static Image* images_leveldarksky_2082_0_1[1];
static Direction direction_leveldarksky_2082_0_1 = {1, 50, 50, 0, 1, images_leveldarksky_2082_0_1, 1};
static Animation anim_leveldarksky_2082_0 = {&direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_1, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0, &direction_leveldarksky_2082_0_0};
static Animation * anim_array_leveldarksky_2082[1] = {&anim_leveldarksky_2082_0};
static Animations anim_leveldarksky_2082 = {1, &anim_array_leveldarksky_2082[0]};
static bool anim_leveldarksky_2082_initialized;
class LevelDarkSky_2082 : public Active
{
public:
    LevelDarkSky_2082(int x, int y) : Active(x, y, LevelDarkSky_2082_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_DarkSky", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_leveldarksky_2082;
        if (!anim_leveldarksky_2082_initialized) {
            anim_leveldarksky_2082_initialized = true;
            images_leveldarksky_2082_0_0[0] = get_internal_image(6041);
            images_leveldarksky_2082_0_1[0] = get_internal_image(647);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_leveldarksky_2082(int x, int y)
{
    return new (Active::pool.create()) LevelDarkSky_2082(x, y);
}
class BlimpCable1_2083 : public Backdrop
{
public:
    BlimpCable1_2083(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_1
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_1].push_back(this);
#endif
        image = get_internal_image(2152);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable1_2083(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable1_2083(x, y);
}
class Ship24_2084 : public Backdrop
{
public:
    Ship24_2084(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 24", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_24
        manager.frame->back_instances[BACK_ID_SHIP_24].push_back(this);
#endif
        image = get_internal_image(2787);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship24_2084(int x, int y)
{
    return new (Backdrop::pool.create()) Ship24_2084(x, y);
}
class Ship30_2085 : public Backdrop
{
public:
    Ship30_2085(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 30", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_30
        manager.frame->back_instances[BACK_ID_SHIP_30].push_back(this);
#endif
        image = get_internal_image(5894);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship30_2085(int x, int y)
{
    return new (Backdrop::pool.create()) Ship30_2085(x, y);
}
class Ship31_2086 : public Backdrop
{
public:
    Ship31_2086(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 31", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_31
        manager.frame->back_instances[BACK_ID_SHIP_31].push_back(this);
#endif
        image = get_internal_image(5886);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship31_2086(int x, int y)
{
    return new (Backdrop::pool.create()) Ship31_2086(x, y);
}
class ShipBottomsail_2087 : public QuickBackdrop
{
public:
    ShipBottomsail_2087(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship bottomsail", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 40;
        image = get_internal_image(12249);
        outline = 0;
    }
};
FrameObject * create_shipbottomsail_2087(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipBottomsail_2087(x, y);
}
class Ship28_2088 : public Backdrop
{
public:
    Ship28_2088(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 28", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_28
        manager.frame->back_instances[BACK_ID_SHIP_28].push_back(this);
#endif
        image = get_internal_image(12248);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship28_2088(int x, int y)
{
    return new (Backdrop::pool.create()) Ship28_2088(x, y);
}
class Ship13_2089 : public Backdrop
{
public:
    Ship13_2089(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 13", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_13
        manager.frame->back_instances[BACK_ID_SHIP_13].push_back(this);
#endif
        image = get_internal_image(5937);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship13_2089(int x, int y)
{
    return new (Backdrop::pool.create()) Ship13_2089(x, y);
}
class Ship21_2090 : public Backdrop
{
public:
    Ship21_2090(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 21", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_21
        manager.frame->back_instances[BACK_ID_SHIP_21].push_back(this);
#endif
        image = get_internal_image(5970);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship21_2090(int x, int y)
{
    return new (Backdrop::pool.create()) Ship21_2090(x, y);
}
class Ship20_2091 : public Backdrop
{
public:
    Ship20_2091(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 20", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_20
        manager.frame->back_instances[BACK_ID_SHIP_20].push_back(this);
#endif
        image = get_internal_image(5893);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship20_2091(int x, int y)
{
    return new (Backdrop::pool.create()) Ship20_2091(x, y);
}
class Ship23_2092 : public Backdrop
{
public:
    Ship23_2092(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 23", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_23
        manager.frame->back_instances[BACK_ID_SHIP_23].push_back(this);
#endif
        image = get_internal_image(5914);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship23_2092(int x, int y)
{
    return new (Backdrop::pool.create()) Ship23_2092(x, y);
}
class ShipPlatformLong_2093 : public QuickBackdrop
{
public:
    ShipPlatformLong_2093(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship platform long", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1152;
        height = 184;
        image = get_internal_image(5438);
        outline = 0;
    }
};
FrameObject * create_shipplatformlong_2093(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipPlatformLong_2093(x, y);
}
class Ship16_2094 : public Backdrop
{
public:
    Ship16_2094(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 16", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_16
        manager.frame->back_instances[BACK_ID_SHIP_16].push_back(this);
#endif
        image = get_internal_image(1470);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship16_2094(int x, int y)
{
    return new (Backdrop::pool.create()) Ship16_2094(x, y);
}
class Ship26_2095 : public Backdrop
{
public:
    Ship26_2095(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 26", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_26
        manager.frame->back_instances[BACK_ID_SHIP_26].push_back(this);
#endif
        image = get_internal_image(12245);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship26_2095(int x, int y)
{
    return new (Backdrop::pool.create()) Ship26_2095(x, y);
}
class Ship27_2096 : public Backdrop
{
public:
    Ship27_2096(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 27", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_27
        manager.frame->back_instances[BACK_ID_SHIP_27].push_back(this);
#endif
        image = get_internal_image(12247);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship27_2096(int x, int y)
{
    return new (Backdrop::pool.create()) Ship27_2096(x, y);
}
class Ship29_2097 : public Backdrop
{
public:
    Ship29_2097(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 29", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_29
        manager.frame->back_instances[BACK_ID_SHIP_29].push_back(this);
#endif
        image = get_internal_image(12251);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship29_2097(int x, int y)
{
    return new (Backdrop::pool.create()) Ship29_2097(x, y);
}
class ShipThrusterFront_2098 : public Backdrop
{
public:
    ShipThrusterFront_2098(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster front", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_THRUSTER_FRONT
        manager.frame->back_instances[BACK_ID_SHIP_THRUSTER_FRONT].push_back(this);
#endif
        image = get_internal_image(12243);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipthrusterfront_2098(int x, int y)
{
    return new (Backdrop::pool.create()) ShipThrusterFront_2098(x, y);
}
class ShipThrusterEnd_2099 : public Backdrop
{
public:
    ShipThrusterEnd_2099(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster end", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_THRUSTER_END
        manager.frame->back_instances[BACK_ID_SHIP_THRUSTER_END].push_back(this);
#endif
        image = get_internal_image(12242);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shipthrusterend_2099(int x, int y)
{
    return new (Backdrop::pool.create()) ShipThrusterEnd_2099(x, y);
}
class Ship22_2100 : public Backdrop
{
public:
    Ship22_2100(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 22", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_22
        manager.frame->back_instances[BACK_ID_SHIP_22].push_back(this);
#endif
        image = get_internal_image(5933);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship22_2100(int x, int y)
{
    return new (Backdrop::pool.create()) Ship22_2100(x, y);
}
class ShipThrusterMid_2101 : public QuickBackdrop
{
public:
    ShipThrusterMid_2101(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship thruster  mid", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 288;
        height = 96;
        image = get_internal_image(12241);
        outline = 0;
    }
};
FrameObject * create_shipthrustermid_2101(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipThrusterMid_2101(x, y);
}
class ShipBottomsailShadow_2102 : public QuickBackdrop
{
public:
    ShipBottomsailShadow_2102(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ship bottomsail shadow", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 768;
        height = 40;
        image = get_internal_image(12250);
        outline = 0;
    }
};
FrameObject * create_shipbottomsailshadow_2102(int x, int y)
{
    return new (QuickBackdrop::pool.create()) ShipBottomsailShadow_2102(x, y);
}
class Ship25_2103 : public Backdrop
{
public:
    Ship25_2103(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 25", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_25
        manager.frame->back_instances[BACK_ID_SHIP_25].push_back(this);
#endif
        image = get_internal_image(2770);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship25_2103(int x, int y)
{
    return new (Backdrop::pool.create()) Ship25_2103(x, y);
}
class SBSignDown_2104 : public Backdrop
{
public:
    SBSignDown_2104(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SignDown", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SIGNDOWN
        manager.frame->back_instances[BACK_ID_SB_SIGNDOWN].push_back(this);
#endif
        image = get_internal_image(4518);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbsigndown_2104(int x, int y)
{
    return new (Backdrop::pool.create()) SBSignDown_2104(x, y);
}
class SBMetalShipPanel_2105 : public Backdrop
{
public:
    SBMetalShipPanel_2105(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalShipPanel", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALSHIPPANEL
        manager.frame->back_instances[BACK_ID_SB_METALSHIPPANEL].push_back(this);
#endif
        image = get_internal_image(5921);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbmetalshippanel_2105(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalShipPanel_2105(x, y);
}
static Image* images_shipplatform1_2106_0_0[1];
static Direction direction_shipplatform1_2106_0_0 = {0, 50, 50, 0, 1, images_shipplatform1_2106_0_0, 1};
static Animation anim_shipplatform1_2106_0 = {&direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, NULL, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0, &direction_shipplatform1_2106_0_0};
static Animation * anim_array_shipplatform1_2106[1] = {&anim_shipplatform1_2106_0};
static Animations anim_shipplatform1_2106 = {1, &anim_array_shipplatform1_2106[0]};
static bool anim_shipplatform1_2106_initialized;
class ShipPlatform1_2106 : public Active
{
public:
    ShipPlatform1_2106(int x, int y) : Active(x, y, ShipPlatform1_2106_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 1", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform1_2106;
        if (!anim_shipplatform1_2106_initialized) {
            anim_shipplatform1_2106_initialized = true;
            images_shipplatform1_2106_0_0[0] = get_internal_image(4784);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform1_2106(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform1_2106(x, y);
}
static Image* images_shipplatform2_2107_0_0[1];
static Direction direction_shipplatform2_2107_0_0 = {0, 50, 50, 0, 1, images_shipplatform2_2107_0_0, 1};
static Animation anim_shipplatform2_2107_0 = {&direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, NULL, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0, &direction_shipplatform2_2107_0_0};
static Animation * anim_array_shipplatform2_2107[1] = {&anim_shipplatform2_2107_0};
static Animations anim_shipplatform2_2107 = {1, &anim_array_shipplatform2_2107[0]};
static bool anim_shipplatform2_2107_initialized;
class ShipPlatform2_2107 : public Active
{
public:
    ShipPlatform2_2107(int x, int y) : Active(x, y, ShipPlatform2_2107_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 2", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform2_2107;
        if (!anim_shipplatform2_2107_initialized) {
            anim_shipplatform2_2107_initialized = true;
            images_shipplatform2_2107_0_0[0] = get_internal_image(8975);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform2_2107(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform2_2107(x, y);
}
static Image* images_shipplatform3_2108_0_0[1];
static Direction direction_shipplatform3_2108_0_0 = {0, 50, 50, 0, 1, images_shipplatform3_2108_0_0, 1};
static Animation anim_shipplatform3_2108_0 = {&direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, NULL, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0, &direction_shipplatform3_2108_0_0};
static Animation * anim_array_shipplatform3_2108[1] = {&anim_shipplatform3_2108_0};
static Animations anim_shipplatform3_2108 = {1, &anim_array_shipplatform3_2108[0]};
static bool anim_shipplatform3_2108_initialized;
class ShipPlatform3_2108 : public Active
{
public:
    ShipPlatform3_2108(int x, int y) : Active(x, y, ShipPlatform3_2108_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Ship_Platform 3", 15);
#endif
        set_visible(false);
        this->animations = &anim_shipplatform3_2108;
        if (!anim_shipplatform3_2108_initialized) {
            anim_shipplatform3_2108_initialized = true;
            images_shipplatform3_2108_0_0[0] = get_internal_image(8985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipplatform3_2108(int x, int y)
{
    return new (Active::pool.create()) ShipPlatform3_2108(x, y);
}
static Image* images_levelsbplatform1_2109_0_0[1];
static Direction direction_levelsbplatform1_2109_0_0 = {0, 100, 100, 0, 1, images_levelsbplatform1_2109_0_0, 1};
static Animation anim_levelsbplatform1_2109_0 = {&direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, NULL, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0, &direction_levelsbplatform1_2109_0_0};
static Animation * anim_array_levelsbplatform1_2109[1] = {&anim_levelsbplatform1_2109_0};
static Animations anim_levelsbplatform1_2109 = {1, &anim_array_levelsbplatform1_2109[0]};
static bool anim_levelsbplatform1_2109_initialized;
class LevelSBPlatform1_2109 : public Active
{
public:
    LevelSBPlatform1_2109(int x, int y) : Active(x, y, LevelSBPlatform1_2109_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_SBPlatform1", 17);
#endif
        this->animations = &anim_levelsbplatform1_2109;
        if (!anim_levelsbplatform1_2109_initialized) {
            anim_levelsbplatform1_2109_initialized = true;
            images_levelsbplatform1_2109_0_0[0] = get_internal_image(133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 1);
        alterables->values.set(2, 40);
        alterables->values.set(5, 2);
        alterables->values.set(6, 10);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelsbplatform1_2109(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatform1_2109(x, y);
}
static Image* images_levelsbplatformflame1_2110_0_0[3];
static Direction direction_levelsbplatformflame1_2110_0_0 = {0, 50, 50, 0, -1, images_levelsbplatformflame1_2110_0_0, 3};
static Animation anim_levelsbplatformflame1_2110_0 = {&direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, NULL, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0, &direction_levelsbplatformflame1_2110_0_0};
static Animation * anim_array_levelsbplatformflame1_2110[1] = {&anim_levelsbplatformflame1_2110_0};
static Animations anim_levelsbplatformflame1_2110 = {1, &anim_array_levelsbplatformflame1_2110[0]};
static bool anim_levelsbplatformflame1_2110_initialized;
class LevelSBPlatformFlame1_2110 : public Active
{
public:
    LevelSBPlatformFlame1_2110(int x, int y) : Active(x, y, LevelSBPlatformFlame1_2110_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SBPlatformFlame1", 22);
#endif
        this->animations = &anim_levelsbplatformflame1_2110;
        if (!anim_levelsbplatformflame1_2110_initialized) {
            anim_levelsbplatformflame1_2110_initialized = true;
            images_levelsbplatformflame1_2110_0_0[0] = get_internal_image(9215);
            images_levelsbplatformflame1_2110_0_0[1] = get_internal_image(9216);
            images_levelsbplatformflame1_2110_0_0[2] = get_internal_image(9217);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelsbplatformflame1_2110(int x, int y)
{
    return new (Active::pool.create()) LevelSBPlatformFlame1_2110(x, y);
}
