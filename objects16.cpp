#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_minibossgansekispike1_1508_0_0[1];
static Direction direction_minibossgansekispike1_1508_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike1_1508_0_0, 1};
static Animation anim_minibossgansekispike1_1508_0 = {&direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, NULL, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0, &direction_minibossgansekispike1_1508_0_0};
static Animation * anim_array_minibossgansekispike1_1508[1] = {&anim_minibossgansekispike1_1508_0};
static Animations anim_minibossgansekispike1_1508 = {1, &anim_array_minibossgansekispike1_1508[0]};
static bool anim_minibossgansekispike1_1508_initialized;
class MinibossGansekiSpike1_1508 : public Active
{
public:
    MinibossGansekiSpike1_1508(int x, int y) : Active(x, y, MinibossGansekiSpike1_1508_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 1", 23);
#endif
        this->animations = &anim_minibossgansekispike1_1508;
        if (!anim_minibossgansekispike1_1508_initialized) {
            anim_minibossgansekispike1_1508_initialized = true;
            images_minibossgansekispike1_1508_0_0[0] = get_internal_image(13130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike1_1508(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike1_1508(x, y);
}
static Image* images_minibossgansekispike2_1509_0_0[1];
static Direction direction_minibossgansekispike2_1509_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike2_1509_0_0, 1};
static Animation anim_minibossgansekispike2_1509_0 = {&direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, NULL, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0, &direction_minibossgansekispike2_1509_0_0};
static Animation * anim_array_minibossgansekispike2_1509[1] = {&anim_minibossgansekispike2_1509_0};
static Animations anim_minibossgansekispike2_1509 = {1, &anim_array_minibossgansekispike2_1509[0]};
static bool anim_minibossgansekispike2_1509_initialized;
class MinibossGansekiSpike2_1509 : public Active
{
public:
    MinibossGansekiSpike2_1509(int x, int y) : Active(x, y, MinibossGansekiSpike2_1509_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 2", 23);
#endif
        this->animations = &anim_minibossgansekispike2_1509;
        if (!anim_minibossgansekispike2_1509_initialized) {
            anim_minibossgansekispike2_1509_initialized = true;
            images_minibossgansekispike2_1509_0_0[0] = get_internal_image(13131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike2_1509(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike2_1509(x, y);
}
static Image* images_minibossgansekispike3_1510_0_0[1];
static Direction direction_minibossgansekispike3_1510_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike3_1510_0_0, 1};
static Animation anim_minibossgansekispike3_1510_0 = {&direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, NULL, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0, &direction_minibossgansekispike3_1510_0_0};
static Animation * anim_array_minibossgansekispike3_1510[1] = {&anim_minibossgansekispike3_1510_0};
static Animations anim_minibossgansekispike3_1510 = {1, &anim_array_minibossgansekispike3_1510[0]};
static bool anim_minibossgansekispike3_1510_initialized;
class MinibossGansekiSpike3_1510 : public Active
{
public:
    MinibossGansekiSpike3_1510(int x, int y) : Active(x, y, MinibossGansekiSpike3_1510_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 3", 23);
#endif
        this->animations = &anim_minibossgansekispike3_1510;
        if (!anim_minibossgansekispike3_1510_initialized) {
            anim_minibossgansekispike3_1510_initialized = true;
            images_minibossgansekispike3_1510_0_0[0] = get_internal_image(13131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike3_1510(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike3_1510(x, y);
}
static Image* images_minibossgansekispike4_1511_0_0[1];
static Direction direction_minibossgansekispike4_1511_0_0 = {0, 50, 50, 0, 1, images_minibossgansekispike4_1511_0_0, 1};
static Animation anim_minibossgansekispike4_1511_0 = {&direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, NULL, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0, &direction_minibossgansekispike4_1511_0_0};
static Animation * anim_array_minibossgansekispike4_1511[1] = {&anim_minibossgansekispike4_1511_0};
static Animations anim_minibossgansekispike4_1511 = {1, &anim_array_minibossgansekispike4_1511[0]};
static bool anim_minibossgansekispike4_1511_initialized;
class MinibossGansekiSpike4_1511 : public Active
{
public:
    MinibossGansekiSpike4_1511(int x, int y) : Active(x, y, MinibossGansekiSpike4_1511_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_GansekiSpike 4", 23);
#endif
        this->animations = &anim_minibossgansekispike4_1511;
        if (!anim_minibossgansekispike4_1511_initialized) {
            anim_minibossgansekispike4_1511_initialized = true;
            images_minibossgansekispike4_1511_0_0[0] = get_internal_image(13130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossgansekispike4_1511(int x, int y)
{
    return new (Active::pool.create()) MinibossGansekiSpike4_1511(x, y);
}
static Image* images_enemysentinel_1512_0_0[8];
static Direction direction_enemysentinel_1512_0_0 = {0, 20, 20, 0, -1, images_enemysentinel_1512_0_0, 8};
static Animation anim_enemysentinel_1512_0 = {&direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, NULL, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0, &direction_enemysentinel_1512_0_0};
static Image* images_enemysentinel_1512_7_0[2];
static Direction direction_enemysentinel_1512_7_0 = {0, 50, 50, 0, -1, images_enemysentinel_1512_7_0, 2};
static Image* images_enemysentinel_1512_7_8[2];
static Direction direction_enemysentinel_1512_7_8 = {8, 50, 50, 0, -1, images_enemysentinel_1512_7_8, 2};
static Image* images_enemysentinel_1512_7_16[2];
static Direction direction_enemysentinel_1512_7_16 = {16, 50, 50, 0, -1, images_enemysentinel_1512_7_16, 2};
static Image* images_enemysentinel_1512_7_24[2];
static Direction direction_enemysentinel_1512_7_24 = {24, 50, 50, 0, -1, images_enemysentinel_1512_7_24, 2};
static Animation anim_enemysentinel_1512_7 = {&direction_enemysentinel_1512_7_0, &direction_enemysentinel_1512_7_0, &direction_enemysentinel_1512_7_0, &direction_enemysentinel_1512_7_0, NULL, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, &direction_enemysentinel_1512_7_8, NULL, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, &direction_enemysentinel_1512_7_16, NULL, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, &direction_enemysentinel_1512_7_24, NULL, &direction_enemysentinel_1512_7_0, &direction_enemysentinel_1512_7_0, &direction_enemysentinel_1512_7_0};
static Animation * anim_array_enemysentinel_1512[8] = {&anim_enemysentinel_1512_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysentinel_1512_7};
static Animations anim_enemysentinel_1512 = {8, &anim_array_enemysentinel_1512[0]};
static bool anim_enemysentinel_1512_initialized;
class EnemySentinel_1512 : public Active
{
public:
    EnemySentinel_1512(int x, int y) : Active(x, y, EnemySentinel_1512_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Sentinel", 14);
#endif
        this->animations = &anim_enemysentinel_1512;
        if (!anim_enemysentinel_1512_initialized) {
            anim_enemysentinel_1512_initialized = true;
            images_enemysentinel_1512_0_0[0] = get_internal_image(13200);
            images_enemysentinel_1512_0_0[1] = get_internal_image(13201);
            images_enemysentinel_1512_0_0[2] = get_internal_image(13202);
            images_enemysentinel_1512_0_0[3] = get_internal_image(13203);
            images_enemysentinel_1512_0_0[4] = get_internal_image(13204);
            images_enemysentinel_1512_0_0[5] = get_internal_image(13205);
            images_enemysentinel_1512_0_0[6] = get_internal_image(13206);
            images_enemysentinel_1512_0_0[7] = get_internal_image(13207);
            images_enemysentinel_1512_7_0[0] = get_internal_image(13209);
            images_enemysentinel_1512_7_0[1] = get_internal_image(13200);
            images_enemysentinel_1512_7_8[0] = get_internal_image(13210);
            images_enemysentinel_1512_7_8[1] = get_internal_image(13202);
            images_enemysentinel_1512_7_16[0] = get_internal_image(13208);
            images_enemysentinel_1512_7_16[1] = get_internal_image(13204);
            images_enemysentinel_1512_7_24[0] = get_internal_image(13211);
            images_enemysentinel_1512_7_24[1] = get_internal_image(13206);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_enemysentinel_1512(int x, int y)
{
    return new (Active::pool.create()) EnemySentinel_1512(x, y);
}
static Image* images_gimmickrollingplatformcave_1513_0_0[1];
static Direction direction_gimmickrollingplatformcave_1513_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingplatformcave_1513_0_0, 1};
static Animation anim_gimmickrollingplatformcave_1513_0 = {&direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, NULL, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0, &direction_gimmickrollingplatformcave_1513_0_0};
static Animation * anim_array_gimmickrollingplatformcave_1513[1] = {&anim_gimmickrollingplatformcave_1513_0};
static Animations anim_gimmickrollingplatformcave_1513 = {1, &anim_array_gimmickrollingplatformcave_1513[0]};
static bool anim_gimmickrollingplatformcave_1513_initialized;
class GimmickRollingPlatformCave_1513 : public Active
{
public:
    GimmickRollingPlatformCave_1513(int x, int y) : Active(x, y, GimmickRollingPlatformCave_1513_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_RollingPlatformCave", 27);
#endif
        this->animations = &anim_gimmickrollingplatformcave_1513;
        if (!anim_gimmickrollingplatformcave_1513_initialized) {
            anim_gimmickrollingplatformcave_1513_initialized = true;
            images_gimmickrollingplatformcave_1513_0_0[0] = get_internal_image(7395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(2, 192);
        alterables->values.set(4, 180);
        alterables->values.set(6, -192);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickrollingplatformcave_1513(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingPlatformCave_1513(x, y);
}
static Image* images_levellayer115_1514_0_0[1];
static Direction direction_levellayer115_1514_0_0 = {0, 50, 50, 0, 1, images_levellayer115_1514_0_0, 1};
static Animation anim_levellayer115_1514_0 = {&direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, NULL, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0, &direction_levellayer115_1514_0_0};
static Animation * anim_array_levellayer115_1514[1] = {&anim_levellayer115_1514_0};
static Animations anim_levellayer115_1514 = {1, &anim_array_levellayer115_1514[0]};
static bool anim_levellayer115_1514_initialized;
class LevelLayer115_1514 : public Active
{
public:
    LevelLayer115_1514(int x, int y) : Active(x, y, LevelLayer115_1514_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_15", 15);
#endif
        this->animations = &anim_levellayer115_1514;
        if (!anim_levellayer115_1514_initialized) {
            anim_levellayer115_1514_initialized = true;
            images_levellayer115_1514_0_0[0] = get_internal_image(3101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer115_1514(int x, int y)
{
    return new (Active::pool.create()) LevelLayer115_1514(x, y);
}
static Image* images_levellayer002_1515_0_0[1];
static Direction direction_levellayer002_1515_0_0 = {0, 50, 50, 0, 1, images_levellayer002_1515_0_0, 1};
static Animation anim_levellayer002_1515_0 = {&direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, NULL, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0, &direction_levellayer002_1515_0_0};
static Animation * anim_array_levellayer002_1515[1] = {&anim_levellayer002_1515_0};
static Animations anim_levellayer002_1515 = {1, &anim_array_levellayer002_1515[0]};
static bool anim_levellayer002_1515_initialized;
class LevelLayer002_1515 : public Active
{
public:
    LevelLayer002_1515(int x, int y) : Active(x, y, LevelLayer002_1515_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_02", 15);
#endif
        this->animations = &anim_levellayer002_1515;
        if (!anim_levellayer002_1515_initialized) {
            anim_levellayer002_1515_initialized = true;
            images_levellayer002_1515_0_0[0] = get_internal_image(641);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer002_1515(int x, int y)
{
    return new (Active::pool.create()) LevelLayer002_1515(x, y);
}
static Image* images_levellayer001_1516_0_0[1];
static Direction direction_levellayer001_1516_0_0 = {0, 50, 50, 0, 1, images_levellayer001_1516_0_0, 1};
static Animation anim_levellayer001_1516_0 = {&direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, NULL, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0, &direction_levellayer001_1516_0_0};
static Animation * anim_array_levellayer001_1516[1] = {&anim_levellayer001_1516_0};
static Animations anim_levellayer001_1516 = {1, &anim_array_levellayer001_1516[0]};
static bool anim_levellayer001_1516_initialized;
class LevelLayer001_1516 : public Active
{
public:
    LevelLayer001_1516(int x, int y) : Active(x, y, LevelLayer001_1516_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_01", 15);
#endif
        this->animations = &anim_levellayer001_1516;
        if (!anim_levellayer001_1516_initialized) {
            anim_levellayer001_1516_initialized = true;
            images_levellayer001_1516_0_0[0] = get_internal_image(3425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer001_1516(int x, int y)
{
    return new (Active::pool.create()) LevelLayer001_1516(x, y);
}
static Image* images_levellayer02_1517_0_0[1];
static Direction direction_levellayer02_1517_0_0 = {0, 50, 50, 0, 1, images_levellayer02_1517_0_0, 1};
static Animation anim_levellayer02_1517_0 = {&direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, NULL, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0, &direction_levellayer02_1517_0_0};
static Animation * anim_array_levellayer02_1517[1] = {&anim_levellayer02_1517_0};
static Animations anim_levellayer02_1517 = {1, &anim_array_levellayer02_1517[0]};
static bool anim_levellayer02_1517_initialized;
class LevelLayer02_1517 : public Active
{
public:
    LevelLayer02_1517(int x, int y) : Active(x, y, LevelLayer02_1517_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 2", 15);
#endif
        this->animations = &anim_levellayer02_1517;
        if (!anim_levellayer02_1517_initialized) {
            anim_levellayer02_1517_initialized = true;
            images_levellayer02_1517_0_0[0] = get_internal_image(1988);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer02_1517(int x, int y)
{
    return new (Active::pool.create()) LevelLayer02_1517(x, y);
}
static Image* images_levellayer015_1518_0_0[1];
static Direction direction_levellayer015_1518_0_0 = {0, 50, 50, 0, 1, images_levellayer015_1518_0_0, 1};
static Animation anim_levellayer015_1518_0 = {&direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, NULL, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0, &direction_levellayer015_1518_0_0};
static Animation * anim_array_levellayer015_1518[1] = {&anim_levellayer015_1518_0};
static Animations anim_levellayer015_1518 = {1, &anim_array_levellayer015_1518[0]};
static bool anim_levellayer015_1518_initialized;
class LevelLayer015_1518 : public Active
{
public:
    LevelLayer015_1518(int x, int y) : Active(x, y, LevelLayer015_1518_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_15", 15);
#endif
        this->animations = &anim_levellayer015_1518;
        if (!anim_levellayer015_1518_initialized) {
            anim_levellayer015_1518_initialized = true;
            images_levellayer015_1518_0_0[0] = get_internal_image(902);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer015_1518(int x, int y)
{
    return new (Active::pool.create()) LevelLayer015_1518(x, y);
}
static Image* images_gimmickdrillplatform_1519_0_0[4];
static Direction direction_gimmickdrillplatform_1519_0_0 = {0, 100, 100, 0, -1, images_gimmickdrillplatform_1519_0_0, 4};
static Image* images_gimmickdrillplatform_1519_0_8[2];
static Direction direction_gimmickdrillplatform_1519_0_8 = {8, 50, 50, 0, 1, images_gimmickdrillplatform_1519_0_8, 2};
static Image* images_gimmickdrillplatform_1519_0_24[1];
static Direction direction_gimmickdrillplatform_1519_0_24 = {24, 50, 50, 0, 1, images_gimmickdrillplatform_1519_0_24, 1};
static Animation anim_gimmickdrillplatform_1519_0 = {&direction_gimmickdrillplatform_1519_0_0, &direction_gimmickdrillplatform_1519_0_0, &direction_gimmickdrillplatform_1519_0_0, &direction_gimmickdrillplatform_1519_0_0, NULL, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, &direction_gimmickdrillplatform_1519_0_8, NULL, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, &direction_gimmickdrillplatform_1519_0_24, NULL, &direction_gimmickdrillplatform_1519_0_0, &direction_gimmickdrillplatform_1519_0_0, &direction_gimmickdrillplatform_1519_0_0};
static Animation * anim_array_gimmickdrillplatform_1519[1] = {&anim_gimmickdrillplatform_1519_0};
static Animations anim_gimmickdrillplatform_1519 = {1, &anim_array_gimmickdrillplatform_1519[0]};
static bool anim_gimmickdrillplatform_1519_initialized;
class GimmickDrillPlatform_1519 : public Active
{
public:
    GimmickDrillPlatform_1519(int x, int y) : Active(x, y, GimmickDrillPlatform_1519_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_DrillPlatform", 21);
#endif
        this->animations = &anim_gimmickdrillplatform_1519;
        if (!anim_gimmickdrillplatform_1519_initialized) {
            anim_gimmickdrillplatform_1519_initialized = true;
            images_gimmickdrillplatform_1519_0_0[0] = get_internal_image(7340);
            images_gimmickdrillplatform_1519_0_0[1] = get_internal_image(7459);
            images_gimmickdrillplatform_1519_0_0[2] = get_internal_image(7458);
            images_gimmickdrillplatform_1519_0_0[3] = get_internal_image(7445);
            images_gimmickdrillplatform_1519_0_8[0] = get_internal_image(3165);
            images_gimmickdrillplatform_1519_0_8[1] = get_internal_image(3509);
            images_gimmickdrillplatform_1519_0_24[0] = get_internal_image(7335);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickdrillplatform_1519(int x, int y)
{
    return new (Active::pool.create()) GimmickDrillPlatform_1519(x, y);
}
static Image* images_levellayer1loop2_1520_0_0[1];
static Direction direction_levellayer1loop2_1520_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop2_1520_0_0, 1};
static Animation anim_levellayer1loop2_1520_0 = {&direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, NULL, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0, &direction_levellayer1loop2_1520_0_0};
static Animation * anim_array_levellayer1loop2_1520[1] = {&anim_levellayer1loop2_1520_0};
static Animations anim_levellayer1loop2_1520 = {1, &anim_array_levellayer1loop2_1520[0]};
static bool anim_levellayer1loop2_1520_initialized;
class LevelLayer1Loop2_1520 : public Active
{
public:
    LevelLayer1Loop2_1520(int x, int y) : Active(x, y, LevelLayer1Loop2_1520_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop 2", 19);
#endif
        this->animations = &anim_levellayer1loop2_1520;
        if (!anim_levellayer1loop2_1520_initialized) {
            anim_levellayer1loop2_1520_initialized = true;
            images_levellayer1loop2_1520_0_0[0] = get_internal_image(4077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop2_1520(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop2_1520(x, y);
}
static Image* images_levellayer03_1521_0_0[1];
static Direction direction_levellayer03_1521_0_0 = {0, 50, 50, 0, 1, images_levellayer03_1521_0_0, 1};
static Animation anim_levellayer03_1521_0 = {&direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, NULL, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0, &direction_levellayer03_1521_0_0};
static Animation * anim_array_levellayer03_1521[1] = {&anim_levellayer03_1521_0};
static Animations anim_levellayer03_1521 = {1, &anim_array_levellayer03_1521[0]};
static bool anim_levellayer03_1521_initialized;
class LevelLayer03_1521 : public Active
{
public:
    LevelLayer03_1521(int x, int y) : Active(x, y, LevelLayer03_1521_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Level_Layer0_ 3", 15);
#endif
        this->animations = &anim_levellayer03_1521;
        if (!anim_levellayer03_1521_initialized) {
            anim_levellayer03_1521_initialized = true;
            images_levellayer03_1521_0_0[0] = get_internal_image(3734);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellayer03_1521(int x, int y)
{
    return new (Active::pool.create()) LevelLayer03_1521(x, y);
}
static Image* images_levelrmplatform_1522_0_0[1];
static Direction direction_levelrmplatform_1522_0_0 = {0, 50, 50, 0, 1, images_levelrmplatform_1522_0_0, 1};
static Animation anim_levelrmplatform_1522_0 = {&direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, NULL, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0, &direction_levelrmplatform_1522_0_0};
static Animation * anim_array_levelrmplatform_1522[1] = {&anim_levelrmplatform_1522_0};
static Animations anim_levelrmplatform_1522 = {1, &anim_array_levelrmplatform_1522[0]};
static bool anim_levelrmplatform_1522_initialized;
class LevelRMPlatform_1522 : public Active
{
public:
    LevelRMPlatform_1522(int x, int y) : Active(x, y, LevelRMPlatform_1522_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_RMPlatform", 16);
#endif
        this->animations = &anim_levelrmplatform_1522;
        if (!anim_levelrmplatform_1522_initialized) {
            anim_levelrmplatform_1522_initialized = true;
            images_levelrmplatform_1522_0_0[0] = get_internal_image(10831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelrmplatform_1522(int x, int y)
{
    return new (Active::pool.create()) LevelRMPlatform_1522(x, y);
}
static Image* images_switchpressureplate_1523_0_0[1];
static Direction direction_switchpressureplate_1523_0_0 = {0, 50, 50, 0, 1, images_switchpressureplate_1523_0_0, 1};
static Animation anim_switchpressureplate_1523_0 = {&direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, NULL, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0, &direction_switchpressureplate_1523_0_0};
static Animation * anim_array_switchpressureplate_1523[1] = {&anim_switchpressureplate_1523_0};
static Animations anim_switchpressureplate_1523 = {1, &anim_array_switchpressureplate_1523[0]};
static bool anim_switchpressureplate_1523_initialized;
class SwitchPressurePlate_1523 : public Active
{
public:
    SwitchPressurePlate_1523(int x, int y) : Active(x, y, SwitchPressurePlate_1523_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_PressurePlate", 20);
#endif
        this->animations = &anim_switchpressureplate_1523;
        if (!anim_switchpressureplate_1523_initialized) {
            anim_switchpressureplate_1523_initialized = true;
            images_switchpressureplate_1523_0_0[0] = get_internal_image(1094);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchpressureplate_1523(int x, int y)
{
    return new (Active::pool.create()) SwitchPressurePlate_1523(x, y);
}
static Image* images_switchdoor_1524_0_0[1];
static Direction direction_switchdoor_1524_0_0 = {0, 50, 50, 0, 1, images_switchdoor_1524_0_0, 1};
static Animation anim_switchdoor_1524_0 = {&direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, NULL, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0, &direction_switchdoor_1524_0_0};
static Animation * anim_array_switchdoor_1524[1] = {&anim_switchdoor_1524_0};
static Animations anim_switchdoor_1524 = {1, &anim_array_switchdoor_1524[0]};
static bool anim_switchdoor_1524_initialized;
class SwitchDoor_1524 : public Active
{
public:
    SwitchDoor_1524(int x, int y) : Active(x, y, SwitchDoor_1524_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_1524;
        if (!anim_switchdoor_1524_initialized) {
            anim_switchdoor_1524_initialized = true;
            images_switchdoor_1524_0_0[0] = get_internal_image(13199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_1524(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_1524(x, y);
}
static Image* images_gatewayfront2_1525_0_0[1];
static Direction direction_gatewayfront2_1525_0_0 = {0, 50, 50, 0, 1, images_gatewayfront2_1525_0_0, 1};
static Animation anim_gatewayfront2_1525_0 = {&direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, NULL, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0, &direction_gatewayfront2_1525_0_0};
static Animation * anim_array_gatewayfront2_1525[1] = {&anim_gatewayfront2_1525_0};
static Animations anim_gatewayfront2_1525 = {1, &anim_array_gatewayfront2_1525[0]};
static bool anim_gatewayfront2_1525_initialized;
class GatewayFront2_1525 : public Active
{
public:
    GatewayFront2_1525(int x, int y) : Active(x, y, GatewayFront2_1525_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gateway front 2", 15);
#endif
        this->animations = &anim_gatewayfront2_1525;
        if (!anim_gatewayfront2_1525_initialized) {
            anim_gatewayfront2_1525_initialized = true;
            images_gatewayfront2_1525_0_0[0] = get_internal_image(504);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gatewayfront2_1525(int x, int y)
{
    return new (Active::pool.create()) GatewayFront2_1525(x, y);
}
static Image* images_objectjumppad_1526_0_0[1];
static Direction direction_objectjumppad_1526_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1526_0_0, 1};
static Image* images_objectjumppad_1526_0_1[4];
static Direction direction_objectjumppad_1526_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1526_0_1, 4};
static Image* images_objectjumppad_1526_0_2[1];
static Direction direction_objectjumppad_1526_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1526_0_2, 1};
static Animation anim_objectjumppad_1526_0 = {&direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_1, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, &direction_objectjumppad_1526_0_2, NULL, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0, &direction_objectjumppad_1526_0_0};
static Animation * anim_array_objectjumppad_1526[1] = {&anim_objectjumppad_1526_0};
static Animations anim_objectjumppad_1526 = {1, &anim_array_objectjumppad_1526[0]};
static bool anim_objectjumppad_1526_initialized;
class ObjectJumppad_1526 : public Active
{
public:
    ObjectJumppad_1526(int x, int y) : Active(x, y, ObjectJumppad_1526_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1526;
        if (!anim_objectjumppad_1526_initialized) {
            anim_objectjumppad_1526_initialized = true;
            images_objectjumppad_1526_0_0[0] = get_internal_image(4939);
            images_objectjumppad_1526_0_1[0] = get_internal_image(4938);
            images_objectjumppad_1526_0_1[1] = get_internal_image(4940);
            images_objectjumppad_1526_0_1[2] = get_internal_image(4943);
            images_objectjumppad_1526_0_1[3] = get_internal_image(4945);
            images_objectjumppad_1526_0_2[0] = get_internal_image(4939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1526(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1526(x, y);
}
static Image* images_gatewayfront_1527_0_0[1];
static Direction direction_gatewayfront_1527_0_0 = {0, 50, 50, 0, 1, images_gatewayfront_1527_0_0, 1};
static Animation anim_gatewayfront_1527_0 = {&direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, NULL, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0, &direction_gatewayfront_1527_0_0};
static Animation * anim_array_gatewayfront_1527[1] = {&anim_gatewayfront_1527_0};
static Animations anim_gatewayfront_1527 = {1, &anim_array_gatewayfront_1527[0]};
static bool anim_gatewayfront_1527_initialized;
class GatewayFront_1527 : public Active
{
public:
    GatewayFront_1527(int x, int y) : Active(x, y, GatewayFront_1527_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gateway front", 13);
#endif
        this->animations = &anim_gatewayfront_1527;
        if (!anim_gatewayfront_1527_initialized) {
            anim_gatewayfront_1527_initialized = true;
            images_gatewayfront_1527_0_0[0] = get_internal_image(434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gatewayfront_1527(int x, int y)
{
    return new (Active::pool.create()) GatewayFront_1527(x, y);
}
static Image* images_switchwallplate_1528_0_0[1];
static Direction direction_switchwallplate_1528_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1528_0_0, 1};
static Animation anim_switchwallplate_1528_0 = {&direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, NULL, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0, &direction_switchwallplate_1528_0_0};
static Animation * anim_array_switchwallplate_1528[1] = {&anim_switchwallplate_1528_0};
static Animations anim_switchwallplate_1528 = {1, &anim_array_switchwallplate_1528[0]};
static bool anim_switchwallplate_1528_initialized;
class SwitchWallPlate_1528 : public Active
{
public:
    SwitchWallPlate_1528(int x, int y) : Active(x, y, SwitchWallPlate_1528_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1528;
        if (!anim_switchwallplate_1528_initialized) {
            anim_switchwallplate_1528_initialized = true;
            images_switchwallplate_1528_0_0[0] = get_internal_image(580);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1528(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1528(x, y);
}
static Image* images_effectwarning_1529_0_0[3];
static Direction direction_effectwarning_1529_0_0 = {0, 50, 50, 0, -1, images_effectwarning_1529_0_0, 3};
static Animation anim_effectwarning_1529_0 = {&direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, NULL, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0, &direction_effectwarning_1529_0_0};
static Animation * anim_array_effectwarning_1529[1] = {&anim_effectwarning_1529_0};
static Animations anim_effectwarning_1529 = {1, &anim_array_effectwarning_1529[0]};
static bool anim_effectwarning_1529_initialized;
class EffectWarning_1529 : public Active
{
public:
    EffectWarning_1529(int x, int y) : Active(x, y, EffectWarning_1529_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning", 14);
#endif
        set_visible(false);
        this->animations = &anim_effectwarning_1529;
        if (!anim_effectwarning_1529_initialized) {
            anim_effectwarning_1529_initialized = true;
            images_effectwarning_1529_0_0[0] = get_internal_image(12010);
            images_effectwarning_1529_0_0[1] = get_internal_image(12011);
            images_effectwarning_1529_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning_1529(int x, int y)
{
    return new (Active::pool.create()) EffectWarning_1529(x, y);
}
class CaveColumn1_1530 : public Backdrop
{
public:
    CaveColumn1_1530(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_1
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_1].push_back(this);
#endif
        image = get_internal_image(959);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn1_1530(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn1_1530(x, y);
}
class CaveColumn2_1531 : public Backdrop
{
public:
    CaveColumn2_1531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave column 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_COLUMN_2
        manager.frame->back_instances[BACK_ID_CAVE_COLUMN_2].push_back(this);
#endif
        image = get_internal_image(455);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_cavecolumn2_1531(int x, int y)
{
    return new (Backdrop::pool.create()) CaveColumn2_1531(x, y);
}
class LevelParallaxPiece6_1532 : public SystemBox
{
public:
    LevelParallaxPiece6_1532(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_1532_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 360;
        image = get_internal_image(2055);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_1532(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_1532(x, y);
}
class LevelParallaxPiece7_1533 : public SystemBox
{
public:
    LevelParallaxPiece7_1533(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_1533_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1598);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_1533(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_1533(x, y);
}
class LevelParallaxPiece9_1534 : public SystemBox
{
public:
    LevelParallaxPiece9_1534(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_1534_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(987);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_1534(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_1534(x, y);
}
class RMPurpleBrickBack_1535 : public QuickBackdrop
{
public:
    RMPurpleBrickBack_1535(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleBrickBack", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1920;
        height = 2048;
        image = get_internal_image(287);
        outline = 0;
    }
};
FrameObject * create_rmpurplebrickback_1535(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMPurpleBrickBack_1535(x, y);
}
class RMBookshelf3_1536 : public Backdrop
{
public:
    RMBookshelf3_1536(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_3
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_3].push_back(this);
#endif
        image = get_internal_image(1452);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf3_1536(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf3_1536(x, y);
}
class RMBookshelf_1537 : public Backdrop
{
public:
    RMBookshelf_1537(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF].push_back(this);
#endif
        image = get_internal_image(1449);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf_1537(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf_1537(x, y);
}
class RMBookshelf2_1538 : public Backdrop
{
public:
    RMBookshelf2_1538(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_2
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_2].push_back(this);
#endif
        image = get_internal_image(1453);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf2_1538(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf2_1538(x, y);
}
static Image* images_hazardshockwave_1539_0_0[3];
static Direction direction_hazardshockwave_1539_0_0 = {0, 80, 80, 0, -1, images_hazardshockwave_1539_0_0, 3};
static Image* images_hazardshockwave_1539_0_16[3];
static Direction direction_hazardshockwave_1539_0_16 = {16, 80, 80, 0, -1, images_hazardshockwave_1539_0_16, 3};
static Animation anim_hazardshockwave_1539_0 = {&direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, NULL, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, &direction_hazardshockwave_1539_0_16, NULL, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0, &direction_hazardshockwave_1539_0_0};
static Image* images_hazardshockwave_1539_4_0[3];
static Direction direction_hazardshockwave_1539_4_0 = {0, 25, 25, 0, 1, images_hazardshockwave_1539_4_0, 3};
static Image* images_hazardshockwave_1539_4_16[3];
static Direction direction_hazardshockwave_1539_4_16 = {16, 25, 25, 0, 1, images_hazardshockwave_1539_4_16, 3};
static Animation anim_hazardshockwave_1539_4 = {&direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, NULL, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, &direction_hazardshockwave_1539_4_16, NULL, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0, &direction_hazardshockwave_1539_4_0};
static Animation * anim_array_hazardshockwave_1539[5] = {&anim_hazardshockwave_1539_0, NULL, NULL, NULL, &anim_hazardshockwave_1539_4};
static Animations anim_hazardshockwave_1539 = {5, &anim_array_hazardshockwave_1539[0]};
static bool anim_hazardshockwave_1539_initialized;
class HazardShockwave_1539 : public Active
{
public:
    HazardShockwave_1539(int x, int y) : Active(x, y, HazardShockwave_1539_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_Shockwave", 16);
#endif
        this->animations = &anim_hazardshockwave_1539;
        if (!anim_hazardshockwave_1539_initialized) {
            anim_hazardshockwave_1539_initialized = true;
            images_hazardshockwave_1539_0_0[0] = get_internal_image(5169);
            images_hazardshockwave_1539_0_0[1] = get_internal_image(5170);
            images_hazardshockwave_1539_0_0[2] = get_internal_image(5171);
            images_hazardshockwave_1539_0_16[0] = get_internal_image(5172);
            images_hazardshockwave_1539_0_16[1] = get_internal_image(5173);
            images_hazardshockwave_1539_0_16[2] = get_internal_image(5174);
            images_hazardshockwave_1539_4_0[0] = get_internal_image(5171);
            images_hazardshockwave_1539_4_0[1] = get_internal_image(5175);
            images_hazardshockwave_1539_4_0[2] = get_internal_image(5176);
            images_hazardshockwave_1539_4_16[0] = get_internal_image(5174);
            images_hazardshockwave_1539_4_16[1] = get_internal_image(5178);
            images_hazardshockwave_1539_4_16[2] = get_internal_image(5193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(50);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardshockwave_1539(int x, int y)
{
    return new (Active::pool.create()) HazardShockwave_1539(x, y);
}
static Image* images_ksprojectile1_1540_0_0[1];
static Direction direction_ksprojectile1_1540_0_0 = {0, 100, 100, 0, -1, images_ksprojectile1_1540_0_0, 1};
static Image* images_ksprojectile1_1540_0_8[4];
static Direction direction_ksprojectile1_1540_0_8 = {8, 100, 100, 0, -1, images_ksprojectile1_1540_0_8, 4};
static Animation anim_ksprojectile1_1540_0 = {&direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, NULL, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, &direction_ksprojectile1_1540_0_8, NULL, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0, &direction_ksprojectile1_1540_0_0};
static Animation * anim_array_ksprojectile1_1540[1] = {&anim_ksprojectile1_1540_0};
static Animations anim_ksprojectile1_1540 = {1, &anim_array_ksprojectile1_1540[0]};
static bool anim_ksprojectile1_1540_initialized;
class KSProjectile1_1540 : public Active
{
public:
    KSProjectile1_1540(int x, int y) : Active(x, y, KSProjectile1_1540_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("KS_Projectile 1", 15);
#endif
        set_visible(false);
        this->animations = &anim_ksprojectile1_1540;
        if (!anim_ksprojectile1_1540_initialized) {
            anim_ksprojectile1_1540_initialized = true;
            images_ksprojectile1_1540_0_0[0] = get_internal_image(944);
            images_ksprojectile1_1540_0_8[0] = get_internal_image(3072);
            images_ksprojectile1_1540_0_8[1] = get_internal_image(3217);
            images_ksprojectile1_1540_0_8[2] = get_internal_image(3216);
            images_ksprojectile1_1540_0_8[3] = get_internal_image(3219);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ksprojectile1_1540(int x, int y)
{
    return new (Active::pool.create()) KSProjectile1_1540(x, y);
}
static Image* images_bosschomp_1541_4_0[6];
static Direction direction_bosschomp_1541_4_0 = {0, 100, 100, 0, 1, images_bosschomp_1541_4_0, 6};
static Animation anim_bosschomp_1541_4 = {&direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, NULL, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0, &direction_bosschomp_1541_4_0};
static Animation * anim_array_bosschomp_1541[5] = {NULL, NULL, NULL, NULL, &anim_bosschomp_1541_4};
static Animations anim_bosschomp_1541 = {5, &anim_array_bosschomp_1541[0]};
static bool anim_bosschomp_1541_initialized;
class BossChomp_1541 : public Active
{
public:
    BossChomp_1541(int x, int y) : Active(x, y, BossChomp_1541_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chomp", 10);
#endif
        this->animations = &anim_bosschomp_1541;
        if (!anim_bosschomp_1541_initialized) {
            anim_bosschomp_1541_initialized = true;
            images_bosschomp_1541_4_0[0] = get_internal_image(4641);
            images_bosschomp_1541_4_0[1] = get_internal_image(4641);
            images_bosschomp_1541_4_0[2] = get_internal_image(4642);
            images_bosschomp_1541_4_0[3] = get_internal_image(4643);
            images_bosschomp_1541_4_0[4] = get_internal_image(4644);
            images_bosschomp_1541_4_0[5] = get_internal_image(4645);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschomp_1541(int x, int y)
{
    return new (Active::pool.create()) BossChomp_1541(x, y);
}
static Image* images_bossslash_1542_0_0[8];
static Direction direction_bossslash_1542_0_0 = {0, 100, 100, 0, -1, images_bossslash_1542_0_0, 8};
static Animation anim_bossslash_1542_0 = {&direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, NULL, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0, &direction_bossslash_1542_0_0};
static Animation * anim_array_bossslash_1542[1] = {&anim_bossslash_1542_0};
static Animations anim_bossslash_1542 = {1, &anim_array_bossslash_1542[0]};
static bool anim_bossslash_1542_initialized;
class BossSlash_1542 : public Active
{
public:
    BossSlash_1542(int x, int y) : Active(x, y, BossSlash_1542_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Slash", 10);
#endif
        this->animations = &anim_bossslash_1542;
        if (!anim_bossslash_1542_initialized) {
            anim_bossslash_1542_initialized = true;
            images_bossslash_1542_0_0[0] = get_internal_image(1537);
            images_bossslash_1542_0_0[1] = get_internal_image(4630);
            images_bossslash_1542_0_0[2] = get_internal_image(4631);
            images_bossslash_1542_0_0[3] = get_internal_image(4633);
            images_bossslash_1542_0_0[4] = get_internal_image(4634);
            images_bossslash_1542_0_0[5] = get_internal_image(4638);
            images_bossslash_1542_0_0[6] = get_internal_image(4639);
            images_bossslash_1542_0_0[7] = get_internal_image(4640);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossslash_1542(int x, int y)
{
    return new (Active::pool.create()) BossSlash_1542(x, y);
}
static Image* images_bossmantalithleg1_1543_0_0[1];
static Direction direction_bossmantalithleg1_1543_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg1_1543_0_0, 1};
static Image* images_bossmantalithleg1_1543_0_1[1];
static Direction direction_bossmantalithleg1_1543_0_1 = {1, 50, 50, 0, 1, images_bossmantalithleg1_1543_0_1, 1};
static Image* images_bossmantalithleg1_1543_0_2[1];
static Direction direction_bossmantalithleg1_1543_0_2 = {2, 50, 50, 0, 1, images_bossmantalithleg1_1543_0_2, 1};
static Image* images_bossmantalithleg1_1543_0_3[1];
static Direction direction_bossmantalithleg1_1543_0_3 = {3, 50, 50, 0, 1, images_bossmantalithleg1_1543_0_3, 1};
static Image* images_bossmantalithleg1_1543_0_31[8];
static Direction direction_bossmantalithleg1_1543_0_31 = {31, 14, 14, 0, -1, images_bossmantalithleg1_1543_0_31, 8};
static Animation anim_bossmantalithleg1_1543_0 = {&direction_bossmantalithleg1_1543_0_0, &direction_bossmantalithleg1_1543_0_1, &direction_bossmantalithleg1_1543_0_2, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, &direction_bossmantalithleg1_1543_0_3, NULL, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31, &direction_bossmantalithleg1_1543_0_31};
static Animation * anim_array_bossmantalithleg1_1543[1] = {&anim_bossmantalithleg1_1543_0};
static Animations anim_bossmantalithleg1_1543 = {1, &anim_array_bossmantalithleg1_1543[0]};
static bool anim_bossmantalithleg1_1543_initialized;
class BossMantalithLeg1_1543 : public Active
{
public:
    BossMantalithLeg1_1543(int x, int y) : Active(x, y, BossMantalithLeg1_1543_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 1", 19);
#endif
        this->animations = &anim_bossmantalithleg1_1543;
        if (!anim_bossmantalithleg1_1543_initialized) {
            anim_bossmantalithleg1_1543_initialized = true;
            images_bossmantalithleg1_1543_0_0[0] = get_internal_image(7450);
            images_bossmantalithleg1_1543_0_1[0] = get_internal_image(7477);
            images_bossmantalithleg1_1543_0_2[0] = get_internal_image(7478);
            images_bossmantalithleg1_1543_0_3[0] = get_internal_image(7476);
            images_bossmantalithleg1_1543_0_31[0] = get_internal_image(5718);
            images_bossmantalithleg1_1543_0_31[1] = get_internal_image(5717);
            images_bossmantalithleg1_1543_0_31[2] = get_internal_image(5724);
            images_bossmantalithleg1_1543_0_31[3] = get_internal_image(5727);
            images_bossmantalithleg1_1543_0_31[4] = get_internal_image(5729);
            images_bossmantalithleg1_1543_0_31[5] = get_internal_image(5730);
            images_bossmantalithleg1_1543_0_31[6] = get_internal_image(5731);
            images_bossmantalithleg1_1543_0_31[7] = get_internal_image(5732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg1_1543(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg1_1543(x, y);
}
static Image* images_bossmantalithbody_1544_0_0[1];
static Direction direction_bossmantalithbody_1544_0_0 = {0, 50, 50, 0, 1, images_bossmantalithbody_1544_0_0, 1};
static Image* images_bossmantalithbody_1544_0_8[1];
static Direction direction_bossmantalithbody_1544_0_8 = {8, 50, 50, 0, 1, images_bossmantalithbody_1544_0_8, 1};
static Animation anim_bossmantalithbody_1544_0 = {&direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, NULL, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, &direction_bossmantalithbody_1544_0_8, NULL, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0, &direction_bossmantalithbody_1544_0_0};
static Animation * anim_array_bossmantalithbody_1544[1] = {&anim_bossmantalithbody_1544_0};
static Animations anim_bossmantalithbody_1544 = {1, &anim_array_bossmantalithbody_1544[0]};
static bool anim_bossmantalithbody_1544_initialized;
class BossMantalithBody_1544 : public Active
{
public:
    BossMantalithBody_1544(int x, int y) : Active(x, y, BossMantalithBody_1544_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithBody", 18);
#endif
        this->animations = &anim_bossmantalithbody_1544;
        if (!anim_bossmantalithbody_1544_initialized) {
            anim_bossmantalithbody_1544_initialized = true;
            images_bossmantalithbody_1544_0_0[0] = get_internal_image(4704);
            images_bossmantalithbody_1544_0_8[0] = get_internal_image(4720);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(8, 260);
        alterables->values.set(9, 200);
        alterables->values.set(13, 8);
    }
};
FrameObject * create_bossmantalithbody_1544(int x, int y)
{
    return new (Active::pool.create()) BossMantalithBody_1544(x, y);
}
static Image* images_bossmantalithneck4_1545_0_0[1];
static Direction direction_bossmantalithneck4_1545_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck4_1545_0_0, 1};
static Animation anim_bossmantalithneck4_1545_0 = {&direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, NULL, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0, &direction_bossmantalithneck4_1545_0_0};
static Animation * anim_array_bossmantalithneck4_1545[1] = {&anim_bossmantalithneck4_1545_0};
static Animations anim_bossmantalithneck4_1545 = {1, &anim_array_bossmantalithneck4_1545[0]};
static bool anim_bossmantalithneck4_1545_initialized;
class BossMantalithNeck4_1545 : public Active
{
public:
    BossMantalithNeck4_1545(int x, int y) : Active(x, y, BossMantalithNeck4_1545_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 4", 20);
#endif
        this->animations = &anim_bossmantalithneck4_1545;
        if (!anim_bossmantalithneck4_1545_initialized) {
            anim_bossmantalithneck4_1545_initialized = true;
            images_bossmantalithneck4_1545_0_0[0] = get_internal_image(4748);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck4_1545(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck4_1545(x, y);
}
static Image* images_bossmantalithneck3_1546_0_0[1];
static Direction direction_bossmantalithneck3_1546_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck3_1546_0_0, 1};
static Animation anim_bossmantalithneck3_1546_0 = {&direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, NULL, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0, &direction_bossmantalithneck3_1546_0_0};
static Animation * anim_array_bossmantalithneck3_1546[1] = {&anim_bossmantalithneck3_1546_0};
static Animations anim_bossmantalithneck3_1546 = {1, &anim_array_bossmantalithneck3_1546[0]};
static bool anim_bossmantalithneck3_1546_initialized;
class BossMantalithNeck3_1546 : public Active
{
public:
    BossMantalithNeck3_1546(int x, int y) : Active(x, y, BossMantalithNeck3_1546_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 3", 20);
#endif
        this->animations = &anim_bossmantalithneck3_1546;
        if (!anim_bossmantalithneck3_1546_initialized) {
            anim_bossmantalithneck3_1546_initialized = true;
            images_bossmantalithneck3_1546_0_0[0] = get_internal_image(5783);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck3_1546(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck3_1546(x, y);
}
static Image* images_bossmantalithleftknee_1547_0_0[1];
static Direction direction_bossmantalithleftknee_1547_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleftknee_1547_0_0, 1};
static Animation anim_bossmantalithleftknee_1547_0 = {&direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, NULL, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0, &direction_bossmantalithleftknee_1547_0_0};
static Animation * anim_array_bossmantalithleftknee_1547[1] = {&anim_bossmantalithleftknee_1547_0};
static Animations anim_bossmantalithleftknee_1547 = {1, &anim_array_bossmantalithleftknee_1547[0]};
static bool anim_bossmantalithleftknee_1547_initialized;
class BossMantalithLeftKnee_1547 : public Active
{
public:
    BossMantalithLeftKnee_1547(int x, int y) : Active(x, y, BossMantalithLeftKnee_1547_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeftKnee", 22);
#endif
        this->animations = &anim_bossmantalithleftknee_1547;
        if (!anim_bossmantalithleftknee_1547_initialized) {
            anim_bossmantalithleftknee_1547_initialized = true;
            images_bossmantalithleftknee_1547_0_0[0] = get_internal_image(4705);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleftknee_1547(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeftKnee_1547(x, y);
}
static Image* images_bossmantalithrightknee_1548_0_0[1];
static Direction direction_bossmantalithrightknee_1548_0_0 = {0, 50, 50, 0, 1, images_bossmantalithrightknee_1548_0_0, 1};
static Animation anim_bossmantalithrightknee_1548_0 = {&direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, NULL, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0, &direction_bossmantalithrightknee_1548_0_0};
static Animation * anim_array_bossmantalithrightknee_1548[1] = {&anim_bossmantalithrightknee_1548_0};
static Animations anim_bossmantalithrightknee_1548 = {1, &anim_array_bossmantalithrightknee_1548[0]};
static bool anim_bossmantalithrightknee_1548_initialized;
class BossMantalithRightKnee_1548 : public Active
{
public:
    BossMantalithRightKnee_1548(int x, int y) : Active(x, y, BossMantalithRightKnee_1548_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithRightKnee", 23);
#endif
        this->animations = &anim_bossmantalithrightknee_1548;
        if (!anim_bossmantalithrightknee_1548_initialized) {
            anim_bossmantalithrightknee_1548_initialized = true;
            images_bossmantalithrightknee_1548_0_0[0] = get_internal_image(4705);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithrightknee_1548(int x, int y)
{
    return new (Active::pool.create()) BossMantalithRightKnee_1548(x, y);
}
static Image* images_bossmantalithleg3_1549_0_0[1];
static Direction direction_bossmantalithleg3_1549_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg3_1549_0_0, 1};
static Animation anim_bossmantalithleg3_1549_0 = {&direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, NULL, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0, &direction_bossmantalithleg3_1549_0_0};
static Animation * anim_array_bossmantalithleg3_1549[1] = {&anim_bossmantalithleg3_1549_0};
static Animations anim_bossmantalithleg3_1549 = {1, &anim_array_bossmantalithleg3_1549[0]};
static bool anim_bossmantalithleg3_1549_initialized;
class BossMantalithLeg3_1549 : public Active
{
public:
    BossMantalithLeg3_1549(int x, int y) : Active(x, y, BossMantalithLeg3_1549_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 3", 19);
#endif
        this->animations = &anim_bossmantalithleg3_1549;
        if (!anim_bossmantalithleg3_1549_initialized) {
            anim_bossmantalithleg3_1549_initialized = true;
            images_bossmantalithleg3_1549_0_0[0] = get_internal_image(6783);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg3_1549(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg3_1549(x, y);
}
static Image* images_bossmantalithleg2_1550_0_0[1];
static Direction direction_bossmantalithleg2_1550_0_0 = {0, 50, 50, 0, 1, images_bossmantalithleg2_1550_0_0, 1};
static Animation anim_bossmantalithleg2_1550_0 = {&direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, NULL, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0, &direction_bossmantalithleg2_1550_0_0};
static Animation * anim_array_bossmantalithleg2_1550[1] = {&anim_bossmantalithleg2_1550_0};
static Animations anim_bossmantalithleg2_1550 = {1, &anim_array_bossmantalithleg2_1550[0]};
static bool anim_bossmantalithleg2_1550_initialized;
class BossMantalithLeg2_1550 : public Active
{
public:
    BossMantalithLeg2_1550(int x, int y) : Active(x, y, BossMantalithLeg2_1550_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithLeg 2", 19);
#endif
        this->animations = &anim_bossmantalithleg2_1550;
        if (!anim_bossmantalithleg2_1550_initialized) {
            anim_bossmantalithleg2_1550_initialized = true;
            images_bossmantalithleg2_1550_0_0[0] = get_internal_image(6781);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithleg2_1550(int x, int y)
{
    return new (Active::pool.create()) BossMantalithLeg2_1550(x, y);
}
static Image* images_bossmantalithneck2_1551_0_0[1];
static Direction direction_bossmantalithneck2_1551_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck2_1551_0_0, 1};
static Animation anim_bossmantalithneck2_1551_0 = {&direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, NULL, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0, &direction_bossmantalithneck2_1551_0_0};
static Animation * anim_array_bossmantalithneck2_1551[1] = {&anim_bossmantalithneck2_1551_0};
static Animations anim_bossmantalithneck2_1551 = {1, &anim_array_bossmantalithneck2_1551[0]};
static bool anim_bossmantalithneck2_1551_initialized;
class BossMantalithNeck2_1551 : public Active
{
public:
    BossMantalithNeck2_1551(int x, int y) : Active(x, y, BossMantalithNeck2_1551_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 2", 20);
#endif
        this->animations = &anim_bossmantalithneck2_1551;
        if (!anim_bossmantalithneck2_1551_initialized) {
            anim_bossmantalithneck2_1551_initialized = true;
            images_bossmantalithneck2_1551_0_0[0] = get_internal_image(6538);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck2_1551(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck2_1551(x, y);
}
static Image* images_bossmantalithneck1_1552_0_0[1];
static Direction direction_bossmantalithneck1_1552_0_0 = {0, 50, 50, 0, 1, images_bossmantalithneck1_1552_0_0, 1};
static Animation anim_bossmantalithneck1_1552_0 = {&direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, NULL, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0, &direction_bossmantalithneck1_1552_0_0};
static Animation * anim_array_bossmantalithneck1_1552[1] = {&anim_bossmantalithneck1_1552_0};
static Animations anim_bossmantalithneck1_1552 = {1, &anim_array_bossmantalithneck1_1552[0]};
static bool anim_bossmantalithneck1_1552_initialized;
class BossMantalithNeck1_1552 : public Active
{
public:
    BossMantalithNeck1_1552(int x, int y) : Active(x, y, BossMantalithNeck1_1552_type)
    {
        // qualifiers: 26
#ifndef NDEBUG
        name = std::string("Boss_MantalithNeck 1", 20);
#endif
        this->animations = &anim_bossmantalithneck1_1552;
        if (!anim_bossmantalithneck1_1552_initialized) {
            anim_bossmantalithneck1_1552_initialized = true;
            images_bossmantalithneck1_1552_0_0[0] = get_internal_image(7456);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossmantalithneck1_1552(int x, int y)
{
    return new (Active::pool.create()) BossMantalithNeck1_1552(x, y);
}
class Shrine1_1553 : public Backdrop
{
public:
    Shrine1_1553(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shrine 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHRINE_1
        manager.frame->back_instances[BACK_ID_SHRINE_1].push_back(this);
#endif
        image = get_internal_image(9408);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shrine1_1553(int x, int y)
{
    return new (Backdrop::pool.create()) Shrine1_1553(x, y);
}
class RMBossCorpse3_1554 : public Backdrop
{
public:
    RMBossCorpse3_1554(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_3
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_3].push_back(this);
#endif
        image = get_internal_image(4415);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse3_1554(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse3_1554(x, y);
}
class RMBossCorpse1_1555 : public Backdrop
{
public:
    RMBossCorpse1_1555(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_1
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_1].push_back(this);
#endif
        image = get_internal_image(14535);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse1_1555(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse1_1555(x, y);
}
class RMBossCorpse2_1556 : public Backdrop
{
public:
    RMBossCorpse2_1556(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BossCorpse 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOSSCORPSE_2
        manager.frame->back_instances[BACK_ID_RM_BOSSCORPSE_2].push_back(this);
#endif
        image = get_internal_image(14536);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbosscorpse2_1556(int x, int y)
{
    return new (Backdrop::pool.create()) RMBossCorpse2_1556(x, y);
}
class RMCaveBrick20_1557 : public Backdrop
{
public:
    RMCaveBrick20_1557(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK20
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK20].push_back(this);
#endif
        image = get_internal_image(3822);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmcavebrick20_1557(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick20_1557(x, y);
}
class RMPurpleCrystal3_1558 : public Backdrop
{
public:
    RMPurpleCrystal3_1558(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_3
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_3].push_back(this);
#endif
        image = get_internal_image(10863);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal3_1558(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal3_1558(x, y);
}
class RMPurpleCrystal1_1559 : public Backdrop
{
public:
    RMPurpleCrystal1_1559(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_1
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_1].push_back(this);
#endif
        image = get_internal_image(10862);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal1_1559(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal1_1559(x, y);
}
class RMPurpleCrystal2_1560 : public Backdrop
{
public:
    RMPurpleCrystal2_1560(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_2
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_2].push_back(this);
#endif
        image = get_internal_image(904);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal2_1560(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal2_1560(x, y);
}
class RMPurpleCrystal4_1561 : public Backdrop
{
public:
    RMPurpleCrystal4_1561(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_PurpleCrystal 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_PURPLECRYSTAL_4
        manager.frame->back_instances[BACK_ID_RM_PURPLECRYSTAL_4].push_back(this);
#endif
        image = get_internal_image(10864);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmpurplecrystal4_1561(int x, int y)
{
    return new (Backdrop::pool.create()) RMPurpleCrystal4_1561(x, y);
}
class RMCaveBrick12_1562 : public Backdrop
{
public:
    RMCaveBrick12_1562(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK12
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK12].push_back(this);
#endif
        image = get_internal_image(10849);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick12_1562(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick12_1562(x, y);
}
class RMCaveBrick8_1563 : public Backdrop
{
public:
    RMCaveBrick8_1563(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK8
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK8].push_back(this);
#endif
        image = get_internal_image(10847);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick8_1563(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick8_1563(x, y);
}
class RMCaveBrick9_1564 : public Backdrop
{
public:
    RMCaveBrick9_1564(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK9
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK9].push_back(this);
#endif
        image = get_internal_image(10846);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick9_1564(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick9_1564(x, y);
}
class RMBookshelf6_1565 : public Backdrop
{
public:
    RMBookshelf6_1565(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_6
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_6].push_back(this);
#endif
        image = get_internal_image(2613);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf6_1565(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf6_1565(x, y);
}
class RMBookshelf4_1566 : public Backdrop
{
public:
    RMBookshelf4_1566(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_4
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_4].push_back(this);
#endif
        image = get_internal_image(1563);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf4_1566(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf4_1566(x, y);
}
class RMBookshelf5_1567 : public Backdrop
{
public:
    RMBookshelf5_1567(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Bookshelf 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BOOKSHELF_5
        manager.frame->back_instances[BACK_ID_RM_BOOKSHELF_5].push_back(this);
#endif
        image = get_internal_image(10850);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbookshelf5_1567(int x, int y)
{
    return new (Backdrop::pool.create()) RMBookshelf5_1567(x, y);
}
class RMBlueEntrywayRight_1568 : public Backdrop
{
public:
    RMBlueEntrywayRight_1568(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT].push_back(this);
#endif
        image = get_internal_image(10870);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayright_1568(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight_1568(x, y);
}
class RMBlueEntrywayRight2_1569 : public Backdrop
{
public:
    RMBlueEntrywayRight2_1569(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayRight2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYRIGHT2
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYRIGHT2].push_back(this);
#endif
        image = get_internal_image(10872);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmblueentrywayright2_1569(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayRight2_1569(x, y);
}
class RMBlueEntrywayLeft_1570 : public Backdrop
{
public:
    RMBlueEntrywayLeft_1570(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT].push_back(this);
#endif
        image = get_internal_image(10869);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmblueentrywayleft_1570(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft_1570(x, y);
}
class RMBlueEntrywayLeft2_1571 : public Backdrop
{
public:
    RMBlueEntrywayLeft2_1571(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueEntrywayLeft2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUEENTRYWAYLEFT2
        manager.frame->back_instances[BACK_ID_RM_BLUEENTRYWAYLEFT2].push_back(this);
#endif
        image = get_internal_image(10871);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmblueentrywayleft2_1571(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueEntrywayLeft2_1571(x, y);
}
class RMCaveBrick16_1572 : public Backdrop
{
public:
    RMCaveBrick16_1572(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK16
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK16].push_back(this);
#endif
        image = get_internal_image(10866);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick16_1572(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick16_1572(x, y);
}
class RMCaveBrick17_1573 : public Backdrop
{
public:
    RMCaveBrick17_1573(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK17
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK17].push_back(this);
#endif
        image = get_internal_image(10867);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmcavebrick17_1573(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick17_1573(x, y);
}
class RMCaveBrick19_1574 : public Backdrop
{
public:
    RMCaveBrick19_1574(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK19
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK19].push_back(this);
#endif
        image = get_internal_image(10851);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick19_1574(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick19_1574(x, y);
}
class RMCaveBrick18_1575 : public Backdrop
{
public:
    RMCaveBrick18_1575(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrick18", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICK18
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICK18].push_back(this);
#endif
        image = get_internal_image(2744);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrick18_1575(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrick18_1575(x, y);
}
class Loop7Back_1576 : public Backdrop
{
public:
    Loop7Back_1576(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Loop 7 back", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOOP_7_BACK
        manager.frame->back_instances[BACK_ID_LOOP_7_BACK].push_back(this);
#endif
        image = get_internal_image(2555);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_loop7back_1576(int x, int y)
{
    return new (Backdrop::pool.create()) Loop7Back_1576(x, y);
}
class RMCaveBrickWall_1577 : public Backdrop
{
public:
    RMCaveBrickWall_1577(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_CaveBrickWall", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_CAVEBRICKWALL
        manager.frame->back_instances[BACK_ID_RM_CAVEBRICKWALL].push_back(this);
#endif
        image = get_internal_image(10839);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmcavebrickwall_1577(int x, int y)
{
    return new (Backdrop::pool.create()) RMCaveBrickWall_1577(x, y);
}
class SwitchWallBase_1578 : public Backdrop
{
public:
    SwitchWallBase_1578(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2765);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1578(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1578(x, y);
}
class SwitchWallBase2_1579 : public Backdrop
{
public:
    SwitchWallBase2_1579(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE_2].push_back(this);
#endif
        image = get_internal_image(5197);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase2_1579(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase2_1579(x, y);
}
static Image* images_objectbluepot_1580_0_0[1];
static Direction direction_objectbluepot_1580_0_0 = {0, 50, 50, 0, -1, images_objectbluepot_1580_0_0, 1};
static Image* images_objectbluepot_1580_0_8[1];
static Direction direction_objectbluepot_1580_0_8 = {8, 50, 50, 0, -1, images_objectbluepot_1580_0_8, 1};
static Animation anim_objectbluepot_1580_0 = {&direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, NULL, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, &direction_objectbluepot_1580_0_8, NULL, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0, &direction_objectbluepot_1580_0_0};
static Animation * anim_array_objectbluepot_1580[1] = {&anim_objectbluepot_1580_0};
static Animations anim_objectbluepot_1580 = {1, &anim_array_objectbluepot_1580[0]};
static bool anim_objectbluepot_1580_initialized;
class ObjectBluePot_1580 : public Active
{
public:
    ObjectBluePot_1580(int x, int y) : Active(x, y, ObjectBluePot_1580_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_BluePot", 14);
#endif
        this->animations = &anim_objectbluepot_1580;
        if (!anim_objectbluepot_1580_initialized) {
            anim_objectbluepot_1580_initialized = true;
            images_objectbluepot_1580_0_0[0] = get_internal_image(3030);
            images_objectbluepot_1580_0_8[0] = get_internal_image(2924);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectbluepot_1580(int x, int y)
{
    return new (Active::pool.create()) ObjectBluePot_1580(x, y);
}
static Image* images_gimmickhangingmovingsensor_1581_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1581_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1581_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1581_0 = {&direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, NULL, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0, &direction_gimmickhangingmovingsensor_1581_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1581[1] = {&anim_gimmickhangingmovingsensor_1581_0};
static Animations anim_gimmickhangingmovingsensor_1581 = {1, &anim_array_gimmickhangingmovingsensor_1581[0]};
static bool anim_gimmickhangingmovingsensor_1581_initialized;
class GimmickHangingMovingSensor_1581 : public Active
{
public:
    GimmickHangingMovingSensor_1581(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1581_type)
    {
        // qualifiers: 20, 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1581;
        if (!anim_gimmickhangingmovingsensor_1581_initialized) {
            anim_gimmickhangingmovingsensor_1581_initialized = true;
            images_gimmickhangingmovingsensor_1581_0_0[0] = get_internal_image(38);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 100);
        alterables->values.set(5, 1);
        alterables->values.set(6, 150);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_gimmickhangingmovingsensor_1581(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1581(x, y);
}
static Image* images_gimmickhangingswitch_1582_0_0[1];
static Direction direction_gimmickhangingswitch_1582_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1582_0_0, 1};
static Animation anim_gimmickhangingswitch_1582_0 = {&direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, NULL, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0, &direction_gimmickhangingswitch_1582_0_0};
static Animation * anim_array_gimmickhangingswitch_1582[1] = {&anim_gimmickhangingswitch_1582_0};
static Animations anim_gimmickhangingswitch_1582 = {1, &anim_array_gimmickhangingswitch_1582[0]};
static bool anim_gimmickhangingswitch_1582_initialized;
class GimmickHangingSwitch_1582 : public Active
{
public:
    GimmickHangingSwitch_1582(int x, int y) : Active(x, y, GimmickHangingSwitch_1582_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1582;
        if (!anim_gimmickhangingswitch_1582_initialized) {
            anim_gimmickhangingswitch_1582_initialized = true;
            images_gimmickhangingswitch_1582_0_0[0] = get_internal_image(157);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1582(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1582(x, y);
}
static Image* images_spikeceiling_1583_0_0[1];
static Direction direction_spikeceiling_1583_0_0 = {0, 50, 50, 0, 1, images_spikeceiling_1583_0_0, 1};
static Image* images_spikeceiling_1583_0_1[1];
static Direction direction_spikeceiling_1583_0_1 = {1, 50, 50, 0, 1, images_spikeceiling_1583_0_1, 1};
static Image* images_spikeceiling_1583_0_2[1];
static Direction direction_spikeceiling_1583_0_2 = {2, 50, 50, 0, 1, images_spikeceiling_1583_0_2, 1};
static Image* images_spikeceiling_1583_0_3[1];
static Direction direction_spikeceiling_1583_0_3 = {3, 50, 50, 0, 1, images_spikeceiling_1583_0_3, 1};
static Image* images_spikeceiling_1583_0_4[1];
static Direction direction_spikeceiling_1583_0_4 = {4, 50, 50, 0, 1, images_spikeceiling_1583_0_4, 1};
static Animation anim_spikeceiling_1583_0 = {&direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_1, &direction_spikeceiling_1583_0_2, &direction_spikeceiling_1583_0_3, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, &direction_spikeceiling_1583_0_4, NULL, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0, &direction_spikeceiling_1583_0_0};
static Animation * anim_array_spikeceiling_1583[1] = {&anim_spikeceiling_1583_0};
static Animations anim_spikeceiling_1583 = {1, &anim_array_spikeceiling_1583[0]};
static bool anim_spikeceiling_1583_initialized;
class SpikeCeiling_1583 : public Active
{
public:
    SpikeCeiling_1583(int x, int y) : Active(x, y, SpikeCeiling_1583_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Spike ceiling", 13);
#endif
        this->animations = &anim_spikeceiling_1583;
        if (!anim_spikeceiling_1583_initialized) {
            anim_spikeceiling_1583_initialized = true;
            images_spikeceiling_1583_0_0[0] = get_internal_image(7904);
            images_spikeceiling_1583_0_1[0] = get_internal_image(7908);
            images_spikeceiling_1583_0_2[0] = get_internal_image(7868);
            images_spikeceiling_1583_0_3[0] = get_internal_image(7905);
            images_spikeceiling_1583_0_4[0] = get_internal_image(7906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_spikeceiling_1583(int x, int y)
{
    return new (Active::pool.create()) SpikeCeiling_1583(x, y);
}
static Image* images_lightstonebase_1584_0_0[1];
static Direction direction_lightstonebase_1584_0_0 = {0, 50, 50, 0, 1, images_lightstonebase_1584_0_0, 1};
static Image* images_lightstonebase_1584_0_5[1];
static Direction direction_lightstonebase_1584_0_5 = {5, 50, 50, 0, 1, images_lightstonebase_1584_0_5, 1};
static Animation anim_lightstonebase_1584_0 = {&direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_5, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0, &direction_lightstonebase_1584_0_0};
static Image* images_lightstonebase_1584_7_0[2];
static Direction direction_lightstonebase_1584_7_0 = {0, 50, 50, 0, -1, images_lightstonebase_1584_7_0, 2};
static Image* images_lightstonebase_1584_7_1[2];
static Direction direction_lightstonebase_1584_7_1 = {1, 50, 50, 0, -1, images_lightstonebase_1584_7_1, 2};
static Image* images_lightstonebase_1584_7_2[2];
static Direction direction_lightstonebase_1584_7_2 = {2, 50, 50, 0, -1, images_lightstonebase_1584_7_2, 2};
static Image* images_lightstonebase_1584_7_3[2];
static Direction direction_lightstonebase_1584_7_3 = {3, 50, 50, 0, -1, images_lightstonebase_1584_7_3, 2};
static Image* images_lightstonebase_1584_7_4[2];
static Direction direction_lightstonebase_1584_7_4 = {4, 50, 50, 0, -1, images_lightstonebase_1584_7_4, 2};
static Image* images_lightstonebase_1584_7_5[2];
static Direction direction_lightstonebase_1584_7_5 = {5, 50, 50, 0, -1, images_lightstonebase_1584_7_5, 2};
static Animation anim_lightstonebase_1584_7 = {&direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_1, &direction_lightstonebase_1584_7_2, &direction_lightstonebase_1584_7_3, &direction_lightstonebase_1584_7_4, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_5, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0, &direction_lightstonebase_1584_7_0};
static Animation * anim_array_lightstonebase_1584[8] = {&anim_lightstonebase_1584_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lightstonebase_1584_7};
static Animations anim_lightstonebase_1584 = {8, &anim_array_lightstonebase_1584[0]};
static bool anim_lightstonebase_1584_initialized;
class LightstoneBase_1584 : public Active
{
public:
    LightstoneBase_1584(int x, int y) : Active(x, y, LightstoneBase_1584_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_base", 15);
#endif
        this->animations = &anim_lightstonebase_1584;
        if (!anim_lightstonebase_1584_initialized) {
            anim_lightstonebase_1584_initialized = true;
            images_lightstonebase_1584_0_0[0] = get_internal_image(13156);
            images_lightstonebase_1584_0_5[0] = get_internal_image(13158);
            images_lightstonebase_1584_7_0[0] = get_internal_image(13157);
            images_lightstonebase_1584_7_0[1] = get_internal_image(13156);
            images_lightstonebase_1584_7_1[0] = get_internal_image(13163);
            images_lightstonebase_1584_7_1[1] = get_internal_image(13156);
            images_lightstonebase_1584_7_2[0] = get_internal_image(13162);
            images_lightstonebase_1584_7_2[1] = get_internal_image(13156);
            images_lightstonebase_1584_7_3[0] = get_internal_image(13161);
            images_lightstonebase_1584_7_3[1] = get_internal_image(13156);
            images_lightstonebase_1584_7_4[0] = get_internal_image(13160);
            images_lightstonebase_1584_7_4[1] = get_internal_image(13156);
            images_lightstonebase_1584_7_5[0] = get_internal_image(13159);
            images_lightstonebase_1584_7_5[1] = get_internal_image(13156);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonebase_1584(int x, int y)
{
    return new (Active::pool.create()) LightstoneBase_1584(x, y);
}
static Image* images_lightstonebase2_1585_0_0[1];
static Direction direction_lightstonebase2_1585_0_0 = {0, 50, 50, 0, 1, images_lightstonebase2_1585_0_0, 1};
static Image* images_lightstonebase2_1585_0_5[1];
static Direction direction_lightstonebase2_1585_0_5 = {5, 50, 50, 0, 1, images_lightstonebase2_1585_0_5, 1};
static Animation anim_lightstonebase2_1585_0 = {&direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_5, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0, &direction_lightstonebase2_1585_0_0};
static Image* images_lightstonebase2_1585_7_0[2];
static Direction direction_lightstonebase2_1585_7_0 = {0, 50, 50, 0, -1, images_lightstonebase2_1585_7_0, 2};
static Image* images_lightstonebase2_1585_7_1[2];
static Direction direction_lightstonebase2_1585_7_1 = {1, 50, 50, 0, -1, images_lightstonebase2_1585_7_1, 2};
static Image* images_lightstonebase2_1585_7_2[2];
static Direction direction_lightstonebase2_1585_7_2 = {2, 50, 50, 0, -1, images_lightstonebase2_1585_7_2, 2};
static Image* images_lightstonebase2_1585_7_3[2];
static Direction direction_lightstonebase2_1585_7_3 = {3, 50, 50, 0, -1, images_lightstonebase2_1585_7_3, 2};
static Image* images_lightstonebase2_1585_7_4[2];
static Direction direction_lightstonebase2_1585_7_4 = {4, 50, 50, 0, -1, images_lightstonebase2_1585_7_4, 2};
static Image* images_lightstonebase2_1585_7_5[2];
static Direction direction_lightstonebase2_1585_7_5 = {5, 50, 50, 0, -1, images_lightstonebase2_1585_7_5, 2};
static Animation anim_lightstonebase2_1585_7 = {&direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_1, &direction_lightstonebase2_1585_7_2, &direction_lightstonebase2_1585_7_3, &direction_lightstonebase2_1585_7_4, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_5, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0, &direction_lightstonebase2_1585_7_0};
static Animation * anim_array_lightstonebase2_1585[8] = {&anim_lightstonebase2_1585_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lightstonebase2_1585_7};
static Animations anim_lightstonebase2_1585 = {8, &anim_array_lightstonebase2_1585[0]};
static bool anim_lightstonebase2_1585_initialized;
class LightstoneBase2_1585 : public Active
{
public:
    LightstoneBase2_1585(int x, int y) : Active(x, y, LightstoneBase2_1585_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_base 2", 17);
#endif
        this->animations = &anim_lightstonebase2_1585;
        if (!anim_lightstonebase2_1585_initialized) {
            anim_lightstonebase2_1585_initialized = true;
            images_lightstonebase2_1585_0_0[0] = get_internal_image(13164);
            images_lightstonebase2_1585_0_5[0] = get_internal_image(13171);
            images_lightstonebase2_1585_7_0[0] = get_internal_image(13170);
            images_lightstonebase2_1585_7_0[1] = get_internal_image(13164);
            images_lightstonebase2_1585_7_1[0] = get_internal_image(13169);
            images_lightstonebase2_1585_7_1[1] = get_internal_image(13164);
            images_lightstonebase2_1585_7_2[0] = get_internal_image(13168);
            images_lightstonebase2_1585_7_2[1] = get_internal_image(13164);
            images_lightstonebase2_1585_7_3[0] = get_internal_image(13167);
            images_lightstonebase2_1585_7_3[1] = get_internal_image(13164);
            images_lightstonebase2_1585_7_4[0] = get_internal_image(13166);
            images_lightstonebase2_1585_7_4[1] = get_internal_image(13164);
            images_lightstonebase2_1585_7_5[0] = get_internal_image(13165);
            images_lightstonebase2_1585_7_5[1] = get_internal_image(13164);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonebase2_1585(int x, int y)
{
    return new (Active::pool.create()) LightstoneBase2_1585(x, y);
}
static Image* images_lightstonetop_1586_0_0[1];
static Direction direction_lightstonetop_1586_0_0 = {0, 50, 50, 0, -1, images_lightstonetop_1586_0_0, 1};
static Image* images_lightstonetop_1586_0_8[1];
static Direction direction_lightstonetop_1586_0_8 = {8, 50, 50, 0, 1, images_lightstonetop_1586_0_8, 1};
static Animation anim_lightstonetop_1586_0 = {&direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, NULL, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, &direction_lightstonetop_1586_0_8, NULL, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0, &direction_lightstonetop_1586_0_0};
static Animation * anim_array_lightstonetop_1586[1] = {&anim_lightstonetop_1586_0};
static Animations anim_lightstonetop_1586 = {1, &anim_array_lightstonetop_1586[0]};
static bool anim_lightstonetop_1586_initialized;
class LightstoneTop_1586 : public Active
{
public:
    LightstoneTop_1586(int x, int y) : Active(x, y, LightstoneTop_1586_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_top", 14);
#endif
        this->animations = &anim_lightstonetop_1586;
        if (!anim_lightstonetop_1586_initialized) {
            anim_lightstonetop_1586_initialized = true;
            images_lightstonetop_1586_0_0[0] = get_internal_image(2978);
            images_lightstonetop_1586_0_8[0] = get_internal_image(10876);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonetop_1586(int x, int y)
{
    return new (Active::pool.create()) LightstoneTop_1586(x, y);
}
static Image* images_switchwallplate_1587_0_0[1];
static Direction direction_switchwallplate_1587_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_1587_0_0, 1};
static Animation anim_switchwallplate_1587_0 = {&direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, NULL, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0, &direction_switchwallplate_1587_0_0};
static Animation * anim_array_switchwallplate_1587[1] = {&anim_switchwallplate_1587_0};
static Animations anim_switchwallplate_1587 = {1, &anim_array_switchwallplate_1587[0]};
static bool anim_switchwallplate_1587_initialized;
class SwitchWallPlate_1587 : public Active
{
public:
    SwitchWallPlate_1587(int x, int y) : Active(x, y, SwitchWallPlate_1587_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_1587;
        if (!anim_switchwallplate_1587_initialized) {
            anim_switchwallplate_1587_initialized = true;
            images_switchwallplate_1587_0_0[0] = get_internal_image(3283);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_1587(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_1587(x, y);
}
static Image* images_switchwallplate2_1588_0_0[1];
static Direction direction_switchwallplate2_1588_0_0 = {0, 50, 50, 0, 1, images_switchwallplate2_1588_0_0, 1};
static Animation anim_switchwallplate2_1588_0 = {&direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, NULL, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0, &direction_switchwallplate2_1588_0_0};
static Animation * anim_array_switchwallplate2_1588[1] = {&anim_switchwallplate2_1588_0};
static Animations anim_switchwallplate2_1588 = {1, &anim_array_switchwallplate2_1588[0]};
static bool anim_switchwallplate2_1588_initialized;
class SwitchWallPlate2_1588 : public Active
{
public:
    SwitchWallPlate2_1588(int x, int y) : Active(x, y, SwitchWallPlate2_1588_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate 2", 18);
#endif
        this->animations = &anim_switchwallplate2_1588;
        if (!anim_switchwallplate2_1588_initialized) {
            anim_switchwallplate2_1588_initialized = true;
            images_switchwallplate2_1588_0_0[0] = get_internal_image(580);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate2_1588(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate2_1588(x, y);
}
static Image* images_lightstonetop2_1589_0_0[1];
static Direction direction_lightstonetop2_1589_0_0 = {0, 50, 50, 0, -1, images_lightstonetop2_1589_0_0, 1};
static Image* images_lightstonetop2_1589_0_8[1];
static Direction direction_lightstonetop2_1589_0_8 = {8, 50, 50, 0, 1, images_lightstonetop2_1589_0_8, 1};
static Animation anim_lightstonetop2_1589_0 = {&direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, NULL, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, &direction_lightstonetop2_1589_0_8, NULL, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0, &direction_lightstonetop2_1589_0_0};
static Animation * anim_array_lightstonetop2_1589[1] = {&anim_lightstonetop2_1589_0};
static Animations anim_lightstonetop2_1589 = {1, &anim_array_lightstonetop2_1589[0]};
static bool anim_lightstonetop2_1589_initialized;
class LightstoneTop2_1589 : public Active
{
public:
    LightstoneTop2_1589(int x, int y) : Active(x, y, LightstoneTop2_1589_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lightstone_top 2", 16);
#endif
        this->animations = &anim_lightstonetop2_1589;
        if (!anim_lightstonetop2_1589_initialized) {
            anim_lightstonetop2_1589_initialized = true;
            images_lightstonetop2_1589_0_0[0] = get_internal_image(4067);
            images_lightstonetop2_1589_0_8[0] = get_internal_image(10875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lightstonetop2_1589(int x, int y)
{
    return new (Active::pool.create()) LightstoneTop2_1589(x, y);
}
static Image* images_minibossbonegolempiece3_1590_0_0[1];
static Direction direction_minibossbonegolempiece3_1590_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece3_1590_0_0, 1};
static Image* images_minibossbonegolempiece3_1590_0_16[1];
static Direction direction_minibossbonegolempiece3_1590_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece3_1590_0_16, 1};
static Animation anim_minibossbonegolempiece3_1590_0 = {&direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, NULL, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, &direction_minibossbonegolempiece3_1590_0_16, NULL, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0, &direction_minibossbonegolempiece3_1590_0_0};
static Animation * anim_array_minibossbonegolempiece3_1590[1] = {&anim_minibossbonegolempiece3_1590_0};
static Animations anim_minibossbonegolempiece3_1590 = {1, &anim_array_minibossbonegolempiece3_1590[0]};
static bool anim_minibossbonegolempiece3_1590_initialized;
class MinibossBoneGolemPiece3_1590 : public Active
{
public:
    MinibossBoneGolemPiece3_1590(int x, int y) : Active(x, y, MinibossBoneGolemPiece3_1590_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 3", 25);
#endif
        this->animations = &anim_minibossbonegolempiece3_1590;
        if (!anim_minibossbonegolempiece3_1590_initialized) {
            anim_minibossbonegolempiece3_1590_initialized = true;
            images_minibossbonegolempiece3_1590_0_0[0] = get_internal_image(13176);
            images_minibossbonegolempiece3_1590_0_16[0] = get_internal_image(13183);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece3_1590(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece3_1590(x, y);
}
static Image* images_minibossbonegolem_1591_0_0[8];
static Direction direction_minibossbonegolem_1591_0_0 = {0, 14, 14, 0, -1, images_minibossbonegolem_1591_0_0, 8};
static Animation anim_minibossbonegolem_1591_0 = {&direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, NULL, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0, &direction_minibossbonegolem_1591_0_0};
static Animation * anim_array_minibossbonegolem_1591[1] = {&anim_minibossbonegolem_1591_0};
static Animations anim_minibossbonegolem_1591 = {1, &anim_array_minibossbonegolem_1591[0]};
static bool anim_minibossbonegolem_1591_initialized;
class MinibossBoneGolem_1591 : public Active
{
public:
    MinibossBoneGolem_1591(int x, int y) : Active(x, y, MinibossBoneGolem_1591_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolem", 18);
#endif
        this->animations = &anim_minibossbonegolem_1591;
        if (!anim_minibossbonegolem_1591_initialized) {
            anim_minibossbonegolem_1591_initialized = true;
            images_minibossbonegolem_1591_0_0[0] = get_internal_image(13194);
            images_minibossbonegolem_1591_0_0[1] = get_internal_image(13187);
            images_minibossbonegolem_1591_0_0[2] = get_internal_image(13188);
            images_minibossbonegolem_1591_0_0[3] = get_internal_image(13189);
            images_minibossbonegolem_1591_0_0[4] = get_internal_image(13190);
            images_minibossbonegolem_1591_0_0[5] = get_internal_image(13191);
            images_minibossbonegolem_1591_0_0[6] = get_internal_image(13193);
            images_minibossbonegolem_1591_0_0[7] = get_internal_image(13192);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 70);
    }
};
FrameObject * create_minibossbonegolem_1591(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolem_1591(x, y);
}
static Image* images_minibossbonegolempiece_1592_0_0[1];
static Direction direction_minibossbonegolempiece_1592_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece_1592_0_0, 1};
static Image* images_minibossbonegolempiece_1592_0_8[2];
static Direction direction_minibossbonegolempiece_1592_0_8 = {8, 50, 50, 0, 1, images_minibossbonegolempiece_1592_0_8, 2};
static Image* images_minibossbonegolempiece_1592_0_16[1];
static Direction direction_minibossbonegolempiece_1592_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece_1592_0_16, 1};
static Animation anim_minibossbonegolempiece_1592_0 = {&direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, NULL, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, &direction_minibossbonegolempiece_1592_0_8, NULL, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, &direction_minibossbonegolempiece_1592_0_16, NULL, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0, &direction_minibossbonegolempiece_1592_0_0};
static Animation * anim_array_minibossbonegolempiece_1592[1] = {&anim_minibossbonegolempiece_1592_0};
static Animations anim_minibossbonegolempiece_1592 = {1, &anim_array_minibossbonegolempiece_1592[0]};
static bool anim_minibossbonegolempiece_1592_initialized;
class MinibossBoneGolemPiece_1592 : public Active
{
public:
    MinibossBoneGolemPiece_1592(int x, int y) : Active(x, y, MinibossBoneGolemPiece_1592_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece", 23);
#endif
        this->animations = &anim_minibossbonegolempiece_1592;
        if (!anim_minibossbonegolempiece_1592_initialized) {
            anim_minibossbonegolempiece_1592_initialized = true;
            images_minibossbonegolempiece_1592_0_0[0] = get_internal_image(13175);
            images_minibossbonegolempiece_1592_0_8[0] = get_internal_image(1879);
            images_minibossbonegolempiece_1592_0_8[1] = get_internal_image(4932);
            images_minibossbonegolempiece_1592_0_16[0] = get_internal_image(13184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece_1592(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece_1592(x, y);
}
static Image* images_minibossbonegolempiece6_1593_0_0[1];
static Direction direction_minibossbonegolempiece6_1593_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolempiece6_1593_0_0, 1};
static Image* images_minibossbonegolempiece6_1593_0_16[1];
static Direction direction_minibossbonegolempiece6_1593_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolempiece6_1593_0_16, 1};
static Image* images_minibossbonegolempiece6_1593_0_24[1];
static Direction direction_minibossbonegolempiece6_1593_0_24 = {24, 7, 7, 0, -1, images_minibossbonegolempiece6_1593_0_24, 1};
static Animation anim_minibossbonegolempiece6_1593_0 = {&direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, NULL, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, &direction_minibossbonegolempiece6_1593_0_16, NULL, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, &direction_minibossbonegolempiece6_1593_0_24, NULL, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0, &direction_minibossbonegolempiece6_1593_0_0};
static Animation * anim_array_minibossbonegolempiece6_1593[1] = {&anim_minibossbonegolempiece6_1593_0};
static Animations anim_minibossbonegolempiece6_1593 = {1, &anim_array_minibossbonegolempiece6_1593[0]};
static bool anim_minibossbonegolempiece6_1593_initialized;
class MinibossBoneGolemPiece6_1593 : public Active
{
public:
    MinibossBoneGolemPiece6_1593(int x, int y) : Active(x, y, MinibossBoneGolemPiece6_1593_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 6", 25);
#endif
        this->animations = &anim_minibossbonegolempiece6_1593;
        if (!anim_minibossbonegolempiece6_1593_initialized) {
            anim_minibossbonegolempiece6_1593_initialized = true;
            images_minibossbonegolempiece6_1593_0_0[0] = get_internal_image(13178);
            images_minibossbonegolempiece6_1593_0_16[0] = get_internal_image(13179);
            images_minibossbonegolempiece6_1593_0_24[0] = get_internal_image(13181);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolempiece6_1593(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece6_1593(x, y);
}
static Image* images_minibossbonegolempiece5_1594_0_0[1];
static Direction direction_minibossbonegolempiece5_1594_0_0 = {0, 50, 50, 0, 1, images_minibossbonegolempiece5_1594_0_0, 1};
static Image* images_minibossbonegolempiece5_1594_0_16[1];
static Direction direction_minibossbonegolempiece5_1594_0_16 = {16, 50, 50, 0, 1, images_minibossbonegolempiece5_1594_0_16, 1};
static Image* images_minibossbonegolempiece5_1594_0_24[1];
static Direction direction_minibossbonegolempiece5_1594_0_24 = {24, 50, 50, 0, 1, images_minibossbonegolempiece5_1594_0_24, 1};
static Animation anim_minibossbonegolempiece5_1594_0 = {&direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, NULL, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, &direction_minibossbonegolempiece5_1594_0_16, NULL, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, &direction_minibossbonegolempiece5_1594_0_24, NULL, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0, &direction_minibossbonegolempiece5_1594_0_0};
static Animation * anim_array_minibossbonegolempiece5_1594[1] = {&anim_minibossbonegolempiece5_1594_0};
static Animations anim_minibossbonegolempiece5_1594 = {1, &anim_array_minibossbonegolempiece5_1594[0]};
static bool anim_minibossbonegolempiece5_1594_initialized;
class MinibossBoneGolemPiece5_1594 : public Active
{
public:
    MinibossBoneGolemPiece5_1594(int x, int y) : Active(x, y, MinibossBoneGolemPiece5_1594_type)
    {
        // qualifiers: 15, 16, 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemPiece 5", 25);
#endif
        this->animations = &anim_minibossbonegolempiece5_1594;
        if (!anim_minibossbonegolempiece5_1594_initialized) {
            anim_minibossbonegolempiece5_1594_initialized = true;
            images_minibossbonegolempiece5_1594_0_0[0] = get_internal_image(13177);
            images_minibossbonegolempiece5_1594_0_16[0] = get_internal_image(13180);
            images_minibossbonegolempiece5_1594_0_24[0] = get_internal_image(13182);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(4, 256);
        alterables->values.set(5, 800);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_minibossbonegolempiece5_1594(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemPiece5_1594(x, y);
}
static Image* images_minibossbonegolemneck1_1595_0_0[1];
static Direction direction_minibossbonegolemneck1_1595_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck1_1595_0_0, 1};
static Animation anim_minibossbonegolemneck1_1595_0 = {&direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, NULL, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0, &direction_minibossbonegolemneck1_1595_0_0};
static Animation * anim_array_minibossbonegolemneck1_1595[1] = {&anim_minibossbonegolemneck1_1595_0};
static Animations anim_minibossbonegolemneck1_1595 = {1, &anim_array_minibossbonegolemneck1_1595[0]};
static bool anim_minibossbonegolemneck1_1595_initialized;
class MinibossBoneGolemNeck1_1595 : public Active
{
public:
    MinibossBoneGolemNeck1_1595(int x, int y) : Active(x, y, MinibossBoneGolemNeck1_1595_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 1", 24);
#endif
        this->animations = &anim_minibossbonegolemneck1_1595;
        if (!anim_minibossbonegolemneck1_1595_initialized) {
            anim_minibossbonegolemneck1_1595_initialized = true;
            images_minibossbonegolemneck1_1595_0_0[0] = get_internal_image(13173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_minibossbonegolemneck1_1595(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck1_1595(x, y);
}
static Image* images_minibossbonegolemneck2_1596_0_0[1];
static Direction direction_minibossbonegolemneck2_1596_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck2_1596_0_0, 1};
static Animation anim_minibossbonegolemneck2_1596_0 = {&direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, NULL, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0, &direction_minibossbonegolemneck2_1596_0_0};
static Animation * anim_array_minibossbonegolemneck2_1596[1] = {&anim_minibossbonegolemneck2_1596_0};
static Animations anim_minibossbonegolemneck2_1596 = {1, &anim_array_minibossbonegolemneck2_1596[0]};
static bool anim_minibossbonegolemneck2_1596_initialized;
class MinibossBoneGolemNeck2_1596 : public Active
{
public:
    MinibossBoneGolemNeck2_1596(int x, int y) : Active(x, y, MinibossBoneGolemNeck2_1596_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 2", 24);
#endif
        this->animations = &anim_minibossbonegolemneck2_1596;
        if (!anim_minibossbonegolemneck2_1596_initialized) {
            anim_minibossbonegolemneck2_1596_initialized = true;
            images_minibossbonegolemneck2_1596_0_0[0] = get_internal_image(13173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 60);
    }
};
FrameObject * create_minibossbonegolemneck2_1596(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck2_1596(x, y);
}
static Image* images_minibossbonegolemneck3_1597_0_0[1];
static Direction direction_minibossbonegolemneck3_1597_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck3_1597_0_0, 1};
static Animation anim_minibossbonegolemneck3_1597_0 = {&direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, NULL, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0, &direction_minibossbonegolemneck3_1597_0_0};
static Animation * anim_array_minibossbonegolemneck3_1597[1] = {&anim_minibossbonegolemneck3_1597_0};
static Animations anim_minibossbonegolemneck3_1597 = {1, &anim_array_minibossbonegolemneck3_1597[0]};
static bool anim_minibossbonegolemneck3_1597_initialized;
class MinibossBoneGolemNeck3_1597 : public Active
{
public:
    MinibossBoneGolemNeck3_1597(int x, int y) : Active(x, y, MinibossBoneGolemNeck3_1597_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 3", 24);
#endif
        this->animations = &anim_minibossbonegolemneck3_1597;
        if (!anim_minibossbonegolemneck3_1597_initialized) {
            anim_minibossbonegolemneck3_1597_initialized = true;
            images_minibossbonegolemneck3_1597_0_0[0] = get_internal_image(13173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
    }
};
FrameObject * create_minibossbonegolemneck3_1597(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck3_1597(x, y);
}
static Image* images_minibossbonegolemneck4_1598_0_0[1];
static Direction direction_minibossbonegolemneck4_1598_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemneck4_1598_0_0, 1};
static Image* images_minibossbonegolemneck4_1598_0_16[1];
static Direction direction_minibossbonegolemneck4_1598_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolemneck4_1598_0_16, 1};
static Animation anim_minibossbonegolemneck4_1598_0 = {&direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, NULL, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, &direction_minibossbonegolemneck4_1598_0_16, NULL, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0, &direction_minibossbonegolemneck4_1598_0_0};
static Animation * anim_array_minibossbonegolemneck4_1598[1] = {&anim_minibossbonegolemneck4_1598_0};
static Animations anim_minibossbonegolemneck4_1598 = {1, &anim_array_minibossbonegolemneck4_1598[0]};
static bool anim_minibossbonegolemneck4_1598_initialized;
class MinibossBoneGolemNeck4_1598 : public Active
{
public:
    MinibossBoneGolemNeck4_1598(int x, int y) : Active(x, y, MinibossBoneGolemNeck4_1598_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemNeck 4", 24);
#endif
        this->animations = &anim_minibossbonegolemneck4_1598;
        if (!anim_minibossbonegolemneck4_1598_initialized) {
            anim_minibossbonegolemneck4_1598_initialized = true;
            images_minibossbonegolemneck4_1598_0_0[0] = get_internal_image(13174);
            images_minibossbonegolemneck4_1598_0_16[0] = get_internal_image(13185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
    }
};
FrameObject * create_minibossbonegolemneck4_1598(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemNeck4_1598(x, y);
}
static Image* images_minibossbonegolemhead_1599_0_0[1];
static Direction direction_minibossbonegolemhead_1599_0_0 = {0, 7, 7, 0, -1, images_minibossbonegolemhead_1599_0_0, 1};
static Image* images_minibossbonegolemhead_1599_0_16[1];
static Direction direction_minibossbonegolemhead_1599_0_16 = {16, 7, 7, 0, -1, images_minibossbonegolemhead_1599_0_16, 1};
static Animation anim_minibossbonegolemhead_1599_0 = {&direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, NULL, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, &direction_minibossbonegolemhead_1599_0_16, NULL, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0, &direction_minibossbonegolemhead_1599_0_0};
static Animation * anim_array_minibossbonegolemhead_1599[1] = {&anim_minibossbonegolemhead_1599_0};
static Animations anim_minibossbonegolemhead_1599 = {1, &anim_array_minibossbonegolemhead_1599[0]};
static bool anim_minibossbonegolemhead_1599_initialized;
class MinibossBoneGolemHead_1599 : public Active
{
public:
    MinibossBoneGolemHead_1599(int x, int y) : Active(x, y, MinibossBoneGolemHead_1599_type)
    {
        // qualifiers: 33
#ifndef NDEBUG
        name = std::string("Miniboss_BoneGolemHead", 22);
#endif
        this->animations = &anim_minibossbonegolemhead_1599;
        if (!anim_minibossbonegolemhead_1599_initialized) {
            anim_minibossbonegolemhead_1599_initialized = true;
            images_minibossbonegolemhead_1599_0_0[0] = get_internal_image(13172);
            images_minibossbonegolemhead_1599_0_16[0] = get_internal_image(13186);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbonegolemhead_1599(int x, int y)
{
    return new (Active::pool.create()) MinibossBoneGolemHead_1599(x, y);
}
static Image* images_lightstonedoor1_1600_0_0[1];
static Direction direction_lightstonedoor1_1600_0_0 = {0, 50, 50, 0, 1, images_lightstonedoor1_1600_0_0, 1};
static Animation anim_lightstonedoor1_1600_0 = {&direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, NULL, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0, &direction_lightstonedoor1_1600_0_0};
static Animation * anim_array_lightstonedoor1_1600[1] = {&anim_lightstonedoor1_1600_0};
static Animations anim_lightstonedoor1_1600 = {1, &anim_array_lightstonedoor1_1600[0]};
static bool anim_lightstonedoor1_1600_initialized;
class LightstoneDoor1_1600 : public Active
{
public:
    LightstoneDoor1_1600(int x, int y) : Active(x, y, LightstoneDoor1_1600_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Lightstone door 1", 17);
#endif
        this->animations = &anim_lightstonedoor1_1600;
        if (!anim_lightstonedoor1_1600_initialized) {
            anim_lightstonedoor1_1600_initialized = true;
            images_lightstonedoor1_1600_0_0[0] = get_internal_image(10854);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lightstonedoor1_1600(int x, int y)
{
    return new (Active::pool.create()) LightstoneDoor1_1600(x, y);
}
static Image* images_lightstonedoor2_1601_0_0[1];
static Direction direction_lightstonedoor2_1601_0_0 = {0, 50, 50, 0, 1, images_lightstonedoor2_1601_0_0, 1};
static Animation anim_lightstonedoor2_1601_0 = {&direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, NULL, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0, &direction_lightstonedoor2_1601_0_0};
static Animation * anim_array_lightstonedoor2_1601[1] = {&anim_lightstonedoor2_1601_0};
static Animations anim_lightstonedoor2_1601 = {1, &anim_array_lightstonedoor2_1601[0]};
static bool anim_lightstonedoor2_1601_initialized;
class LightstoneDoor2_1601 : public Active
{
public:
    LightstoneDoor2_1601(int x, int y) : Active(x, y, LightstoneDoor2_1601_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Lightstone door 2", 17);
#endif
        this->animations = &anim_lightstonedoor2_1601;
        if (!anim_lightstonedoor2_1601_initialized) {
            anim_lightstonedoor2_1601_initialized = true;
            images_lightstonedoor2_1601_0_0[0] = get_internal_image(10855);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lightstonedoor2_1601(int x, int y)
{
    return new (Active::pool.create()) LightstoneDoor2_1601(x, y);
}
static Image* images_kingdomstone_1602_0_0[4];
static Direction direction_kingdomstone_1602_0_0 = {0, 0, 0, 0, -1, images_kingdomstone_1602_0_0, 4};
static Animation anim_kingdomstone_1602_0 = {&direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, NULL, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0, &direction_kingdomstone_1602_0_0};
static Animation * anim_array_kingdomstone_1602[1] = {&anim_kingdomstone_1602_0};
static Animations anim_kingdomstone_1602 = {1, &anim_array_kingdomstone_1602[0]};
static bool anim_kingdomstone_1602_initialized;
class KingdomStone_1602 : public Active
{
public:
    KingdomStone_1602(int x, int y) : Active(x, y, KingdomStone_1602_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone", 13);
#endif
        this->animations = &anim_kingdomstone_1602;
        if (!anim_kingdomstone_1602_initialized) {
            anim_kingdomstone_1602_initialized = true;
            images_kingdomstone_1602_0_0[0] = get_internal_image(5742);
            images_kingdomstone_1602_0_0[1] = get_internal_image(1618);
            images_kingdomstone_1602_0_0[2] = get_internal_image(491);
            images_kingdomstone_1602_0_0[3] = get_internal_image(638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_kingdomstone_1602(int x, int y)
{
    return new (Active::pool.create()) KingdomStone_1602(x, y);
}
static Image* images_placeholdercharacter_1603_0_0[1];
static Direction direction_placeholdercharacter_1603_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_1603_0_0, 1};
static Image* images_placeholdercharacter_1603_0_1[1];
static Direction direction_placeholdercharacter_1603_0_1 = {1, 50, 50, 0, 1, images_placeholdercharacter_1603_0_1, 1};
static Animation anim_placeholdercharacter_1603_0 = {&direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_1, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0, &direction_placeholdercharacter_1603_0_0};
static Image* images_placeholdercharacter_1603_7_0[9];
static Direction direction_placeholdercharacter_1603_7_0 = {0, 20, 20, 8, -1, images_placeholdercharacter_1603_7_0, 9};
static Image* images_placeholdercharacter_1603_7_16[9];
static Direction direction_placeholdercharacter_1603_7_16 = {16, 20, 20, 8, -1, images_placeholdercharacter_1603_7_16, 9};
static Image* images_placeholdercharacter_1603_7_24[8];
static Direction direction_placeholdercharacter_1603_7_24 = {24, 50, 50, 0, -1, images_placeholdercharacter_1603_7_24, 8};
static Animation anim_placeholdercharacter_1603_7 = {&direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, NULL, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, &direction_placeholdercharacter_1603_7_16, NULL, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, &direction_placeholdercharacter_1603_7_24, NULL, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0, &direction_placeholdercharacter_1603_7_0};
static Animation * anim_array_placeholdercharacter_1603[8] = {&anim_placeholdercharacter_1603_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_placeholdercharacter_1603_7};
static Animations anim_placeholdercharacter_1603 = {8, &anim_array_placeholdercharacter_1603[0]};
static bool anim_placeholdercharacter_1603_initialized;
class PlaceholderCharacter_1603 : public Active
{
public:
    PlaceholderCharacter_1603(int x, int y) : Active(x, y, PlaceholderCharacter_1603_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_1603;
        if (!anim_placeholdercharacter_1603_initialized) {
            anim_placeholdercharacter_1603_initialized = true;
            images_placeholdercharacter_1603_0_0[0] = get_internal_image(14304);
            images_placeholdercharacter_1603_0_1[0] = get_internal_image(4392);
            images_placeholdercharacter_1603_7_0[0] = get_internal_image(14334);
            images_placeholdercharacter_1603_7_0[1] = get_internal_image(14334);
            images_placeholdercharacter_1603_7_0[2] = get_internal_image(14334);
            images_placeholdercharacter_1603_7_0[3] = get_internal_image(14334);
            images_placeholdercharacter_1603_7_0[4] = get_internal_image(14334);
            images_placeholdercharacter_1603_7_0[5] = get_internal_image(14333);
            images_placeholdercharacter_1603_7_0[6] = get_internal_image(14335);
            images_placeholdercharacter_1603_7_0[7] = get_internal_image(14336);
            images_placeholdercharacter_1603_7_0[8] = get_internal_image(14336);
            images_placeholdercharacter_1603_7_16[0] = get_internal_image(14337);
            images_placeholdercharacter_1603_7_16[1] = get_internal_image(14337);
            images_placeholdercharacter_1603_7_16[2] = get_internal_image(14337);
            images_placeholdercharacter_1603_7_16[3] = get_internal_image(14337);
            images_placeholdercharacter_1603_7_16[4] = get_internal_image(14337);
            images_placeholdercharacter_1603_7_16[5] = get_internal_image(14338);
            images_placeholdercharacter_1603_7_16[6] = get_internal_image(14339);
            images_placeholdercharacter_1603_7_16[7] = get_internal_image(14340);
            images_placeholdercharacter_1603_7_16[8] = get_internal_image(14340);
            images_placeholdercharacter_1603_7_24[0] = get_internal_image(5232);
            images_placeholdercharacter_1603_7_24[1] = get_internal_image(5232);
            images_placeholdercharacter_1603_7_24[2] = get_internal_image(5473);
            images_placeholdercharacter_1603_7_24[3] = get_internal_image(5474);
            images_placeholdercharacter_1603_7_24[4] = get_internal_image(5475);
            images_placeholdercharacter_1603_7_24[5] = get_internal_image(5475);
            images_placeholdercharacter_1603_7_24[6] = get_internal_image(5477);
            images_placeholdercharacter_1603_7_24[7] = get_internal_image(6663);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_1603(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_1603(x, y);
}
static Image* images_lightray_1604_0_0[6];
static Direction direction_lightray_1604_0_0 = {0, 12, 12, 0, -1, images_lightray_1604_0_0, 6};
static Animation anim_lightray_1604_0 = {&direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, NULL, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0, &direction_lightray_1604_0_0};
static Animation * anim_array_lightray_1604[1] = {&anim_lightray_1604_0};
static Animations anim_lightray_1604 = {1, &anim_array_lightray_1604[0]};
static bool anim_lightray_1604_initialized;
class LightRay_1604 : public Active
{
public:
    LightRay_1604(int x, int y) : Active(x, y, LightRay_1604_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light ray", 9);
#endif
        this->animations = &anim_lightray_1604;
        if (!anim_lightray_1604_initialized) {
            anim_lightray_1604_initialized = true;
            images_lightray_1604_0_0[0] = get_internal_image(1613);
            images_lightray_1604_0_0[1] = get_internal_image(1844);
            images_lightray_1604_0_0[2] = get_internal_image(1866);
            images_lightray_1604_0_0[3] = get_internal_image(1867);
            images_lightray_1604_0_0[4] = get_internal_image(1868);
            images_lightray_1604_0_0[5] = get_internal_image(1866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_lightray_1604(int x, int y)
{
    return new (Active::pool.create()) LightRay_1604(x, y);
}
static Image* images_lightray2_1605_0_0[6];
static Direction direction_lightray2_1605_0_0 = {0, 12, 12, 0, -1, images_lightray2_1605_0_0, 6};
static Animation anim_lightray2_1605_0 = {&direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, NULL, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0, &direction_lightray2_1605_0_0};
static Animation * anim_array_lightray2_1605[1] = {&anim_lightray2_1605_0};
static Animations anim_lightray2_1605 = {1, &anim_array_lightray2_1605[0]};
static bool anim_lightray2_1605_initialized;
class LightRay2_1605 : public Active
{
public:
    LightRay2_1605(int x, int y) : Active(x, y, LightRay2_1605_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light ray 2", 11);
#endif
        this->animations = &anim_lightray2_1605;
        if (!anim_lightray2_1605_initialized) {
            anim_lightray2_1605_initialized = true;
            images_lightray2_1605_0_0[0] = get_internal_image(1613);
            images_lightray2_1605_0_0[1] = get_internal_image(1844);
            images_lightray2_1605_0_0[2] = get_internal_image(1866);
            images_lightray2_1605_0_0[3] = get_internal_image(1867);
            images_lightray2_1605_0_0[4] = get_internal_image(1868);
            images_lightray2_1605_0_0[5] = get_internal_image(1866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_lightray2_1605(int x, int y)
{
    return new (Active::pool.create()) LightRay2_1605(x, y);
}
static Image* images_shrine2_1606_0_0[1];
static Direction direction_shrine2_1606_0_0 = {0, 50, 50, 0, 1, images_shrine2_1606_0_0, 1};
static Animation anim_shrine2_1606_0 = {&direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, NULL, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0, &direction_shrine2_1606_0_0};
static Animation * anim_array_shrine2_1606[1] = {&anim_shrine2_1606_0};
static Animations anim_shrine2_1606 = {1, &anim_array_shrine2_1606[0]};
static bool anim_shrine2_1606_initialized;
class Shrine2_1606 : public Active
{
public:
    Shrine2_1606(int x, int y) : Active(x, y, Shrine2_1606_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shrine 2", 8);
#endif
        this->animations = &anim_shrine2_1606;
        if (!anim_shrine2_1606_initialized) {
            anim_shrine2_1606_initialized = true;
            images_shrine2_1606_0_0[0] = get_internal_image(9409);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shrine2_1606(int x, int y)
{
    return new (Active::pool.create()) Shrine2_1606(x, y);
}
static Image* images_objectchair_1607_0_0[1];
static Direction direction_objectchair_1607_0_0 = {0, 50, 50, 0, 1, images_objectchair_1607_0_0, 1};
static Animation anim_objectchair_1607_0 = {&direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, NULL, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0, &direction_objectchair_1607_0_0};
static Animation * anim_array_objectchair_1607[1] = {&anim_objectchair_1607_0};
static Animations anim_objectchair_1607 = {1, &anim_array_objectchair_1607[0]};
static bool anim_objectchair_1607_initialized;
class ObjectChair_1607 : public Active
{
public:
    ObjectChair_1607(int x, int y) : Active(x, y, ObjectChair_1607_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_1607;
        if (!anim_objectchair_1607_initialized) {
            anim_objectchair_1607_initialized = true;
            images_objectchair_1607_0_0[0] = get_internal_image(10877);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_1607(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_1607(x, y);
}
