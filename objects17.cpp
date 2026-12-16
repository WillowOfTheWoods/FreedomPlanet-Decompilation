#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_bossanimationdata_1608_0_0[1];
static Direction direction_bossanimationdata_1608_0_0 = {0, 50, 50, 0, 1, images_bossanimationdata_1608_0_0, 1};
static Animation anim_bossanimationdata_1608_0 = {&direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, NULL, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0, &direction_bossanimationdata_1608_0_0};
static Animation * anim_array_bossanimationdata_1608[1] = {&anim_bossanimationdata_1608_0};
static Animations anim_bossanimationdata_1608 = {1, &anim_array_bossanimationdata_1608[0]};
static bool anim_bossanimationdata_1608_initialized;
class BossAnimationData_1608 : public Active
{
public:
    BossAnimationData_1608(int x, int y) : Active(x, y, BossAnimationData_1608_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_AnimationData", 18);
#endif
        set_visible(false);
        this->animations = &anim_bossanimationdata_1608;
        if (!anim_bossanimationdata_1608_initialized) {
            anim_bossanimationdata_1608_initialized = true;
            images_bossanimationdata_1608_0_0[0] = get_internal_image(938);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, -16);
        alterables->values.set(6, 40);
        alterables->values.set(7, -24);
        alterables->values.set(8, -40);
        alterables->values.set(9, 16);
        alterables->values.set(10, 40);
        alterables->values.set(11, 24);
        alterables->values.set(12, -40);
        alterables->values.set(14, -40);
        alterables->values.set(15, 24);
        alterables->values.set(16, 340);
        alterables->values.set(18, 40);
        alterables->values.set(19, 24);
        alterables->values.set(20, 20);
    }
};
FrameObject * create_bossanimationdata_1608(int x, int y)
{
    return new (Active::pool.create()) BossAnimationData_1608(x, y);
}
static Image* images_bossgroundcut1_1609_0_0[1];
static Direction direction_bossgroundcut1_1609_0_0 = {0, 50, 50, 0, 1, images_bossgroundcut1_1609_0_0, 1};
static Animation anim_bossgroundcut1_1609_0 = {&direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, NULL, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0, &direction_bossgroundcut1_1609_0_0};
static Animation * anim_array_bossgroundcut1_1609[1] = {&anim_bossgroundcut1_1609_0};
static Animations anim_bossgroundcut1_1609 = {1, &anim_array_bossgroundcut1_1609[0]};
static bool anim_bossgroundcut1_1609_initialized;
class BossGroundcut1_1609 : public Active
{
public:
    BossGroundcut1_1609(int x, int y) : Active(x, y, BossGroundcut1_1609_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_groundcut 1", 16);
#endif
        this->animations = &anim_bossgroundcut1_1609;
        if (!anim_bossgroundcut1_1609_initialized) {
            anim_bossgroundcut1_1609_initialized = true;
            images_bossgroundcut1_1609_0_0[0] = get_internal_image(4646);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgroundcut1_1609(int x, int y)
{
    return new (Active::pool.create()) BossGroundcut1_1609(x, y);
}
static Image* images_bossgroundcut2_1610_0_0[1];
static Direction direction_bossgroundcut2_1610_0_0 = {0, 50, 50, 0, 1, images_bossgroundcut2_1610_0_0, 1};
static Animation anim_bossgroundcut2_1610_0 = {&direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, NULL, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0, &direction_bossgroundcut2_1610_0_0};
static Animation * anim_array_bossgroundcut2_1610[1] = {&anim_bossgroundcut2_1610_0};
static Animations anim_bossgroundcut2_1610 = {1, &anim_array_bossgroundcut2_1610[0]};
static bool anim_bossgroundcut2_1610_initialized;
class BossGroundcut2_1610 : public Active
{
public:
    BossGroundcut2_1610(int x, int y) : Active(x, y, BossGroundcut2_1610_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_groundcut 2", 16);
#endif
        this->animations = &anim_bossgroundcut2_1610;
        if (!anim_bossgroundcut2_1610_initialized) {
            anim_bossgroundcut2_1610_initialized = true;
            images_bossgroundcut2_1610_0_0[0] = get_internal_image(4646);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgroundcut2_1610(int x, int y)
{
    return new (Active::pool.create()) BossGroundcut2_1610(x, y);
}
static Image* images_bossmantalithhead3_1611_0_0[1];
static Direction direction_bossmantalithhead3_1611_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhead3_1611_0_0, 1};
static Animation anim_bossmantalithhead3_1611_0 = {&direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, NULL, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0, &direction_bossmantalithhead3_1611_0_0};
static Image* images_bossmantalithhead3_1611_8_0[2];
static Direction direction_bossmantalithhead3_1611_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead3_1611_8_0, 2};
static Animation anim_bossmantalithhead3_1611_8 = {&direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, NULL, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0, &direction_bossmantalithhead3_1611_8_0};
static Animation * anim_array_bossmantalithhead3_1611[9] = {&anim_bossmantalithhead3_1611_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead3_1611_8};
static Animations anim_bossmantalithhead3_1611 = {9, &anim_array_bossmantalithhead3_1611[0]};
static bool anim_bossmantalithhead3_1611_initialized;
class BossMantalithHead3_1611 : public Active
{
public:
    BossMantalithHead3_1611(int x, int y) : Active(x, y, BossMantalithHead3_1611_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead 3", 20);
#endif
        this->animations = &anim_bossmantalithhead3_1611;
        if (!anim_bossmantalithhead3_1611_initialized) {
            anim_bossmantalithhead3_1611_initialized = true;
            images_bossmantalithhead3_1611_0_0[0] = get_internal_image(4694);
            images_bossmantalithhead3_1611_8_0[0] = get_internal_image(4694);
            images_bossmantalithhead3_1611_8_0[1] = get_internal_image(4759);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithhead3_1611(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead3_1611(x, y);
}
static Image* images_bossmantalithhead2_1612_0_0[1];
static Direction direction_bossmantalithhead2_1612_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhead2_1612_0_0, 1};
static Animation anim_bossmantalithhead2_1612_0 = {&direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, NULL, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0, &direction_bossmantalithhead2_1612_0_0};
static Image* images_bossmantalithhead2_1612_8_0[2];
static Direction direction_bossmantalithhead2_1612_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead2_1612_8_0, 2};
static Animation anim_bossmantalithhead2_1612_8 = {&direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, NULL, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0, &direction_bossmantalithhead2_1612_8_0};
static Animation * anim_array_bossmantalithhead2_1612[9] = {&anim_bossmantalithhead2_1612_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead2_1612_8};
static Animations anim_bossmantalithhead2_1612 = {9, &anim_array_bossmantalithhead2_1612[0]};
static bool anim_bossmantalithhead2_1612_initialized;
class BossMantalithHead2_1612 : public Active
{
public:
    BossMantalithHead2_1612(int x, int y) : Active(x, y, BossMantalithHead2_1612_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead 2", 20);
#endif
        this->animations = &anim_bossmantalithhead2_1612;
        if (!anim_bossmantalithhead2_1612_initialized) {
            anim_bossmantalithhead2_1612_initialized = true;
            images_bossmantalithhead2_1612_0_0[0] = get_internal_image(4703);
            images_bossmantalithhead2_1612_8_0[0] = get_internal_image(4703);
            images_bossmantalithhead2_1612_8_0[1] = get_internal_image(4765);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithhead2_1612(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead2_1612(x, y);
}
static Image* images_bossmantalithhead_1613_0_0[3];
static Direction direction_bossmantalithhead_1613_0_0 = {0, 0, 0, 0, -1, images_bossmantalithhead_1613_0_0, 3};
static Image* images_bossmantalithhead_1613_0_1[3];
static Direction direction_bossmantalithhead_1613_0_1 = {1, 0, 0, 0, -1, images_bossmantalithhead_1613_0_1, 3};
static Image* images_bossmantalithhead_1613_0_2[3];
static Direction direction_bossmantalithhead_1613_0_2 = {2, 0, 0, 0, -1, images_bossmantalithhead_1613_0_2, 3};
static Animation anim_bossmantalithhead_1613_0 = {&direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_1, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, &direction_bossmantalithhead_1613_0_2, NULL, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0, &direction_bossmantalithhead_1613_0_0};
static Image* images_bossmantalithhead_1613_7_0[3];
static Direction direction_bossmantalithhead_1613_7_0 = {0, 0, 0, 0, -1, images_bossmantalithhead_1613_7_0, 3};
static Image* images_bossmantalithhead_1613_7_1[3];
static Direction direction_bossmantalithhead_1613_7_1 = {1, 0, 0, 0, -1, images_bossmantalithhead_1613_7_1, 3};
static Image* images_bossmantalithhead_1613_7_2[3];
static Direction direction_bossmantalithhead_1613_7_2 = {2, 0, 0, 0, -1, images_bossmantalithhead_1613_7_2, 3};
static Animation anim_bossmantalithhead_1613_7 = {&direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_1, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, &direction_bossmantalithhead_1613_7_2, NULL, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0, &direction_bossmantalithhead_1613_7_0};
static Image* images_bossmantalithhead_1613_8_0[2];
static Direction direction_bossmantalithhead_1613_8_0 = {0, 50, 50, 0, -1, images_bossmantalithhead_1613_8_0, 2};
static Animation anim_bossmantalithhead_1613_8 = {&direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, NULL, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0, &direction_bossmantalithhead_1613_8_0};
static Animation * anim_array_bossmantalithhead_1613[9] = {&anim_bossmantalithhead_1613_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalithhead_1613_7, &anim_bossmantalithhead_1613_8};
static Animations anim_bossmantalithhead_1613 = {9, &anim_array_bossmantalithhead_1613[0]};
static bool anim_bossmantalithhead_1613_initialized;
class BossMantalithHead_1613 : public Active
{
public:
    BossMantalithHead_1613(int x, int y) : Active(x, y, BossMantalithHead_1613_type)
    {
        // qualifiers: 26, 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHead", 18);
#endif
        this->animations = &anim_bossmantalithhead_1613;
        if (!anim_bossmantalithhead_1613_initialized) {
            anim_bossmantalithhead_1613_initialized = true;
            images_bossmantalithhead_1613_0_0[0] = get_internal_image(284);
            images_bossmantalithhead_1613_0_0[1] = get_internal_image(6787);
            images_bossmantalithhead_1613_0_0[2] = get_internal_image(6788);
            images_bossmantalithhead_1613_0_1[0] = get_internal_image(6784);
            images_bossmantalithhead_1613_0_1[1] = get_internal_image(6785);
            images_bossmantalithhead_1613_0_1[2] = get_internal_image(6786);
            images_bossmantalithhead_1613_0_2[0] = get_internal_image(6789);
            images_bossmantalithhead_1613_0_2[1] = get_internal_image(6790);
            images_bossmantalithhead_1613_0_2[2] = get_internal_image(6913);
            images_bossmantalithhead_1613_7_0[0] = get_internal_image(4716);
            images_bossmantalithhead_1613_7_0[1] = get_internal_image(4725);
            images_bossmantalithhead_1613_7_0[2] = get_internal_image(4735);
            images_bossmantalithhead_1613_7_1[0] = get_internal_image(4736);
            images_bossmantalithhead_1613_7_1[1] = get_internal_image(4737);
            images_bossmantalithhead_1613_7_1[2] = get_internal_image(4738);
            images_bossmantalithhead_1613_7_2[0] = get_internal_image(4740);
            images_bossmantalithhead_1613_7_2[1] = get_internal_image(4749);
            images_bossmantalithhead_1613_7_2[2] = get_internal_image(4750);
            images_bossmantalithhead_1613_8_0[0] = get_internal_image(4760);
            images_bossmantalithhead_1613_8_0[1] = get_internal_image(6789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossmantalithhead_1613(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHead_1613(x, y);
}
static Image* images_bossmantalitharm6_1614_0_0[1];
static Direction direction_bossmantalitharm6_1614_0_0 = {0, 50, 50, 0, 1, images_bossmantalitharm6_1614_0_0, 1};
static Image* images_bossmantalitharm6_1614_0_4[1];
static Direction direction_bossmantalitharm6_1614_0_4 = {4, 50, 50, 0, 1, images_bossmantalitharm6_1614_0_4, 1};
static Image* images_bossmantalitharm6_1614_0_8[1];
static Direction direction_bossmantalitharm6_1614_0_8 = {8, 50, 50, 0, 1, images_bossmantalitharm6_1614_0_8, 1};
static Animation anim_bossmantalitharm6_1614_0 = {&direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, NULL, &direction_bossmantalitharm6_1614_0_4, &direction_bossmantalitharm6_1614_0_4, &direction_bossmantalitharm6_1614_0_4, NULL, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, &direction_bossmantalitharm6_1614_0_8, NULL, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0, &direction_bossmantalitharm6_1614_0_0};
static Image* images_bossmantalitharm6_1614_7_0[10];
static Direction direction_bossmantalitharm6_1614_7_0 = {0, 100, 100, 0, 1, images_bossmantalitharm6_1614_7_0, 10};
static Animation anim_bossmantalitharm6_1614_7 = {&direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, NULL, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0, &direction_bossmantalitharm6_1614_7_0};
static Animation * anim_array_bossmantalitharm6_1614[8] = {&anim_bossmantalitharm6_1614_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalitharm6_1614_7};
static Animations anim_bossmantalitharm6_1614 = {8, &anim_array_bossmantalitharm6_1614[0]};
static bool anim_bossmantalitharm6_1614_initialized;
class BossMantalithArm6_1614 : public Active
{
public:
    BossMantalithArm6_1614(int x, int y) : Active(x, y, BossMantalithArm6_1614_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithArm 6", 19);
#endif
        this->animations = &anim_bossmantalitharm6_1614;
        if (!anim_bossmantalitharm6_1614_initialized) {
            anim_bossmantalitharm6_1614_initialized = true;
            images_bossmantalitharm6_1614_0_0[0] = get_internal_image(7400);
            images_bossmantalitharm6_1614_0_4[0] = get_internal_image(7442);
            images_bossmantalitharm6_1614_0_8[0] = get_internal_image(7449);
            images_bossmantalitharm6_1614_7_0[0] = get_internal_image(4886);
            images_bossmantalitharm6_1614_7_0[1] = get_internal_image(4919);
            images_bossmantalitharm6_1614_7_0[2] = get_internal_image(4920);
            images_bossmantalitharm6_1614_7_0[3] = get_internal_image(4921);
            images_bossmantalitharm6_1614_7_0[4] = get_internal_image(6782);
            images_bossmantalitharm6_1614_7_0[5] = get_internal_image(6914);
            images_bossmantalitharm6_1614_7_0[6] = get_internal_image(6915);
            images_bossmantalitharm6_1614_7_0[7] = get_internal_image(6917);
            images_bossmantalitharm6_1614_7_0[8] = get_internal_image(6918);
            images_bossmantalitharm6_1614_7_0[9] = get_internal_image(7342);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_bossmantalitharm6_1614(int x, int y)
{
    return new (Active::pool.create()) BossMantalithArm6_1614(x, y);
}
static Image* images_bossmantalitharm3_1615_0_0[1];
static Direction direction_bossmantalitharm3_1615_0_0 = {0, 50, 50, 0, 1, images_bossmantalitharm3_1615_0_0, 1};
static Image* images_bossmantalitharm3_1615_0_4[1];
static Direction direction_bossmantalitharm3_1615_0_4 = {4, 50, 50, 0, 1, images_bossmantalitharm3_1615_0_4, 1};
static Image* images_bossmantalitharm3_1615_0_8[1];
static Direction direction_bossmantalitharm3_1615_0_8 = {8, 50, 50, 0, 1, images_bossmantalitharm3_1615_0_8, 1};
static Animation anim_bossmantalitharm3_1615_0 = {&direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, NULL, &direction_bossmantalitharm3_1615_0_4, &direction_bossmantalitharm3_1615_0_4, &direction_bossmantalitharm3_1615_0_4, NULL, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, &direction_bossmantalitharm3_1615_0_8, NULL, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0, &direction_bossmantalitharm3_1615_0_0};
static Image* images_bossmantalitharm3_1615_7_0[10];
static Direction direction_bossmantalitharm3_1615_7_0 = {0, 100, 100, 0, 1, images_bossmantalitharm3_1615_7_0, 10};
static Animation anim_bossmantalitharm3_1615_7 = {&direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, NULL, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0, &direction_bossmantalitharm3_1615_7_0};
static Animation * anim_array_bossmantalitharm3_1615[8] = {&anim_bossmantalitharm3_1615_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmantalitharm3_1615_7};
static Animations anim_bossmantalitharm3_1615 = {8, &anim_array_bossmantalitharm3_1615[0]};
static bool anim_bossmantalitharm3_1615_initialized;
class BossMantalithArm3_1615 : public Active
{
public:
    BossMantalithArm3_1615(int x, int y) : Active(x, y, BossMantalithArm3_1615_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithArm 3", 19);
#endif
        this->animations = &anim_bossmantalitharm3_1615;
        if (!anim_bossmantalitharm3_1615_initialized) {
            anim_bossmantalitharm3_1615_initialized = true;
            images_bossmantalitharm3_1615_0_0[0] = get_internal_image(4884);
            images_bossmantalitharm3_1615_0_4[0] = get_internal_image(4767);
            images_bossmantalitharm3_1615_0_8[0] = get_internal_image(4885);
            images_bossmantalitharm3_1615_7_0[0] = get_internal_image(6916);
            images_bossmantalitharm3_1615_7_0[1] = get_internal_image(7344);
            images_bossmantalitharm3_1615_7_0[2] = get_internal_image(7348);
            images_bossmantalitharm3_1615_7_0[3] = get_internal_image(7368);
            images_bossmantalitharm3_1615_7_0[4] = get_internal_image(7377);
            images_bossmantalitharm3_1615_7_0[5] = get_internal_image(7378);
            images_bossmantalitharm3_1615_7_0[6] = get_internal_image(7379);
            images_bossmantalitharm3_1615_7_0[7] = get_internal_image(7380);
            images_bossmantalitharm3_1615_7_0[8] = get_internal_image(7381);
            images_bossmantalitharm3_1615_7_0[9] = get_internal_image(7382);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_bossmantalitharm3_1615(int x, int y)
{
    return new (Active::pool.create()) BossMantalithArm3_1615(x, y);
}
static Image* images_npchookline_1616_0_0[1];
static Direction direction_npchookline_1616_0_0 = {0, 0, 0, 0, 1, images_npchookline_1616_0_0, 1};
static Animation anim_npchookline_1616_0 = {&direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, NULL, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0, &direction_npchookline_1616_0_0};
static Animation * anim_array_npchookline_1616[1] = {&anim_npchookline_1616_0};
static Animations anim_npchookline_1616 = {1, &anim_array_npchookline_1616[0]};
static bool anim_npchookline_1616_initialized;
class NPCHookline_1616 : public Active
{
public:
    NPCHookline_1616(int x, int y) : Active(x, y, NPCHookline_1616_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Hookline", 12);
#endif
        this->animations = &anim_npchookline_1616;
        if (!anim_npchookline_1616_initialized) {
            anim_npchookline_1616_initialized = true;
            images_npchookline_1616_0_0[0] = get_internal_image(5744);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npchookline_1616(int x, int y)
{
    return new (Active::pool.create()) NPCHookline_1616(x, y);
}
static Image* images_bossmantalithdebris_1617_0_0[1];
static Direction direction_bossmantalithdebris_1617_0_0 = {0, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_0, 1};
static Image* images_bossmantalithdebris_1617_0_1[1];
static Direction direction_bossmantalithdebris_1617_0_1 = {1, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_1, 1};
static Image* images_bossmantalithdebris_1617_0_2[1];
static Direction direction_bossmantalithdebris_1617_0_2 = {2, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_2, 1};
static Image* images_bossmantalithdebris_1617_0_3[1];
static Direction direction_bossmantalithdebris_1617_0_3 = {3, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_3, 1};
static Image* images_bossmantalithdebris_1617_0_29[1];
static Direction direction_bossmantalithdebris_1617_0_29 = {29, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_29, 1};
static Image* images_bossmantalithdebris_1617_0_30[1];
static Direction direction_bossmantalithdebris_1617_0_30 = {30, 50, 50, 0, 1, images_bossmantalithdebris_1617_0_30, 1};
static Image* images_bossmantalithdebris_1617_0_31[8];
static Direction direction_bossmantalithdebris_1617_0_31 = {31, 14, 14, 0, -1, images_bossmantalithdebris_1617_0_31, 8};
static Animation anim_bossmantalithdebris_1617_0 = {&direction_bossmantalithdebris_1617_0_0, &direction_bossmantalithdebris_1617_0_1, &direction_bossmantalithdebris_1617_0_2, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, &direction_bossmantalithdebris_1617_0_3, NULL, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_29, &direction_bossmantalithdebris_1617_0_30, &direction_bossmantalithdebris_1617_0_31};
static Animation * anim_array_bossmantalithdebris_1617[1] = {&anim_bossmantalithdebris_1617_0};
static Animations anim_bossmantalithdebris_1617 = {1, &anim_array_bossmantalithdebris_1617[0]};
static bool anim_bossmantalithdebris_1617_initialized;
class BossMantalithDebris_1617 : public Active
{
public:
    BossMantalithDebris_1617(int x, int y) : Active(x, y, BossMantalithDebris_1617_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithDebris", 20);
#endif
        this->animations = &anim_bossmantalithdebris_1617;
        if (!anim_bossmantalithdebris_1617_initialized) {
            anim_bossmantalithdebris_1617_initialized = true;
            images_bossmantalithdebris_1617_0_0[0] = get_internal_image(7450);
            images_bossmantalithdebris_1617_0_1[0] = get_internal_image(7477);
            images_bossmantalithdebris_1617_0_2[0] = get_internal_image(7478);
            images_bossmantalithdebris_1617_0_3[0] = get_internal_image(7476);
            images_bossmantalithdebris_1617_0_29[0] = get_internal_image(7400);
            images_bossmantalithdebris_1617_0_30[0] = get_internal_image(4884);
            images_bossmantalithdebris_1617_0_31[0] = get_internal_image(5718);
            images_bossmantalithdebris_1617_0_31[1] = get_internal_image(5717);
            images_bossmantalithdebris_1617_0_31[2] = get_internal_image(5724);
            images_bossmantalithdebris_1617_0_31[3] = get_internal_image(5727);
            images_bossmantalithdebris_1617_0_31[4] = get_internal_image(5729);
            images_bossmantalithdebris_1617_0_31[5] = get_internal_image(5730);
            images_bossmantalithdebris_1617_0_31[6] = get_internal_image(5731);
            images_bossmantalithdebris_1617_0_31[7] = get_internal_image(5732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithdebris_1617(int x, int y)
{
    return new (Active::pool.create()) BossMantalithDebris_1617(x, y);
}
static Image* images_bossmantalithhitbox1_1618_0_0[1];
static Direction direction_bossmantalithhitbox1_1618_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhitbox1_1618_0_0, 1};
static Animation anim_bossmantalithhitbox1_1618_0 = {&direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, NULL, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0, &direction_bossmantalithhitbox1_1618_0_0};
static Animation * anim_array_bossmantalithhitbox1_1618[1] = {&anim_bossmantalithhitbox1_1618_0};
static Animations anim_bossmantalithhitbox1_1618 = {1, &anim_array_bossmantalithhitbox1_1618[0]};
static bool anim_bossmantalithhitbox1_1618_initialized;
class BossMantalithHitbox1_1618 : public Active
{
public:
    BossMantalithHitbox1_1618(int x, int y) : Active(x, y, BossMantalithHitbox1_1618_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHitbox 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossmantalithhitbox1_1618;
        if (!anim_bossmantalithhitbox1_1618_initialized) {
            anim_bossmantalithhitbox1_1618_initialized = true;
            images_bossmantalithhitbox1_1618_0_0[0] = get_internal_image(4929);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossmantalithhitbox1_1618(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHitbox1_1618(x, y);
}
static Image* images_bossmantalithhitbox2_1619_0_0[1];
static Direction direction_bossmantalithhitbox2_1619_0_0 = {0, 50, 50, 0, 1, images_bossmantalithhitbox2_1619_0_0, 1};
static Animation anim_bossmantalithhitbox2_1619_0 = {&direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, NULL, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0, &direction_bossmantalithhitbox2_1619_0_0};
static Animation * anim_array_bossmantalithhitbox2_1619[1] = {&anim_bossmantalithhitbox2_1619_0};
static Animations anim_bossmantalithhitbox2_1619 = {1, &anim_array_bossmantalithhitbox2_1619[0]};
static bool anim_bossmantalithhitbox2_1619_initialized;
class BossMantalithHitbox2_1619 : public Active
{
public:
    BossMantalithHitbox2_1619(int x, int y) : Active(x, y, BossMantalithHitbox2_1619_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MantalithHitbox 2", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossmantalithhitbox2_1619;
        if (!anim_bossmantalithhitbox2_1619_initialized) {
            anim_bossmantalithhitbox2_1619_initialized = true;
            images_bossmantalithhitbox2_1619_0_0[0] = get_internal_image(4930);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossmantalithhitbox2_1619(int x, int y)
{
    return new (Active::pool.create()) BossMantalithHitbox2_1619(x, y);
}
static Image* images_bossjumppoint_1620_0_0[1];
static Direction direction_bossjumppoint_1620_0_0 = {0, 50, 50, 0, 1, images_bossjumppoint_1620_0_0, 1};
static Animation anim_bossjumppoint_1620_0 = {&direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, NULL, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0, &direction_bossjumppoint_1620_0_0};
static Animation * anim_array_bossjumppoint_1620[1] = {&anim_bossjumppoint_1620_0};
static Animations anim_bossjumppoint_1620 = {1, &anim_array_bossjumppoint_1620[0]};
static bool anim_bossjumppoint_1620_initialized;
class BossJumpPoint_1620 : public Active
{
public:
    BossJumpPoint_1620(int x, int y) : Active(x, y, BossJumpPoint_1620_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_JumpPoint", 14);
#endif
        set_visible(false);
        this->animations = &anim_bossjumppoint_1620;
        if (!anim_bossjumppoint_1620_initialized) {
            anim_bossjumppoint_1620_initialized = true;
            images_bossjumppoint_1620_0_0[0] = get_internal_image(3086);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossjumppoint_1620(int x, int y)
{
    return new (Active::pool.create()) BossJumpPoint_1620(x, y);
}
static Image* images_ksprojectile2_1621_0_0[1];
static Direction direction_ksprojectile2_1621_0_0 = {0, 100, 100, 0, -1, images_ksprojectile2_1621_0_0, 1};
static Animation anim_ksprojectile2_1621_0 = {&direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, NULL, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0, &direction_ksprojectile2_1621_0_0};
static Animation * anim_array_ksprojectile2_1621[1] = {&anim_ksprojectile2_1621_0};
static Animations anim_ksprojectile2_1621 = {1, &anim_array_ksprojectile2_1621[0]};
static bool anim_ksprojectile2_1621_initialized;
class KSProjectile2_1621 : public Active
{
public:
    KSProjectile2_1621(int x, int y) : Active(x, y, KSProjectile2_1621_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KS_Projectile 2", 15);
#endif
        set_visible(false);
        this->animations = &anim_ksprojectile2_1621;
        if (!anim_ksprojectile2_1621_initialized) {
            anim_ksprojectile2_1621_initialized = true;
            images_ksprojectile2_1621_0_0[0] = get_internal_image(444);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ksprojectile2_1621(int x, int y)
{
    return new (Active::pool.create()) KSProjectile2_1621(x, y);
}
static Image* images_levelcrushdeath_1622_0_0[1];
static Direction direction_levelcrushdeath_1622_0_0 = {0, 50, 50, 0, 1, images_levelcrushdeath_1622_0_0, 1};
static Animation anim_levelcrushdeath_1622_0 = {&direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, NULL, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0, &direction_levelcrushdeath_1622_0_0};
static Animation * anim_array_levelcrushdeath_1622[1] = {&anim_levelcrushdeath_1622_0};
static Animations anim_levelcrushdeath_1622 = {1, &anim_array_levelcrushdeath_1622[0]};
static bool anim_levelcrushdeath_1622_initialized;
class LevelCrushDeath_1622 : public Active
{
public:
    LevelCrushDeath_1622(int x, int y) : Active(x, y, LevelCrushDeath_1622_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrushDeath", 16);
#endif
        set_visible(false);
        this->animations = &anim_levelcrushdeath_1622;
        if (!anim_levelcrushdeath_1622_initialized) {
            anim_levelcrushdeath_1622_initialized = true;
            images_levelcrushdeath_1622_0_0[0] = get_internal_image(2439);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_levelcrushdeath_1622(int x, int y)
{
    return new (Active::pool.create()) LevelCrushDeath_1622(x, y);
}
class RMBlueEntrywayLeft3_1623 : public Backdrop
{
public:
    RMBlueEntrywayLeft3_1623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT3
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT3].push_back(this);
#endif
        image = get_internal_image(10873);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayleft3_1623(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft3_1623(x, y);
}
class RMBlueEntrywayRight3_1624 : public Backdrop
{
public:
    RMBlueEntrywayRight3_1624(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight3", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT3
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT3].push_back(this);
#endif
        image = get_internal_image(10874);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayright3_1624(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight3_1624(x, y);
}
static Image* images_basementlight_1625_0_0[1];
static Direction direction_basementlight_1625_0_0 = {0, 50, 50, 0, 1, images_basementlight_1625_0_0, 1};
static Animation anim_basementlight_1625_0 = {&direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, NULL, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0, &direction_basementlight_1625_0_0};
static Animation * anim_array_basementlight_1625[1] = {&anim_basementlight_1625_0};
static Animations anim_basementlight_1625 = {1, &anim_array_basementlight_1625[0]};
static bool anim_basementlight_1625_initialized;
class BasementLight_1625 : public Active
{
public:
    BasementLight_1625(int x, int y) : Active(x, y, BasementLight_1625_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        this->animations = &anim_basementlight_1625;
        if (!anim_basementlight_1625_initialized) {
            anim_basementlight_1625_initialized = true;
            images_basementlight_1625_0_0[0] = get_internal_image(6684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_basementlight_1625(int x, int y)
{
    return new (Active::pool.create()) BasementLight_1625(x, y);
}
class DialogData_1626 : public Text
{
public:
    DialogData_1626(int x, int y) : Text(x, y, DialogData_1626_type)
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
        add_line(std::string("02 36 ca_04_01 Spade\? What's he doing here\?", 43));
        add_line(std::string("01 12 li_04_01 HEY!", 19));
        add_line(std::string("01 12 li_04_02 What do you think you're doing\?! That's the Kingdom Stone!", 73));
        add_line(std::string("04 00 sp_01_01 So\? I need it to find my father's killer. Not like a couple of traitors like yourselves would care.", 114));
        add_line(std::string("02 27 ca_04_02 I'd rather be called a traitor than a murderer.", 62));
        add_line(std::string("01 24 li_04_03 The Scarves left us no choice!", 45));
        add_line(std::string("04 06 sp_01_02 And you've left me no choice!", 44));
        add_line(std::string("04 09 sp_01_03 Still training, I see.", 37));
        add_line(std::string("02 27 ca_04_03 You wanna fight\? Come and get it!", 48));
        add_line(std::string("04 12 sp_01_04 I'd love to stay and dance, but Mayor Zao's got a tight schedule.", 80));
        add_line(std::string("04 12 sp_01_05 Besides, if something else is guarding this thing, I'd hate to be around when it wakes up.", 105));
        add_line(std::string("01 66 li_04_04 You're insane, you know that\? You're never gonna get away with it!", 81));
        add_line(std::string("04 09 sp_01_07 We'll see about that.", 36));
        add_line(std::string("02 54 ca_04_04 He'll never make it out.", 39));
        add_line(std::string("01 24 li_04_05 But we should! Come on!", 38));
        create_alterables();
    }
};
FrameObject * create_dialogdata_1626(int x, int y)
{
    return new (Text::pool.create()) DialogData_1626(x, y);
}
class LevelParallaxPiece0a_1627 : public SystemBox
{
public:
    LevelParallaxPiece0a_1627(int x, int y) : SystemBox(x, y, LevelParallaxPiece0a_1627_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0a", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3615);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0a_1627(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0a_1627(x, y);
}
class LevelParallaxBoat1_1628 : public SystemBox
{
public:
    LevelParallaxBoat1_1628(int x, int y) : SystemBox(x, y, LevelParallaxBoat1_1628_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Boat 1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 20;
        image = get_internal_image(1037);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxboat1_1628(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxBoat1_1628(x, y);
}
class LevelParallaxPiece1_1629 : public SystemBox
{
public:
    LevelParallaxPiece1_1629(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_1629_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 120;
        image = get_internal_image(3602);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_1629(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_1629(x, y);
}
class LevelParallaxPiece3_1630 : public SystemBox
{
public:
    LevelParallaxPiece3_1630(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_1630_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 200;
        image = get_internal_image(3614);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_1630(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_1630(x, y);
}
class LevelParallaxPiece2_1631 : public SystemBox
{
public:
    LevelParallaxPiece2_1631(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_1631_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3462);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_1631(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_1631(x, y);
}
class LevelParallaxPiece4_1632 : public SystemBox
{
public:
    LevelParallaxPiece4_1632(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_1632_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(186);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_1632(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_1632(x, y);
}
class LevelParallaxPiece5_1633 : public SystemBox
{
public:
    LevelParallaxPiece5_1633(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1633_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 380;
        height = 400;
        image = get_internal_image(3600);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1633(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1633(x, y);
}
class LevelParallaxCar_1634 : public SystemBox
{
public:
    LevelParallaxCar_1634(int x, int y) : SystemBox(x, y, LevelParallaxCar_1634_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car", 18);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 32;
        image = get_internal_image(7643);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar_1634(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar_1634(x, y);
}
class LevelParallaxPiece2_1635 : public SystemBox
{
public:
    LevelParallaxPiece2_1635(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_1635_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece2", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(7033);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_1635(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_1635(x, y);
}
static Image* images_breakablewallpiece_1636_0_0[1];
static Direction direction_breakablewallpiece_1636_0_0 = {0, 50, 50, 0, 1, images_breakablewallpiece_1636_0_0, 1};
static Animation anim_breakablewallpiece_1636_0 = {&direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, NULL, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0, &direction_breakablewallpiece_1636_0_0};
static Animation * anim_array_breakablewallpiece_1636[1] = {&anim_breakablewallpiece_1636_0};
static Animations anim_breakablewallpiece_1636 = {1, &anim_array_breakablewallpiece_1636[0]};
static bool anim_breakablewallpiece_1636_initialized;
class BreakableWallPiece_1636 : public Active
{
public:
    BreakableWallPiece_1636(int x, int y) : Active(x, y, BreakableWallPiece_1636_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableWall_piece", 19);
#endif
        this->animations = &anim_breakablewallpiece_1636;
        if (!anim_breakablewallpiece_1636_initialized) {
            anim_breakablewallpiece_1636_initialized = true;
            images_breakablewallpiece_1636_0_0[0] = get_internal_image(8290);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablewallpiece_1636(int x, int y)
{
    return new (Active::pool.create()) BreakableWallPiece_1636(x, y);
}
static Image* images_fireworkparticle_1637_0_0[13];
static Direction direction_fireworkparticle_1637_0_0 = {0, 30, 30, 9, 1, images_fireworkparticle_1637_0_0, 13};
static Animation anim_fireworkparticle_1637_0 = {&direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, NULL, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0, &direction_fireworkparticle_1637_0_0};
static Image* images_fireworkparticle_1637_7_0[3];
static Direction direction_fireworkparticle_1637_7_0 = {0, 100, 100, 0, 5, images_fireworkparticle_1637_7_0, 3};
static Animation anim_fireworkparticle_1637_7 = {&direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, NULL, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0, &direction_fireworkparticle_1637_7_0};
static Animation * anim_array_fireworkparticle_1637[8] = {&anim_fireworkparticle_1637_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fireworkparticle_1637_7};
static Animations anim_fireworkparticle_1637 = {8, &anim_array_fireworkparticle_1637[0]};
static bool anim_fireworkparticle_1637_initialized;
class FireworkParticle_1637 : public Active
{
public:
    FireworkParticle_1637(int x, int y) : Active(x, y, FireworkParticle_1637_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FireworkParticle", 16);
#endif
        this->animations = &anim_fireworkparticle_1637;
        if (!anim_fireworkparticle_1637_initialized) {
            anim_fireworkparticle_1637_initialized = true;
            images_fireworkparticle_1637_0_0[0] = get_internal_image(232);
            images_fireworkparticle_1637_0_0[1] = get_internal_image(5846);
            images_fireworkparticle_1637_0_0[2] = get_internal_image(232);
            images_fireworkparticle_1637_0_0[3] = get_internal_image(5283);
            images_fireworkparticle_1637_0_0[4] = get_internal_image(5596);
            images_fireworkparticle_1637_0_0[5] = get_internal_image(5839);
            images_fireworkparticle_1637_0_0[6] = get_internal_image(5840);
            images_fireworkparticle_1637_0_0[7] = get_internal_image(5406);
            images_fireworkparticle_1637_0_0[8] = get_internal_image(5841);
            images_fireworkparticle_1637_0_0[9] = get_internal_image(5842);
            images_fireworkparticle_1637_0_0[10] = get_internal_image(5598);
            images_fireworkparticle_1637_0_0[11] = get_internal_image(5847);
            images_fireworkparticle_1637_0_0[12] = get_internal_image(5846);
            images_fireworkparticle_1637_7_0[0] = get_internal_image(5846);
            images_fireworkparticle_1637_7_0[1] = get_internal_image(5846);
            images_fireworkparticle_1637_7_0[2] = get_internal_image(5283);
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
FrameObject * create_fireworkparticle_1637(int x, int y)
{
    return new (Active::pool.create()) FireworkParticle_1637(x, y);
}
static Image* images_minibossboomerang_1638_0_0[1];
static Direction direction_minibossboomerang_1638_0_0 = {0, 50, 50, 0, -1, images_minibossboomerang_1638_0_0, 1};
static Animation anim_minibossboomerang_1638_0 = {&direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, NULL, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0, &direction_minibossboomerang_1638_0_0};
static Image* images_minibossboomerang_1638_6_0[5];
static Direction direction_minibossboomerang_1638_6_0 = {0, 50, 50, 0, 1, images_minibossboomerang_1638_6_0, 5};
static Animation anim_minibossboomerang_1638_6 = {&direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, NULL, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0, &direction_minibossboomerang_1638_6_0};
static Animation * anim_array_minibossboomerang_1638[7] = {&anim_minibossboomerang_1638_0, NULL, NULL, NULL, NULL, NULL, &anim_minibossboomerang_1638_6};
static Animations anim_minibossboomerang_1638 = {7, &anim_array_minibossboomerang_1638[0]};
static bool anim_minibossboomerang_1638_initialized;
class MinibossBoomerang_1638 : public Active
{
public:
    MinibossBoomerang_1638(int x, int y) : Active(x, y, MinibossBoomerang_1638_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Boomerang", 18);
#endif
        this->animations = &anim_minibossboomerang_1638;
        if (!anim_minibossboomerang_1638_initialized) {
            anim_minibossboomerang_1638_initialized = true;
            images_minibossboomerang_1638_0_0[0] = get_internal_image(467);
            images_minibossboomerang_1638_6_0[0] = get_internal_image(6508);
            images_minibossboomerang_1638_6_0[1] = get_internal_image(1634);
            images_minibossboomerang_1638_6_0[2] = get_internal_image(6522);
            images_minibossboomerang_1638_6_0[3] = get_internal_image(6512);
            images_minibossboomerang_1638_6_0[4] = get_internal_image(6529);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossboomerang_1638(int x, int y)
{
    return new (Active::pool.create()) MinibossBoomerang_1638(x, y);
}
static Image* images_minibossbulldozerdebris_1639_0_0[1];
static Direction direction_minibossbulldozerdebris_1639_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerdebris_1639_0_0, 1};
static Image* images_minibossbulldozerdebris_1639_0_16[1];
static Direction direction_minibossbulldozerdebris_1639_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerdebris_1639_0_16, 1};
static Animation anim_minibossbulldozerdebris_1639_0 = {&direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, NULL, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, &direction_minibossbulldozerdebris_1639_0_16, NULL, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0, &direction_minibossbulldozerdebris_1639_0_0};
static Animation * anim_array_minibossbulldozerdebris_1639[1] = {&anim_minibossbulldozerdebris_1639_0};
static Animations anim_minibossbulldozerdebris_1639 = {1, &anim_array_minibossbulldozerdebris_1639[0]};
static bool anim_minibossbulldozerdebris_1639_initialized;
class MinibossBulldozerDebris_1639 : public Active
{
public:
    MinibossBulldozerDebris_1639(int x, int y) : Active(x, y, MinibossBulldozerDebris_1639_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerDebris", 24);
#endif
        this->animations = &anim_minibossbulldozerdebris_1639;
        if (!anim_minibossbulldozerdebris_1639_initialized) {
            anim_minibossbulldozerdebris_1639_initialized = true;
            images_minibossbulldozerdebris_1639_0_0[0] = get_internal_image(11180);
            images_minibossbulldozerdebris_1639_0_16[0] = get_internal_image(11181);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerdebris_1639(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerDebris_1639(x, y);
}
static Image* images_breakablefloorpiece_1640_0_0[1];
static Direction direction_breakablefloorpiece_1640_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece_1640_0_0, 1};
static Animation anim_breakablefloorpiece_1640_0 = {&direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, NULL, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0, &direction_breakablefloorpiece_1640_0_0};
static Animation * anim_array_breakablefloorpiece_1640[1] = {&anim_breakablefloorpiece_1640_0};
static Animations anim_breakablefloorpiece_1640 = {1, &anim_array_breakablefloorpiece_1640[0]};
static bool anim_breakablefloorpiece_1640_initialized;
class BreakableFloorPiece_1640 : public Active
{
public:
    BreakableFloorPiece_1640(int x, int y) : Active(x, y, BreakableFloorPiece_1640_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece", 20);
#endif
        this->animations = &anim_breakablefloorpiece_1640;
        if (!anim_breakablefloorpiece_1640_initialized) {
            anim_breakablefloorpiece_1640_initialized = true;
            images_breakablefloorpiece_1640_0_0[0] = get_internal_image(5681);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece_1640(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece_1640(x, y);
}
static Image* images_enemylaser_1641_0_0[3];
static Direction direction_enemylaser_1641_0_0 = {0, 90, 90, 0, -1, images_enemylaser_1641_0_0, 3};
static Image* images_enemylaser_1641_0_1[3];
static Direction direction_enemylaser_1641_0_1 = {1, 90, 90, 0, -1, images_enemylaser_1641_0_1, 3};
static Image* images_enemylaser_1641_0_2[3];
static Direction direction_enemylaser_1641_0_2 = {2, 90, 90, 0, -1, images_enemylaser_1641_0_2, 3};
static Image* images_enemylaser_1641_0_3[3];
static Direction direction_enemylaser_1641_0_3 = {3, 90, 90, 0, -1, images_enemylaser_1641_0_3, 3};
static Image* images_enemylaser_1641_0_4[1];
static Direction direction_enemylaser_1641_0_4 = {4, 90, 90, 0, -1, images_enemylaser_1641_0_4, 1};
static Image* images_enemylaser_1641_0_8[3];
static Direction direction_enemylaser_1641_0_8 = {8, 90, 90, 0, -1, images_enemylaser_1641_0_8, 3};
static Image* images_enemylaser_1641_0_24[3];
static Direction direction_enemylaser_1641_0_24 = {24, 90, 90, 0, -1, images_enemylaser_1641_0_24, 3};
static Animation anim_enemylaser_1641_0 = {&direction_enemylaser_1641_0_0, &direction_enemylaser_1641_0_1, &direction_enemylaser_1641_0_2, &direction_enemylaser_1641_0_3, &direction_enemylaser_1641_0_4, &direction_enemylaser_1641_0_4, NULL, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, &direction_enemylaser_1641_0_8, NULL, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, &direction_enemylaser_1641_0_24, NULL, &direction_enemylaser_1641_0_0, &direction_enemylaser_1641_0_0, &direction_enemylaser_1641_0_0};
static Animation * anim_array_enemylaser_1641[1] = {&anim_enemylaser_1641_0};
static Animations anim_enemylaser_1641 = {1, &anim_array_enemylaser_1641[0]};
static bool anim_enemylaser_1641_initialized;
class EnemyLaser_1641 : public Active
{
public:
    EnemyLaser_1641(int x, int y) : Active(x, y, EnemyLaser_1641_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Laser", 11);
#endif
        this->animations = &anim_enemylaser_1641;
        if (!anim_enemylaser_1641_initialized) {
            anim_enemylaser_1641_initialized = true;
            images_enemylaser_1641_0_0[0] = get_internal_image(6842);
            images_enemylaser_1641_0_0[1] = get_internal_image(6840);
            images_enemylaser_1641_0_0[2] = get_internal_image(6841);
            images_enemylaser_1641_0_1[0] = get_internal_image(6843);
            images_enemylaser_1641_0_1[1] = get_internal_image(6845);
            images_enemylaser_1641_0_1[2] = get_internal_image(6846);
            images_enemylaser_1641_0_2[0] = get_internal_image(6844);
            images_enemylaser_1641_0_2[1] = get_internal_image(6848);
            images_enemylaser_1641_0_2[2] = get_internal_image(6849);
            images_enemylaser_1641_0_3[0] = get_internal_image(7113);
            images_enemylaser_1641_0_3[1] = get_internal_image(7140);
            images_enemylaser_1641_0_3[2] = get_internal_image(7122);
            images_enemylaser_1641_0_4[0] = get_internal_image(6115);
            images_enemylaser_1641_0_8[0] = get_internal_image(7565);
            images_enemylaser_1641_0_8[1] = get_internal_image(7566);
            images_enemylaser_1641_0_8[2] = get_internal_image(7567);
            images_enemylaser_1641_0_24[0] = get_internal_image(7568);
            images_enemylaser_1641_0_24[1] = get_internal_image(7569);
            images_enemylaser_1641_0_24[2] = get_internal_image(7570);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemylaser_1641(int x, int y)
{
    return new (Active::pool.create()) EnemyLaser_1641(x, y);
}
class FNWall11_1642 : public Backdrop
{
public:
    FNWall11_1642(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL11
        manager.frame->back_instances[BACK_ID_FN_WALL11].push_back(this);
#endif
        image = get_internal_image(11068);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall11_1642(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall11_1642(x, y);
}
class FNWall10_1643 : public Backdrop
{
public:
    FNWall10_1643(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL10
        manager.frame->back_instances[BACK_ID_FN_WALL10].push_back(this);
#endif
        image = get_internal_image(96);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall10_1643(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall10_1643(x, y);
}
class FNWall12_1644 : public Backdrop
{
public:
    FNWall12_1644(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL12
        manager.frame->back_instances[BACK_ID_FN_WALL12].push_back(this);
#endif
        image = get_internal_image(11065);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall12_1644(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall12_1644(x, y);
}
class FNWall13_1645 : public Backdrop
{
public:
    FNWall13_1645(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall13", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL13
        manager.frame->back_instances[BACK_ID_FN_WALL13].push_back(this);
#endif
        image = get_internal_image(11066);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall13_1645(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall13_1645(x, y);
}
class FNWall15_1646 : public Backdrop
{
public:
    FNWall15_1646(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall15", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL15
        manager.frame->back_instances[BACK_ID_FN_WALL15].push_back(this);
#endif
        image = get_internal_image(6424);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall15_1646(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall15_1646(x, y);
}
class FNGreenRoof_1647 : public Backdrop
{
public:
    FNGreenRoof_1647(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_GreenRoof", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_GREENROOF
        manager.frame->back_instances[BACK_ID_FN_GREENROOF].push_back(this);
#endif
        image = get_internal_image(1058);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fngreenroof_1647(int x, int y)
{
    return new (Backdrop::pool.create()) FNGreenRoof_1647(x, y);
}
static Image* images_fireworklauncher_1648_0_0[4];
static Direction direction_fireworklauncher_1648_0_0 = {0, 50, 50, 0, -1, images_fireworklauncher_1648_0_0, 4};
static Animation anim_fireworklauncher_1648_0 = {&direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, NULL, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0, &direction_fireworklauncher_1648_0_0};
static Animation * anim_array_fireworklauncher_1648[1] = {&anim_fireworklauncher_1648_0};
static Animations anim_fireworklauncher_1648 = {1, &anim_array_fireworklauncher_1648[0]};
static bool anim_fireworklauncher_1648_initialized;
class FireworkLauncher_1648 : public Active
{
public:
    FireworkLauncher_1648(int x, int y) : Active(x, y, FireworkLauncher_1648_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FireworkLauncher", 16);
#endif
        set_visible(false);
        this->animations = &anim_fireworklauncher_1648;
        if (!anim_fireworklauncher_1648_initialized) {
            anim_fireworklauncher_1648_initialized = true;
            images_fireworklauncher_1648_0_0[0] = get_internal_image(1712);
            images_fireworklauncher_1648_0_0[1] = get_internal_image(3080);
            images_fireworklauncher_1648_0_0[2] = get_internal_image(5280);
            images_fireworklauncher_1648_0_0[3] = get_internal_image(3081);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fireworklauncher_1648(int x, int y)
{
    return new (Active::pool.create()) FireworkLauncher_1648(x, y);
}
class FNSignHolder_1649 : public Backdrop
{
public:
    FNSignHolder_1649(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_SignHolder", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_SIGNHOLDER
        manager.frame->back_instances[BACK_ID_FN_SIGNHOLDER].push_back(this);
#endif
        image = get_internal_image(8437);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnsignholder_1649(int x, int y)
{
    return new (Backdrop::pool.create()) FNSignHolder_1649(x, y);
}
static Image* images_largesign1_1650_0_0[6];
static Direction direction_largesign1_1650_0_0 = {0, 70, 70, 0, -1, images_largesign1_1650_0_0, 6};
static Image* images_largesign1_1650_0_8[2];
static Direction direction_largesign1_1650_0_8 = {8, 50, 50, 0, 1, images_largesign1_1650_0_8, 2};
static Animation anim_largesign1_1650_0 = {&direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, NULL, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, &direction_largesign1_1650_0_8, NULL, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0, &direction_largesign1_1650_0_0};
static Animation * anim_array_largesign1_1650[1] = {&anim_largesign1_1650_0};
static Animations anim_largesign1_1650 = {1, &anim_array_largesign1_1650[0]};
static bool anim_largesign1_1650_initialized;
class LargeSign1_1650 : public Active
{
public:
    LargeSign1_1650(int x, int y) : Active(x, y, LargeSign1_1650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 1", 12);
#endif
        this->animations = &anim_largesign1_1650;
        if (!anim_largesign1_1650_initialized) {
            anim_largesign1_1650_initialized = true;
            images_largesign1_1650_0_0[0] = get_internal_image(8440);
            images_largesign1_1650_0_0[1] = get_internal_image(8444);
            images_largesign1_1650_0_0[2] = get_internal_image(8445);
            images_largesign1_1650_0_0[3] = get_internal_image(8441);
            images_largesign1_1650_0_0[4] = get_internal_image(8445);
            images_largesign1_1650_0_0[5] = get_internal_image(8444);
            images_largesign1_1650_0_8[0] = get_internal_image(6657);
            images_largesign1_1650_0_8[1] = get_internal_image(1046);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign1_1650(int x, int y)
{
    return new (Active::pool.create()) LargeSign1_1650(x, y);
}
static Image* images_largesign2_1651_0_0[6];
static Direction direction_largesign2_1651_0_0 = {0, 70, 70, 0, -1, images_largesign2_1651_0_0, 6};
static Animation anim_largesign2_1651_0 = {&direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, NULL, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0, &direction_largesign2_1651_0_0};
static Animation * anim_array_largesign2_1651[1] = {&anim_largesign2_1651_0};
static Animations anim_largesign2_1651 = {1, &anim_array_largesign2_1651[0]};
static bool anim_largesign2_1651_initialized;
class LargeSign2_1651 : public Active
{
public:
    LargeSign2_1651(int x, int y) : Active(x, y, LargeSign2_1651_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 2", 12);
#endif
        this->animations = &anim_largesign2_1651;
        if (!anim_largesign2_1651_initialized) {
            anim_largesign2_1651_initialized = true;
            images_largesign2_1651_0_0[0] = get_internal_image(8438);
            images_largesign2_1651_0_0[1] = get_internal_image(8439);
            images_largesign2_1651_0_0[2] = get_internal_image(8443);
            images_largesign2_1651_0_0[3] = get_internal_image(8442);
            images_largesign2_1651_0_0[4] = get_internal_image(8443);
            images_largesign2_1651_0_0[5] = get_internal_image(8439);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign2_1651(int x, int y)
{
    return new (Active::pool.create()) LargeSign2_1651(x, y);
}
static Image* images_gimmickdragontunnel1_1652_0_0[1];
static Direction direction_gimmickdragontunnel1_1652_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnel1_1652_0_0, 1};
static Animation anim_gimmickdragontunnel1_1652_0 = {&direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, NULL, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0, &direction_gimmickdragontunnel1_1652_0_0};
static Animation * anim_array_gimmickdragontunnel1_1652[1] = {&anim_gimmickdragontunnel1_1652_0};
static Animations anim_gimmickdragontunnel1_1652 = {1, &anim_array_gimmickdragontunnel1_1652[0]};
static bool anim_gimmickdragontunnel1_1652_initialized;
class GimmickDragonTunnel1_1652 : public Active
{
public:
    GimmickDragonTunnel1_1652(int x, int y) : Active(x, y, GimmickDragonTunnel1_1652_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 1", 22);
#endif
        this->animations = &anim_gimmickdragontunnel1_1652;
        if (!anim_gimmickdragontunnel1_1652_initialized) {
            anim_gimmickdragontunnel1_1652_initialized = true;
            images_gimmickdragontunnel1_1652_0_0[0] = get_internal_image(8446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 4);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickdragontunnel1_1652(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel1_1652(x, y);
}
static Image* images_gimmickdragontunnelhead_1653_0_0[1];
static Direction direction_gimmickdragontunnelhead_1653_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnelhead_1653_0_0, 1};
static Animation anim_gimmickdragontunnelhead_1653_0 = {&direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, NULL, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0, &direction_gimmickdragontunnelhead_1653_0_0};
static Animation * anim_array_gimmickdragontunnelhead_1653[1] = {&anim_gimmickdragontunnelhead_1653_0};
static Animations anim_gimmickdragontunnelhead_1653 = {1, &anim_array_gimmickdragontunnelhead_1653[0]};
static bool anim_gimmickdragontunnelhead_1653_initialized;
class GimmickDragonTunnelHead_1653 : public Active
{
public:
    GimmickDragonTunnelHead_1653(int x, int y) : Active(x, y, GimmickDragonTunnelHead_1653_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelHead", 24);
#endif
        this->animations = &anim_gimmickdragontunnelhead_1653;
        if (!anim_gimmickdragontunnelhead_1653_initialized) {
            anim_gimmickdragontunnelhead_1653_initialized = true;
            images_gimmickdragontunnelhead_1653_0_0[0] = get_internal_image(297);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelhead_1653(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelHead_1653(x, y);
}
static Image* images_gimmickdragontunnel2_1654_0_0[1];
static Direction direction_gimmickdragontunnel2_1654_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnel2_1654_0_0, 1};
static Animation anim_gimmickdragontunnel2_1654_0 = {&direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, NULL, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0, &direction_gimmickdragontunnel2_1654_0_0};
static Animation * anim_array_gimmickdragontunnel2_1654[1] = {&anim_gimmickdragontunnel2_1654_0};
static Animations anim_gimmickdragontunnel2_1654 = {1, &anim_array_gimmickdragontunnel2_1654[0]};
static bool anim_gimmickdragontunnel2_1654_initialized;
class GimmickDragonTunnel2_1654 : public Active
{
public:
    GimmickDragonTunnel2_1654(int x, int y) : Active(x, y, GimmickDragonTunnel2_1654_type)
    {
        // qualifiers: 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 2", 22);
#endif
        this->animations = &anim_gimmickdragontunnel2_1654;
        if (!anim_gimmickdragontunnel2_1654_initialized) {
            anim_gimmickdragontunnel2_1654_initialized = true;
            images_gimmickdragontunnel2_1654_0_0[0] = get_internal_image(8446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 4);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickdragontunnel2_1654(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel2_1654(x, y);
}
static Image* images_gimmickdragontunnelhead2_1655_0_0[1];
static Direction direction_gimmickdragontunnelhead2_1655_0_0 = {0, 50, 50, 0, 1, images_gimmickdragontunnelhead2_1655_0_0, 1};
static Animation anim_gimmickdragontunnelhead2_1655_0 = {&direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, NULL, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0, &direction_gimmickdragontunnelhead2_1655_0_0};
static Animation * anim_array_gimmickdragontunnelhead2_1655[1] = {&anim_gimmickdragontunnelhead2_1655_0};
static Animations anim_gimmickdragontunnelhead2_1655 = {1, &anim_array_gimmickdragontunnelhead2_1655[0]};
static bool anim_gimmickdragontunnelhead2_1655_initialized;
class GimmickDragonTunnelHead2_1655 : public Active
{
public:
    GimmickDragonTunnelHead2_1655(int x, int y) : Active(x, y, GimmickDragonTunnelHead2_1655_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelHead 2", 26);
#endif
        this->animations = &anim_gimmickdragontunnelhead2_1655;
        if (!anim_gimmickdragontunnelhead2_1655_initialized) {
            anim_gimmickdragontunnelhead2_1655_initialized = true;
            images_gimmickdragontunnelhead2_1655_0_0[0] = get_internal_image(2622);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelhead2_1655(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelHead2_1655(x, y);
}
class FNClothesline_1656 : public Backdrop
{
public:
    FNClothesline_1656(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Clothesline", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_CLOTHESLINE
        manager.frame->back_instances[BACK_ID_FN_CLOTHESLINE].push_back(this);
#endif
        image = get_internal_image(5122);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnclothesline_1656(int x, int y)
{
    return new (Backdrop::pool.create()) FNClothesline_1656(x, y);
}
class BackWall2_1657 : public Backdrop
{
public:
    BackWall2_1657(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Back wall 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACK_WALL_2
        manager.frame->back_instances[BACK_ID_BACK_WALL_2].push_back(this);
#endif
        image = get_internal_image(4362);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backwall2_1657(int x, int y)
{
    return new (Backdrop::pool.create()) BackWall2_1657(x, y);
}
class FNBackWall5_1658 : public Backdrop
{
public:
    FNBackWall5_1658(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL5
        manager.frame->back_instances[BACK_ID_FN_BACKWALL5].push_back(this);
#endif
        image = get_internal_image(3084);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall5_1658(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall5_1658(x, y);
}
class FerrisWheelBase2_1659 : public Backdrop
{
public:
    FerrisWheelBase2_1659(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FerrisWheel_Base 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FERRISWHEEL_BASE_2
        manager.frame->back_instances[BACK_ID_FERRISWHEEL_BASE_2].push_back(this);
#endif
        image = get_internal_image(6425);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ferriswheelbase2_1659(int x, int y)
{
    return new (Backdrop::pool.create()) FerrisWheelBase2_1659(x, y);
}
class FNBackWall1_1660 : public Backdrop
{
public:
    FNBackWall1_1660(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL1
        manager.frame->back_instances[BACK_ID_FN_BACKWALL1].push_back(this);
#endif
        image = get_internal_image(101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall1_1660(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall1_1660(x, y);
}
class FNRedColumnBack_1661 : public Backdrop
{
public:
    FNRedColumnBack_1661(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RedColumn_back", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_REDCOLUMN_BACK
        manager.frame->back_instances[BACK_ID_FN_REDCOLUMN_BACK].push_back(this);
#endif
        image = get_internal_image(11090);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnredcolumnback_1661(int x, int y)
{
    return new (Backdrop::pool.create()) FNRedColumnBack_1661(x, y);
}
class FNBackWall4_1662 : public Backdrop
{
public:
    FNBackWall4_1662(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL4
        manager.frame->back_instances[BACK_ID_FN_BACKWALL4].push_back(this);
#endif
        image = get_internal_image(4340);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall4_1662(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall4_1662(x, y);
}
class FNBackWall6_1663 : public Backdrop
{
public:
    FNBackWall6_1663(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL6
        manager.frame->back_instances[BACK_ID_FN_BACKWALL6].push_back(this);
#endif
        image = get_internal_image(3032);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall6_1663(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall6_1663(x, y);
}
class FNFloor8_1664 : public Backdrop
{
public:
    FNFloor8_1664(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR8
        manager.frame->back_instances[BACK_ID_FN_FLOOR8].push_back(this);
#endif
        image = get_internal_image(1307);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor8_1664(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor8_1664(x, y);
}
class FNFloor6_1665 : public Backdrop
{
public:
    FNFloor6_1665(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR6
        manager.frame->back_instances[BACK_ID_FN_FLOOR6].push_back(this);
#endif
        image = get_internal_image(1229);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnfloor6_1665(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor6_1665(x, y);
}
class Rooftop5_1666 : public Backdrop
{
public:
    Rooftop5_1666(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Rooftop 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ROOFTOP_5
        manager.frame->back_instances[BACK_ID_ROOFTOP_5].push_back(this);
#endif
        image = get_internal_image(6239);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rooftop5_1666(int x, int y)
{
    return new (Backdrop::pool.create()) Rooftop5_1666(x, y);
}
class Rooftop4_1667 : public Backdrop
{
public:
    Rooftop4_1667(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Rooftop 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ROOFTOP_4
        manager.frame->back_instances[BACK_ID_ROOFTOP_4].push_back(this);
#endif
        image = get_internal_image(6247);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rooftop4_1667(int x, int y)
{
    return new (Backdrop::pool.create()) Rooftop4_1667(x, y);
}
class Floor26_1668 : public Backdrop
{
public:
    Floor26_1668(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 26", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_26
        manager.frame->back_instances[BACK_ID_FLOOR_26].push_back(this);
#endif
        image = get_internal_image(6377);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor26_1668(int x, int y)
{
    return new (Backdrop::pool.create()) Floor26_1668(x, y);
}
class Floor25_1669 : public Backdrop
{
public:
    Floor25_1669(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 25", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_25
        manager.frame->back_instances[BACK_ID_FLOOR_25].push_back(this);
#endif
        image = get_internal_image(6426);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor25_1669(int x, int y)
{
    return new (Backdrop::pool.create()) Floor25_1669(x, y);
}
class FNApartmentWall1_1670 : public Backdrop
{
public:
    FNApartmentWall1_1670(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL1
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL1].push_back(this);
#endif
        image = get_internal_image(11094);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall1_1670(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall1_1670(x, y);
}
class FNApartmentWindow_1671 : public Backdrop
{
public:
    FNApartmentWindow_1671(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWindow", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWINDOW
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWINDOW].push_back(this);
#endif
        image = get_internal_image(11093);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwindow_1671(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWindow_1671(x, y);
}
class Floor34_1672 : public Backdrop
{
public:
    Floor34_1672(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 34", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_34
        manager.frame->back_instances[BACK_ID_FLOOR_34].push_back(this);
#endif
        image = get_internal_image(5787);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor34_1672(int x, int y)
{
    return new (Backdrop::pool.create()) Floor34_1672(x, y);
}
class FNRooftop3_1673 : public Backdrop
{
public:
    FNRooftop3_1673(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP3
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP3].push_back(this);
#endif
        image = get_internal_image(6815);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop3_1673(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop3_1673(x, y);
}
class FNFloor12_1674 : public Backdrop
{
public:
    FNFloor12_1674(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR12
        manager.frame->back_instances[BACK_ID_FN_FLOOR12].push_back(this);
#endif
        image = get_internal_image(1737);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor12_1674(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor12_1674(x, y);
}
class FNFloor14_1675 : public Backdrop
{
public:
    FNFloor14_1675(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR14
        manager.frame->back_instances[BACK_ID_FN_FLOOR14].push_back(this);
#endif
        image = get_internal_image(1162);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor14_1675(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor14_1675(x, y);
}
class FNFloor17_1676 : public Backdrop
{
public:
    FNFloor17_1676(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR17
        manager.frame->back_instances[BACK_ID_FN_FLOOR17].push_back(this);
#endif
        image = get_internal_image(1774);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor17_1676(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor17_1676(x, y);
}
class FNLadder_1677 : public Backdrop
{
public:
    FNLadder_1677(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_LADDER
        manager.frame->back_instances[BACK_ID_FN_LADDER].push_back(this);
#endif
        image = get_internal_image(508);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_fnladder_1677(int x, int y)
{
    return new (Backdrop::pool.create()) FNLadder_1677(x, y);
}
class FNBackWall3_1678 : public Backdrop
{
public:
    FNBackWall3_1678(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackWall3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKWALL3
        manager.frame->back_instances[BACK_ID_FN_BACKWALL3].push_back(this);
#endif
        image = get_internal_image(3078);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackwall3_1678(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackWall3_1678(x, y);
}
class FerrisWheelBase_1679 : public Backdrop
{
public:
    FerrisWheelBase_1679(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FerrisWheel_Base", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FERRISWHEEL_BASE
        manager.frame->back_instances[BACK_ID_FERRISWHEEL_BASE].push_back(this);
#endif
        image = get_internal_image(6270);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ferriswheelbase_1679(int x, int y)
{
    return new (Backdrop::pool.create()) FerrisWheelBase_1679(x, y);
}
class FNWall21_1680 : public Backdrop
{
public:
    FNWall21_1680(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall21", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL21
        manager.frame->back_instances[BACK_ID_FN_WALL21].push_back(this);
#endif
        image = get_internal_image(4298);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall21_1680(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall21_1680(x, y);
}
class FNBackHedge_1681 : public Backdrop
{
public:
    FNBackHedge_1681(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BackHedge", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BACKHEDGE
        manager.frame->back_instances[BACK_ID_FN_BACKHEDGE].push_back(this);
#endif
        image = get_internal_image(4301);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbackhedge_1681(int x, int y)
{
    return new (Backdrop::pool.create()) FNBackHedge_1681(x, y);
}
class FNFloor20_1682 : public Backdrop
{
public:
    FNFloor20_1682(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR20
        manager.frame->back_instances[BACK_ID_FN_FLOOR20].push_back(this);
#endif
        image = get_internal_image(2865);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor20_1682(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor20_1682(x, y);
}
class FNWall14_1683 : public Backdrop
{
public:
    FNWall14_1683(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall14", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL14
        manager.frame->back_instances[BACK_ID_FN_WALL14].push_back(this);
#endif
        image = get_internal_image(11097);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall14_1683(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall14_1683(x, y);
}
class FNWall16_1684 : public Backdrop
{
public:
    FNWall16_1684(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall16", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL16
        manager.frame->back_instances[BACK_ID_FN_WALL16].push_back(this);
#endif
        image = get_internal_image(3460);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall16_1684(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall16_1684(x, y);
}
class FNWall6_1685 : public Backdrop
{
public:
    FNWall6_1685(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL6
        manager.frame->back_instances[BACK_ID_FN_WALL6].push_back(this);
#endif
        image = get_internal_image(11092);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall6_1685(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall6_1685(x, y);
}
class FNWall7_1686 : public Backdrop
{
public:
    FNWall7_1686(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL7
        manager.frame->back_instances[BACK_ID_FN_WALL7].push_back(this);
#endif
        image = get_internal_image(3001);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall7_1686(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall7_1686(x, y);
}
class FNWall5_1687 : public Backdrop
{
public:
    FNWall5_1687(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL5
        manager.frame->back_instances[BACK_ID_FN_WALL5].push_back(this);
#endif
        image = get_internal_image(4339);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnwall5_1687(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall5_1687(x, y);
}
class FNRedColumn_1688 : public Backdrop
{
public:
    FNRedColumn_1688(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RedColumn", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_REDCOLUMN
        manager.frame->back_instances[BACK_ID_FN_REDCOLUMN].push_back(this);
#endif
        image = get_internal_image(11089);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnredcolumn_1688(int x, int y)
{
    return new (Backdrop::pool.create()) FNRedColumn_1688(x, y);
}
class Floor33_1689 : public Backdrop
{
public:
    Floor33_1689(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 33", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_33
        manager.frame->back_instances[BACK_ID_FLOOR_33].push_back(this);
#endif
        image = get_internal_image(6379);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor33_1689(int x, int y)
{
    return new (Backdrop::pool.create()) Floor33_1689(x, y);
}
class Floor21_1690 : public Backdrop
{
public:
    Floor21_1690(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 21", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_21
        manager.frame->back_instances[BACK_ID_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(1);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor21_1690(int x, int y)
{
    return new (Backdrop::pool.create()) Floor21_1690(x, y);
}
class FNApartmentWall3_1691 : public Backdrop
{
public:
    FNApartmentWall3_1691(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL3
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL3].push_back(this);
#endif
        image = get_internal_image(11095);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall3_1691(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall3_1691(x, y);
}
class FNApartmentWall2_1692 : public Backdrop
{
public:
    FNApartmentWall2_1692(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_ApartmentWall2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_APARTMENTWALL2
        manager.frame->back_instances[BACK_ID_FN_APARTMENTWALL2].push_back(this);
#endif
        image = get_internal_image(11096);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnapartmentwall2_1692(int x, int y)
{
    return new (Backdrop::pool.create()) FNApartmentWall2_1692(x, y);
}
class FNSoil_1693 : public Backdrop
{
public:
    FNSoil_1693(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Soil", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_SOIL
        manager.frame->back_instances[BACK_ID_FN_SOIL].push_back(this);
#endif
        image = get_internal_image(4300);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnsoil_1693(int x, int y)
{
    return new (Backdrop::pool.create()) FNSoil_1693(x, y);
}
class Floor5_1694 : public Backdrop
{
public:
    Floor5_1694(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 5", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_5
        manager.frame->back_instances[BACK_ID_FLOOR_5].push_back(this);
#endif
        image = get_internal_image(6243);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_floor5_1694(int x, int y)
{
    return new (Backdrop::pool.create()) Floor5_1694(x, y);
}
class Floor7_1695 : public Backdrop
{
public:
    Floor7_1695(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 7", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_7
        manager.frame->back_instances[BACK_ID_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(6296);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_floor7_1695(int x, int y)
{
    return new (Backdrop::pool.create()) Floor7_1695(x, y);
}
class Floor3_1696 : public Backdrop
{
public:
    Floor3_1696(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 3", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_3
        manager.frame->back_instances[BACK_ID_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(6246);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor3_1696(int x, int y)
{
    return new (Backdrop::pool.create()) Floor3_1696(x, y);
}
class Floor1_1697 : public Backdrop
{
public:
    Floor1_1697(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 1", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_1
        manager.frame->back_instances[BACK_ID_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(1710);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor1_1697(int x, int y)
{
    return new (Backdrop::pool.create()) Floor1_1697(x, y);
}
class Floor4_1698 : public Backdrop
{
public:
    Floor4_1698(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 4", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_4
        manager.frame->back_instances[BACK_ID_FLOOR_4].push_back(this);
#endif
        image = get_internal_image(1463);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor4_1698(int x, int y)
{
    return new (Backdrop::pool.create()) Floor4_1698(x, y);
}
class FNFloor27_1699 : public Backdrop
{
public:
    FNFloor27_1699(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor27", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR27
        manager.frame->back_instances[BACK_ID_FN_FLOOR27].push_back(this);
#endif
        image = get_internal_image(11070);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor27_1699(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor27_1699(x, y);
}
class FNFloor28_1700 : public Backdrop
{
public:
    FNFloor28_1700(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor28", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR28
        manager.frame->back_instances[BACK_ID_FN_FLOOR28].push_back(this);
#endif
        image = get_internal_image(11071);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor28_1700(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor28_1700(x, y);
}
class FNRooftop1_1701 : public Backdrop
{
public:
    FNRooftop1_1701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP1
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP1].push_back(this);
#endif
        image = get_internal_image(6420);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop1_1701(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop1_1701(x, y);
}
class FNRooftop2_1702 : public Backdrop
{
public:
    FNRooftop2_1702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Rooftop2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_ROOFTOP2
        manager.frame->back_instances[BACK_ID_FN_ROOFTOP2].push_back(this);
#endif
        image = get_internal_image(6814);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnrooftop2_1702(int x, int y)
{
    return new (Backdrop::pool.create()) FNRooftop2_1702(x, y);
}
class FNFloor9_1703 : public Backdrop
{
public:
    FNFloor9_1703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR9
        manager.frame->back_instances[BACK_ID_FN_FLOOR9].push_back(this);
#endif
        image = get_internal_image(1211);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor9_1703(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor9_1703(x, y);
}
class GimmickRollingArchBack_1704 : public Backdrop
{
public:
    GimmickRollingArchBack_1704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArchBack", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_ROLLINGARCHBACK
        manager.frame->back_instances[BACK_ID_GIMMICK_ROLLINGARCHBACK].push_back(this);
#endif
        image = get_internal_image(11098);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickrollingarchback_1704(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickRollingArchBack_1704(x, y);
}
class FNFloor11_1705 : public Backdrop
{
public:
    FNFloor11_1705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR11
        manager.frame->back_instances[BACK_ID_FN_FLOOR11].push_back(this);
#endif
        image = get_internal_image(11086);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor11_1705(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor11_1705(x, y);
}
class FNFloor13_1706 : public Backdrop
{
public:
    FNFloor13_1706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR13
        manager.frame->back_instances[BACK_ID_FN_FLOOR13].push_back(this);
#endif
        image = get_internal_image(1099);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor13_1706(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor13_1706(x, y);
}
class FNFloor10_1707 : public Backdrop
{
public:
    FNFloor10_1707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR10
        manager.frame->back_instances[BACK_ID_FN_FLOOR10].push_back(this);
#endif
        image = get_internal_image(1266);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor10_1707(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor10_1707(x, y);
}
