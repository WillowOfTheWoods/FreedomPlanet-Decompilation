#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_enemybullet_2111_0_0[2];
static Direction direction_enemybullet_2111_0_0 = {0, 25, 25, 0, -1, images_enemybullet_2111_0_0, 2};
static Animation anim_enemybullet_2111_0 = {&direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, NULL, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0, &direction_enemybullet_2111_0_0};
static Animation * anim_array_enemybullet_2111[1] = {&anim_enemybullet_2111_0};
static Animations anim_enemybullet_2111 = {1, &anim_array_enemybullet_2111[0]};
static bool anim_enemybullet_2111_initialized;
class EnemyBullet_2111 : public Active
{
public:
    EnemyBullet_2111(int x, int y) : Active(x, y, EnemyBullet_2111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Bullet", 12);
#endif
        this->animations = &anim_enemybullet_2111;
        if (!anim_enemybullet_2111_initialized) {
            anim_enemybullet_2111_initialized = true;
            images_enemybullet_2111_0_0[0] = get_internal_image(9220);
            images_enemybullet_2111_0_0[1] = get_internal_image(8988);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 5);
    }
};
FrameObject * create_enemybullet_2111(int x, int y)
{
    return new (Active::pool.create()) EnemyBullet_2111(x, y);
}
static Image* images_switchdoor_2112_0_0[1];
static Direction direction_switchdoor_2112_0_0 = {0, 50, 50, 0, 1, images_switchdoor_2112_0_0, 1};
static Animation anim_switchdoor_2112_0 = {&direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, NULL, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0, &direction_switchdoor_2112_0_0};
static Animation * anim_array_switchdoor_2112[1] = {&anim_switchdoor_2112_0};
static Animations anim_switchdoor_2112 = {1, &anim_array_switchdoor_2112[0]};
static bool anim_switchdoor_2112_initialized;
class SwitchDoor_2112 : public Active
{
public:
    SwitchDoor_2112(int x, int y) : Active(x, y, SwitchDoor_2112_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_2112;
        if (!anim_switchdoor_2112_initialized) {
            anim_switchdoor_2112_initialized = true;
            images_switchdoor_2112_0_0[0] = get_internal_image(1095);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_2112(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_2112(x, y);
}
static Image* images_switchplatform_2113_0_0[1];
static Direction direction_switchplatform_2113_0_0 = {0, 50, 50, 0, 1, images_switchplatform_2113_0_0, 1};
static Animation anim_switchplatform_2113_0 = {&direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, NULL, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0, &direction_switchplatform_2113_0_0};
static Animation * anim_array_switchplatform_2113[1] = {&anim_switchplatform_2113_0};
static Animations anim_switchplatform_2113 = {1, &anim_array_switchplatform_2113[0]};
static bool anim_switchplatform_2113_initialized;
class SwitchPlatform_2113 : public Active
{
public:
    SwitchPlatform_2113(int x, int y) : Active(x, y, SwitchPlatform_2113_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Platform", 15);
#endif
        set_visible(false);
        this->animations = &anim_switchplatform_2113;
        if (!anim_switchplatform_2113_initialized) {
            anim_switchplatform_2113_initialized = true;
            images_switchplatform_2113_0_0[0] = get_internal_image(4505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_switchplatform_2113(int x, int y)
{
    return new (Active::pool.create()) SwitchPlatform_2113(x, y);
}
static Image* images_levelshipname1_2114_0_0[1];
static Direction direction_levelshipname1_2114_0_0 = {0, 50, 50, 0, 1, images_levelshipname1_2114_0_0, 1};
static Animation anim_levelshipname1_2114_0 = {&direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, NULL, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0, &direction_levelshipname1_2114_0_0};
static Animation * anim_array_levelshipname1_2114[1] = {&anim_levelshipname1_2114_0};
static Animations anim_levelshipname1_2114 = {1, &anim_array_levelshipname1_2114[0]};
static bool anim_levelshipname1_2114_initialized;
class LevelShipName1_2114 : public Active
{
public:
    LevelShipName1_2114(int x, int y) : Active(x, y, LevelShipName1_2114_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 1", 16);
#endif
        this->animations = &anim_levelshipname1_2114;
        if (!anim_levelshipname1_2114_initialized) {
            anim_levelshipname1_2114_initialized = true;
            images_levelshipname1_2114_0_0[0] = get_internal_image(6019);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname1_2114(int x, int y)
{
    return new (Active::pool.create()) LevelShipName1_2114(x, y);
}
static Image* images_levelshipname2_2115_0_0[1];
static Direction direction_levelshipname2_2115_0_0 = {0, 50, 50, 0, 1, images_levelshipname2_2115_0_0, 1};
static Animation anim_levelshipname2_2115_0 = {&direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, NULL, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0, &direction_levelshipname2_2115_0_0};
static Animation * anim_array_levelshipname2_2115[1] = {&anim_levelshipname2_2115_0};
static Animations anim_levelshipname2_2115 = {1, &anim_array_levelshipname2_2115[0]};
static bool anim_levelshipname2_2115_initialized;
class LevelShipName2_2115 : public Active
{
public:
    LevelShipName2_2115(int x, int y) : Active(x, y, LevelShipName2_2115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 2", 16);
#endif
        this->animations = &anim_levelshipname2_2115;
        if (!anim_levelshipname2_2115_initialized) {
            anim_levelshipname2_2115_initialized = true;
            images_levelshipname2_2115_0_0[0] = get_internal_image(6018);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname2_2115(int x, int y)
{
    return new (Active::pool.create()) LevelShipName2_2115(x, y);
}
static Image* images_levelshipname3_2116_0_0[1];
static Direction direction_levelshipname3_2116_0_0 = {0, 50, 50, 0, 1, images_levelshipname3_2116_0_0, 1};
static Animation anim_levelshipname3_2116_0 = {&direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, NULL, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0, &direction_levelshipname3_2116_0_0};
static Animation * anim_array_levelshipname3_2116[1] = {&anim_levelshipname3_2116_0};
static Animations anim_levelshipname3_2116 = {1, &anim_array_levelshipname3_2116[0]};
static bool anim_levelshipname3_2116_initialized;
class LevelShipName3_2116 : public Active
{
public:
    LevelShipName3_2116(int x, int y) : Active(x, y, LevelShipName3_2116_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ShipName 3", 16);
#endif
        this->animations = &anim_levelshipname3_2116;
        if (!anim_levelshipname3_2116_initialized) {
            anim_levelshipname3_2116_initialized = true;
            images_levelshipname3_2116_0_0[0] = get_internal_image(6020);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelshipname3_2116(int x, int y)
{
    return new (Active::pool.create()) LevelShipName3_2116(x, y);
}
static Image* images_bosskujackertail_2117_0_0[1];
static Direction direction_bosskujackertail_2117_0_0 = {0, 50, 50, 0, 1, images_bosskujackertail_2117_0_0, 1};
static Image* images_bosskujackertail_2117_0_1[8];
static Direction direction_bosskujackertail_2117_0_1 = {1, 25, 25, 0, -1, images_bosskujackertail_2117_0_1, 8};
static Image* images_bosskujackertail_2117_0_2[2];
static Direction direction_bosskujackertail_2117_0_2 = {2, 50, 50, 0, -1, images_bosskujackertail_2117_0_2, 2};
static Image* images_bosskujackertail_2117_0_3[4];
static Direction direction_bosskujackertail_2117_0_3 = {3, 25, 25, 0, -1, images_bosskujackertail_2117_0_3, 4};
static Image* images_bosskujackertail_2117_0_31[2];
static Direction direction_bosskujackertail_2117_0_31 = {31, 50, 50, 0, 1, images_bosskujackertail_2117_0_31, 2};
static Animation anim_bosskujackertail_2117_0 = {&direction_bosskujackertail_2117_0_0, &direction_bosskujackertail_2117_0_1, &direction_bosskujackertail_2117_0_2, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, &direction_bosskujackertail_2117_0_3, NULL, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31, &direction_bosskujackertail_2117_0_31};
static Image* images_bosskujackertail_2117_10_0[1];
static Direction direction_bosskujackertail_2117_10_0 = {0, 50, 50, 0, -1, images_bosskujackertail_2117_10_0, 1};
static Animation anim_bosskujackertail_2117_10 = {&direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, NULL, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0, &direction_bosskujackertail_2117_10_0};
static Image* images_bosskujackertail_2117_11_0[5];
static Direction direction_bosskujackertail_2117_11_0 = {0, 50, 50, 0, -1, images_bosskujackertail_2117_11_0, 5};
static Image* images_bosskujackertail_2117_11_1[5];
static Direction direction_bosskujackertail_2117_11_1 = {1, 50, 50, 0, -1, images_bosskujackertail_2117_11_1, 5};
static Animation anim_bosskujackertail_2117_11 = {&direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_1, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0, &direction_bosskujackertail_2117_11_0};
static Animation * anim_array_bosskujackertail_2117[12] = {&anim_bosskujackertail_2117_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackertail_2117_10, &anim_bosskujackertail_2117_11};
static Animations anim_bosskujackertail_2117 = {12, &anim_array_bosskujackertail_2117[0]};
static bool anim_bosskujackertail_2117_initialized;
class BossKujackerTail_2117 : public Active
{
public:
    BossKujackerTail_2117(int x, int y) : Active(x, y, BossKujackerTail_2117_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerTail", 17);
#endif
        this->animations = &anim_bosskujackertail_2117;
        if (!anim_bosskujackertail_2117_initialized) {
            anim_bosskujackertail_2117_initialized = true;
            images_bosskujackertail_2117_0_0[0] = get_internal_image(11889);
            images_bosskujackertail_2117_0_1[0] = get_internal_image(11901);
            images_bosskujackertail_2117_0_1[1] = get_internal_image(11901);
            images_bosskujackertail_2117_0_1[2] = get_internal_image(11901);
            images_bosskujackertail_2117_0_1[3] = get_internal_image(11890);
            images_bosskujackertail_2117_0_1[4] = get_internal_image(11902);
            images_bosskujackertail_2117_0_1[5] = get_internal_image(11902);
            images_bosskujackertail_2117_0_1[6] = get_internal_image(11902);
            images_bosskujackertail_2117_0_1[7] = get_internal_image(11890);
            images_bosskujackertail_2117_0_2[0] = get_internal_image(11903);
            images_bosskujackertail_2117_0_2[1] = get_internal_image(11891);
            images_bosskujackertail_2117_0_3[0] = get_internal_image(11904);
            images_bosskujackertail_2117_0_3[1] = get_internal_image(11892);
            images_bosskujackertail_2117_0_3[2] = get_internal_image(11905);
            images_bosskujackertail_2117_0_3[3] = get_internal_image(11892);
            images_bosskujackertail_2117_0_31[0] = get_internal_image(11900);
            images_bosskujackertail_2117_0_31[1] = get_internal_image(11889);
            images_bosskujackertail_2117_10_0[0] = get_internal_image(11893);
            images_bosskujackertail_2117_11_0[0] = get_internal_image(11894);
            images_bosskujackertail_2117_11_0[1] = get_internal_image(11895);
            images_bosskujackertail_2117_11_0[2] = get_internal_image(11896);
            images_bosskujackertail_2117_11_0[3] = get_internal_image(11897);
            images_bosskujackertail_2117_11_0[4] = get_internal_image(11898);
            images_bosskujackertail_2117_11_1[0] = get_internal_image(11899);
            images_bosskujackertail_2117_11_1[1] = get_internal_image(11906);
            images_bosskujackertail_2117_11_1[2] = get_internal_image(11907);
            images_bosskujackertail_2117_11_1[3] = get_internal_image(11908);
            images_bosskujackertail_2117_11_1[4] = get_internal_image(11909);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(1);
        create_alterables();
    }
};
FrameObject * create_bosskujackertail_2117(int x, int y)
{
    return new (Active::pool.create()) BossKujackerTail_2117(x, y);
}
static Image* images_bosskujackerleg2_2118_0_0[2];
static Direction direction_bosskujackerleg2_2118_0_0 = {0, 50, 50, 0, 1, images_bosskujackerleg2_2118_0_0, 2};
static Image* images_bosskujackerleg2_2118_0_1[2];
static Direction direction_bosskujackerleg2_2118_0_1 = {1, 50, 50, 0, -1, images_bosskujackerleg2_2118_0_1, 2};
static Animation anim_bosskujackerleg2_2118_0 = {&direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_1, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0, &direction_bosskujackerleg2_2118_0_0};
static Image* images_bosskujackerleg2_2118_7_0[1];
static Direction direction_bosskujackerleg2_2118_7_0 = {0, 50, 50, 0, -1, images_bosskujackerleg2_2118_7_0, 1};
static Image* images_bosskujackerleg2_2118_7_16[1];
static Direction direction_bosskujackerleg2_2118_7_16 = {16, 50, 50, 0, -1, images_bosskujackerleg2_2118_7_16, 1};
static Animation anim_bosskujackerleg2_2118_7 = {&direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, NULL, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, &direction_bosskujackerleg2_2118_7_16, NULL, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0, &direction_bosskujackerleg2_2118_7_0};
static Image* images_bosskujackerleg2_2118_11_0[1];
static Direction direction_bosskujackerleg2_2118_11_0 = {0, 50, 50, 0, -1, images_bosskujackerleg2_2118_11_0, 1};
static Animation anim_bosskujackerleg2_2118_11 = {&direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, NULL, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0, &direction_bosskujackerleg2_2118_11_0};
static Animation * anim_array_bosskujackerleg2_2118[12] = {&anim_bosskujackerleg2_2118_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerleg2_2118_7, NULL, NULL, NULL, &anim_bosskujackerleg2_2118_11};
static Animations anim_bosskujackerleg2_2118 = {12, &anim_array_bosskujackerleg2_2118[0]};
static bool anim_bosskujackerleg2_2118_initialized;
class BossKujackerLeg2_2118 : public Active
{
public:
    BossKujackerLeg2_2118(int x, int y) : Active(x, y, BossKujackerLeg2_2118_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerLeg 2", 18);
#endif
        this->animations = &anim_bosskujackerleg2_2118;
        if (!anim_bosskujackerleg2_2118_initialized) {
            anim_bosskujackerleg2_2118_initialized = true;
            images_bosskujackerleg2_2118_0_0[0] = get_internal_image(11886);
            images_bosskujackerleg2_2118_0_0[1] = get_internal_image(11886);
            images_bosskujackerleg2_2118_0_1[0] = get_internal_image(11888);
            images_bosskujackerleg2_2118_0_1[1] = get_internal_image(11886);
            images_bosskujackerleg2_2118_7_0[0] = get_internal_image(11885);
            images_bosskujackerleg2_2118_7_16[0] = get_internal_image(11884);
            images_bosskujackerleg2_2118_11_0[0] = get_internal_image(6004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerleg2_2118(int x, int y)
{
    return new (Active::pool.create()) BossKujackerLeg2_2118(x, y);
}
static Image* images_bosskujackerleg1_2119_0_0[2];
static Direction direction_bosskujackerleg1_2119_0_0 = {0, 50, 50, 0, 1, images_bosskujackerleg1_2119_0_0, 2};
static Image* images_bosskujackerleg1_2119_0_1[2];
static Direction direction_bosskujackerleg1_2119_0_1 = {1, 50, 50, 0, -1, images_bosskujackerleg1_2119_0_1, 2};
static Animation anim_bosskujackerleg1_2119_0 = {&direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_1, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0, &direction_bosskujackerleg1_2119_0_0};
static Image* images_bosskujackerleg1_2119_7_0[1];
static Direction direction_bosskujackerleg1_2119_7_0 = {0, 50, 50, 0, -1, images_bosskujackerleg1_2119_7_0, 1};
static Image* images_bosskujackerleg1_2119_7_16[1];
static Direction direction_bosskujackerleg1_2119_7_16 = {16, 50, 50, 0, -1, images_bosskujackerleg1_2119_7_16, 1};
static Animation anim_bosskujackerleg1_2119_7 = {&direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, NULL, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, &direction_bosskujackerleg1_2119_7_16, NULL, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0, &direction_bosskujackerleg1_2119_7_0};
static Image* images_bosskujackerleg1_2119_11_0[1];
static Direction direction_bosskujackerleg1_2119_11_0 = {0, 50, 50, 0, -1, images_bosskujackerleg1_2119_11_0, 1};
static Animation anim_bosskujackerleg1_2119_11 = {&direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, NULL, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0, &direction_bosskujackerleg1_2119_11_0};
static Animation * anim_array_bosskujackerleg1_2119[12] = {&anim_bosskujackerleg1_2119_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerleg1_2119_7, NULL, NULL, NULL, &anim_bosskujackerleg1_2119_11};
static Animations anim_bosskujackerleg1_2119 = {12, &anim_array_bosskujackerleg1_2119[0]};
static bool anim_bosskujackerleg1_2119_initialized;
class BossKujackerLeg1_2119 : public Active
{
public:
    BossKujackerLeg1_2119(int x, int y) : Active(x, y, BossKujackerLeg1_2119_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerLeg 1", 18);
#endif
        this->animations = &anim_bosskujackerleg1_2119;
        if (!anim_bosskujackerleg1_2119_initialized) {
            anim_bosskujackerleg1_2119_initialized = true;
            images_bosskujackerleg1_2119_0_0[0] = get_internal_image(11883);
            images_bosskujackerleg1_2119_0_0[1] = get_internal_image(11883);
            images_bosskujackerleg1_2119_0_1[0] = get_internal_image(11887);
            images_bosskujackerleg1_2119_0_1[1] = get_internal_image(11883);
            images_bosskujackerleg1_2119_7_0[0] = get_internal_image(11885);
            images_bosskujackerleg1_2119_7_16[0] = get_internal_image(11884);
            images_bosskujackerleg1_2119_11_0[0] = get_internal_image(6024);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerleg1_2119(int x, int y)
{
    return new (Active::pool.create()) BossKujackerLeg1_2119(x, y);
}
static Image* images_bosskujackerbase_2120_0_0[2];
static Direction direction_bosskujackerbase_2120_0_0 = {0, 50, 50, 0, 1, images_bosskujackerbase_2120_0_0, 2};
static Image* images_bosskujackerbase_2120_0_1[2];
static Direction direction_bosskujackerbase_2120_0_1 = {1, 50, 50, 0, -1, images_bosskujackerbase_2120_0_1, 2};
static Animation anim_bosskujackerbase_2120_0 = {&direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_1, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0, &direction_bosskujackerbase_2120_0_0};
static Image* images_bosskujackerbase_2120_7_0[1];
static Direction direction_bosskujackerbase_2120_7_0 = {0, 50, 50, 0, -1, images_bosskujackerbase_2120_7_0, 1};
static Animation anim_bosskujackerbase_2120_7 = {&direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, NULL, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0, &direction_bosskujackerbase_2120_7_0};
static Image* images_bosskujackerbase_2120_11_0[5];
static Direction direction_bosskujackerbase_2120_11_0 = {0, 50, 50, 0, -1, images_bosskujackerbase_2120_11_0, 5};
static Animation anim_bosskujackerbase_2120_11 = {&direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, NULL, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0, &direction_bosskujackerbase_2120_11_0};
static Animation * anim_array_bosskujackerbase_2120[12] = {&anim_bosskujackerbase_2120_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerbase_2120_7, NULL, NULL, NULL, &anim_bosskujackerbase_2120_11};
static Animations anim_bosskujackerbase_2120 = {12, &anim_array_bosskujackerbase_2120[0]};
static bool anim_bosskujackerbase_2120_initialized;
class BossKujackerBase_2120 : public Active
{
public:
    BossKujackerBase_2120(int x, int y) : Active(x, y, BossKujackerBase_2120_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerBase", 17);
#endif
        this->animations = &anim_bosskujackerbase_2120;
        if (!anim_bosskujackerbase_2120_initialized) {
            anim_bosskujackerbase_2120_initialized = true;
            images_bosskujackerbase_2120_0_0[0] = get_internal_image(12259);
            images_bosskujackerbase_2120_0_0[1] = get_internal_image(12259);
            images_bosskujackerbase_2120_0_1[0] = get_internal_image(12264);
            images_bosskujackerbase_2120_0_1[1] = get_internal_image(12259);
            images_bosskujackerbase_2120_7_0[0] = get_internal_image(12260);
            images_bosskujackerbase_2120_11_0[0] = get_internal_image(12262);
            images_bosskujackerbase_2120_11_0[1] = get_internal_image(12261);
            images_bosskujackerbase_2120_11_0[2] = get_internal_image(12259);
            images_bosskujackerbase_2120_11_0[3] = get_internal_image(12259);
            images_bosskujackerbase_2120_11_0[4] = get_internal_image(12261);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 60);
        alterables->values.set(9, 5);
        alterables->values.set(10, -1);
        alterables->values.set(11, 4);
    }
};
FrameObject * create_bosskujackerbase_2120(int x, int y)
{
    return new (Active::pool.create()) BossKujackerBase_2120(x, y);
}
static Image* images_bosskujackerhead2_2121_0_0[2];
static Direction direction_bosskujackerhead2_2121_0_0 = {0, 50, 50, 0, 1, images_bosskujackerhead2_2121_0_0, 2};
static Image* images_bosskujackerhead2_2121_0_1[2];
static Direction direction_bosskujackerhead2_2121_0_1 = {1, 50, 50, 0, -1, images_bosskujackerhead2_2121_0_1, 2};
static Animation anim_bosskujackerhead2_2121_0 = {&direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_1, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0, &direction_bosskujackerhead2_2121_0_0};
static Image* images_bosskujackerhead2_2121_11_0[3];
static Direction direction_bosskujackerhead2_2121_11_0 = {0, 50, 50, 0, -1, images_bosskujackerhead2_2121_11_0, 3};
static Animation anim_bosskujackerhead2_2121_11 = {&direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, NULL, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0, &direction_bosskujackerhead2_2121_11_0};
static Animation * anim_array_bosskujackerhead2_2121[12] = {&anim_bosskujackerhead2_2121_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerhead2_2121_11};
static Animations anim_bosskujackerhead2_2121 = {12, &anim_array_bosskujackerhead2_2121[0]};
static bool anim_bosskujackerhead2_2121_initialized;
class BossKujackerHead2_2121 : public Active
{
public:
    BossKujackerHead2_2121(int x, int y) : Active(x, y, BossKujackerHead2_2121_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerHead 2", 19);
#endif
        this->animations = &anim_bosskujackerhead2_2121;
        if (!anim_bosskujackerhead2_2121_initialized) {
            anim_bosskujackerhead2_2121_initialized = true;
            images_bosskujackerhead2_2121_0_0[0] = get_internal_image(701);
            images_bosskujackerhead2_2121_0_0[1] = get_internal_image(701);
            images_bosskujackerhead2_2121_0_1[0] = get_internal_image(646);
            images_bosskujackerhead2_2121_0_1[1] = get_internal_image(701);
            images_bosskujackerhead2_2121_11_0[0] = get_internal_image(6032);
            images_bosskujackerhead2_2121_11_0[1] = get_internal_image(6033);
            images_bosskujackerhead2_2121_11_0[2] = get_internal_image(6034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerhead2_2121(int x, int y)
{
    return new (Active::pool.create()) BossKujackerHead2_2121(x, y);
}
static Image* images_bosskujackertailtarget_2122_0_0[1];
static Direction direction_bosskujackertailtarget_2122_0_0 = {0, 50, 50, 0, 1, images_bosskujackertailtarget_2122_0_0, 1};
static Animation anim_bosskujackertailtarget_2122_0 = {&direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, NULL, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0, &direction_bosskujackertailtarget_2122_0_0};
static Image* images_bosskujackertailtarget_2122_11_0[3];
static Direction direction_bosskujackertailtarget_2122_11_0 = {0, 50, 50, 0, -1, images_bosskujackertailtarget_2122_11_0, 3};
static Animation anim_bosskujackertailtarget_2122_11 = {&direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, NULL, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0, &direction_bosskujackertailtarget_2122_11_0};
static Animation * anim_array_bosskujackertailtarget_2122[12] = {&anim_bosskujackertailtarget_2122_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackertailtarget_2122_11};
static Animations anim_bosskujackertailtarget_2122 = {12, &anim_array_bosskujackertailtarget_2122[0]};
static bool anim_bosskujackertailtarget_2122_initialized;
class BossKujackerTailTarget_2122 : public Active
{
public:
    BossKujackerTailTarget_2122(int x, int y) : Active(x, y, BossKujackerTailTarget_2122_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_KujackerTailTarget", 23);
#endif
        set_visible(false);
        this->animations = &anim_bosskujackertailtarget_2122;
        if (!anim_bosskujackertailtarget_2122_initialized) {
            anim_bosskujackertailtarget_2122_initialized = true;
            images_bosskujackertailtarget_2122_0_0[0] = get_internal_image(6035);
            images_bosskujackertailtarget_2122_11_0[0] = get_internal_image(6032);
            images_bosskujackertailtarget_2122_11_0[1] = get_internal_image(6033);
            images_bosskujackertailtarget_2122_11_0[2] = get_internal_image(6034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(1);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_bosskujackertailtarget_2122(int x, int y)
{
    return new (Active::pool.create()) BossKujackerTailTarget_2122(x, y);
}
static Image* images_bosskujackerwing1_2123_0_0[1];
static Direction direction_bosskujackerwing1_2123_0_0 = {0, 0, 0, 0, 1, images_bosskujackerwing1_2123_0_0, 1};
static Image* images_bosskujackerwing1_2123_0_1[2];
static Direction direction_bosskujackerwing1_2123_0_1 = {1, 50, 50, 0, -1, images_bosskujackerwing1_2123_0_1, 2};
static Animation anim_bosskujackerwing1_2123_0 = {&direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_1, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0, &direction_bosskujackerwing1_2123_0_0};
static Image* images_bosskujackerwing1_2123_11_0[5];
static Direction direction_bosskujackerwing1_2123_11_0 = {0, 50, 50, 0, -1, images_bosskujackerwing1_2123_11_0, 5};
static Animation anim_bosskujackerwing1_2123_11 = {&direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, NULL, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0, &direction_bosskujackerwing1_2123_11_0};
static Animation * anim_array_bosskujackerwing1_2123[12] = {&anim_bosskujackerwing1_2123_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerwing1_2123_11};
static Animations anim_bosskujackerwing1_2123 = {12, &anim_array_bosskujackerwing1_2123[0]};
static bool anim_bosskujackerwing1_2123_initialized;
class BossKujackerWing1_2123 : public Active
{
public:
    BossKujackerWing1_2123(int x, int y) : Active(x, y, BossKujackerWing1_2123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerWing 1", 19);
#endif
        this->animations = &anim_bosskujackerwing1_2123;
        if (!anim_bosskujackerwing1_2123_initialized) {
            anim_bosskujackerwing1_2123_initialized = true;
            images_bosskujackerwing1_2123_0_0[0] = get_internal_image(881);
            images_bosskujackerwing1_2123_0_1[0] = get_internal_image(895);
            images_bosskujackerwing1_2123_0_1[1] = get_internal_image(881);
            images_bosskujackerwing1_2123_11_0[0] = get_internal_image(6039);
            images_bosskujackerwing1_2123_11_0[1] = get_internal_image(6040);
            images_bosskujackerwing1_2123_11_0[2] = get_internal_image(6042);
            images_bosskujackerwing1_2123_11_0[3] = get_internal_image(6043);
            images_bosskujackerwing1_2123_11_0[4] = get_internal_image(6044);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerwing1_2123(int x, int y)
{
    return new (Active::pool.create()) BossKujackerWing1_2123(x, y);
}
static Image* images_bosskujackerwing2_2124_0_0[1];
static Direction direction_bosskujackerwing2_2124_0_0 = {0, 0, 0, 0, 1, images_bosskujackerwing2_2124_0_0, 1};
static Image* images_bosskujackerwing2_2124_0_1[2];
static Direction direction_bosskujackerwing2_2124_0_1 = {1, 50, 50, 0, -1, images_bosskujackerwing2_2124_0_1, 2};
static Animation anim_bosskujackerwing2_2124_0 = {&direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_1, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0, &direction_bosskujackerwing2_2124_0_0};
static Image* images_bosskujackerwing2_2124_11_0[5];
static Direction direction_bosskujackerwing2_2124_11_0 = {0, 50, 50, 0, -1, images_bosskujackerwing2_2124_11_0, 5};
static Animation anim_bosskujackerwing2_2124_11 = {&direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, NULL, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0, &direction_bosskujackerwing2_2124_11_0};
static Animation * anim_array_bosskujackerwing2_2124[12] = {&anim_bosskujackerwing2_2124_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerwing2_2124_11};
static Animations anim_bosskujackerwing2_2124 = {12, &anim_array_bosskujackerwing2_2124[0]};
static bool anim_bosskujackerwing2_2124_initialized;
class BossKujackerWing2_2124 : public Active
{
public:
    BossKujackerWing2_2124(int x, int y) : Active(x, y, BossKujackerWing2_2124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerWing 2", 19);
#endif
        this->animations = &anim_bosskujackerwing2_2124;
        if (!anim_bosskujackerwing2_2124_initialized) {
            anim_bosskujackerwing2_2124_initialized = true;
            images_bosskujackerwing2_2124_0_0[0] = get_internal_image(896);
            images_bosskujackerwing2_2124_0_1[0] = get_internal_image(5374);
            images_bosskujackerwing2_2124_0_1[1] = get_internal_image(896);
            images_bosskujackerwing2_2124_11_0[0] = get_internal_image(6047);
            images_bosskujackerwing2_2124_11_0[1] = get_internal_image(6048);
            images_bosskujackerwing2_2124_11_0[2] = get_internal_image(6049);
            images_bosskujackerwing2_2124_11_0[3] = get_internal_image(6050);
            images_bosskujackerwing2_2124_11_0[4] = get_internal_image(6051);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosskujackerwing2_2124(int x, int y)
{
    return new (Active::pool.create()) BossKujackerWing2_2124(x, y);
}
static Image* images_bosskujackerpilot_2125_0_0[1];
static Direction direction_bosskujackerpilot_2125_0_0 = {0, 0, 0, 0, 1, images_bosskujackerpilot_2125_0_0, 1};
static Animation anim_bosskujackerpilot_2125_0 = {&direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, NULL, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0, &direction_bosskujackerpilot_2125_0_0};
static Image* images_bosskujackerpilot_2125_7_0[1];
static Direction direction_bosskujackerpilot_2125_7_0 = {0, 50, 50, 0, -1, images_bosskujackerpilot_2125_7_0, 1};
static Image* images_bosskujackerpilot_2125_7_16[1];
static Direction direction_bosskujackerpilot_2125_7_16 = {16, 50, 50, 0, -1, images_bosskujackerpilot_2125_7_16, 1};
static Animation anim_bosskujackerpilot_2125_7 = {&direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, NULL, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, &direction_bosskujackerpilot_2125_7_16, NULL, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0, &direction_bosskujackerpilot_2125_7_0};
static Animation * anim_array_bosskujackerpilot_2125[8] = {&anim_bosskujackerpilot_2125_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerpilot_2125_7};
static Animations anim_bosskujackerpilot_2125 = {8, &anim_array_bosskujackerpilot_2125[0]};
static bool anim_bosskujackerpilot_2125_initialized;
class BossKujackerPilot_2125 : public Active
{
public:
    BossKujackerPilot_2125(int x, int y) : Active(x, y, BossKujackerPilot_2125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_KujackerPilot", 18);
#endif
        this->animations = &anim_bosskujackerpilot_2125;
        if (!anim_bosskujackerpilot_2125_initialized) {
            anim_bosskujackerpilot_2125_initialized = true;
            images_bosskujackerpilot_2125_0_0[0] = get_internal_image(4973);
            images_bosskujackerpilot_2125_7_0[0] = get_internal_image(286);
            images_bosskujackerpilot_2125_7_16[0] = get_internal_image(858);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 60);
    }
};
FrameObject * create_bosskujackerpilot_2125(int x, int y)
{
    return new (Active::pool.create()) BossKujackerPilot_2125(x, y);
}
static Image* images_bosskujackerhead_2126_0_0[1];
static Direction direction_bosskujackerhead_2126_0_0 = {0, 50, 50, 0, 1, images_bosskujackerhead_2126_0_0, 1};
static Image* images_bosskujackerhead_2126_0_16[1];
static Direction direction_bosskujackerhead_2126_0_16 = {16, 50, 50, 0, 1, images_bosskujackerhead_2126_0_16, 1};
static Image* images_bosskujackerhead_2126_0_24[1];
static Direction direction_bosskujackerhead_2126_0_24 = {24, 50, 50, 0, 1, images_bosskujackerhead_2126_0_24, 1};
static Animation anim_bosskujackerhead_2126_0 = {&direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, NULL, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, &direction_bosskujackerhead_2126_0_16, NULL, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, &direction_bosskujackerhead_2126_0_24, NULL, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0, &direction_bosskujackerhead_2126_0_0};
static Image* images_bosskujackerhead_2126_7_0[2];
static Direction direction_bosskujackerhead_2126_7_0 = {0, 50, 50, 1, -1, images_bosskujackerhead_2126_7_0, 2};
static Image* images_bosskujackerhead_2126_7_16[2];
static Direction direction_bosskujackerhead_2126_7_16 = {16, 50, 50, 1, -1, images_bosskujackerhead_2126_7_16, 2};
static Animation anim_bosskujackerhead_2126_7 = {&direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, NULL, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, &direction_bosskujackerhead_2126_7_16, NULL, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0, &direction_bosskujackerhead_2126_7_0};
static Image* images_bosskujackerhead_2126_8_0[2];
static Direction direction_bosskujackerhead_2126_8_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2126_8_0, 2};
static Animation anim_bosskujackerhead_2126_8 = {&direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, NULL, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0, &direction_bosskujackerhead_2126_8_0};
static Image* images_bosskujackerhead_2126_9_0[1];
static Direction direction_bosskujackerhead_2126_9_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2126_9_0, 1};
static Animation anim_bosskujackerhead_2126_9 = {&direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, NULL, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0, &direction_bosskujackerhead_2126_9_0};
static Image* images_bosskujackerhead_2126_10_0[1];
static Direction direction_bosskujackerhead_2126_10_0 = {0, 50, 50, 0, -1, images_bosskujackerhead_2126_10_0, 1};
static Animation anim_bosskujackerhead_2126_10 = {&direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, NULL, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0, &direction_bosskujackerhead_2126_10_0};
static Image* images_bosskujackerhead_2126_11_24[4];
static Direction direction_bosskujackerhead_2126_11_24 = {24, 0, 0, 0, -1, images_bosskujackerhead_2126_11_24, 4};
static Animation anim_bosskujackerhead_2126_11 = {&direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, NULL, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24, &direction_bosskujackerhead_2126_11_24};
static Animation * anim_array_bosskujackerhead_2126[12] = {&anim_bosskujackerhead_2126_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosskujackerhead_2126_7, &anim_bosskujackerhead_2126_8, &anim_bosskujackerhead_2126_9, &anim_bosskujackerhead_2126_10, &anim_bosskujackerhead_2126_11};
static Animations anim_bosskujackerhead_2126 = {12, &anim_array_bosskujackerhead_2126[0]};
static bool anim_bosskujackerhead_2126_initialized;
class BossKujackerHead_2126 : public Active
{
public:
    BossKujackerHead_2126(int x, int y) : Active(x, y, BossKujackerHead_2126_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_KujackerHead", 17);
#endif
        this->animations = &anim_bosskujackerhead_2126;
        if (!anim_bosskujackerhead_2126_initialized) {
            anim_bosskujackerhead_2126_initialized = true;
            images_bosskujackerhead_2126_0_0[0] = get_internal_image(12256);
            images_bosskujackerhead_2126_0_16[0] = get_internal_image(12255);
            images_bosskujackerhead_2126_0_24[0] = get_internal_image(11959);
            images_bosskujackerhead_2126_7_0[0] = get_internal_image(11960);
            images_bosskujackerhead_2126_7_0[1] = get_internal_image(11961);
            images_bosskujackerhead_2126_7_16[0] = get_internal_image(11949);
            images_bosskujackerhead_2126_7_16[1] = get_internal_image(11958);
            images_bosskujackerhead_2126_8_0[0] = get_internal_image(11989);
            images_bosskujackerhead_2126_8_0[1] = get_internal_image(11959);
            images_bosskujackerhead_2126_9_0[0] = get_internal_image(11965);
            images_bosskujackerhead_2126_10_0[0] = get_internal_image(12258);
            images_bosskujackerhead_2126_11_24[0] = get_internal_image(11959);
            images_bosskujackerhead_2126_11_24[1] = get_internal_image(11964);
            images_bosskujackerhead_2126_11_24[2] = get_internal_image(12257);
            images_bosskujackerhead_2126_11_24[3] = get_internal_image(12258);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bosskujackerhead_2126(int x, int y)
{
    return new (Active::pool.create()) BossKujackerHead_2126(x, y);
}
static Image* images_bosstornado_2127_0_0[1];
static Direction direction_bosstornado_2127_0_0 = {0, 50, 50, 0, 1, images_bosstornado_2127_0_0, 1};
static Animation anim_bosstornado_2127_0 = {&direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, NULL, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0, &direction_bosstornado_2127_0_0};
static Animation * anim_array_bosstornado_2127[1] = {&anim_bosstornado_2127_0};
static Animations anim_bosstornado_2127 = {1, &anim_array_bosstornado_2127[0]};
static bool anim_bosstornado_2127_initialized;
class BossTornado_2127 : public Active
{
public:
    BossTornado_2127(int x, int y) : Active(x, y, BossTornado_2127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Tornado", 12);
#endif
        set_visible(false);
        this->animations = &anim_bosstornado_2127;
        if (!anim_bosstornado_2127_initialized) {
            anim_bosstornado_2127_initialized = true;
            images_bosstornado_2127_0_0[0] = get_internal_image(6123);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 128);
    }
};
FrameObject * create_bosstornado_2127(int x, int y)
{
    return new (Active::pool.create()) BossTornado_2127(x, y);
}
static Image* images_themagister_2128_0_0[1];
static Direction direction_themagister_2128_0_0 = {0, 50, 50, 0, 1, images_themagister_2128_0_0, 1};
static Image* images_themagister_2128_0_16[1];
static Direction direction_themagister_2128_0_16 = {16, 50, 50, 0, 1, images_themagister_2128_0_16, 1};
static Animation anim_themagister_2128_0 = {&direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, NULL, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, &direction_themagister_2128_0_16, NULL, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0, &direction_themagister_2128_0_0};
static Image* images_themagister_2128_5_0[8];
static Direction direction_themagister_2128_5_0 = {0, 0, 0, 0, 1, images_themagister_2128_5_0, 8};
static Image* images_themagister_2128_5_16[8];
static Direction direction_themagister_2128_5_16 = {16, 0, 0, 0, 1, images_themagister_2128_5_16, 8};
static Animation anim_themagister_2128_5 = {&direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, NULL, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, &direction_themagister_2128_5_16, NULL, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0, &direction_themagister_2128_5_0};
static Animation * anim_array_themagister_2128[6] = {&anim_themagister_2128_0, NULL, NULL, NULL, NULL, &anim_themagister_2128_5};
static Animations anim_themagister_2128 = {6, &anim_array_themagister_2128[0]};
static bool anim_themagister_2128_initialized;
class TheMagister_2128 : public Active
{
public:
    TheMagister_2128(int x, int y) : Active(x, y, TheMagister_2128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("The Magister", 12);
#endif
        this->animations = &anim_themagister_2128;
        if (!anim_themagister_2128_initialized) {
            anim_themagister_2128_initialized = true;
            images_themagister_2128_0_0[0] = get_internal_image(9341);
            images_themagister_2128_0_16[0] = get_internal_image(9343);
            images_themagister_2128_5_0[0] = get_internal_image(9341);
            images_themagister_2128_5_0[1] = get_internal_image(9335);
            images_themagister_2128_5_0[2] = get_internal_image(9345);
            images_themagister_2128_5_0[3] = get_internal_image(9346);
            images_themagister_2128_5_0[4] = get_internal_image(9347);
            images_themagister_2128_5_0[5] = get_internal_image(9344);
            images_themagister_2128_5_0[6] = get_internal_image(9077);
            images_themagister_2128_5_0[7] = get_internal_image(9078);
            images_themagister_2128_5_16[0] = get_internal_image(9343);
            images_themagister_2128_5_16[1] = get_internal_image(9342);
            images_themagister_2128_5_16[2] = get_internal_image(10817);
            images_themagister_2128_5_16[3] = get_internal_image(10818);
            images_themagister_2128_5_16[4] = get_internal_image(10819);
            images_themagister_2128_5_16[5] = get_internal_image(11664);
            images_themagister_2128_5_16[6] = get_internal_image(9074);
            images_themagister_2128_5_16[7] = get_internal_image(9332);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_themagister_2128(int x, int y)
{
    return new (Active::pool.create()) TheMagister_2128(x, y);
}
static Image* images_hazardspikesup_2129_0_0[1];
static Direction direction_hazardspikesup_2129_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2129_0_0, 1};
static Animation anim_hazardspikesup_2129_0 = {&direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, NULL, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0, &direction_hazardspikesup_2129_0_0};
static Animation * anim_array_hazardspikesup_2129[1] = {&anim_hazardspikesup_2129_0};
static Animations anim_hazardspikesup_2129 = {1, &anim_array_hazardspikesup_2129[0]};
static bool anim_hazardspikesup_2129_initialized;
class HazardSpikesUp_2129 : public Active
{
public:
    HazardSpikesUp_2129(int x, int y) : Active(x, y, HazardSpikesUp_2129_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2129;
        if (!anim_hazardspikesup_2129_initialized) {
            anim_hazardspikesup_2129_initialized = true;
            images_hazardspikesup_2129_0_0[0] = get_internal_image(10928);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2129(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2129(x, y);
}
static Image* images_hazardspikesdown_2130_0_0[1];
static Direction direction_hazardspikesdown_2130_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2130_0_0, 1};
static Animation anim_hazardspikesdown_2130_0 = {&direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, NULL, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0, &direction_hazardspikesdown_2130_0_0};
static Animation * anim_array_hazardspikesdown_2130[1] = {&anim_hazardspikesdown_2130_0};
static Animations anim_hazardspikesdown_2130 = {1, &anim_array_hazardspikesdown_2130[0]};
static bool anim_hazardspikesdown_2130_initialized;
class HazardSpikesDown_2130 : public Active
{
public:
    HazardSpikesDown_2130(int x, int y) : Active(x, y, HazardSpikesDown_2130_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2130;
        if (!anim_hazardspikesdown_2130_initialized) {
            anim_hazardspikesdown_2130_initialized = true;
            images_hazardspikesdown_2130_0_0[0] = get_internal_image(11214);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2130(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2130(x, y);
}
static Image* images_hazardspikesleft_2131_0_0[1];
static Direction direction_hazardspikesleft_2131_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2131_0_0, 1};
static Animation anim_hazardspikesleft_2131_0 = {&direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, NULL, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0, &direction_hazardspikesleft_2131_0_0};
static Animation * anim_array_hazardspikesleft_2131[1] = {&anim_hazardspikesleft_2131_0};
static Animations anim_hazardspikesleft_2131 = {1, &anim_array_hazardspikesleft_2131[0]};
static bool anim_hazardspikesleft_2131_initialized;
class HazardSpikesLeft_2131 : public Active
{
public:
    HazardSpikesLeft_2131(int x, int y) : Active(x, y, HazardSpikesLeft_2131_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2131;
        if (!anim_hazardspikesleft_2131_initialized) {
            anim_hazardspikesleft_2131_initialized = true;
            images_hazardspikesleft_2131_0_0[0] = get_internal_image(10934);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2131(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2131(x, y);
}
static Image* images_hazardspikesright_2132_0_0[1];
static Direction direction_hazardspikesright_2132_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2132_0_0, 1};
static Animation anim_hazardspikesright_2132_0 = {&direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, NULL, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0, &direction_hazardspikesright_2132_0_0};
static Animation * anim_array_hazardspikesright_2132[1] = {&anim_hazardspikesright_2132_0};
static Animations anim_hazardspikesright_2132 = {1, &anim_array_hazardspikesright_2132[0]};
static bool anim_hazardspikesright_2132_initialized;
class HazardSpikesRight_2132 : public Active
{
public:
    HazardSpikesRight_2132(int x, int y) : Active(x, y, HazardSpikesRight_2132_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2132;
        if (!anim_hazardspikesright_2132_initialized) {
            anim_hazardspikesright_2132_initialized = true;
            images_hazardspikesright_2132_0_0[0] = get_internal_image(12507);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2132(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2132(x, y);
}
class DialogData_2133 : public Text
{
public:
    DialogData_2133(int x, int y) : Text(x, y, DialogData_2133_type)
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
        add_line(std::string("05 00 to_10_01 I gotta admit, your planet looks pretty cool.", 60));
        add_line(std::string("02 00 ca_15_01 Thanks, I guess.", 31));
        add_line(std::string("02 00 ca_15_02 What's your planet like\?", 39));
        add_line(std::string("05 00 to_10_02 Well, there's a lot of water. Over 80% of my world is covered in it.", 83));
        add_line(std::string("02 00 ca_15_03 Does it have sharks\?", 35));
        add_line(std::string("05 00 to_10_03 What\?", 20));
        add_line(std::string("02 00 ca_15_04 Y'know, sharks. Big fish with lots of teeth.", 59));
        add_line(std::string("05 00 to_10_04 Oh, yeah, quite a lot.", 37));
        add_line(std::string("02 00 ca_15_05 What about ninjas\?", 33));
        add_line(std::string("05 00 to_10_05 That's a weird name for a fish.", 46));
        add_line(std::string("02 00 ca_15_06 You got a lot to learn about this planet.", 56));
        add_line(std::string("01 69 li_15_01 Just imagine it, Carol. There are other worlds out there, just like ours...", 90));
        add_line(std::string("02 48 ca_15_07 We should go on a space adventure someday! Don't you think that'd be SO cool\?\?", 93));
        add_line(std::string("01 78 li_15_02 Are you kidding\? It'd be the coolest thing ever!", 63));
        add_line(std::string("05 00 to_10_06 I remember saying almost exactly the same thing.", 63));
        add_line(std::string("01 72 li_15_03 Did you have a change of heart\?", 46));
        add_line(std::string("05 00 to_10_07 Not really, no. I guess I just wasn't prepared for the sacrifices I had to make...", 97));
        add_line(std::string("05 09 to_10_08 Just gotta keep moving forward with the mission I guess. No point thinking about a past that can't be changed.", 125));
        add_line(std::string("01 60 li_15_04 You're right.", 28));
        add_line(std::string("05 00 to_10_09 How's the other girl doing\?", 42));
        add_line(std::string("01 60 li_15_05 Milla\? I'm not sure. Can you go check on her, Carol\?", 67));
        add_line(std::string("02 42 ca_15_08 Okie dokie.", 26));
        add_line(std::string("01 00 li_15_06 I'm gonna get some sleep.", 40));
        add_line(std::string("05 00 to_10_10 I'm fine. You go on ahead.", 41));
        add_line(std::string("02 00 ca_15_09 Hey there.", 25));
        add_line(std::string("03 00 mi_11_01 Hi...", 20));
        add_line(std::string("02 21 ca_15_10 How's it goin'\?", 30));
        add_line(std::string("03 00 mi_11_02 I'm... I'm making a wish.", 40));
        add_line(std::string("02 24 ca_15_11 Oh... What kind of wish\?", 39));
        add_line(std::string("03 24 mi_11_03 Well...... I really wanna see my mommy and daddy again!", 70));
        add_line(std::string("02 00 ca_15_13 Sounds like a good thing to wish for.", 52));
        add_line(std::string("02 00 ca_15_14 We're gonna be going inside soon. You wanna come\?", 64));
        add_line(std::string("03 03 mi_11_04 Okay!", 20));
        add_line(std::string("05 00 to_11_02 Shoot! We've gotta disable those ships or we're toast!", 69));
        add_line(std::string("01 00 li_16_01 Torque, are you thinking what I'm thinking\?", 58));
        add_line(std::string("05 00 to_11_03 I think it's crazy enough to work!", 49));
        add_line(std::string("01 00 li_16_02 Alright girls, here's the plan. We're gonna run to the other ships and kung-fu their cannons.", 108));
        add_line(std::string("02 00 ca_16_04 Let's do it!", 27));
        add_line(std::string("03 00 mi_12_02 It's time to be brave!", 37));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2133(int x, int y)
{
    return new (Text::pool.create()) DialogData_2133(x, y);
}
class LevelParallaxZaoShip_2134 : public SystemBox
{
public:
    LevelParallaxZaoShip_2134(int x, int y) : SystemBox(x, y, LevelParallaxZaoShip_2134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_ZaoShip", 22);
#endif
        flags |= BACKGROUND;
        width = 507;
        height = 323;
        image = get_internal_image(303);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxzaoship_2134(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxZaoShip_2134(x, y);
}
static Image* images_enemyfragbomb_2135_0_0[1];
static Direction direction_enemyfragbomb_2135_0_0 = {0, 25, 25, 0, -1, images_enemyfragbomb_2135_0_0, 1};
static Animation anim_enemyfragbomb_2135_0 = {&direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, NULL, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0, &direction_enemyfragbomb_2135_0_0};
static Image* images_enemyfragbomb_2135_5_0[1];
static Direction direction_enemyfragbomb_2135_5_0 = {0, 50, 50, 0, -1, images_enemyfragbomb_2135_5_0, 1};
static Animation anim_enemyfragbomb_2135_5 = {&direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, NULL, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0, &direction_enemyfragbomb_2135_5_0};
static Image* images_enemyfragbomb_2135_7_0[8];
static Direction direction_enemyfragbomb_2135_7_0 = {0, 100, 100, 0, 1, images_enemyfragbomb_2135_7_0, 8};
static Animation anim_enemyfragbomb_2135_7 = {&direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, NULL, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0, &direction_enemyfragbomb_2135_7_0};
static Animation * anim_array_enemyfragbomb_2135[8] = {&anim_enemyfragbomb_2135_0, NULL, NULL, NULL, NULL, &anim_enemyfragbomb_2135_5, NULL, &anim_enemyfragbomb_2135_7};
static Animations anim_enemyfragbomb_2135 = {8, &anim_array_enemyfragbomb_2135[0]};
static bool anim_enemyfragbomb_2135_initialized;
class EnemyFragBomb_2135 : public Active
{
public:
    EnemyFragBomb_2135(int x, int y) : Active(x, y, EnemyFragBomb_2135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_FragBomb", 14);
#endif
        this->animations = &anim_enemyfragbomb_2135;
        if (!anim_enemyfragbomb_2135_initialized) {
            anim_enemyfragbomb_2135_initialized = true;
            images_enemyfragbomb_2135_0_0[0] = get_internal_image(145);
            images_enemyfragbomb_2135_5_0[0] = get_internal_image(183);
            images_enemyfragbomb_2135_7_0[0] = get_internal_image(375);
            images_enemyfragbomb_2135_7_0[1] = get_internal_image(375);
            images_enemyfragbomb_2135_7_0[2] = get_internal_image(525);
            images_enemyfragbomb_2135_7_0[3] = get_internal_image(540);
            images_enemyfragbomb_2135_7_0[4] = get_internal_image(541);
            images_enemyfragbomb_2135_7_0[5] = get_internal_image(545);
            images_enemyfragbomb_2135_7_0[6] = get_internal_image(546);
            images_enemyfragbomb_2135_7_0[7] = get_internal_image(547);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(4, 0, 1, 2, 3));
        create_alterables();
        alterables->values.set(2, 1);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_enemyfragbomb_2135(int x, int y)
{
    return new (Active::pool.create()) EnemyFragBomb_2135(x, y);
}
static Image* images_bossmissile_2136_0_0[4];
static Direction direction_bossmissile_2136_0_0 = {0, 50, 50, 0, -1, images_bossmissile_2136_0_0, 4};
static Image* images_bossmissile_2136_0_16[4];
static Direction direction_bossmissile_2136_0_16 = {16, 50, 50, 0, -1, images_bossmissile_2136_0_16, 4};
static Animation anim_bossmissile_2136_0 = {&direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, NULL, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, &direction_bossmissile_2136_0_16, NULL, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0, &direction_bossmissile_2136_0_0};
static Image* images_bossmissile_2136_8_0[1];
static Direction direction_bossmissile_2136_8_0 = {0, 50, 50, 0, -1, images_bossmissile_2136_8_0, 1};
static Animation anim_bossmissile_2136_8 = {&direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, NULL, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0, &direction_bossmissile_2136_8_0};
static Animation * anim_array_bossmissile_2136[9] = {&anim_bossmissile_2136_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_2136_8};
static Animations anim_bossmissile_2136 = {9, &anim_array_bossmissile_2136[0]};
static bool anim_bossmissile_2136_initialized;
class BossMissile_2136 : public Active
{
public:
    BossMissile_2136(int x, int y) : Active(x, y, BossMissile_2136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_2136;
        if (!anim_bossmissile_2136_initialized) {
            anim_bossmissile_2136_initialized = true;
            images_bossmissile_2136_0_0[0] = get_internal_image(7233);
            images_bossmissile_2136_0_0[1] = get_internal_image(7234);
            images_bossmissile_2136_0_0[2] = get_internal_image(7235);
            images_bossmissile_2136_0_0[3] = get_internal_image(7236);
            images_bossmissile_2136_0_16[0] = get_internal_image(7237);
            images_bossmissile_2136_0_16[1] = get_internal_image(7238);
            images_bossmissile_2136_0_16[2] = get_internal_image(7239);
            images_bossmissile_2136_0_16[3] = get_internal_image(7240);
            images_bossmissile_2136_8_0[0] = get_internal_image(3059);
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
        ((BallMovement*)movements[0])->set_max_speed(60);
        ((BallMovement*)movements[0])->set_deceleration(25);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bossmissile_2136(int x, int y)
{
    return new (Active::pool.create()) BossMissile_2136(x, y);
}
static Image* images_breakablespike2_2137_0_0[1];
static Direction direction_breakablespike2_2137_0_0 = {0, 100, 100, 0, 1, images_breakablespike2_2137_0_0, 1};
static Animation anim_breakablespike2_2137_0 = {&direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, NULL, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0, &direction_breakablespike2_2137_0_0};
static Animation * anim_array_breakablespike2_2137[1] = {&anim_breakablespike2_2137_0};
static Animations anim_breakablespike2_2137 = {1, &anim_array_breakablespike2_2137[0]};
static bool anim_breakablespike2_2137_initialized;
class BreakableSpike2_2137 : public Active
{
public:
    BreakableSpike2_2137(int x, int y) : Active(x, y, BreakableSpike2_2137_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableSpike 2", 16);
#endif
        this->animations = &anim_breakablespike2_2137;
        if (!anim_breakablespike2_2137_initialized) {
            anim_breakablespike2_2137_initialized = true;
            images_breakablespike2_2137_0_0[0] = get_internal_image(10933);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablespike2_2137(int x, int y)
{
    return new (Active::pool.create()) BreakableSpike2_2137(x, y);
}
static Image* images_breakablefloorpiece2_2138_0_0[1];
static Direction direction_breakablefloorpiece2_2138_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece2_2138_0_0, 1};
static Animation anim_breakablefloorpiece2_2138_0 = {&direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, NULL, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0, &direction_breakablefloorpiece2_2138_0_0};
static Animation * anim_array_breakablefloorpiece2_2138[1] = {&anim_breakablefloorpiece2_2138_0};
static Animations anim_breakablefloorpiece2_2138 = {1, &anim_array_breakablefloorpiece2_2138[0]};
static bool anim_breakablefloorpiece2_2138_initialized;
class BreakableFloorPiece2_2138 : public Active
{
public:
    BreakableFloorPiece2_2138(int x, int y) : Active(x, y, BreakableFloorPiece2_2138_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece 2", 22);
#endif
        this->animations = &anim_breakablefloorpiece2_2138;
        if (!anim_breakablefloorpiece2_2138_initialized) {
            anim_breakablefloorpiece2_2138_initialized = true;
            images_breakablefloorpiece2_2138_0_0[0] = get_internal_image(945);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece2_2138(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece2_2138(x, y);
}
static Image* images_gimmickfandebris_2139_0_0[1];
static Direction direction_gimmickfandebris_2139_0_0 = {0, 50, 50, 0, 1, images_gimmickfandebris_2139_0_0, 1};
static Animation anim_gimmickfandebris_2139_0 = {&direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, NULL, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0, &direction_gimmickfandebris_2139_0_0};
static Animation * anim_array_gimmickfandebris_2139[1] = {&anim_gimmickfandebris_2139_0};
static Animations anim_gimmickfandebris_2139 = {1, &anim_array_gimmickfandebris_2139[0]};
static bool anim_gimmickfandebris_2139_initialized;
class GimmickFanDebris_2139 : public Active
{
public:
    GimmickFanDebris_2139(int x, int y) : Active(x, y, GimmickFanDebris_2139_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FanDebris", 17);
#endif
        this->animations = &anim_gimmickfandebris_2139;
        if (!anim_gimmickfandebris_2139_initialized) {
            anim_gimmickfandebris_2139_initialized = true;
            images_gimmickfandebris_2139_0_0[0] = get_internal_image(955);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(60);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_gimmickfandebris_2139(int x, int y)
{
    return new (Active::pool.create()) GimmickFanDebris_2139(x, y);
}
static Image* images_enemyrotorbladedeath_2140_0_0[1];
static Direction direction_enemyrotorbladedeath_2140_0_0 = {0, 30, 30, 0, -1, images_enemyrotorbladedeath_2140_0_0, 1};
static Animation anim_enemyrotorbladedeath_2140_0 = {&direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, NULL, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0, &direction_enemyrotorbladedeath_2140_0_0};
static Animation * anim_array_enemyrotorbladedeath_2140[1] = {&anim_enemyrotorbladedeath_2140_0};
static Animations anim_enemyrotorbladedeath_2140 = {1, &anim_array_enemyrotorbladedeath_2140[0]};
static bool anim_enemyrotorbladedeath_2140_initialized;
class EnemyRotorbladeDeath_2140 : public Active
{
public:
    EnemyRotorbladeDeath_2140(int x, int y) : Active(x, y, EnemyRotorbladeDeath_2140_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_RotorbladeDeath", 21);
#endif
        this->animations = &anim_enemyrotorbladedeath_2140;
        if (!anim_enemyrotorbladedeath_2140_initialized) {
            anim_enemyrotorbladedeath_2140_initialized = true;
            images_enemyrotorbladedeath_2140_0_0[0] = get_internal_image(5375);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyrotorbladedeath_2140(int x, int y)
{
    return new (Active::pool.create()) EnemyRotorbladeDeath_2140(x, y);
}
static Image* images_enemydronelaser_2141_0_0[6];
static Direction direction_enemydronelaser_2141_0_0 = {0, 50, 50, 5, 10, images_enemydronelaser_2141_0_0, 6};
static Animation anim_enemydronelaser_2141_0 = {&direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, NULL, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0, &direction_enemydronelaser_2141_0_0};
static Image* images_enemydronelaser_2141_4_0[6];
static Direction direction_enemydronelaser_2141_4_0 = {0, 50, 50, 0, 1, images_enemydronelaser_2141_4_0, 6};
static Animation anim_enemydronelaser_2141_4 = {&direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, NULL, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0, &direction_enemydronelaser_2141_4_0};
static Animation * anim_array_enemydronelaser_2141[5] = {&anim_enemydronelaser_2141_0, NULL, NULL, NULL, &anim_enemydronelaser_2141_4};
static Animations anim_enemydronelaser_2141 = {5, &anim_array_enemydronelaser_2141[0]};
static bool anim_enemydronelaser_2141_initialized;
class EnemyDroneLaser_2141 : public Active
{
public:
    EnemyDroneLaser_2141(int x, int y) : Active(x, y, EnemyDroneLaser_2141_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DroneLaser", 16);
#endif
        this->animations = &anim_enemydronelaser_2141;
        if (!anim_enemydronelaser_2141_initialized) {
            anim_enemydronelaser_2141_initialized = true;
            images_enemydronelaser_2141_0_0[0] = get_internal_image(5388);
            images_enemydronelaser_2141_0_0[1] = get_internal_image(5390);
            images_enemydronelaser_2141_0_0[2] = get_internal_image(5389);
            images_enemydronelaser_2141_0_0[3] = get_internal_image(5387);
            images_enemydronelaser_2141_0_0[4] = get_internal_image(5386);
            images_enemydronelaser_2141_0_0[5] = get_internal_image(3753);
            images_enemydronelaser_2141_4_0[0] = get_internal_image(3753);
            images_enemydronelaser_2141_4_0[1] = get_internal_image(5386);
            images_enemydronelaser_2141_4_0[2] = get_internal_image(5387);
            images_enemydronelaser_2141_4_0[3] = get_internal_image(5389);
            images_enemydronelaser_2141_4_0[4] = get_internal_image(5390);
            images_enemydronelaser_2141_4_0[5] = get_internal_image(5388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydronelaser_2141(int x, int y)
{
    return new (Active::pool.create()) EnemyDroneLaser_2141(x, y);
}
static Image* images_bossspadecard_2142_0_0[12];
static Direction direction_bossspadecard_2142_0_0 = {0, 100, 100, 1, -1, images_bossspadecard_2142_0_0, 12};
static Animation anim_bossspadecard_2142_0 = {&direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, NULL, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0, &direction_bossspadecard_2142_0_0};
static Image* images_bossspadecard_2142_7_0[1];
static Direction direction_bossspadecard_2142_7_0 = {0, 100, 100, 0, -1, images_bossspadecard_2142_7_0, 1};
static Animation anim_bossspadecard_2142_7 = {&direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, NULL, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0, &direction_bossspadecard_2142_7_0};
static Animation * anim_array_bossspadecard_2142[8] = {&anim_bossspadecard_2142_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspadecard_2142_7};
static Animations anim_bossspadecard_2142 = {8, &anim_array_bossspadecard_2142[0]};
static bool anim_bossspadecard_2142_initialized;
class BossSpadeCard_2142 : public Active
{
public:
    BossSpadeCard_2142(int x, int y) : Active(x, y, BossSpadeCard_2142_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpadeCard", 14);
#endif
        this->animations = &anim_bossspadecard_2142;
        if (!anim_bossspadecard_2142_initialized) {
            anim_bossspadecard_2142_initialized = true;
            images_bossspadecard_2142_0_0[0] = get_internal_image(1473);
            images_bossspadecard_2142_0_0[1] = get_internal_image(1486);
            images_bossspadecard_2142_0_0[2] = get_internal_image(1458);
            images_bossspadecard_2142_0_0[3] = get_internal_image(1789);
            images_bossspadecard_2142_0_0[4] = get_internal_image(1900);
            images_bossspadecard_2142_0_0[5] = get_internal_image(1898);
            images_bossspadecard_2142_0_0[6] = get_internal_image(1899);
            images_bossspadecard_2142_0_0[7] = get_internal_image(1903);
            images_bossspadecard_2142_0_0[8] = get_internal_image(1904);
            images_bossspadecard_2142_0_0[9] = get_internal_image(1905);
            images_bossspadecard_2142_0_0[10] = get_internal_image(1906);
            images_bossspadecard_2142_0_0[11] = get_internal_image(1907);
            images_bossspadecard_2142_7_0[0] = get_internal_image(5251);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 3);
        alterables->values.set(12, 1);
    }
};
FrameObject * create_bossspadecard_2142(int x, int y)
{
    return new (Active::pool.create()) BossSpadeCard_2142(x, y);
}
static Image* images_zaoshipfalling_2143_0_0[1];
static Direction direction_zaoshipfalling_2143_0_0 = {0, 50, 50, 0, 1, images_zaoshipfalling_2143_0_0, 1};
static Animation anim_zaoshipfalling_2143_0 = {&direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, NULL, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0, &direction_zaoshipfalling_2143_0_0};
static Animation * anim_array_zaoshipfalling_2143[1] = {&anim_zaoshipfalling_2143_0};
static Animations anim_zaoshipfalling_2143 = {1, &anim_array_zaoshipfalling_2143[0]};
static bool anim_zaoshipfalling_2143_initialized;
class ZaoShipFalling_2143 : public Active
{
public:
    ZaoShipFalling_2143(int x, int y) : Active(x, y, ZaoShipFalling_2143_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ZaoShip_Falling", 15);
#endif
        set_visible(false);
        this->animations = &anim_zaoshipfalling_2143;
        if (!anim_zaoshipfalling_2143_initialized) {
            anim_zaoshipfalling_2143_initialized = true;
            images_zaoshipfalling_2143_0_0[0] = get_internal_image(5394);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_zaoshipfalling_2143(int x, int y)
{
    return new (Active::pool.create()) ZaoShipFalling_2143(x, y);
}
class SBRedShipBG_2144 : public QuickBackdrop
{
public:
    SBRedShipBG_2144(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 800;
        image = get_internal_image(2411);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg_2144(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG_2144(x, y);
}
class SBRedShipBG2_2145 : public QuickBackdrop
{
public:
    SBRedShipBG2_2145(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(2415);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg2_2145(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG2_2145(x, y);
}
class SBRedShipBG3_2146 : public QuickBackdrop
{
public:
    SBRedShipBG3_2146(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedShipBG 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 32;
        height = 800;
        image = get_internal_image(2414);
        outline = 0;
    }
};
FrameObject * create_sbredshipbg3_2146(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBRedShipBG3_2146(x, y);
}
static Image* images_levelfanblade_2147_0_0[1];
static Direction direction_levelfanblade_2147_0_0 = {0, 50, 50, 0, 1, images_levelfanblade_2147_0_0, 1};
static Animation anim_levelfanblade_2147_0 = {&direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, NULL, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0, &direction_levelfanblade_2147_0_0};
static Animation * anim_array_levelfanblade_2147[1] = {&anim_levelfanblade_2147_0};
static Animations anim_levelfanblade_2147 = {1, &anim_array_levelfanblade_2147[0]};
static bool anim_levelfanblade_2147_initialized;
class LevelFanBlade_2147 : public Active
{
public:
    LevelFanBlade_2147(int x, int y) : Active(x, y, LevelFanBlade_2147_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FanBlade", 14);
#endif
        this->animations = &anim_levelfanblade_2147;
        if (!anim_levelfanblade_2147_initialized) {
            anim_levelfanblade_2147_initialized = true;
            images_levelfanblade_2147_0_0[0] = get_internal_image(11881);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfanblade_2147(int x, int y)
{
    return new (Active::pool.create()) LevelFanBlade_2147(x, y);
}
static Image* images_levelsbbgplatform_2148_0_0[3];
static Direction direction_levelsbbgplatform_2148_0_0 = {0, 50, 50, 0, -1, images_levelsbbgplatform_2148_0_0, 3};
static Animation anim_levelsbbgplatform_2148_0 = {&direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, NULL, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0, &direction_levelsbbgplatform_2148_0_0};
static Animation * anim_array_levelsbbgplatform_2148[1] = {&anim_levelsbbgplatform_2148_0};
static Animations anim_levelsbbgplatform_2148 = {1, &anim_array_levelsbbgplatform_2148[0]};
static bool anim_levelsbbgplatform_2148_initialized;
class LevelSBBgplatform_2148 : public Active
{
public:
    LevelSBBgplatform_2148(int x, int y) : Active(x, y, LevelSBBgplatform_2148_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SB_bgplatform", 19);
#endif
        set_visible(false);
        this->animations = &anim_levelsbbgplatform_2148;
        if (!anim_levelsbbgplatform_2148_initialized) {
            anim_levelsbbgplatform_2148_initialized = true;
            images_levelsbbgplatform_2148_0_0[0] = get_internal_image(5978);
            images_levelsbbgplatform_2148_0_0[1] = get_internal_image(3151);
            images_levelsbbgplatform_2148_0_0[2] = get_internal_image(5998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelsbbgplatform_2148(int x, int y)
{
    return new (Active::pool.create()) LevelSBBgplatform_2148(x, y);
}
class BlimpCable2_2149 : public Backdrop
{
public:
    BlimpCable2_2149(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_2
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_2].push_back(this);
#endif
        image = get_internal_image(2153);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable2_2149(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable2_2149(x, y);
}
class SBInnerCurve5_2150 : public Backdrop
{
public:
    SBInnerCurve5_2150(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_5
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_5].push_back(this);
#endif
        image = get_internal_image(916);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbinnercurve5_2150(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve5_2150(x, y);
}
class SBInnerCurve6_2151 : public Backdrop
{
public:
    SBInnerCurve6_2151(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_6
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_6].push_back(this);
#endif
        image = get_internal_image(1126);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbinnercurve6_2151(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve6_2151(x, y);
}
class SBIronWall_2152 : public QuickBackdrop
{
public:
    SBIronWall_2152(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_IronWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(5884);
        outline = 0;
    }
};
FrameObject * create_sbironwall_2152(int x, int y)
{
    return new (QuickBackdrop::pool.create()) SBIronWall_2152(x, y);
}
class SBRedSupportBeam2_2153 : public Backdrop
{
public:
    SBRedSupportBeam2_2153(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedSupportBeam 2", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_REDSUPPORTBEAM_2
        manager.frame->back_instances[BACK_ID_SB_REDSUPPORTBEAM_2].push_back(this);
#endif
        image = get_internal_image(12276);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbredsupportbeam2_2153(int x, int y)
{
    return new (Backdrop::pool.create()) SBRedSupportBeam2_2153(x, y);
}
class SBRedSupportBeam1_2154 : public Backdrop
{
public:
    SBRedSupportBeam1_2154(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RedSupportBeam 1", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_REDSUPPORTBEAM_1
        manager.frame->back_instances[BACK_ID_SB_REDSUPPORTBEAM_1].push_back(this);
#endif
        image = get_internal_image(12275);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbredsupportbeam1_2154(int x, int y)
{
    return new (Backdrop::pool.create()) SBRedSupportBeam1_2154(x, y);
}
class SBChain_2155 : public Backdrop
{
public:
    SBChain_2155(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Chain", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CHAIN
        manager.frame->back_instances[BACK_ID_SB_CHAIN].push_back(this);
#endif
        image = get_internal_image(5099);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbchain_2155(int x, int y)
{
    return new (Backdrop::pool.create()) SBChain_2155(x, y);
}
class SBWallShadow_2156 : public Backdrop
{
public:
    SBWallShadow_2156(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSHADOW
        manager.frame->back_instances[BACK_ID_SB_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(5885);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbwallshadow_2156(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallShadow_2156(x, y);
}
class BlimpCable3_2157 : public Backdrop
{
public:
    BlimpCable3_2157(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("blimp cable 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BLIMP_CABLE_3
        manager.frame->back_instances[BACK_ID_BLIMP_CABLE_3].push_back(this);
#endif
        image = get_internal_image(11879);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_blimpcable3_2157(int x, int y)
{
    return new (Backdrop::pool.create()) BlimpCable3_2157(x, y);
}
class SBSmallWall_2158 : public Backdrop
{
public:
    SBSmallWall_2158(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SmallWall", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SMALLWALL
        manager.frame->back_instances[BACK_ID_SB_SMALLWALL].push_back(this);
#endif
        image = get_internal_image(437);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbsmallwall_2158(int x, int y)
{
    return new (Backdrop::pool.create()) SBSmallWall_2158(x, y);
}
class SBBigWall2_2159 : public Backdrop
{
public:
    SBBigWall2_2159(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALL_2
        manager.frame->back_instances[BACK_ID_SB_BIGWALL_2].push_back(this);
#endif
        image = get_internal_image(1390);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbbigwall2_2159(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWall2_2159(x, y);
}
class SBWall_2160 : public Backdrop
{
public:
    SBWall_2160(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Wall", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALL
        manager.frame->back_instances[BACK_ID_SB_WALL].push_back(this);
#endif
        image = get_internal_image(1389);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwall_2160(int x, int y)
{
    return new (Backdrop::pool.create()) SBWall_2160(x, y);
}
class SBBigWall_2161 : public Backdrop
{
public:
    SBBigWall_2161(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BigWall", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BIGWALL
        manager.frame->back_instances[BACK_ID_SB_BIGWALL].push_back(this);
#endif
        image = get_internal_image(6307);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbbigwall_2161(int x, int y)
{
    return new (Backdrop::pool.create()) SBBigWall_2161(x, y);
}
class SBDeck1_2162 : public Backdrop
{
public:
    SBDeck1_2162(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK1
        manager.frame->back_instances[BACK_ID_SB_DECK1].push_back(this);
#endif
        image = get_internal_image(5963);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck1_2162(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck1_2162(x, y);
}
class SBCeiling2_2163 : public Backdrop
{
public:
    SBCeiling2_2163(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ceiling2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CEILING2
        manager.frame->back_instances[BACK_ID_SB_CEILING2].push_back(this);
#endif
        image = get_internal_image(1118);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbceiling2_2163(int x, int y)
{
    return new (Backdrop::pool.create()) SBCeiling2_2163(x, y);
}
class SBBrokenFloor_2164 : public Backdrop
{
public:
    SBBrokenFloor_2164(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BrokenFloor", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BROKENFLOOR
        manager.frame->back_instances[BACK_ID_SB_BROKENFLOOR].push_back(this);
#endif
        image = get_internal_image(1488);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbrokenfloor_2164(int x, int y)
{
    return new (Backdrop::pool.create()) SBBrokenFloor_2164(x, y);
}
class SBDeck6_2165 : public Backdrop
{
public:
    SBDeck6_2165(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK6
        manager.frame->back_instances[BACK_ID_SB_DECK6].push_back(this);
#endif
        image = get_internal_image(5941);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck6_2165(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck6_2165(x, y);
}
class SBShipFront_2166 : public Backdrop
{
public:
    SBShipFront_2166(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_ShipFront", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SHIPFRONT
        manager.frame->back_instances[BACK_ID_SB_SHIPFRONT].push_back(this);
#endif
        image = get_internal_image(2604);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbshipfront_2166(int x, int y)
{
    return new (Backdrop::pool.create()) SBShipFront_2166(x, y);
}
class Ship32_2167 : public Backdrop
{
public:
    Ship32_2167(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 32", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_32
        manager.frame->back_instances[BACK_ID_SHIP_32].push_back(this);
#endif
        image = get_internal_image(1175);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship32_2167(int x, int y)
{
    return new (Backdrop::pool.create()) Ship32_2167(x, y);
}
class Ship34_2168 : public Backdrop
{
public:
    Ship34_2168(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 34", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_34
        manager.frame->back_instances[BACK_ID_SHIP_34].push_back(this);
#endif
        image = get_internal_image(11874);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship34_2168(int x, int y)
{
    return new (Backdrop::pool.create()) Ship34_2168(x, y);
}
class Ship35_2169 : public Backdrop
{
public:
    Ship35_2169(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 35", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_35
        manager.frame->back_instances[BACK_ID_SHIP_35].push_back(this);
#endif
        image = get_internal_image(1130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship35_2169(int x, int y)
{
    return new (Backdrop::pool.create()) Ship35_2169(x, y);
}
class Ship36_2170 : public Backdrop
{
public:
    Ship36_2170(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 36", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_36
        manager.frame->back_instances[BACK_ID_SHIP_36].push_back(this);
#endif
        image = get_internal_image(1132);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship36_2170(int x, int y)
{
    return new (Backdrop::pool.create()) Ship36_2170(x, y);
}
class Ship33_2171 : public Backdrop
{
public:
    Ship33_2171(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 33", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_33
        manager.frame->back_instances[BACK_ID_SHIP_33].push_back(this);
#endif
        image = get_internal_image(11873);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship33_2171(int x, int y)
{
    return new (Backdrop::pool.create()) Ship33_2171(x, y);
}
class Ship37_2172 : public Backdrop
{
public:
    Ship37_2172(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 37", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_37
        manager.frame->back_instances[BACK_ID_SHIP_37].push_back(this);
#endif
        image = get_internal_image(11875);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship37_2172(int x, int y)
{
    return new (Backdrop::pool.create()) Ship37_2172(x, y);
}
class QuickBackdrop7_2173 : public QuickBackdrop
{
public:
    QuickBackdrop7_2173(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(1120);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop7_2173(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop7_2173(x, y);
}
class QuickBackdrop8_2174 : public QuickBackdrop
{
public:
    QuickBackdrop8_2174(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 8", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 256;
        height = 160;
        image = get_internal_image(1125);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop8_2174(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop8_2174(x, y);
}
class SBDeck3_2175 : public Backdrop
{
public:
    SBDeck3_2175(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK3
        manager.frame->back_instances[BACK_ID_SB_DECK3].push_back(this);
#endif
        image = get_internal_image(5962);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck3_2175(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck3_2175(x, y);
}
class SBDeck5_2176 : public Backdrop
{
public:
    SBDeck5_2176(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK5
        manager.frame->back_instances[BACK_ID_SB_DECK5].push_back(this);
#endif
        image = get_internal_image(5965);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck5_2176(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck5_2176(x, y);
}
class SBDeck2_2177 : public Backdrop
{
public:
    SBDeck2_2177(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK2
        manager.frame->back_instances[BACK_ID_SB_DECK2].push_back(this);
#endif
        image = get_internal_image(5966);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck2_2177(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck2_2177(x, y);
}
class SBWallSlope3_2178 : public Backdrop
{
public:
    SBWallSlope3_2178(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE3
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE3].push_back(this);
#endif
        image = get_internal_image(5236);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope3_2178(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope3_2178(x, y);
}
class SBWallSlope6_2179 : public Backdrop
{
public:
    SBWallSlope6_2179(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE6
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE6].push_back(this);
#endif
        image = get_internal_image(5006);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope6_2179(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope6_2179(x, y);
}
class SBWallSlope5_2180 : public Backdrop
{
public:
    SBWallSlope5_2180(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE5
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE5].push_back(this);
#endif
        image = get_internal_image(5383);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope5_2180(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope5_2180(x, y);
}
class SBDeck7walkthru_2181 : public Backdrop
{
public:
    SBDeck7walkthru_2181(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck7walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK7WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK7WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5954);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck7walkthru_2181(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck7walkthru_2181(x, y);
}
class SBDeck8walkthru_2182 : public Backdrop
{
public:
    SBDeck8walkthru_2182(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck8walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK8WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK8WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5958);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck8walkthru_2182(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck8walkthru_2182(x, y);
}
class SBWallRight_2183 : public Backdrop
{
public:
    SBWallRight_2183(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallRight", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLRIGHT
        manager.frame->back_instances[BACK_ID_SB_WALLRIGHT].push_back(this);
#endif
        image = get_internal_image(1412);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwallright_2183(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallRight_2183(x, y);
}
class SBDeck1walkthru_2184 : public Backdrop
{
public:
    SBDeck1walkthru_2184(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck1walkthru", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK1WALKTHRU
        manager.frame->back_instances[BACK_ID_SB_DECK1WALKTHRU].push_back(this);
#endif
        image = get_internal_image(5963);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbdeck1walkthru_2184(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck1walkthru_2184(x, y);
}
class SBDeck8_2185 : public Backdrop
{
public:
    SBDeck8_2185(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK8
        manager.frame->back_instances[BACK_ID_SB_DECK8].push_back(this);
#endif
        image = get_internal_image(5958);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck8_2185(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck8_2185(x, y);
}
class SBWallLeft_2186 : public Backdrop
{
public:
    SBWallLeft_2186(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallLeft", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLLEFT
        manager.frame->back_instances[BACK_ID_SB_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(1958);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbwallleft_2186(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallLeft_2186(x, y);
}
class SBWallSlope1_2187 : public Backdrop
{
public:
    SBWallSlope1_2187(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE1
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE1].push_back(this);
#endif
        image = get_internal_image(5108);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope1_2187(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope1_2187(x, y);
}
class SBDeck9_2188 : public Backdrop
{
public:
    SBDeck9_2188(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK9
        manager.frame->back_instances[BACK_ID_SB_DECK9].push_back(this);
#endif
        image = get_internal_image(5968);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck9_2188(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck9_2188(x, y);
}
class Ship23_2189 : public Backdrop
{
public:
    Ship23_2189(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ship 23", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHIP_23
        manager.frame->back_instances[BACK_ID_SHIP_23].push_back(this);
#endif
        image = get_internal_image(715);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ship23_2189(int x, int y)
{
    return new (Backdrop::pool.create()) Ship23_2189(x, y);
}
class SBDeck7_2190 : public Backdrop
{
public:
    SBDeck7_2190(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK7
        manager.frame->back_instances[BACK_ID_SB_DECK7].push_back(this);
#endif
        image = get_internal_image(5954);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbdeck7_2190(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck7_2190(x, y);
}
class SBLadder_2191 : public Backdrop
{
public:
    SBLadder_2191(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_LADDER
        manager.frame->back_instances[BACK_ID_SB_LADDER].push_back(this);
#endif
        image = get_internal_image(1725);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_sbladder_2191(int x, int y)
{
    return new (Backdrop::pool.create()) SBLadder_2191(x, y);
}
class SBRotorbladeTunnel_2192 : public Backdrop
{
public:
    SBRotorbladeTunnel_2192(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_RotorbladeTunnel", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_ROTORBLADETUNNEL
        manager.frame->back_instances[BACK_ID_SB_ROTORBLADETUNNEL].push_back(this);
#endif
        image = get_internal_image(13882);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbrotorbladetunnel_2192(int x, int y)
{
    return new (Backdrop::pool.create()) SBRotorbladeTunnel_2192(x, y);
}
class SBOuterCurve4_2193 : public Backdrop
{
public:
    SBOuterCurve4_2193(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_OuterCurve 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_OUTERCURVE_4
        manager.frame->back_instances[BACK_ID_SB_OUTERCURVE_4].push_back(this);
#endif
        image = get_internal_image(4829);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sboutercurve4_2193(int x, int y)
{
    return new (Backdrop::pool.create()) SBOuterCurve4_2193(x, y);
}
class SBInnerCurve1_2194 : public Backdrop
{
public:
    SBInnerCurve1_2194(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_1
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_1].push_back(this);
#endif
        image = get_internal_image(4876);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve1_2194(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve1_2194(x, y);
}
class SBCeiling1_2195 : public Backdrop
{
public:
    SBCeiling1_2195(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Ceiling1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_CEILING1
        manager.frame->back_instances[BACK_ID_SB_CEILING1].push_back(this);
#endif
        image = get_internal_image(1121);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbceiling1_2195(int x, int y)
{
    return new (Backdrop::pool.create()) SBCeiling1_2195(x, y);
}
class SBWallSlope2_2196 : public Backdrop
{
public:
    SBWallSlope2_2196(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE2
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE2].push_back(this);
#endif
        image = get_internal_image(5107);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope2_2196(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope2_2196(x, y);
}
class SBDeck10_2197 : public Backdrop
{
public:
    SBDeck10_2197(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK10
        manager.frame->back_instances[BACK_ID_SB_DECK10].push_back(this);
#endif
        image = get_internal_image(5969);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck10_2197(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck10_2197(x, y);
}
class SBInnerCurve4_2198 : public Backdrop
{
public:
    SBInnerCurve4_2198(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_4
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_4].push_back(this);
#endif
        image = get_internal_image(4877);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve4_2198(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve4_2198(x, y);
}
class SBDeck11_2199 : public Backdrop
{
public:
    SBDeck11_2199(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK11
        manager.frame->back_instances[BACK_ID_SB_DECK11].push_back(this);
#endif
        image = get_internal_image(5960);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck11_2199(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck11_2199(x, y);
}
class SBSignUp_2200 : public Backdrop
{
public:
    SBSignUp_2200(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_SignUp", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_SIGNUP
        manager.frame->back_instances[BACK_ID_SB_SIGNUP].push_back(this);
#endif
        image = get_internal_image(77);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbsignup_2200(int x, int y)
{
    return new (Backdrop::pool.create()) SBSignUp_2200(x, y);
}
class SBWallSlope4_2201 : public Backdrop
{
public:
    SBWallSlope4_2201(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_WallSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_WALLSLOPE4
        manager.frame->back_instances[BACK_ID_SB_WALLSLOPE4].push_back(this);
#endif
        image = get_internal_image(5004);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbwallslope4_2201(int x, int y)
{
    return new (Backdrop::pool.create()) SBWallSlope4_2201(x, y);
}
class SBDeck4_2202 : public Backdrop
{
public:
    SBDeck4_2202(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_Deck4", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_DECK4
        manager.frame->back_instances[BACK_ID_SB_DECK4].push_back(this);
#endif
        image = get_internal_image(5964);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbdeck4_2202(int x, int y)
{
    return new (Backdrop::pool.create()) SBDeck4_2202(x, y);
}
class SBInnerCurve3_2203 : public Backdrop
{
public:
    SBInnerCurve3_2203(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_InnerCurve 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_INNERCURVE_3
        manager.frame->back_instances[BACK_ID_SB_INNERCURVE_3].push_back(this);
#endif
        image = get_internal_image(4875);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_sbinnercurve3_2203(int x, int y)
{
    return new (Backdrop::pool.create()) SBInnerCurve3_2203(x, y);
}
class SBMetalTube1_2204 : public Backdrop
{
public:
    SBMetalTube1_2204(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_1
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_1].push_back(this);
#endif
        image = get_internal_image(6268);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube1_2204(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube1_2204(x, y);
}
class SBMetalTube2_2205 : public Backdrop
{
public:
    SBMetalTube2_2205(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_2
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_2].push_back(this);
#endif
        image = get_internal_image(6259);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube2_2205(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube2_2205(x, y);
}
class SBMetalTube3_2206 : public Backdrop
{
public:
    SBMetalTube3_2206(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_3
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_3].push_back(this);
#endif
        image = get_internal_image(6372);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube3_2206(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube3_2206(x, y);
}
class SBMetalTube4_2207 : public Backdrop
{
public:
    SBMetalTube4_2207(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_MetalTube 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_METALTUBE_4
        manager.frame->back_instances[BACK_ID_SB_METALTUBE_4].push_back(this);
#endif
        image = get_internal_image(5102);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_sbmetaltube4_2207(int x, int y)
{
    return new (Backdrop::pool.create()) SBMetalTube4_2207(x, y);
}
static Image* images_bossspade_2208_0_0[12];
static Direction direction_bossspade_2208_0_0 = {0, 14, 14, 0, -1, images_bossspade_2208_0_0, 12};
static Image* images_bossspade_2208_0_16[12];
static Direction direction_bossspade_2208_0_16 = {16, 14, 14, 0, -1, images_bossspade_2208_0_16, 12};
static Animation anim_bossspade_2208_0 = {&direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, NULL, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, &direction_bossspade_2208_0_16, NULL, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0, &direction_bossspade_2208_0_0};
static Image* images_bossspade_2208_1_0[12];
static Direction direction_bossspade_2208_1_0 = {0, 50, 50, 0, -1, images_bossspade_2208_1_0, 12};
static Image* images_bossspade_2208_1_16[12];
static Direction direction_bossspade_2208_1_16 = {16, 50, 50, 0, -1, images_bossspade_2208_1_16, 12};
static Animation anim_bossspade_2208_1 = {&direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, NULL, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, &direction_bossspade_2208_1_16, NULL, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0, &direction_bossspade_2208_1_0};
static Image* images_bossspade_2208_2_0[10];
static Direction direction_bossspade_2208_2_0 = {0, 90, 90, 0, -1, images_bossspade_2208_2_0, 10};
static Image* images_bossspade_2208_2_16[10];
static Direction direction_bossspade_2208_2_16 = {16, 90, 90, 0, -1, images_bossspade_2208_2_16, 10};
static Animation anim_bossspade_2208_2 = {&direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, NULL, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, &direction_bossspade_2208_2_16, NULL, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0, &direction_bossspade_2208_2_0};
static Image* images_bossspade_2208_7_0[8];
static Direction direction_bossspade_2208_7_0 = {0, 50, 50, 0, -1, images_bossspade_2208_7_0, 8};
static Image* images_bossspade_2208_7_16[8];
static Direction direction_bossspade_2208_7_16 = {16, 50, 50, 0, -1, images_bossspade_2208_7_16, 8};
static Animation anim_bossspade_2208_7 = {&direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, NULL, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, &direction_bossspade_2208_7_16, NULL, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0, &direction_bossspade_2208_7_0};
static Image* images_bossspade_2208_8_0[9];
static Direction direction_bossspade_2208_8_0 = {0, 50, 50, 8, 3, images_bossspade_2208_8_0, 9};
static Image* images_bossspade_2208_8_16[9];
static Direction direction_bossspade_2208_8_16 = {16, 50, 50, 8, 3, images_bossspade_2208_8_16, 9};
static Animation anim_bossspade_2208_8 = {&direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, NULL, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, &direction_bossspade_2208_8_16, NULL, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0, &direction_bossspade_2208_8_0};
static Image* images_bossspade_2208_10_0[2];
static Direction direction_bossspade_2208_10_0 = {0, 25, 25, 1, -1, images_bossspade_2208_10_0, 2};
static Image* images_bossspade_2208_10_16[2];
static Direction direction_bossspade_2208_10_16 = {16, 25, 25, 1, -1, images_bossspade_2208_10_16, 2};
static Animation anim_bossspade_2208_10 = {&direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, NULL, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, &direction_bossspade_2208_10_16, NULL, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0, &direction_bossspade_2208_10_0};
static Image* images_bossspade_2208_14_0[7];
static Direction direction_bossspade_2208_14_0 = {0, 50, 50, 0, -1, images_bossspade_2208_14_0, 7};
static Animation anim_bossspade_2208_14 = {&direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, NULL, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0, &direction_bossspade_2208_14_0};
static Image* images_bossspade_2208_15_0[5];
static Direction direction_bossspade_2208_15_0 = {0, 12, 12, 0, -1, images_bossspade_2208_15_0, 5};
static Image* images_bossspade_2208_15_16[5];
static Direction direction_bossspade_2208_15_16 = {16, 12, 12, 0, -1, images_bossspade_2208_15_16, 5};
static Animation anim_bossspade_2208_15 = {&direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, NULL, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, &direction_bossspade_2208_15_16, NULL, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0, &direction_bossspade_2208_15_0};
static Image* images_bossspade_2208_16_0[2];
static Direction direction_bossspade_2208_16_0 = {0, 14, 14, 0, -1, images_bossspade_2208_16_0, 2};
static Image* images_bossspade_2208_16_16[2];
static Direction direction_bossspade_2208_16_16 = {16, 14, 14, 0, -1, images_bossspade_2208_16_16, 2};
static Animation anim_bossspade_2208_16 = {&direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, NULL, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, &direction_bossspade_2208_16_16, NULL, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0, &direction_bossspade_2208_16_0};
static Image* images_bossspade_2208_20_0[5];
static Direction direction_bossspade_2208_20_0 = {0, 20, 20, 4, 1, images_bossspade_2208_20_0, 5};
static Image* images_bossspade_2208_20_16[5];
static Direction direction_bossspade_2208_20_16 = {16, 20, 20, 4, 1, images_bossspade_2208_20_16, 5};
static Animation anim_bossspade_2208_20 = {&direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, NULL, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, &direction_bossspade_2208_20_16, NULL, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0, &direction_bossspade_2208_20_0};
static Image* images_bossspade_2208_21_0[8];
static Direction direction_bossspade_2208_21_0 = {0, 50, 50, 0, -1, images_bossspade_2208_21_0, 8};
static Image* images_bossspade_2208_21_16[8];
static Direction direction_bossspade_2208_21_16 = {16, 50, 50, 0, -1, images_bossspade_2208_21_16, 8};
static Animation anim_bossspade_2208_21 = {&direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, NULL, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, &direction_bossspade_2208_21_16, NULL, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0, &direction_bossspade_2208_21_0};
static Image* images_bossspade_2208_23_0[10];
static Direction direction_bossspade_2208_23_0 = {0, 100, 100, 0, -1, images_bossspade_2208_23_0, 10};
static Image* images_bossspade_2208_23_16[10];
static Direction direction_bossspade_2208_23_16 = {16, 100, 100, 0, -1, images_bossspade_2208_23_16, 10};
static Animation anim_bossspade_2208_23 = {&direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, NULL, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, &direction_bossspade_2208_23_16, NULL, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0, &direction_bossspade_2208_23_0};
static Image* images_bossspade_2208_24_0[9];
static Direction direction_bossspade_2208_24_0 = {0, 20, 20, 8, -1, images_bossspade_2208_24_0, 9};
static Image* images_bossspade_2208_24_16[9];
static Direction direction_bossspade_2208_24_16 = {16, 20, 20, 8, -1, images_bossspade_2208_24_16, 9};
static Animation anim_bossspade_2208_24 = {&direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, NULL, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, &direction_bossspade_2208_24_16, NULL, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0, &direction_bossspade_2208_24_0};
static Image* images_bossspade_2208_25_0[5];
static Direction direction_bossspade_2208_25_0 = {0, 50, 50, 4, 5, images_bossspade_2208_25_0, 5};
static Image* images_bossspade_2208_25_16[5];
static Direction direction_bossspade_2208_25_16 = {16, 50, 50, 4, 5, images_bossspade_2208_25_16, 5};
static Animation anim_bossspade_2208_25 = {&direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, NULL, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, &direction_bossspade_2208_25_16, NULL, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0, &direction_bossspade_2208_25_0};
static Image* images_bossspade_2208_26_0[5];
static Direction direction_bossspade_2208_26_0 = {0, 50, 50, 4, 5, images_bossspade_2208_26_0, 5};
static Image* images_bossspade_2208_26_16[5];
static Direction direction_bossspade_2208_26_16 = {16, 50, 50, 4, 5, images_bossspade_2208_26_16, 5};
static Animation anim_bossspade_2208_26 = {&direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, NULL, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, &direction_bossspade_2208_26_16, NULL, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0, &direction_bossspade_2208_26_0};
static Image* images_bossspade_2208_27_0[9];
static Direction direction_bossspade_2208_27_0 = {0, 50, 50, 8, 3, images_bossspade_2208_27_0, 9};
static Image* images_bossspade_2208_27_16[9];
static Direction direction_bossspade_2208_27_16 = {16, 50, 50, 8, 3, images_bossspade_2208_27_16, 9};
static Animation anim_bossspade_2208_27 = {&direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, NULL, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, &direction_bossspade_2208_27_16, NULL, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0, &direction_bossspade_2208_27_0};
static Image* images_bossspade_2208_28_0[5];
static Direction direction_bossspade_2208_28_0 = {0, 40, 40, 4, 5, images_bossspade_2208_28_0, 5};
static Image* images_bossspade_2208_28_16[5];
static Direction direction_bossspade_2208_28_16 = {16, 40, 40, 4, 5, images_bossspade_2208_28_16, 5};
static Animation anim_bossspade_2208_28 = {&direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, NULL, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, &direction_bossspade_2208_28_16, NULL, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0, &direction_bossspade_2208_28_0};
static Image* images_bossspade_2208_29_0[1];
static Direction direction_bossspade_2208_29_0 = {0, 50, 50, 0, -1, images_bossspade_2208_29_0, 1};
static Image* images_bossspade_2208_29_1[1];
static Direction direction_bossspade_2208_29_1 = {1, 50, 50, 0, -1, images_bossspade_2208_29_1, 1};
static Image* images_bossspade_2208_29_16[1];
static Direction direction_bossspade_2208_29_16 = {16, 50, 50, 0, -1, images_bossspade_2208_29_16, 1};
static Image* images_bossspade_2208_29_17[1];
static Direction direction_bossspade_2208_29_17 = {17, 50, 50, 0, -1, images_bossspade_2208_29_17, 1};
static Animation anim_bossspade_2208_29 = {&direction_bossspade_2208_29_0, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_1, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_16, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_17, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0, &direction_bossspade_2208_29_0};
static Image* images_bossspade_2208_37_1[8];
static Direction direction_bossspade_2208_37_1 = {1, 20, 20, 7, -1, images_bossspade_2208_37_1, 8};
static Image* images_bossspade_2208_37_17[8];
static Direction direction_bossspade_2208_37_17 = {17, 20, 20, 7, -1, images_bossspade_2208_37_17, 8};
static Animation anim_bossspade_2208_37 = {&direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, NULL, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, &direction_bossspade_2208_37_17, NULL, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1, &direction_bossspade_2208_37_1};
static Image* images_bossspade_2208_38_0[5];
static Direction direction_bossspade_2208_38_0 = {0, 20, 20, 0, 1, images_bossspade_2208_38_0, 5};
static Image* images_bossspade_2208_38_16[5];
static Direction direction_bossspade_2208_38_16 = {16, 20, 20, 0, 1, images_bossspade_2208_38_16, 5};
static Animation anim_bossspade_2208_38 = {&direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, NULL, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, &direction_bossspade_2208_38_16, NULL, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0, &direction_bossspade_2208_38_0};
static Image* images_bossspade_2208_40_0[24];
static Direction direction_bossspade_2208_40_0 = {0, 50, 50, 0, -1, images_bossspade_2208_40_0, 24};
static Image* images_bossspade_2208_40_16[24];
static Direction direction_bossspade_2208_40_16 = {16, 50, 50, 0, -1, images_bossspade_2208_40_16, 24};
static Animation anim_bossspade_2208_40 = {&direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, NULL, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, &direction_bossspade_2208_40_16, NULL, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0, &direction_bossspade_2208_40_0};
static Animation * anim_array_bossspade_2208[41] = {&anim_bossspade_2208_0, &anim_bossspade_2208_1, &anim_bossspade_2208_2, NULL, NULL, NULL, NULL, &anim_bossspade_2208_7, &anim_bossspade_2208_8, NULL, &anim_bossspade_2208_10, NULL, NULL, NULL, &anim_bossspade_2208_14, &anim_bossspade_2208_15, &anim_bossspade_2208_16, NULL, NULL, NULL, &anim_bossspade_2208_20, &anim_bossspade_2208_21, NULL, &anim_bossspade_2208_23, &anim_bossspade_2208_24, &anim_bossspade_2208_25, &anim_bossspade_2208_26, &anim_bossspade_2208_27, &anim_bossspade_2208_28, &anim_bossspade_2208_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspade_2208_37, &anim_bossspade_2208_38, NULL, &anim_bossspade_2208_40};
static Animations anim_bossspade_2208 = {41, &anim_array_bossspade_2208[0]};
static bool anim_bossspade_2208_initialized;
class BossSpade_2208 : public Active
{
public:
    BossSpade_2208(int x, int y) : Active(x, y, BossSpade_2208_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Boss_Spade", 10);
#endif
        this->animations = &anim_bossspade_2208;
        if (!anim_bossspade_2208_initialized) {
            anim_bossspade_2208_initialized = true;
            images_bossspade_2208_0_0[0] = get_internal_image(16058);
            images_bossspade_2208_0_0[1] = get_internal_image(14307);
            images_bossspade_2208_0_0[2] = get_internal_image(14308);
            images_bossspade_2208_0_0[3] = get_internal_image(14310);
            images_bossspade_2208_0_0[4] = get_internal_image(16066);
            images_bossspade_2208_0_0[5] = get_internal_image(14284);
            images_bossspade_2208_0_0[6] = get_internal_image(16058);
            images_bossspade_2208_0_0[7] = get_internal_image(14307);
            images_bossspade_2208_0_0[8] = get_internal_image(14311);
            images_bossspade_2208_0_0[9] = get_internal_image(14313);
            images_bossspade_2208_0_0[10] = get_internal_image(16066);
            images_bossspade_2208_0_0[11] = get_internal_image(14284);
            images_bossspade_2208_0_16[0] = get_internal_image(16067);
            images_bossspade_2208_0_16[1] = get_internal_image(14274);
            images_bossspade_2208_0_16[2] = get_internal_image(14281);
            images_bossspade_2208_0_16[3] = get_internal_image(14282);
            images_bossspade_2208_0_16[4] = get_internal_image(16068);
            images_bossspade_2208_0_16[5] = get_internal_image(14287);
            images_bossspade_2208_0_16[6] = get_internal_image(16067);
            images_bossspade_2208_0_16[7] = get_internal_image(14274);
            images_bossspade_2208_0_16[8] = get_internal_image(14288);
            images_bossspade_2208_0_16[9] = get_internal_image(14301);
            images_bossspade_2208_0_16[10] = get_internal_image(16068);
            images_bossspade_2208_0_16[11] = get_internal_image(14287);
            images_bossspade_2208_1_0[0] = get_internal_image(3431);
            images_bossspade_2208_1_0[1] = get_internal_image(3532);
            images_bossspade_2208_1_0[2] = get_internal_image(5121);
            images_bossspade_2208_1_0[3] = get_internal_image(5989);
            images_bossspade_2208_1_0[4] = get_internal_image(6860);
            images_bossspade_2208_1_0[5] = get_internal_image(15993);
            images_bossspade_2208_1_0[6] = get_internal_image(15996);
            images_bossspade_2208_1_0[7] = get_internal_image(15994);
            images_bossspade_2208_1_0[8] = get_internal_image(15995);
            images_bossspade_2208_1_0[9] = get_internal_image(15997);
            images_bossspade_2208_1_0[10] = get_internal_image(15999);
            images_bossspade_2208_1_0[11] = get_internal_image(15998);
            images_bossspade_2208_1_16[0] = get_internal_image(14477);
            images_bossspade_2208_1_16[1] = get_internal_image(16000);
            images_bossspade_2208_1_16[2] = get_internal_image(16001);
            images_bossspade_2208_1_16[3] = get_internal_image(16002);
            images_bossspade_2208_1_16[4] = get_internal_image(16003);
            images_bossspade_2208_1_16[5] = get_internal_image(16004);
            images_bossspade_2208_1_16[6] = get_internal_image(16005);
            images_bossspade_2208_1_16[7] = get_internal_image(16006);
            images_bossspade_2208_1_16[8] = get_internal_image(16007);
            images_bossspade_2208_1_16[9] = get_internal_image(16008);
            images_bossspade_2208_1_16[10] = get_internal_image(16009);
            images_bossspade_2208_1_16[11] = get_internal_image(16010);
            images_bossspade_2208_2_0[0] = get_internal_image(14726);
            images_bossspade_2208_2_0[1] = get_internal_image(14729);
            images_bossspade_2208_2_0[2] = get_internal_image(14728);
            images_bossspade_2208_2_0[3] = get_internal_image(14732);
            images_bossspade_2208_2_0[4] = get_internal_image(14730);
            images_bossspade_2208_2_0[5] = get_internal_image(14731);
            images_bossspade_2208_2_0[6] = get_internal_image(14735);
            images_bossspade_2208_2_0[7] = get_internal_image(14733);
            images_bossspade_2208_2_0[8] = get_internal_image(14734);
            images_bossspade_2208_2_0[9] = get_internal_image(14736);
            images_bossspade_2208_2_16[0] = get_internal_image(14727);
            images_bossspade_2208_2_16[1] = get_internal_image(14737);
            images_bossspade_2208_2_16[2] = get_internal_image(14738);
            images_bossspade_2208_2_16[3] = get_internal_image(14739);
            images_bossspade_2208_2_16[4] = get_internal_image(14740);
            images_bossspade_2208_2_16[5] = get_internal_image(14741);
            images_bossspade_2208_2_16[6] = get_internal_image(14742);
            images_bossspade_2208_2_16[7] = get_internal_image(14743);
            images_bossspade_2208_2_16[8] = get_internal_image(14744);
            images_bossspade_2208_2_16[9] = get_internal_image(14745);
            images_bossspade_2208_7_0[0] = get_internal_image(9060);
            images_bossspade_2208_7_0[1] = get_internal_image(9067);
            images_bossspade_2208_7_0[2] = get_internal_image(9063);
            images_bossspade_2208_7_0[3] = get_internal_image(9070);
            images_bossspade_2208_7_0[4] = get_internal_image(9064);
            images_bossspade_2208_7_0[5] = get_internal_image(9066);
            images_bossspade_2208_7_0[6] = get_internal_image(9065);
            images_bossspade_2208_7_0[7] = get_internal_image(9068);
            images_bossspade_2208_7_16[0] = get_internal_image(5721);
            images_bossspade_2208_7_16[1] = get_internal_image(5733);
            images_bossspade_2208_7_16[2] = get_internal_image(5734);
            images_bossspade_2208_7_16[3] = get_internal_image(5793);
            images_bossspade_2208_7_16[4] = get_internal_image(5803);
            images_bossspade_2208_7_16[5] = get_internal_image(6009);
            images_bossspade_2208_7_16[6] = get_internal_image(6398);
            images_bossspade_2208_7_16[7] = get_internal_image(6534);
            images_bossspade_2208_8_0[0] = get_internal_image(5062);
            images_bossspade_2208_8_0[1] = get_internal_image(14766);
            images_bossspade_2208_8_0[2] = get_internal_image(5716);
            images_bossspade_2208_8_0[3] = get_internal_image(14746);
            images_bossspade_2208_8_0[4] = get_internal_image(7502);
            images_bossspade_2208_8_0[5] = get_internal_image(14746);
            images_bossspade_2208_8_0[6] = get_internal_image(7501);
            images_bossspade_2208_8_0[7] = get_internal_image(14746);
            images_bossspade_2208_8_0[8] = get_internal_image(14766);
            images_bossspade_2208_8_16[0] = get_internal_image(5057);
            images_bossspade_2208_8_16[1] = get_internal_image(14767);
            images_bossspade_2208_8_16[2] = get_internal_image(7535);
            images_bossspade_2208_8_16[3] = get_internal_image(14751);
            images_bossspade_2208_8_16[4] = get_internal_image(7536);
            images_bossspade_2208_8_16[5] = get_internal_image(14751);
            images_bossspade_2208_8_16[6] = get_internal_image(7537);
            images_bossspade_2208_8_16[7] = get_internal_image(14751);
            images_bossspade_2208_8_16[8] = get_internal_image(14767);
            images_bossspade_2208_10_0[0] = get_internal_image(14341);
            images_bossspade_2208_10_0[1] = get_internal_image(14343);
            images_bossspade_2208_10_16[0] = get_internal_image(14342);
            images_bossspade_2208_10_16[1] = get_internal_image(14344);
            images_bossspade_2208_14_0[0] = get_internal_image(9258);
            images_bossspade_2208_14_0[1] = get_internal_image(9256);
            images_bossspade_2208_14_0[2] = get_internal_image(9252);
            images_bossspade_2208_14_0[3] = get_internal_image(9257);
            images_bossspade_2208_14_0[4] = get_internal_image(9255);
            images_bossspade_2208_14_0[5] = get_internal_image(9253);
            images_bossspade_2208_14_0[6] = get_internal_image(9254);
            images_bossspade_2208_15_0[0] = get_internal_image(14757);
            images_bossspade_2208_15_0[1] = get_internal_image(14761);
            images_bossspade_2208_15_0[2] = get_internal_image(14756);
            images_bossspade_2208_15_0[3] = get_internal_image(14759);
            images_bossspade_2208_15_0[4] = get_internal_image(14760);
            images_bossspade_2208_15_16[0] = get_internal_image(14758);
            images_bossspade_2208_15_16[1] = get_internal_image(14762);
            images_bossspade_2208_15_16[2] = get_internal_image(14763);
            images_bossspade_2208_15_16[3] = get_internal_image(14764);
            images_bossspade_2208_15_16[4] = get_internal_image(14765);
            images_bossspade_2208_16_0[0] = get_internal_image(5752);
            images_bossspade_2208_16_0[1] = get_internal_image(5748);
            images_bossspade_2208_16_16[0] = get_internal_image(5751);
            images_bossspade_2208_16_16[1] = get_internal_image(5753);
            images_bossspade_2208_20_0[0] = get_internal_image(9302);
            images_bossspade_2208_20_0[1] = get_internal_image(9281);
            images_bossspade_2208_20_0[2] = get_internal_image(9280);
            images_bossspade_2208_20_0[3] = get_internal_image(9278);
            images_bossspade_2208_20_0[4] = get_internal_image(9279);
            images_bossspade_2208_20_16[0] = get_internal_image(9275);
            images_bossspade_2208_20_16[1] = get_internal_image(9282);
            images_bossspade_2208_20_16[2] = get_internal_image(9284);
            images_bossspade_2208_20_16[3] = get_internal_image(9285);
            images_bossspade_2208_20_16[4] = get_internal_image(9286);
            images_bossspade_2208_21_0[0] = get_internal_image(13696);
            images_bossspade_2208_21_0[1] = get_internal_image(13696);
            images_bossspade_2208_21_0[2] = get_internal_image(13707);
            images_bossspade_2208_21_0[3] = get_internal_image(14720);
            images_bossspade_2208_21_0[4] = get_internal_image(13786);
            images_bossspade_2208_21_0[5] = get_internal_image(13786);
            images_bossspade_2208_21_0[6] = get_internal_image(14704);
            images_bossspade_2208_21_0[7] = get_internal_image(14719);
            images_bossspade_2208_21_16[0] = get_internal_image(13695);
            images_bossspade_2208_21_16[1] = get_internal_image(13695);
            images_bossspade_2208_21_16[2] = get_internal_image(14721);
            images_bossspade_2208_21_16[3] = get_internal_image(14722);
            images_bossspade_2208_21_16[4] = get_internal_image(14723);
            images_bossspade_2208_21_16[5] = get_internal_image(14723);
            images_bossspade_2208_21_16[6] = get_internal_image(14724);
            images_bossspade_2208_21_16[7] = get_internal_image(14725);
            images_bossspade_2208_23_0[0] = get_internal_image(8581);
            images_bossspade_2208_23_0[1] = get_internal_image(9062);
            images_bossspade_2208_23_0[2] = get_internal_image(9061);
            images_bossspade_2208_23_0[3] = get_internal_image(8582);
            images_bossspade_2208_23_0[4] = get_internal_image(8580);
            images_bossspade_2208_23_0[5] = get_internal_image(9051);
            images_bossspade_2208_23_0[6] = get_internal_image(8926);
            images_bossspade_2208_23_0[7] = get_internal_image(9058);
            images_bossspade_2208_23_0[8] = get_internal_image(9057);
            images_bossspade_2208_23_0[9] = get_internal_image(9059);
            images_bossspade_2208_23_16[0] = get_internal_image(637);
            images_bossspade_2208_23_16[1] = get_internal_image(1202);
            images_bossspade_2208_23_16[2] = get_internal_image(2864);
            images_bossspade_2208_23_16[3] = get_internal_image(3827);
            images_bossspade_2208_23_16[4] = get_internal_image(3928);
            images_bossspade_2208_23_16[5] = get_internal_image(3963);
            images_bossspade_2208_23_16[6] = get_internal_image(3964);
            images_bossspade_2208_23_16[7] = get_internal_image(3965);
            images_bossspade_2208_23_16[8] = get_internal_image(3967);
            images_bossspade_2208_23_16[9] = get_internal_image(3968);
            images_bossspade_2208_24_0[0] = get_internal_image(14334);
            images_bossspade_2208_24_0[1] = get_internal_image(14334);
            images_bossspade_2208_24_0[2] = get_internal_image(14334);
            images_bossspade_2208_24_0[3] = get_internal_image(14334);
            images_bossspade_2208_24_0[4] = get_internal_image(14334);
            images_bossspade_2208_24_0[5] = get_internal_image(14333);
            images_bossspade_2208_24_0[6] = get_internal_image(14335);
            images_bossspade_2208_24_0[7] = get_internal_image(14336);
            images_bossspade_2208_24_0[8] = get_internal_image(14336);
            images_bossspade_2208_24_16[0] = get_internal_image(14337);
            images_bossspade_2208_24_16[1] = get_internal_image(14337);
            images_bossspade_2208_24_16[2] = get_internal_image(14337);
            images_bossspade_2208_24_16[3] = get_internal_image(14337);
            images_bossspade_2208_24_16[4] = get_internal_image(14337);
            images_bossspade_2208_24_16[5] = get_internal_image(14338);
            images_bossspade_2208_24_16[6] = get_internal_image(14339);
            images_bossspade_2208_24_16[7] = get_internal_image(14340);
            images_bossspade_2208_24_16[8] = get_internal_image(14340);
            images_bossspade_2208_25_0[0] = get_internal_image(15499);
            images_bossspade_2208_25_0[1] = get_internal_image(15499);
            images_bossspade_2208_25_0[2] = get_internal_image(15498);
            images_bossspade_2208_25_0[3] = get_internal_image(15501);
            images_bossspade_2208_25_0[4] = get_internal_image(15502);
            images_bossspade_2208_25_16[0] = get_internal_image(15500);
            images_bossspade_2208_25_16[1] = get_internal_image(15500);
            images_bossspade_2208_25_16[2] = get_internal_image(15503);
            images_bossspade_2208_25_16[3] = get_internal_image(15504);
            images_bossspade_2208_25_16[4] = get_internal_image(15505);
            images_bossspade_2208_26_0[0] = get_internal_image(16012);
            images_bossspade_2208_26_0[1] = get_internal_image(16012);
            images_bossspade_2208_26_0[2] = get_internal_image(16013);
            images_bossspade_2208_26_0[3] = get_internal_image(16015);
            images_bossspade_2208_26_0[4] = get_internal_image(16014);
            images_bossspade_2208_26_16[0] = get_internal_image(16011);
            images_bossspade_2208_26_16[1] = get_internal_image(16011);
            images_bossspade_2208_26_16[2] = get_internal_image(16016);
            images_bossspade_2208_26_16[3] = get_internal_image(16017);
            images_bossspade_2208_26_16[4] = get_internal_image(16018);
            images_bossspade_2208_27_0[0] = get_internal_image(14766);
            images_bossspade_2208_27_0[1] = get_internal_image(14766);
            images_bossspade_2208_27_0[2] = get_internal_image(14766);
            images_bossspade_2208_27_0[3] = get_internal_image(14746);
            images_bossspade_2208_27_0[4] = get_internal_image(14746);
            images_bossspade_2208_27_0[5] = get_internal_image(14746);
            images_bossspade_2208_27_0[6] = get_internal_image(14746);
            images_bossspade_2208_27_0[7] = get_internal_image(14746);
            images_bossspade_2208_27_0[8] = get_internal_image(14766);
            images_bossspade_2208_27_16[0] = get_internal_image(14767);
            images_bossspade_2208_27_16[1] = get_internal_image(14767);
            images_bossspade_2208_27_16[2] = get_internal_image(14767);
            images_bossspade_2208_27_16[3] = get_internal_image(14751);
            images_bossspade_2208_27_16[4] = get_internal_image(14751);
            images_bossspade_2208_27_16[5] = get_internal_image(14751);
            images_bossspade_2208_27_16[6] = get_internal_image(14751);
            images_bossspade_2208_27_16[7] = get_internal_image(14751);
            images_bossspade_2208_27_16[8] = get_internal_image(14767);
            images_bossspade_2208_28_0[0] = get_internal_image(9319);
            images_bossspade_2208_28_0[1] = get_internal_image(9319);
            images_bossspade_2208_28_0[2] = get_internal_image(9321);
            images_bossspade_2208_28_0[3] = get_internal_image(9320);
            images_bossspade_2208_28_0[4] = get_internal_image(9322);
            images_bossspade_2208_28_16[0] = get_internal_image(9323);
            images_bossspade_2208_28_16[1] = get_internal_image(9323);
            images_bossspade_2208_28_16[2] = get_internal_image(9324);
            images_bossspade_2208_28_16[3] = get_internal_image(9325);
            images_bossspade_2208_28_16[4] = get_internal_image(9326);
            images_bossspade_2208_29_0[0] = get_internal_image(9299);
            images_bossspade_2208_29_1[0] = get_internal_image(6701);
            images_bossspade_2208_29_16[0] = get_internal_image(9301);
            images_bossspade_2208_29_17[0] = get_internal_image(6697);
            images_bossspade_2208_37_1[0] = get_internal_image(5022);
            images_bossspade_2208_37_1[1] = get_internal_image(2049);
            images_bossspade_2208_37_1[2] = get_internal_image(2287);
            images_bossspade_2208_37_1[3] = get_internal_image(2520);
            images_bossspade_2208_37_1[4] = get_internal_image(2048);
            images_bossspade_2208_37_1[5] = get_internal_image(4274);
            images_bossspade_2208_37_1[6] = get_internal_image(4275);
            images_bossspade_2208_37_1[7] = get_internal_image(4431);
            images_bossspade_2208_37_17[0] = get_internal_image(5050);
            images_bossspade_2208_37_17[1] = get_internal_image(4438);
            images_bossspade_2208_37_17[2] = get_internal_image(4439);
            images_bossspade_2208_37_17[3] = get_internal_image(4785);
            images_bossspade_2208_37_17[4] = get_internal_image(5020);
            images_bossspade_2208_37_17[5] = get_internal_image(5025);
            images_bossspade_2208_37_17[6] = get_internal_image(5027);
            images_bossspade_2208_37_17[7] = get_internal_image(5028);
            images_bossspade_2208_38_0[0] = get_internal_image(14746);
            images_bossspade_2208_38_0[1] = get_internal_image(14747);
            images_bossspade_2208_38_0[2] = get_internal_image(14748);
            images_bossspade_2208_38_0[3] = get_internal_image(14749);
            images_bossspade_2208_38_0[4] = get_internal_image(14750);
            images_bossspade_2208_38_16[0] = get_internal_image(14751);
            images_bossspade_2208_38_16[1] = get_internal_image(14752);
            images_bossspade_2208_38_16[2] = get_internal_image(14753);
            images_bossspade_2208_38_16[3] = get_internal_image(14754);
            images_bossspade_2208_38_16[4] = get_internal_image(14755);
            images_bossspade_2208_40_0[0] = get_internal_image(14347);
            images_bossspade_2208_40_0[1] = get_internal_image(14348);
            images_bossspade_2208_40_0[2] = get_internal_image(14349);
            images_bossspade_2208_40_0[3] = get_internal_image(14350);
            images_bossspade_2208_40_0[4] = get_internal_image(14345);
            images_bossspade_2208_40_0[5] = get_internal_image(14355);
            images_bossspade_2208_40_0[6] = get_internal_image(14351);
            images_bossspade_2208_40_0[7] = get_internal_image(14352);
            images_bossspade_2208_40_0[8] = get_internal_image(14354);
            images_bossspade_2208_40_0[9] = get_internal_image(14356);
            images_bossspade_2208_40_0[10] = get_internal_image(14357);
            images_bossspade_2208_40_0[11] = get_internal_image(14360);
            images_bossspade_2208_40_0[12] = get_internal_image(14358);
            images_bossspade_2208_40_0[13] = get_internal_image(14359);
            images_bossspade_2208_40_0[14] = get_internal_image(14353);
            images_bossspade_2208_40_0[15] = get_internal_image(6254);
            images_bossspade_2208_40_0[16] = get_internal_image(6756);
            images_bossspade_2208_40_0[17] = get_internal_image(6757);
            images_bossspade_2208_40_0[18] = get_internal_image(7027);
            images_bossspade_2208_40_0[19] = get_internal_image(7337);
            images_bossspade_2208_40_0[20] = get_internal_image(8045);
            images_bossspade_2208_40_0[21] = get_internal_image(400);
            images_bossspade_2208_40_0[22] = get_internal_image(3430);
            images_bossspade_2208_40_0[23] = get_internal_image(3426);
            images_bossspade_2208_40_16[0] = get_internal_image(14346);
            images_bossspade_2208_40_16[1] = get_internal_image(14361);
            images_bossspade_2208_40_16[2] = get_internal_image(14362);
            images_bossspade_2208_40_16[3] = get_internal_image(14363);
            images_bossspade_2208_40_16[4] = get_internal_image(14364);
            images_bossspade_2208_40_16[5] = get_internal_image(14365);
            images_bossspade_2208_40_16[6] = get_internal_image(14366);
            images_bossspade_2208_40_16[7] = get_internal_image(14367);
            images_bossspade_2208_40_16[8] = get_internal_image(14368);
            images_bossspade_2208_40_16[9] = get_internal_image(14369);
            images_bossspade_2208_40_16[10] = get_internal_image(14370);
            images_bossspade_2208_40_16[11] = get_internal_image(14371);
            images_bossspade_2208_40_16[12] = get_internal_image(14372);
            images_bossspade_2208_40_16[13] = get_internal_image(14373);
            images_bossspade_2208_40_16[14] = get_internal_image(14374);
            images_bossspade_2208_40_16[15] = get_internal_image(5746);
            images_bossspade_2208_40_16[16] = get_internal_image(4668);
            images_bossspade_2208_40_16[17] = get_internal_image(5747);
            images_bossspade_2208_40_16[18] = get_internal_image(6721);
            images_bossspade_2208_40_16[19] = get_internal_image(5754);
            images_bossspade_2208_40_16[20] = get_internal_image(5755);
            images_bossspade_2208_40_16[21] = get_internal_image(1309);
            images_bossspade_2208_40_16[22] = get_internal_image(3433);
            images_bossspade_2208_40_16[23] = get_internal_image(3434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_bossspade_2208(int x, int y)
{
    return new (Active::pool.create()) BossSpade_2208(x, y);
}
static Image* images_enemyspawntube_2209_0_0[1];
static Direction direction_enemyspawntube_2209_0_0 = {0, 50, 50, 0, 1, images_enemyspawntube_2209_0_0, 1};
static Animation anim_enemyspawntube_2209_0 = {&direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, NULL, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0, &direction_enemyspawntube_2209_0_0};
static Animation * anim_array_enemyspawntube_2209[1] = {&anim_enemyspawntube_2209_0};
static Animations anim_enemyspawntube_2209 = {1, &anim_array_enemyspawntube_2209[0]};
static bool anim_enemyspawntube_2209_initialized;
class EnemySpawntube_2209 : public Active
{
public:
    EnemySpawntube_2209(int x, int y) : Active(x, y, EnemySpawntube_2209_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Spawntube", 15);
#endif
        this->animations = &anim_enemyspawntube_2209;
        if (!anim_enemyspawntube_2209_initialized) {
            anim_enemyspawntube_2209_initialized = true;
            images_enemyspawntube_2209_0_0[0] = get_internal_image(13890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyspawntube_2209(int x, int y)
{
    return new (Active::pool.create()) EnemySpawntube_2209(x, y);
}
static Image* images_gimmickflamethrower_2210_0_0[4];
static Direction direction_gimmickflamethrower_2210_0_0 = {0, 25, 25, 0, -1, images_gimmickflamethrower_2210_0_0, 4};
static Animation anim_gimmickflamethrower_2210_0 = {&direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, NULL, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0, &direction_gimmickflamethrower_2210_0_0};
static Animation * anim_array_gimmickflamethrower_2210[1] = {&anim_gimmickflamethrower_2210_0};
static Animations anim_gimmickflamethrower_2210 = {1, &anim_array_gimmickflamethrower_2210[0]};
static bool anim_gimmickflamethrower_2210_initialized;
class GimmickFlamethrower_2210 : public Active
{
public:
    GimmickFlamethrower_2210(int x, int y) : Active(x, y, GimmickFlamethrower_2210_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Flamethrower", 20);
#endif
        this->animations = &anim_gimmickflamethrower_2210;
        if (!anim_gimmickflamethrower_2210_initialized) {
            anim_gimmickflamethrower_2210_initialized = true;
            images_gimmickflamethrower_2210_0_0[0] = get_internal_image(4988);
            images_gimmickflamethrower_2210_0_0[1] = get_internal_image(4990);
            images_gimmickflamethrower_2210_0_0[2] = get_internal_image(4989);
            images_gimmickflamethrower_2210_0_0[3] = get_internal_image(4990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 90);
        alterables->values.set(3, 60);
        alterables->values.set(4, 2);
    }
};
FrameObject * create_gimmickflamethrower_2210(int x, int y)
{
    return new (Active::pool.create()) GimmickFlamethrower_2210(x, y);
}
