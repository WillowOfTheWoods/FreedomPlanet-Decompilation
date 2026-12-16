#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FNFloor15_1708 : public Backdrop
{
public:
    FNFloor15_1708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR15
        manager.frame->back_instances[BACK_ID_FN_FLOOR15].push_back(this);
#endif
        image = get_internal_image(7486);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor15_1708(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor15_1708(x, y);
}
class FNFloor16_1709 : public Backdrop
{
public:
    FNFloor16_1709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR16
        manager.frame->back_instances[BACK_ID_FN_FLOOR16].push_back(this);
#endif
        image = get_internal_image(1967);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor16_1709(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor16_1709(x, y);
}
class FNWall18_1710 : public Backdrop
{
public:
    FNWall18_1710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall18", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL18
        manager.frame->back_instances[BACK_ID_FN_WALL18].push_back(this);
#endif
        image = get_internal_image(8435);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall18_1710(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall18_1710(x, y);
}
class FNWall19_1711 : public Backdrop
{
public:
    FNWall19_1711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Wall19", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_WALL19
        manager.frame->back_instances[BACK_ID_FN_WALL19].push_back(this);
#endif
        image = get_internal_image(8436);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnwall19_1711(int x, int y)
{
    return new (Backdrop::pool.create()) FNWall19_1711(x, y);
}
class Floor19_1712 : public Backdrop
{
public:
    Floor19_1712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 19", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_19
        manager.frame->back_instances[BACK_ID_FLOOR_19].push_back(this);
#endif
        image = get_internal_image(6389);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor19_1712(int x, int y)
{
    return new (Backdrop::pool.create()) Floor19_1712(x, y);
}
class Floor22_1713 : public Backdrop
{
public:
    Floor22_1713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_22
        manager.frame->back_instances[BACK_ID_FLOOR_22].push_back(this);
#endif
        image = get_internal_image(6388);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor22_1713(int x, int y)
{
    return new (Backdrop::pool.create()) Floor22_1713(x, y);
}
class Floor23_1714 : public Backdrop
{
public:
    Floor23_1714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_23
        manager.frame->back_instances[BACK_ID_FLOOR_23].push_back(this);
#endif
        image = get_internal_image(1739);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor23_1714(int x, int y)
{
    return new (Backdrop::pool.create()) Floor23_1714(x, y);
}
class Floor32_1715 : public Backdrop
{
public:
    Floor32_1715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 32", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_32
        manager.frame->back_instances[BACK_ID_FLOOR_32].push_back(this);
#endif
        image = get_internal_image(6430);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor32_1715(int x, int y)
{
    return new (Backdrop::pool.create()) Floor32_1715(x, y);
}
class Backdrop3_1716 : public Backdrop
{
public:
    Backdrop3_1716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(6436);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_1716(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_1716(x, y);
}
class DragonSlope1_1717 : public Backdrop
{
public:
    DragonSlope1_1717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_1
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_1].push_back(this);
#endif
        image = get_internal_image(6434);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope1_1717(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope1_1717(x, y);
}
class FNFloor24_1718 : public Backdrop
{
public:
    FNFloor24_1718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR24
        manager.frame->back_instances[BACK_ID_FN_FLOOR24].push_back(this);
#endif
        image = get_internal_image(11040);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fnfloor24_1718(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor24_1718(x, y);
}
class FNBrokenCeiling_1719 : public Backdrop
{
public:
    FNBrokenCeiling_1719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BrokenCeiling", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BROKENCEILING
        manager.frame->back_instances[BACK_ID_FN_BROKENCEILING].push_back(this);
#endif
        image = get_internal_image(6310);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbrokenceiling_1719(int x, int y)
{
    return new (Backdrop::pool.create()) FNBrokenCeiling_1719(x, y);
}
class FNBustedWall_1720 : public Backdrop
{
public:
    FNBustedWall_1720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BustedWall", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BUSTEDWALL
        manager.frame->back_instances[BACK_ID_FN_BUSTEDWALL].push_back(this);
#endif
        image = get_internal_image(11103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbustedwall_1720(int x, int y)
{
    return new (Backdrop::pool.create()) FNBustedWall_1720(x, y);
}
class FNFloor29_1721 : public Backdrop
{
public:
    FNFloor29_1721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor29", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR29
        manager.frame->back_instances[BACK_ID_FN_FLOOR29].push_back(this);
#endif
        image = get_internal_image(11072);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor29_1721(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor29_1721(x, y);
}
class Floor30_1722 : public Backdrop
{
public:
    Floor30_1722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 30", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_30
        manager.frame->back_instances[BACK_ID_FLOOR_30].push_back(this);
#endif
        image = get_internal_image(105);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor30_1722(int x, int y)
{
    return new (Backdrop::pool.create()) Floor30_1722(x, y);
}
class Floor31_1723 : public Backdrop
{
public:
    Floor31_1723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 31", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_31
        manager.frame->back_instances[BACK_ID_FLOOR_31].push_back(this);
#endif
        image = get_internal_image(1226);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor31_1723(int x, int y)
{
    return new (Backdrop::pool.create()) Floor31_1723(x, y);
}
class LamppostBack_1724 : public Backdrop
{
public:
    LamppostBack_1724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Lamppost_Back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LAMPPOST_BACK
        manager.frame->back_instances[BACK_ID_LAMPPOST_BACK].push_back(this);
#endif
        image = get_internal_image(4299);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_lamppostback_1724(int x, int y)
{
    return new (Backdrop::pool.create()) LamppostBack_1724(x, y);
}
class FNFloor35_1725 : public Backdrop
{
public:
    FNFloor35_1725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor35", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR35
        manager.frame->back_instances[BACK_ID_FN_FLOOR35].push_back(this);
#endif
        image = get_internal_image(7487);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor35_1725(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor35_1725(x, y);
}
class FNFloor36_1726 : public Backdrop
{
public:
    FNFloor36_1726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Floor36", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_FLOOR36
        manager.frame->back_instances[BACK_ID_FN_FLOOR36].push_back(this);
#endif
        image = get_internal_image(8006);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fnfloor36_1726(int x, int y)
{
    return new (Backdrop::pool.create()) FNFloor36_1726(x, y);
}
class Poster1_1727 : public Backdrop
{
public:
    Poster1_1727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Poster 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_POSTER_1
        manager.frame->back_instances[BACK_ID_POSTER_1].push_back(this);
#endif
        image = get_internal_image(13750);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_poster1_1727(int x, int y)
{
    return new (Backdrop::pool.create()) Poster1_1727(x, y);
}
class Poster2_1728 : public Backdrop
{
public:
    Poster2_1728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Poster 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_POSTER_2
        manager.frame->back_instances[BACK_ID_POSTER_2].push_back(this);
#endif
        image = get_internal_image(11629);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_poster2_1728(int x, int y)
{
    return new (Backdrop::pool.create()) Poster2_1728(x, y);
}
class FNStatue_1729 : public Backdrop
{
public:
    FNStatue_1729(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Statue", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_STATUE
        manager.frame->back_instances[BACK_ID_FN_STATUE].push_back(this);
#endif
        image = get_internal_image(6248);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnstatue_1729(int x, int y)
{
    return new (Backdrop::pool.create()) FNStatue_1729(x, y);
}
static Image* images_gimmickrollingarch_1730_0_0[1];
static Direction direction_gimmickrollingarch_1730_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarch_1730_0_0, 1};
static Animation anim_gimmickrollingarch_1730_0 = {&direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, NULL, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0, &direction_gimmickrollingarch_1730_0_0};
static Animation * anim_array_gimmickrollingarch_1730[1] = {&anim_gimmickrollingarch_1730_0};
static Animations anim_gimmickrollingarch_1730 = {1, &anim_array_gimmickrollingarch_1730[0]};
static bool anim_gimmickrollingarch_1730_initialized;
class GimmickRollingArch_1730 : public Active
{
public:
    GimmickRollingArch_1730(int x, int y) : Active(x, y, GimmickRollingArch_1730_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArch", 19);
#endif
        this->animations = &anim_gimmickrollingarch_1730;
        if (!anim_gimmickrollingarch_1730_initialized) {
            anim_gimmickrollingarch_1730_initialized = true;
            images_gimmickrollingarch_1730_0_0[0] = get_internal_image(11099);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickrollingarch_1730(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArch_1730(x, y);
}
static Image* images_signstop_1731_0_0[16];
static Direction direction_signstop_1731_0_0 = {0, 0, 0, 0, -1, images_signstop_1731_0_0, 16};
static Animation anim_signstop_1731_0 = {&direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, NULL, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0, &direction_signstop_1731_0_0};
static Animation * anim_array_signstop_1731[1] = {&anim_signstop_1731_0};
static Animations anim_signstop_1731 = {1, &anim_array_signstop_1731[0]};
static bool anim_signstop_1731_initialized;
class SignStop_1731 : public Active
{
public:
    SignStop_1731(int x, int y) : Active(x, y, SignStop_1731_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign_Stop", 9);
#endif
        this->animations = &anim_signstop_1731;
        if (!anim_signstop_1731_initialized) {
            anim_signstop_1731_initialized = true;
            images_signstop_1731_0_0[0] = get_internal_image(4302);
            images_signstop_1731_0_0[1] = get_internal_image(4303);
            images_signstop_1731_0_0[2] = get_internal_image(4314);
            images_signstop_1731_0_0[3] = get_internal_image(4317);
            images_signstop_1731_0_0[4] = get_internal_image(4319);
            images_signstop_1731_0_0[5] = get_internal_image(4305);
            images_signstop_1731_0_0[6] = get_internal_image(4309);
            images_signstop_1731_0_0[7] = get_internal_image(4307);
            images_signstop_1731_0_0[8] = get_internal_image(4308);
            images_signstop_1731_0_0[9] = get_internal_image(4310);
            images_signstop_1731_0_0[10] = get_internal_image(4306);
            images_signstop_1731_0_0[11] = get_internal_image(4311);
            images_signstop_1731_0_0[12] = get_internal_image(4312);
            images_signstop_1731_0_0[13] = get_internal_image(4315);
            images_signstop_1731_0_0[14] = get_internal_image(4313);
            images_signstop_1731_0_0[15] = get_internal_image(4318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_signstop_1731(int x, int y)
{
    return new (Active::pool.create()) SignStop_1731(x, y);
}
static Image* images_enemytrafficle_1732_0_0[4];
static Direction direction_enemytrafficle_1732_0_0 = {0, 50, 50, 0, -1, images_enemytrafficle_1732_0_0, 4};
static Animation anim_enemytrafficle_1732_0 = {&direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, NULL, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0, &direction_enemytrafficle_1732_0_0};
static Animation * anim_array_enemytrafficle_1732[1] = {&anim_enemytrafficle_1732_0};
static Animations anim_enemytrafficle_1732 = {1, &anim_array_enemytrafficle_1732[0]};
static bool anim_enemytrafficle_1732_initialized;
class EnemyTrafficle_1732 : public Active
{
public:
    EnemyTrafficle_1732(int x, int y) : Active(x, y, EnemyTrafficle_1732_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle", 15);
#endif
        this->animations = &anim_enemytrafficle_1732;
        if (!anim_enemytrafficle_1732_initialized) {
            anim_enemytrafficle_1732_initialized = true;
            images_enemytrafficle_1732_0_0[0] = get_internal_image(6819);
            images_enemytrafficle_1732_0_0[1] = get_internal_image(6818);
            images_enemytrafficle_1732_0_0[2] = get_internal_image(6820);
            images_enemytrafficle_1732_0_0[3] = get_internal_image(6821);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemytrafficle_1732(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle_1732(x, y);
}
static Image* images_minibossbulldozerdoor_1733_0_0[5];
static Direction direction_minibossbulldozerdoor_1733_0_0 = {0, 100, 100, 4, 1, images_minibossbulldozerdoor_1733_0_0, 5};
static Image* images_minibossbulldozerdoor_1733_0_16[5];
static Direction direction_minibossbulldozerdoor_1733_0_16 = {16, 100, 100, 4, 1, images_minibossbulldozerdoor_1733_0_16, 5};
static Animation anim_minibossbulldozerdoor_1733_0 = {&direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, NULL, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, &direction_minibossbulldozerdoor_1733_0_16, NULL, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0, &direction_minibossbulldozerdoor_1733_0_0};
static Image* images_minibossbulldozerdoor_1733_7_0[5];
static Direction direction_minibossbulldozerdoor_1733_7_0 = {0, 20, 20, 4, 1, images_minibossbulldozerdoor_1733_7_0, 5};
static Image* images_minibossbulldozerdoor_1733_7_16[5];
static Direction direction_minibossbulldozerdoor_1733_7_16 = {16, 20, 20, 4, 1, images_minibossbulldozerdoor_1733_7_16, 5};
static Animation anim_minibossbulldozerdoor_1733_7 = {&direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, NULL, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, &direction_minibossbulldozerdoor_1733_7_16, NULL, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0, &direction_minibossbulldozerdoor_1733_7_0};
static Image* images_minibossbulldozerdoor_1733_8_0[5];
static Direction direction_minibossbulldozerdoor_1733_8_0 = {0, 100, 100, 4, -1, images_minibossbulldozerdoor_1733_8_0, 5};
static Image* images_minibossbulldozerdoor_1733_8_16[5];
static Direction direction_minibossbulldozerdoor_1733_8_16 = {16, 100, 100, 4, -1, images_minibossbulldozerdoor_1733_8_16, 5};
static Animation anim_minibossbulldozerdoor_1733_8 = {&direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, NULL, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, &direction_minibossbulldozerdoor_1733_8_16, NULL, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0, &direction_minibossbulldozerdoor_1733_8_0};
static Image* images_minibossbulldozerdoor_1733_10_0[2];
static Direction direction_minibossbulldozerdoor_1733_10_0 = {0, 50, 50, 0, -1, images_minibossbulldozerdoor_1733_10_0, 2};
static Image* images_minibossbulldozerdoor_1733_10_16[2];
static Direction direction_minibossbulldozerdoor_1733_10_16 = {16, 50, 50, 0, -1, images_minibossbulldozerdoor_1733_10_16, 2};
static Animation anim_minibossbulldozerdoor_1733_10 = {&direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, NULL, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, &direction_minibossbulldozerdoor_1733_10_16, NULL, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0, &direction_minibossbulldozerdoor_1733_10_0};
static Animation * anim_array_minibossbulldozerdoor_1733[11] = {&anim_minibossbulldozerdoor_1733_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozerdoor_1733_7, &anim_minibossbulldozerdoor_1733_8, NULL, &anim_minibossbulldozerdoor_1733_10};
static Animations anim_minibossbulldozerdoor_1733 = {11, &anim_array_minibossbulldozerdoor_1733[0]};
static bool anim_minibossbulldozerdoor_1733_initialized;
class MinibossBulldozerDoor_1733 : public Active
{
public:
    MinibossBulldozerDoor_1733(int x, int y) : Active(x, y, MinibossBulldozerDoor_1733_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerDoor", 22);
#endif
        this->animations = &anim_minibossbulldozerdoor_1733;
        if (!anim_minibossbulldozerdoor_1733_initialized) {
            anim_minibossbulldozerdoor_1733_initialized = true;
            images_minibossbulldozerdoor_1733_0_0[0] = get_internal_image(6462);
            images_minibossbulldozerdoor_1733_0_0[1] = get_internal_image(6464);
            images_minibossbulldozerdoor_1733_0_0[2] = get_internal_image(6485);
            images_minibossbulldozerdoor_1733_0_0[3] = get_internal_image(6504);
            images_minibossbulldozerdoor_1733_0_0[4] = get_internal_image(6505);
            images_minibossbulldozerdoor_1733_0_16[0] = get_internal_image(1549);
            images_minibossbulldozerdoor_1733_0_16[1] = get_internal_image(1815);
            images_minibossbulldozerdoor_1733_0_16[2] = get_internal_image(6476);
            images_minibossbulldozerdoor_1733_0_16[3] = get_internal_image(6477);
            images_minibossbulldozerdoor_1733_0_16[4] = get_internal_image(1457);
            images_minibossbulldozerdoor_1733_7_0[0] = get_internal_image(6505);
            images_minibossbulldozerdoor_1733_7_0[1] = get_internal_image(6504);
            images_minibossbulldozerdoor_1733_7_0[2] = get_internal_image(6485);
            images_minibossbulldozerdoor_1733_7_0[3] = get_internal_image(6464);
            images_minibossbulldozerdoor_1733_7_0[4] = get_internal_image(6462);
            images_minibossbulldozerdoor_1733_7_16[0] = get_internal_image(1457);
            images_minibossbulldozerdoor_1733_7_16[1] = get_internal_image(6477);
            images_minibossbulldozerdoor_1733_7_16[2] = get_internal_image(6476);
            images_minibossbulldozerdoor_1733_7_16[3] = get_internal_image(1815);
            images_minibossbulldozerdoor_1733_7_16[4] = get_internal_image(1549);
            images_minibossbulldozerdoor_1733_8_0[0] = get_internal_image(6462);
            images_minibossbulldozerdoor_1733_8_0[1] = get_internal_image(6528);
            images_minibossbulldozerdoor_1733_8_0[2] = get_internal_image(6485);
            images_minibossbulldozerdoor_1733_8_0[3] = get_internal_image(6530);
            images_minibossbulldozerdoor_1733_8_0[4] = get_internal_image(6505);
            images_minibossbulldozerdoor_1733_8_16[0] = get_internal_image(1549);
            images_minibossbulldozerdoor_1733_8_16[1] = get_internal_image(1624);
            images_minibossbulldozerdoor_1733_8_16[2] = get_internal_image(6476);
            images_minibossbulldozerdoor_1733_8_16[3] = get_internal_image(6479);
            images_minibossbulldozerdoor_1733_8_16[4] = get_internal_image(1457);
            images_minibossbulldozerdoor_1733_10_0[0] = get_internal_image(6462);
            images_minibossbulldozerdoor_1733_10_0[1] = get_internal_image(6531);
            images_minibossbulldozerdoor_1733_10_16[0] = get_internal_image(1549);
            images_minibossbulldozerdoor_1733_10_16[1] = get_internal_image(6502);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_minibossbulldozerdoor_1733(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerDoor_1733(x, y);
}
static Image* images_minibossbulldozer_1734_0_0[4];
static Direction direction_minibossbulldozer_1734_0_0 = {0, 0, 0, 0, -1, images_minibossbulldozer_1734_0_0, 4};
static Image* images_minibossbulldozer_1734_0_16[4];
static Direction direction_minibossbulldozer_1734_0_16 = {16, 0, 0, 0, -1, images_minibossbulldozer_1734_0_16, 4};
static Animation anim_minibossbulldozer_1734_0 = {&direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, NULL, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, &direction_minibossbulldozer_1734_0_16, NULL, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0, &direction_minibossbulldozer_1734_0_0};
static Image* images_minibossbulldozer_1734_8_0[2];
static Direction direction_minibossbulldozer_1734_8_0 = {0, 50, 50, 0, -1, images_minibossbulldozer_1734_8_0, 2};
static Image* images_minibossbulldozer_1734_8_16[2];
static Direction direction_minibossbulldozer_1734_8_16 = {16, 50, 50, 0, -1, images_minibossbulldozer_1734_8_16, 2};
static Animation anim_minibossbulldozer_1734_8 = {&direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, NULL, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, &direction_minibossbulldozer_1734_8_16, NULL, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0, &direction_minibossbulldozer_1734_8_0};
static Image* images_minibossbulldozer_1734_10_0[1];
static Direction direction_minibossbulldozer_1734_10_0 = {0, 50, 50, 0, -1, images_minibossbulldozer_1734_10_0, 1};
static Image* images_minibossbulldozer_1734_10_16[1];
static Direction direction_minibossbulldozer_1734_10_16 = {16, 50, 50, 0, -1, images_minibossbulldozer_1734_10_16, 1};
static Animation anim_minibossbulldozer_1734_10 = {&direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, NULL, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, &direction_minibossbulldozer_1734_10_16, NULL, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0, &direction_minibossbulldozer_1734_10_0};
static Animation * anim_array_minibossbulldozer_1734[11] = {&anim_minibossbulldozer_1734_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozer_1734_8, NULL, &anim_minibossbulldozer_1734_10};
static Animations anim_minibossbulldozer_1734 = {11, &anim_array_minibossbulldozer_1734[0]};
static bool anim_minibossbulldozer_1734_initialized;
class MinibossBulldozer_1734 : public Active
{
public:
    MinibossBulldozer_1734(int x, int y) : Active(x, y, MinibossBulldozer_1734_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Bulldozer", 18);
#endif
        this->animations = &anim_minibossbulldozer_1734;
        if (!anim_minibossbulldozer_1734_initialized) {
            anim_minibossbulldozer_1734_initialized = true;
            images_minibossbulldozer_1734_0_0[0] = get_internal_image(11134);
            images_minibossbulldozer_1734_0_0[1] = get_internal_image(11055);
            images_minibossbulldozer_1734_0_0[2] = get_internal_image(11139);
            images_minibossbulldozer_1734_0_0[3] = get_internal_image(11140);
            images_minibossbulldozer_1734_0_16[0] = get_internal_image(11049);
            images_minibossbulldozer_1734_0_16[1] = get_internal_image(11051);
            images_minibossbulldozer_1734_0_16[2] = get_internal_image(11052);
            images_minibossbulldozer_1734_0_16[3] = get_internal_image(11053);
            images_minibossbulldozer_1734_8_0[0] = get_internal_image(11134);
            images_minibossbulldozer_1734_8_0[1] = get_internal_image(11143);
            images_minibossbulldozer_1734_8_16[0] = get_internal_image(11049);
            images_minibossbulldozer_1734_8_16[1] = get_internal_image(11144);
            images_minibossbulldozer_1734_10_0[0] = get_internal_image(11054);
            images_minibossbulldozer_1734_10_16[0] = get_internal_image(11142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 200);
        alterables->values.set(4, -1);
        alterables->values.set(12, -1);
    }
};
FrameObject * create_minibossbulldozer_1734(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozer_1734(x, y);
}
static Image* images_levelferriswheelpiece_1735_0_0[1];
static Direction direction_levelferriswheelpiece_1735_0_0 = {0, 50, 50, 0, 1, images_levelferriswheelpiece_1735_0_0, 1};
static Animation anim_levelferriswheelpiece_1735_0 = {&direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, NULL, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0, &direction_levelferriswheelpiece_1735_0_0};
static Animation * anim_array_levelferriswheelpiece_1735[1] = {&anim_levelferriswheelpiece_1735_0};
static Animations anim_levelferriswheelpiece_1735 = {1, &anim_array_levelferriswheelpiece_1735[0]};
static bool anim_levelferriswheelpiece_1735_initialized;
class LevelFerrisWheelPiece_1735 : public Active
{
public:
    LevelFerrisWheelPiece_1735(int x, int y) : Active(x, y, LevelFerrisWheelPiece_1735_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FerrisWheelPiece", 22);
#endif
        this->animations = &anim_levelferriswheelpiece_1735;
        if (!anim_levelferriswheelpiece_1735_initialized) {
            anim_levelferriswheelpiece_1735_initialized = true;
            images_levelferriswheelpiece_1735_0_0[0] = get_internal_image(6294);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelferriswheelpiece_1735(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheelPiece_1735(x, y);
}
static Image* images_minibossufobeam_1736_0_0[2];
static Direction direction_minibossufobeam_1736_0_0 = {0, 75, 75, 0, -1, images_minibossufobeam_1736_0_0, 2};
static Animation anim_minibossufobeam_1736_0 = {&direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, NULL, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0, &direction_minibossufobeam_1736_0_0};
static Animation * anim_array_minibossufobeam_1736[1] = {&anim_minibossufobeam_1736_0};
static Animations anim_minibossufobeam_1736 = {1, &anim_array_minibossufobeam_1736[0]};
static bool anim_minibossufobeam_1736_initialized;
class MinibossUFOBeam_1736 : public Active
{
public:
    MinibossUFOBeam_1736(int x, int y) : Active(x, y, MinibossUFOBeam_1736_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBeam", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossufobeam_1736;
        if (!anim_minibossufobeam_1736_initialized) {
            anim_minibossufobeam_1736_initialized = true;
            images_minibossufobeam_1736_0_0[0] = get_internal_image(1435);
            images_minibossufobeam_1736_0_0[1] = get_internal_image(1585);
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
FrameObject * create_minibossufobeam_1736(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBeam_1736(x, y);
}
static Image* images_minibossufohatch1_1737_0_0[1];
static Direction direction_minibossufohatch1_1737_0_0 = {0, 50, 50, 0, 1, images_minibossufohatch1_1737_0_0, 1};
static Animation anim_minibossufohatch1_1737_0 = {&direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, NULL, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0, &direction_minibossufohatch1_1737_0_0};
static Animation * anim_array_minibossufohatch1_1737[1] = {&anim_minibossufohatch1_1737_0};
static Animations anim_minibossufohatch1_1737 = {1, &anim_array_minibossufohatch1_1737[0]};
static bool anim_minibossufohatch1_1737_initialized;
class MinibossUFOHatch1_1737 : public Active
{
public:
    MinibossUFOHatch1_1737(int x, int y) : Active(x, y, MinibossUFOHatch1_1737_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOHatch 1", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossufohatch1_1737;
        if (!anim_minibossufohatch1_1737_initialized) {
            anim_minibossufohatch1_1737_initialized = true;
            images_minibossufohatch1_1737_0_0[0] = get_internal_image(11186);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufohatch1_1737(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOHatch1_1737(x, y);
}
static Image* images_minibossufohatch2_1738_0_0[1];
static Direction direction_minibossufohatch2_1738_0_0 = {0, 50, 50, 0, 1, images_minibossufohatch2_1738_0_0, 1};
static Animation anim_minibossufohatch2_1738_0 = {&direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, NULL, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0, &direction_minibossufohatch2_1738_0_0};
static Animation * anim_array_minibossufohatch2_1738[1] = {&anim_minibossufohatch2_1738_0};
static Animations anim_minibossufohatch2_1738 = {1, &anim_array_minibossufohatch2_1738[0]};
static bool anim_minibossufohatch2_1738_initialized;
class MinibossUFOHatch2_1738 : public Active
{
public:
    MinibossUFOHatch2_1738(int x, int y) : Active(x, y, MinibossUFOHatch2_1738_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOHatch 2", 19);
#endif
        set_visible(false);
        this->animations = &anim_minibossufohatch2_1738;
        if (!anim_minibossufohatch2_1738_initialized) {
            anim_minibossufohatch2_1738_initialized = true;
            images_minibossufohatch2_1738_0_0[0] = get_internal_image(11185);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufohatch2_1738(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOHatch2_1738(x, y);
}
static Image* images_pigeon_1739_0_0[1];
static Direction direction_pigeon_1739_0_0 = {0, 50, 50, 0, 1, images_pigeon_1739_0_0, 1};
static Image* images_pigeon_1739_0_16[1];
static Direction direction_pigeon_1739_0_16 = {16, 50, 50, 0, 1, images_pigeon_1739_0_16, 1};
static Animation anim_pigeon_1739_0 = {&direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, NULL, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, &direction_pigeon_1739_0_16, NULL, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0, &direction_pigeon_1739_0_0};
static Image* images_pigeon_1739_1_0[4];
static Direction direction_pigeon_1739_1_0 = {0, 50, 50, 0, -1, images_pigeon_1739_1_0, 4};
static Image* images_pigeon_1739_1_16[4];
static Direction direction_pigeon_1739_1_16 = {16, 50, 50, 0, -1, images_pigeon_1739_1_16, 4};
static Animation anim_pigeon_1739_1 = {&direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, NULL, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, &direction_pigeon_1739_1_16, NULL, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0, &direction_pigeon_1739_1_0};
static Image* images_pigeon_1739_7_0[6];
static Direction direction_pigeon_1739_7_0 = {0, 25, 25, 0, 1, images_pigeon_1739_7_0, 6};
static Image* images_pigeon_1739_7_1[6];
static Direction direction_pigeon_1739_7_1 = {1, 12, 12, 0, 1, images_pigeon_1739_7_1, 6};
static Image* images_pigeon_1739_7_16[6];
static Direction direction_pigeon_1739_7_16 = {16, 25, 25, 0, 1, images_pigeon_1739_7_16, 6};
static Image* images_pigeon_1739_7_17[6];
static Direction direction_pigeon_1739_7_17 = {17, 12, 12, 0, 1, images_pigeon_1739_7_17, 6};
static Animation anim_pigeon_1739_7 = {&direction_pigeon_1739_7_0, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_1, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_16, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_17, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0, &direction_pigeon_1739_7_0};
static Animation * anim_array_pigeon_1739[8] = {&anim_pigeon_1739_0, &anim_pigeon_1739_1, NULL, NULL, NULL, NULL, NULL, &anim_pigeon_1739_7};
static Animations anim_pigeon_1739 = {8, &anim_array_pigeon_1739[0]};
static bool anim_pigeon_1739_initialized;
class Pigeon_1739 : public Active
{
public:
    Pigeon_1739(int x, int y) : Active(x, y, Pigeon_1739_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("pigeon", 6);
#endif
        this->animations = &anim_pigeon_1739;
        if (!anim_pigeon_1739_initialized) {
            anim_pigeon_1739_initialized = true;
            images_pigeon_1739_0_0[0] = get_internal_image(4029);
            images_pigeon_1739_0_16[0] = get_internal_image(4227);
            images_pigeon_1739_1_0[0] = get_internal_image(3978);
            images_pigeon_1739_1_0[1] = get_internal_image(4075);
            images_pigeon_1739_1_0[2] = get_internal_image(4164);
            images_pigeon_1739_1_0[3] = get_internal_image(3976);
            images_pigeon_1739_1_16[0] = get_internal_image(4068);
            images_pigeon_1739_1_16[1] = get_internal_image(4167);
            images_pigeon_1739_1_16[2] = get_internal_image(4206);
            images_pigeon_1739_1_16[3] = get_internal_image(4220);
            images_pigeon_1739_7_0[0] = get_internal_image(4029);
            images_pigeon_1739_7_0[1] = get_internal_image(4228);
            images_pigeon_1739_7_0[2] = get_internal_image(4231);
            images_pigeon_1739_7_0[3] = get_internal_image(4231);
            images_pigeon_1739_7_0[4] = get_internal_image(4231);
            images_pigeon_1739_7_0[5] = get_internal_image(4228);
            images_pigeon_1739_7_1[0] = get_internal_image(4029);
            images_pigeon_1739_7_1[1] = get_internal_image(4240);
            images_pigeon_1739_7_1[2] = get_internal_image(4234);
            images_pigeon_1739_7_1[3] = get_internal_image(4234);
            images_pigeon_1739_7_1[4] = get_internal_image(4234);
            images_pigeon_1739_7_1[5] = get_internal_image(4240);
            images_pigeon_1739_7_16[0] = get_internal_image(4227);
            images_pigeon_1739_7_16[1] = get_internal_image(4229);
            images_pigeon_1739_7_16[2] = get_internal_image(4233);
            images_pigeon_1739_7_16[3] = get_internal_image(4233);
            images_pigeon_1739_7_16[4] = get_internal_image(4233);
            images_pigeon_1739_7_16[5] = get_internal_image(4229);
            images_pigeon_1739_7_17[0] = get_internal_image(4227);
            images_pigeon_1739_7_17[1] = get_internal_image(4235);
            images_pigeon_1739_7_17[2] = get_internal_image(4243);
            images_pigeon_1739_7_17[3] = get_internal_image(4243);
            images_pigeon_1739_7_17[4] = get_internal_image(4243);
            images_pigeon_1739_7_17[5] = get_internal_image(4235);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pigeon_1739(int x, int y)
{
    return new (Active::pool.create()) Pigeon_1739(x, y);
}
static Image* images_gimmickrollingarchbase_1740_0_0[1];
static Direction direction_gimmickrollingarchbase_1740_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarchbase_1740_0_0, 1};
static Animation anim_gimmickrollingarchbase_1740_0 = {&direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, NULL, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0, &direction_gimmickrollingarchbase_1740_0_0};
static Animation * anim_array_gimmickrollingarchbase_1740[1] = {&anim_gimmickrollingarchbase_1740_0};
static Animations anim_gimmickrollingarchbase_1740 = {1, &anim_array_gimmickrollingarchbase_1740[0]};
static bool anim_gimmickrollingarchbase_1740_initialized;
class GimmickRollingArchBase_1740 : public Active
{
public:
    GimmickRollingArchBase_1740(int x, int y) : Active(x, y, GimmickRollingArchBase_1740_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArchBase", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrollingarchbase_1740;
        if (!anim_gimmickrollingarchbase_1740_initialized) {
            anim_gimmickrollingarchbase_1740_initialized = true;
            images_gimmickrollingarchbase_1740_0_0[0] = get_internal_image(6309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrollingarchbase_1740(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArchBase_1740(x, y);
}
static Image* images_gimmickrollingarch2_1741_0_0[1];
static Direction direction_gimmickrollingarch2_1741_0_0 = {0, 50, 50, 0, 1, images_gimmickrollingarch2_1741_0_0, 1};
static Animation anim_gimmickrollingarch2_1741_0 = {&direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, NULL, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0, &direction_gimmickrollingarch2_1741_0_0};
static Animation * anim_array_gimmickrollingarch2_1741[1] = {&anim_gimmickrollingarch2_1741_0};
static Animations anim_gimmickrollingarch2_1741 = {1, &anim_array_gimmickrollingarch2_1741[0]};
static bool anim_gimmickrollingarch2_1741_initialized;
class GimmickRollingArch2_1741 : public Active
{
public:
    GimmickRollingArch2_1741(int x, int y) : Active(x, y, GimmickRollingArch2_1741_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RollingArch 2", 21);
#endif
        this->animations = &anim_gimmickrollingarch2_1741;
        if (!anim_gimmickrollingarch2_1741_initialized) {
            anim_gimmickrollingarch2_1741_initialized = true;
            images_gimmickrollingarch2_1741_0_0[0] = get_internal_image(11100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickrollingarch2_1741(int x, int y)
{
    return new (Active::pool.create()) GimmickRollingArch2_1741(x, y);
}
static Image* images_gimmicklanternbridge1_1742_0_0[1];
static Direction direction_gimmicklanternbridge1_1742_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_0, 1};
static Image* images_gimmicklanternbridge1_1742_0_1[1];
static Direction direction_gimmicklanternbridge1_1742_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_1, 1};
static Image* images_gimmicklanternbridge1_1742_0_2[1];
static Direction direction_gimmicklanternbridge1_1742_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_2, 1};
static Image* images_gimmicklanternbridge1_1742_0_3[1];
static Direction direction_gimmicklanternbridge1_1742_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_3, 1};
static Image* images_gimmicklanternbridge1_1742_0_4[1];
static Direction direction_gimmicklanternbridge1_1742_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_4, 1};
static Image* images_gimmicklanternbridge1_1742_0_5[1];
static Direction direction_gimmicklanternbridge1_1742_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_5, 1};
static Image* images_gimmicklanternbridge1_1742_0_6[1];
static Direction direction_gimmicklanternbridge1_1742_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_6, 1};
static Image* images_gimmicklanternbridge1_1742_0_7[1];
static Direction direction_gimmicklanternbridge1_1742_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge1_1742_0_7, 1};
static Animation anim_gimmicklanternbridge1_1742_0 = {&direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_1, &direction_gimmicklanternbridge1_1742_0_2, &direction_gimmicklanternbridge1_1742_0_3, &direction_gimmicklanternbridge1_1742_0_4, &direction_gimmicklanternbridge1_1742_0_5, &direction_gimmicklanternbridge1_1742_0_6, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_7, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0, &direction_gimmicklanternbridge1_1742_0_0};
static Animation * anim_array_gimmicklanternbridge1_1742[1] = {&anim_gimmicklanternbridge1_1742_0};
static Animations anim_gimmicklanternbridge1_1742 = {1, &anim_array_gimmicklanternbridge1_1742[0]};
static bool anim_gimmicklanternbridge1_1742_initialized;
class GimmickLanternBridge1_1742 : public Active
{
public:
    GimmickLanternBridge1_1742(int x, int y) : Active(x, y, GimmickLanternBridge1_1742_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 1", 23);
#endif
        this->animations = &anim_gimmicklanternbridge1_1742;
        if (!anim_gimmicklanternbridge1_1742_initialized) {
            anim_gimmicklanternbridge1_1742_initialized = true;
            images_gimmicklanternbridge1_1742_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge1_1742_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge1_1742_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge1_1742_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge1_1742_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge1_1742_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge1_1742_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge1_1742_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge1_1742(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge1_1742(x, y);
}
static Image* images_gimmicklanternbridge2_1743_0_0[1];
static Direction direction_gimmicklanternbridge2_1743_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_0, 1};
static Image* images_gimmicklanternbridge2_1743_0_1[1];
static Direction direction_gimmicklanternbridge2_1743_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_1, 1};
static Image* images_gimmicklanternbridge2_1743_0_2[1];
static Direction direction_gimmicklanternbridge2_1743_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_2, 1};
static Image* images_gimmicklanternbridge2_1743_0_3[1];
static Direction direction_gimmicklanternbridge2_1743_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_3, 1};
static Image* images_gimmicklanternbridge2_1743_0_4[1];
static Direction direction_gimmicklanternbridge2_1743_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_4, 1};
static Image* images_gimmicklanternbridge2_1743_0_5[1];
static Direction direction_gimmicklanternbridge2_1743_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_5, 1};
static Image* images_gimmicklanternbridge2_1743_0_6[1];
static Direction direction_gimmicklanternbridge2_1743_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_6, 1};
static Image* images_gimmicklanternbridge2_1743_0_7[1];
static Direction direction_gimmicklanternbridge2_1743_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge2_1743_0_7, 1};
static Animation anim_gimmicklanternbridge2_1743_0 = {&direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_1, &direction_gimmicklanternbridge2_1743_0_2, &direction_gimmicklanternbridge2_1743_0_3, &direction_gimmicklanternbridge2_1743_0_4, &direction_gimmicklanternbridge2_1743_0_5, &direction_gimmicklanternbridge2_1743_0_6, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_7, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0, &direction_gimmicklanternbridge2_1743_0_0};
static Animation * anim_array_gimmicklanternbridge2_1743[1] = {&anim_gimmicklanternbridge2_1743_0};
static Animations anim_gimmicklanternbridge2_1743 = {1, &anim_array_gimmicklanternbridge2_1743[0]};
static bool anim_gimmicklanternbridge2_1743_initialized;
class GimmickLanternBridge2_1743 : public Active
{
public:
    GimmickLanternBridge2_1743(int x, int y) : Active(x, y, GimmickLanternBridge2_1743_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 2", 23);
#endif
        this->animations = &anim_gimmicklanternbridge2_1743;
        if (!anim_gimmicklanternbridge2_1743_initialized) {
            anim_gimmicklanternbridge2_1743_initialized = true;
            images_gimmicklanternbridge2_1743_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge2_1743_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge2_1743_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge2_1743_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge2_1743_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge2_1743_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge2_1743_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge2_1743_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge2_1743(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge2_1743(x, y);
}
static Image* images_gimmicklanternbridge3_1744_0_0[1];
static Direction direction_gimmicklanternbridge3_1744_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_0, 1};
static Image* images_gimmicklanternbridge3_1744_0_1[1];
static Direction direction_gimmicklanternbridge3_1744_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_1, 1};
static Image* images_gimmicklanternbridge3_1744_0_2[1];
static Direction direction_gimmicklanternbridge3_1744_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_2, 1};
static Image* images_gimmicklanternbridge3_1744_0_3[1];
static Direction direction_gimmicklanternbridge3_1744_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_3, 1};
static Image* images_gimmicklanternbridge3_1744_0_4[1];
static Direction direction_gimmicklanternbridge3_1744_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_4, 1};
static Image* images_gimmicklanternbridge3_1744_0_5[1];
static Direction direction_gimmicklanternbridge3_1744_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_5, 1};
static Image* images_gimmicklanternbridge3_1744_0_6[1];
static Direction direction_gimmicklanternbridge3_1744_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_6, 1};
static Image* images_gimmicklanternbridge3_1744_0_7[1];
static Direction direction_gimmicklanternbridge3_1744_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge3_1744_0_7, 1};
static Animation anim_gimmicklanternbridge3_1744_0 = {&direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_1, &direction_gimmicklanternbridge3_1744_0_2, &direction_gimmicklanternbridge3_1744_0_3, &direction_gimmicklanternbridge3_1744_0_4, &direction_gimmicklanternbridge3_1744_0_5, &direction_gimmicklanternbridge3_1744_0_6, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_7, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0, &direction_gimmicklanternbridge3_1744_0_0};
static Animation * anim_array_gimmicklanternbridge3_1744[1] = {&anim_gimmicklanternbridge3_1744_0};
static Animations anim_gimmicklanternbridge3_1744 = {1, &anim_array_gimmicklanternbridge3_1744[0]};
static bool anim_gimmicklanternbridge3_1744_initialized;
class GimmickLanternBridge3_1744 : public Active
{
public:
    GimmickLanternBridge3_1744(int x, int y) : Active(x, y, GimmickLanternBridge3_1744_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 3", 23);
#endif
        this->animations = &anim_gimmicklanternbridge3_1744;
        if (!anim_gimmicklanternbridge3_1744_initialized) {
            anim_gimmicklanternbridge3_1744_initialized = true;
            images_gimmicklanternbridge3_1744_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge3_1744_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge3_1744_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge3_1744_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge3_1744_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge3_1744_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge3_1744_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge3_1744_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge3_1744(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge3_1744(x, y);
}
static Image* images_gimmicklanternbridge4_1745_0_0[1];
static Direction direction_gimmicklanternbridge4_1745_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_0, 1};
static Image* images_gimmicklanternbridge4_1745_0_1[1];
static Direction direction_gimmicklanternbridge4_1745_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_1, 1};
static Image* images_gimmicklanternbridge4_1745_0_2[1];
static Direction direction_gimmicklanternbridge4_1745_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_2, 1};
static Image* images_gimmicklanternbridge4_1745_0_3[1];
static Direction direction_gimmicklanternbridge4_1745_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_3, 1};
static Image* images_gimmicklanternbridge4_1745_0_4[1];
static Direction direction_gimmicklanternbridge4_1745_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_4, 1};
static Image* images_gimmicklanternbridge4_1745_0_5[1];
static Direction direction_gimmicklanternbridge4_1745_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_5, 1};
static Image* images_gimmicklanternbridge4_1745_0_6[1];
static Direction direction_gimmicklanternbridge4_1745_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_6, 1};
static Image* images_gimmicklanternbridge4_1745_0_7[1];
static Direction direction_gimmicklanternbridge4_1745_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge4_1745_0_7, 1};
static Animation anim_gimmicklanternbridge4_1745_0 = {&direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_1, &direction_gimmicklanternbridge4_1745_0_2, &direction_gimmicklanternbridge4_1745_0_3, &direction_gimmicklanternbridge4_1745_0_4, &direction_gimmicklanternbridge4_1745_0_5, &direction_gimmicklanternbridge4_1745_0_6, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_7, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0, &direction_gimmicklanternbridge4_1745_0_0};
static Animation * anim_array_gimmicklanternbridge4_1745[1] = {&anim_gimmicklanternbridge4_1745_0};
static Animations anim_gimmicklanternbridge4_1745 = {1, &anim_array_gimmicklanternbridge4_1745[0]};
static bool anim_gimmicklanternbridge4_1745_initialized;
class GimmickLanternBridge4_1745 : public Active
{
public:
    GimmickLanternBridge4_1745(int x, int y) : Active(x, y, GimmickLanternBridge4_1745_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 4", 23);
#endif
        this->animations = &anim_gimmicklanternbridge4_1745;
        if (!anim_gimmicklanternbridge4_1745_initialized) {
            anim_gimmicklanternbridge4_1745_initialized = true;
            images_gimmicklanternbridge4_1745_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge4_1745_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge4_1745_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge4_1745_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge4_1745_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge4_1745_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge4_1745_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge4_1745_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge4_1745(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge4_1745(x, y);
}
static Image* images_gimmicklanternbridge5_1746_0_0[1];
static Direction direction_gimmicklanternbridge5_1746_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_0, 1};
static Image* images_gimmicklanternbridge5_1746_0_1[1];
static Direction direction_gimmicklanternbridge5_1746_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_1, 1};
static Image* images_gimmicklanternbridge5_1746_0_2[1];
static Direction direction_gimmicklanternbridge5_1746_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_2, 1};
static Image* images_gimmicklanternbridge5_1746_0_3[1];
static Direction direction_gimmicklanternbridge5_1746_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_3, 1};
static Image* images_gimmicklanternbridge5_1746_0_4[1];
static Direction direction_gimmicklanternbridge5_1746_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_4, 1};
static Image* images_gimmicklanternbridge5_1746_0_5[1];
static Direction direction_gimmicklanternbridge5_1746_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_5, 1};
static Image* images_gimmicklanternbridge5_1746_0_6[1];
static Direction direction_gimmicklanternbridge5_1746_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_6, 1};
static Image* images_gimmicklanternbridge5_1746_0_7[1];
static Direction direction_gimmicklanternbridge5_1746_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge5_1746_0_7, 1};
static Animation anim_gimmicklanternbridge5_1746_0 = {&direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_1, &direction_gimmicklanternbridge5_1746_0_2, &direction_gimmicklanternbridge5_1746_0_3, &direction_gimmicklanternbridge5_1746_0_4, &direction_gimmicklanternbridge5_1746_0_5, &direction_gimmicklanternbridge5_1746_0_6, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_7, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0, &direction_gimmicklanternbridge5_1746_0_0};
static Animation * anim_array_gimmicklanternbridge5_1746[1] = {&anim_gimmicklanternbridge5_1746_0};
static Animations anim_gimmicklanternbridge5_1746 = {1, &anim_array_gimmicklanternbridge5_1746[0]};
static bool anim_gimmicklanternbridge5_1746_initialized;
class GimmickLanternBridge5_1746 : public Active
{
public:
    GimmickLanternBridge5_1746(int x, int y) : Active(x, y, GimmickLanternBridge5_1746_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 5", 23);
#endif
        this->animations = &anim_gimmicklanternbridge5_1746;
        if (!anim_gimmicklanternbridge5_1746_initialized) {
            anim_gimmicklanternbridge5_1746_initialized = true;
            images_gimmicklanternbridge5_1746_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge5_1746_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge5_1746_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge5_1746_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge5_1746_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge5_1746_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge5_1746_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge5_1746_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge5_1746(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge5_1746(x, y);
}
static Image* images_gimmicklanternbridge6_1747_0_0[1];
static Direction direction_gimmicklanternbridge6_1747_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_0, 1};
static Image* images_gimmicklanternbridge6_1747_0_1[1];
static Direction direction_gimmicklanternbridge6_1747_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_1, 1};
static Image* images_gimmicklanternbridge6_1747_0_2[1];
static Direction direction_gimmicklanternbridge6_1747_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_2, 1};
static Image* images_gimmicklanternbridge6_1747_0_3[1];
static Direction direction_gimmicklanternbridge6_1747_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_3, 1};
static Image* images_gimmicklanternbridge6_1747_0_4[1];
static Direction direction_gimmicklanternbridge6_1747_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_4, 1};
static Image* images_gimmicklanternbridge6_1747_0_5[1];
static Direction direction_gimmicklanternbridge6_1747_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_5, 1};
static Image* images_gimmicklanternbridge6_1747_0_6[1];
static Direction direction_gimmicklanternbridge6_1747_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_6, 1};
static Image* images_gimmicklanternbridge6_1747_0_7[1];
static Direction direction_gimmicklanternbridge6_1747_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge6_1747_0_7, 1};
static Animation anim_gimmicklanternbridge6_1747_0 = {&direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_1, &direction_gimmicklanternbridge6_1747_0_2, &direction_gimmicklanternbridge6_1747_0_3, &direction_gimmicklanternbridge6_1747_0_4, &direction_gimmicklanternbridge6_1747_0_5, &direction_gimmicklanternbridge6_1747_0_6, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_7, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0, &direction_gimmicklanternbridge6_1747_0_0};
static Animation * anim_array_gimmicklanternbridge6_1747[1] = {&anim_gimmicklanternbridge6_1747_0};
static Animations anim_gimmicklanternbridge6_1747 = {1, &anim_array_gimmicklanternbridge6_1747[0]};
static bool anim_gimmicklanternbridge6_1747_initialized;
class GimmickLanternBridge6_1747 : public Active
{
public:
    GimmickLanternBridge6_1747(int x, int y) : Active(x, y, GimmickLanternBridge6_1747_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 6", 23);
#endif
        this->animations = &anim_gimmicklanternbridge6_1747;
        if (!anim_gimmicklanternbridge6_1747_initialized) {
            anim_gimmicklanternbridge6_1747_initialized = true;
            images_gimmicklanternbridge6_1747_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge6_1747_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge6_1747_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge6_1747_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge6_1747_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge6_1747_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge6_1747_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge6_1747_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge6_1747(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge6_1747(x, y);
}
static Image* images_gimmicklanternbridge7_1748_0_0[1];
static Direction direction_gimmicklanternbridge7_1748_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_0, 1};
static Image* images_gimmicklanternbridge7_1748_0_1[1];
static Direction direction_gimmicklanternbridge7_1748_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_1, 1};
static Image* images_gimmicklanternbridge7_1748_0_2[1];
static Direction direction_gimmicklanternbridge7_1748_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_2, 1};
static Image* images_gimmicklanternbridge7_1748_0_3[1];
static Direction direction_gimmicklanternbridge7_1748_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_3, 1};
static Image* images_gimmicklanternbridge7_1748_0_4[1];
static Direction direction_gimmicklanternbridge7_1748_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_4, 1};
static Image* images_gimmicklanternbridge7_1748_0_5[1];
static Direction direction_gimmicklanternbridge7_1748_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_5, 1};
static Image* images_gimmicklanternbridge7_1748_0_6[1];
static Direction direction_gimmicklanternbridge7_1748_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_6, 1};
static Image* images_gimmicklanternbridge7_1748_0_7[1];
static Direction direction_gimmicklanternbridge7_1748_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge7_1748_0_7, 1};
static Animation anim_gimmicklanternbridge7_1748_0 = {&direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_1, &direction_gimmicklanternbridge7_1748_0_2, &direction_gimmicklanternbridge7_1748_0_3, &direction_gimmicklanternbridge7_1748_0_4, &direction_gimmicklanternbridge7_1748_0_5, &direction_gimmicklanternbridge7_1748_0_6, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_7, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0, &direction_gimmicklanternbridge7_1748_0_0};
static Animation * anim_array_gimmicklanternbridge7_1748[1] = {&anim_gimmicklanternbridge7_1748_0};
static Animations anim_gimmicklanternbridge7_1748 = {1, &anim_array_gimmicklanternbridge7_1748[0]};
static bool anim_gimmicklanternbridge7_1748_initialized;
class GimmickLanternBridge7_1748 : public Active
{
public:
    GimmickLanternBridge7_1748(int x, int y) : Active(x, y, GimmickLanternBridge7_1748_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 7", 23);
#endif
        this->animations = &anim_gimmicklanternbridge7_1748;
        if (!anim_gimmicklanternbridge7_1748_initialized) {
            anim_gimmicklanternbridge7_1748_initialized = true;
            images_gimmicklanternbridge7_1748_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge7_1748_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge7_1748_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge7_1748_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge7_1748_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge7_1748_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge7_1748_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge7_1748_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge7_1748(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge7_1748(x, y);
}
static Image* images_gimmicklanternbridge8_1749_0_0[1];
static Direction direction_gimmicklanternbridge8_1749_0_0 = {0, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_0, 1};
static Image* images_gimmicklanternbridge8_1749_0_1[1];
static Direction direction_gimmicklanternbridge8_1749_0_1 = {1, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_1, 1};
static Image* images_gimmicklanternbridge8_1749_0_2[1];
static Direction direction_gimmicklanternbridge8_1749_0_2 = {2, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_2, 1};
static Image* images_gimmicklanternbridge8_1749_0_3[1];
static Direction direction_gimmicklanternbridge8_1749_0_3 = {3, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_3, 1};
static Image* images_gimmicklanternbridge8_1749_0_4[1];
static Direction direction_gimmicklanternbridge8_1749_0_4 = {4, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_4, 1};
static Image* images_gimmicklanternbridge8_1749_0_5[1];
static Direction direction_gimmicklanternbridge8_1749_0_5 = {5, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_5, 1};
static Image* images_gimmicklanternbridge8_1749_0_6[1];
static Direction direction_gimmicklanternbridge8_1749_0_6 = {6, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_6, 1};
static Image* images_gimmicklanternbridge8_1749_0_7[1];
static Direction direction_gimmicklanternbridge8_1749_0_7 = {7, 50, 50, 0, 1, images_gimmicklanternbridge8_1749_0_7, 1};
static Animation anim_gimmicklanternbridge8_1749_0 = {&direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_1, &direction_gimmicklanternbridge8_1749_0_2, &direction_gimmicklanternbridge8_1749_0_3, &direction_gimmicklanternbridge8_1749_0_4, &direction_gimmicklanternbridge8_1749_0_5, &direction_gimmicklanternbridge8_1749_0_6, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_7, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0, &direction_gimmicklanternbridge8_1749_0_0};
static Animation * anim_array_gimmicklanternbridge8_1749[1] = {&anim_gimmicklanternbridge8_1749_0};
static Animations anim_gimmicklanternbridge8_1749 = {1, &anim_array_gimmicklanternbridge8_1749[0]};
static bool anim_gimmicklanternbridge8_1749_initialized;
class GimmickLanternBridge8_1749 : public Active
{
public:
    GimmickLanternBridge8_1749(int x, int y) : Active(x, y, GimmickLanternBridge8_1749_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_LanternBridge 8", 23);
#endif
        this->animations = &anim_gimmicklanternbridge8_1749;
        if (!anim_gimmicklanternbridge8_1749_initialized) {
            anim_gimmicklanternbridge8_1749_initialized = true;
            images_gimmicklanternbridge8_1749_0_0[0] = get_internal_image(8372);
            images_gimmicklanternbridge8_1749_0_1[0] = get_internal_image(8371);
            images_gimmicklanternbridge8_1749_0_2[0] = get_internal_image(8374);
            images_gimmicklanternbridge8_1749_0_3[0] = get_internal_image(8375);
            images_gimmicklanternbridge8_1749_0_4[0] = get_internal_image(8431);
            images_gimmicklanternbridge8_1749_0_5[0] = get_internal_image(8432);
            images_gimmicklanternbridge8_1749_0_6[0] = get_internal_image(8433);
            images_gimmicklanternbridge8_1749_0_7[0] = get_internal_image(8434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_gimmicklanternbridge8_1749(int x, int y)
{
    return new (Active::pool.create()) GimmickLanternBridge8_1749(x, y);
}
static Image* images_goldplatform1_1750_0_0[1];
static Direction direction_goldplatform1_1750_0_0 = {0, 50, 50, 0, 1, images_goldplatform1_1750_0_0, 1};
static Animation anim_goldplatform1_1750_0 = {&direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, NULL, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0, &direction_goldplatform1_1750_0_0};
static Animation * anim_array_goldplatform1_1750[1] = {&anim_goldplatform1_1750_0};
static Animations anim_goldplatform1_1750 = {1, &anim_array_goldplatform1_1750[0]};
static bool anim_goldplatform1_1750_initialized;
class GoldPlatform1_1750 : public Active
{
public:
    GoldPlatform1_1750(int x, int y) : Active(x, y, GoldPlatform1_1750_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 1", 15);
#endif
        this->animations = &anim_goldplatform1_1750;
        if (!anim_goldplatform1_1750_initialized) {
            anim_goldplatform1_1750_initialized = true;
            images_goldplatform1_1750_0_0[0] = get_internal_image(6312);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform1_1750(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform1_1750(x, y);
}
static Image* images_goldplatform2_1751_0_0[1];
static Direction direction_goldplatform2_1751_0_0 = {0, 50, 50, 0, 1, images_goldplatform2_1751_0_0, 1};
static Animation anim_goldplatform2_1751_0 = {&direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, NULL, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0, &direction_goldplatform2_1751_0_0};
static Animation * anim_array_goldplatform2_1751[1] = {&anim_goldplatform2_1751_0};
static Animations anim_goldplatform2_1751 = {1, &anim_array_goldplatform2_1751[0]};
static bool anim_goldplatform2_1751_initialized;
class GoldPlatform2_1751 : public Active
{
public:
    GoldPlatform2_1751(int x, int y) : Active(x, y, GoldPlatform2_1751_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 2", 15);
#endif
        this->animations = &anim_goldplatform2_1751;
        if (!anim_goldplatform2_1751_initialized) {
            anim_goldplatform2_1751_initialized = true;
            images_goldplatform2_1751_0_0[0] = get_internal_image(3060);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform2_1751(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform2_1751(x, y);
}
static Image* images_goldplatform3_1752_0_0[1];
static Direction direction_goldplatform3_1752_0_0 = {0, 50, 50, 0, 1, images_goldplatform3_1752_0_0, 1};
static Animation anim_goldplatform3_1752_0 = {&direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, NULL, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0, &direction_goldplatform3_1752_0_0};
static Animation * anim_array_goldplatform3_1752[1] = {&anim_goldplatform3_1752_0};
static Animations anim_goldplatform3_1752 = {1, &anim_array_goldplatform3_1752[0]};
static bool anim_goldplatform3_1752_initialized;
class GoldPlatform3_1752 : public Active
{
public:
    GoldPlatform3_1752(int x, int y) : Active(x, y, GoldPlatform3_1752_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gold platform 3", 15);
#endif
        this->animations = &anim_goldplatform3_1752;
        if (!anim_goldplatform3_1752_initialized) {
            anim_goldplatform3_1752_initialized = true;
            images_goldplatform3_1752_0_0[0] = get_internal_image(6397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_goldplatform3_1752(int x, int y)
{
    return new (Active::pool.create()) GoldPlatform3_1752(x, y);
}
static Image* images_signyield_1753_0_0[16];
static Direction direction_signyield_1753_0_0 = {0, 0, 0, 0, -1, images_signyield_1753_0_0, 16};
static Animation anim_signyield_1753_0 = {&direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, NULL, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0, &direction_signyield_1753_0_0};
static Animation * anim_array_signyield_1753[1] = {&anim_signyield_1753_0};
static Animations anim_signyield_1753 = {1, &anim_array_signyield_1753[0]};
static bool anim_signyield_1753_initialized;
class SignYield_1753 : public Active
{
public:
    SignYield_1753(int x, int y) : Active(x, y, SignYield_1753_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign_Yield", 10);
#endif
        this->animations = &anim_signyield_1753;
        if (!anim_signyield_1753_initialized) {
            anim_signyield_1753_initialized = true;
            images_signyield_1753_0_0[0] = get_internal_image(4304);
            images_signyield_1753_0_0[1] = get_internal_image(4320);
            images_signyield_1753_0_0[2] = get_internal_image(4321);
            images_signyield_1753_0_0[3] = get_internal_image(4322);
            images_signyield_1753_0_0[4] = get_internal_image(4323);
            images_signyield_1753_0_0[5] = get_internal_image(4324);
            images_signyield_1753_0_0[6] = get_internal_image(4325);
            images_signyield_1753_0_0[7] = get_internal_image(4326);
            images_signyield_1753_0_0[8] = get_internal_image(4327);
            images_signyield_1753_0_0[9] = get_internal_image(4328);
            images_signyield_1753_0_0[10] = get_internal_image(4329);
            images_signyield_1753_0_0[11] = get_internal_image(4330);
            images_signyield_1753_0_0[12] = get_internal_image(4331);
            images_signyield_1753_0_0[13] = get_internal_image(4332);
            images_signyield_1753_0_0[14] = get_internal_image(4333);
            images_signyield_1753_0_0[15] = get_internal_image(4334);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_signyield_1753(int x, int y)
{
    return new (Active::pool.create()) SignYield_1753(x, y);
}
static Image* images_flag_1754_0_0[5];
static Direction direction_flag_1754_0_0 = {0, 15, 15, 0, -1, images_flag_1754_0_0, 5};
static Animation anim_flag_1754_0 = {&direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, NULL, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0, &direction_flag_1754_0_0};
static Animation * anim_array_flag_1754[1] = {&anim_flag_1754_0};
static Animations anim_flag_1754 = {1, &anim_array_flag_1754[0]};
static bool anim_flag_1754_initialized;
class Flag_1754 : public Active
{
public:
    Flag_1754(int x, int y) : Active(x, y, Flag_1754_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Flag", 4);
#endif
        this->animations = &anim_flag_1754;
        if (!anim_flag_1754_initialized) {
            anim_flag_1754_initialized = true;
            images_flag_1754_0_0[0] = get_internal_image(6387);
            images_flag_1754_0_0[1] = get_internal_image(6382);
            images_flag_1754_0_0[2] = get_internal_image(6383);
            images_flag_1754_0_0[3] = get_internal_image(6384);
            images_flag_1754_0_0[4] = get_internal_image(6386);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_flag_1754(int x, int y)
{
    return new (Active::pool.create()) Flag_1754(x, y);
}
static Image* images_gimmickclothesline2_1755_0_0[1];
static Direction direction_gimmickclothesline2_1755_0_0 = {0, 50, 50, 0, 1, images_gimmickclothesline2_1755_0_0, 1};
static Animation anim_gimmickclothesline2_1755_0 = {&direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, NULL, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0, &direction_gimmickclothesline2_1755_0_0};
static Animation * anim_array_gimmickclothesline2_1755[1] = {&anim_gimmickclothesline2_1755_0};
static Animations anim_gimmickclothesline2_1755 = {1, &anim_array_gimmickclothesline2_1755[0]};
static bool anim_gimmickclothesline2_1755_initialized;
class GimmickClothesline2_1755 : public Active
{
public:
    GimmickClothesline2_1755(int x, int y) : Active(x, y, GimmickClothesline2_1755_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Clothesline 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_gimmickclothesline2_1755;
        if (!anim_gimmickclothesline2_1755_initialized) {
            anim_gimmickclothesline2_1755_initialized = true;
            images_gimmickclothesline2_1755_0_0[0] = get_internal_image(6362);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickclothesline2_1755(int x, int y)
{
    return new (Active::pool.create()) GimmickClothesline2_1755(x, y);
}
static Image* images_gimmickhanginglongsensor2_1756_0_0[1];
static Direction direction_gimmickhanginglongsensor2_1756_0_0 = {0, 50, 50, 0, 1, images_gimmickhanginglongsensor2_1756_0_0, 1};
static Animation anim_gimmickhanginglongsensor2_1756_0 = {&direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, NULL, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0, &direction_gimmickhanginglongsensor2_1756_0_0};
static Animation * anim_array_gimmickhanginglongsensor2_1756[1] = {&anim_gimmickhanginglongsensor2_1756_0};
static Animations anim_gimmickhanginglongsensor2_1756 = {1, &anim_array_gimmickhanginglongsensor2_1756[0]};
static bool anim_gimmickhanginglongsensor2_1756_initialized;
class GimmickHangingLongSensor2_1756 : public Active
{
public:
    GimmickHangingLongSensor2_1756(int x, int y) : Active(x, y, GimmickHangingLongSensor2_1756_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingLong_Sensor 2", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhanginglongsensor2_1756;
        if (!anim_gimmickhanginglongsensor2_1756_initialized) {
            anim_gimmickhanginglongsensor2_1756_initialized = true;
            images_gimmickhanginglongsensor2_1756_0_0[0] = get_internal_image(6323);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhanginglongsensor2_1756(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingLongSensor2_1756(x, y);
}
static Image* images_layer0loop_1757_0_0[1];
static Direction direction_layer0loop_1757_0_0 = {0, 50, 50, 0, 1, images_layer0loop_1757_0_0, 1};
static Animation anim_layer0loop_1757_0 = {&direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, NULL, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0, &direction_layer0loop_1757_0_0};
static Animation * anim_array_layer0loop_1757[1] = {&anim_layer0loop_1757_0};
static Animations anim_layer0loop_1757 = {1, &anim_array_layer0loop_1757[0]};
static bool anim_layer0loop_1757_initialized;
class Layer0Loop_1757 : public Active
{
public:
    Layer0Loop_1757(int x, int y) : Active(x, y, Layer0Loop_1757_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop", 11);
#endif
        this->animations = &anim_layer0loop_1757;
        if (!anim_layer0loop_1757_initialized) {
            anim_layer0loop_1757_initialized = true;
            images_layer0loop_1757_0_0[0] = get_internal_image(6441);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop_1757(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop_1757(x, y);
}
static Image* images_layer0loop2_1758_0_0[1];
static Direction direction_layer0loop2_1758_0_0 = {0, 50, 50, 0, 1, images_layer0loop2_1758_0_0, 1};
static Animation anim_layer0loop2_1758_0 = {&direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, NULL, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0, &direction_layer0loop2_1758_0_0};
static Animation * anim_array_layer0loop2_1758[1] = {&anim_layer0loop2_1758_0};
static Animations anim_layer0loop2_1758 = {1, &anim_array_layer0loop2_1758[0]};
static bool anim_layer0loop2_1758_initialized;
class Layer0Loop2_1758 : public Active
{
public:
    Layer0Loop2_1758(int x, int y) : Active(x, y, Layer0Loop2_1758_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 2", 13);
#endif
        this->animations = &anim_layer0loop2_1758;
        if (!anim_layer0loop2_1758_initialized) {
            anim_layer0loop2_1758_initialized = true;
            images_layer0loop2_1758_0_0[0] = get_internal_image(6436);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop2_1758(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop2_1758(x, y);
}
static Image* images_layer1loop2_1759_0_0[1];
static Direction direction_layer1loop2_1759_0_0 = {0, 50, 50, 0, 1, images_layer1loop2_1759_0_0, 1};
static Animation anim_layer1loop2_1759_0 = {&direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, NULL, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0, &direction_layer1loop2_1759_0_0};
static Animation * anim_array_layer1loop2_1759[1] = {&anim_layer1loop2_1759_0};
static Animations anim_layer1loop2_1759 = {1, &anim_array_layer1loop2_1759[0]};
static bool anim_layer1loop2_1759_initialized;
class Layer1Loop2_1759 : public Active
{
public:
    Layer1Loop2_1759(int x, int y) : Active(x, y, Layer1Loop2_1759_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop 2", 13);
#endif
        this->animations = &anim_layer1loop2_1759;
        if (!anim_layer1loop2_1759_initialized) {
            anim_layer1loop2_1759_initialized = true;
            images_layer1loop2_1759_0_0[0] = get_internal_image(6434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop2_1759(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop2_1759(x, y);
}
static Image* images_layer1loop_1760_0_0[1];
static Direction direction_layer1loop_1760_0_0 = {0, 50, 50, 0, 1, images_layer1loop_1760_0_0, 1};
static Animation anim_layer1loop_1760_0 = {&direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, NULL, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0, &direction_layer1loop_1760_0_0};
static Animation * anim_array_layer1loop_1760[1] = {&anim_layer1loop_1760_0};
static Animations anim_layer1loop_1760 = {1, &anim_array_layer1loop_1760[0]};
static bool anim_layer1loop_1760_initialized;
class Layer1Loop_1760 : public Active
{
public:
    Layer1Loop_1760(int x, int y) : Active(x, y, Layer1Loop_1760_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop", 11);
#endif
        this->animations = &anim_layer1loop_1760;
        if (!anim_layer1loop_1760_initialized) {
            anim_layer1loop_1760_initialized = true;
            images_layer1loop_1760_0_0[0] = get_internal_image(6427);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop_1760(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop_1760(x, y);
}
static Image* images_layer1loop3_1761_0_0[3];
static Direction direction_layer1loop3_1761_0_0 = {0, 0, 0, 0, 1, images_layer1loop3_1761_0_0, 3};
static Animation anim_layer1loop3_1761_0 = {&direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, NULL, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0, &direction_layer1loop3_1761_0_0};
static Animation * anim_array_layer1loop3_1761[1] = {&anim_layer1loop3_1761_0};
static Animations anim_layer1loop3_1761 = {1, &anim_array_layer1loop3_1761[0]};
static bool anim_layer1loop3_1761_initialized;
class Layer1Loop3_1761 : public Active
{
public:
    Layer1Loop3_1761(int x, int y) : Active(x, y, Layer1Loop3_1761_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Layer1_Loop 3", 13);
#endif
        this->animations = &anim_layer1loop3_1761;
        if (!anim_layer1loop3_1761_initialized) {
            anim_layer1loop3_1761_initialized = true;
            images_layer1loop3_1761_0_0[0] = get_internal_image(6385);
            images_layer1loop3_1761_0_0[1] = get_internal_image(6443);
            images_layer1loop3_1761_0_0[2] = get_internal_image(6442);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer1loop3_1761(int x, int y)
{
    return new (Active::pool.create()) Layer1Loop3_1761(x, y);
}
static Image* images_gimmickboostblock_1762_0_0[1];
static Direction direction_gimmickboostblock_1762_0_0 = {0, 50, 50, 0, 1, images_gimmickboostblock_1762_0_0, 1};
static Animation anim_gimmickboostblock_1762_0 = {&direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, NULL, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0, &direction_gimmickboostblock_1762_0_0};
static Image* images_gimmickboostblock_1762_7_0[19];
static Direction direction_gimmickboostblock_1762_7_0 = {0, 100, 100, 0, 1, images_gimmickboostblock_1762_7_0, 19};
static Image* images_gimmickboostblock_1762_7_8[19];
static Direction direction_gimmickboostblock_1762_7_8 = {8, 100, 100, 0, 1, images_gimmickboostblock_1762_7_8, 19};
static Image* images_gimmickboostblock_1762_7_16[19];
static Direction direction_gimmickboostblock_1762_7_16 = {16, 100, 100, 0, 1, images_gimmickboostblock_1762_7_16, 19};
static Image* images_gimmickboostblock_1762_7_24[19];
static Direction direction_gimmickboostblock_1762_7_24 = {24, 100, 100, 0, 1, images_gimmickboostblock_1762_7_24, 19};
static Animation anim_gimmickboostblock_1762_7 = {&direction_gimmickboostblock_1762_7_0, &direction_gimmickboostblock_1762_7_0, &direction_gimmickboostblock_1762_7_0, &direction_gimmickboostblock_1762_7_0, NULL, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, &direction_gimmickboostblock_1762_7_8, NULL, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, &direction_gimmickboostblock_1762_7_16, NULL, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, &direction_gimmickboostblock_1762_7_24, NULL, &direction_gimmickboostblock_1762_7_0, &direction_gimmickboostblock_1762_7_0, &direction_gimmickboostblock_1762_7_0};
static Animation * anim_array_gimmickboostblock_1762[8] = {&anim_gimmickboostblock_1762_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickboostblock_1762_7};
static Animations anim_gimmickboostblock_1762 = {8, &anim_array_gimmickboostblock_1762[0]};
static bool anim_gimmickboostblock_1762_initialized;
class GimmickBoostBlock_1762 : public Active
{
public:
    GimmickBoostBlock_1762(int x, int y) : Active(x, y, GimmickBoostBlock_1762_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlock", 18);
#endif
        this->animations = &anim_gimmickboostblock_1762;
        if (!anim_gimmickboostblock_1762_initialized) {
            anim_gimmickboostblock_1762_initialized = true;
            images_gimmickboostblock_1762_0_0[0] = get_internal_image(6392);
            images_gimmickboostblock_1762_7_0[0] = get_internal_image(6392);
            images_gimmickboostblock_1762_7_0[1] = get_internal_image(6455);
            images_gimmickboostblock_1762_7_0[2] = get_internal_image(6455);
            images_gimmickboostblock_1762_7_0[3] = get_internal_image(6448);
            images_gimmickboostblock_1762_7_0[4] = get_internal_image(6448);
            images_gimmickboostblock_1762_7_0[5] = get_internal_image(6454);
            images_gimmickboostblock_1762_7_0[6] = get_internal_image(6456);
            images_gimmickboostblock_1762_7_0[7] = get_internal_image(6459);
            images_gimmickboostblock_1762_7_0[8] = get_internal_image(6458);
            images_gimmickboostblock_1762_7_0[9] = get_internal_image(6460);
            images_gimmickboostblock_1762_7_0[10] = get_internal_image(6450);
            images_gimmickboostblock_1762_7_0[11] = get_internal_image(6451);
            images_gimmickboostblock_1762_7_0[12] = get_internal_image(6452);
            images_gimmickboostblock_1762_7_0[13] = get_internal_image(6453);
            images_gimmickboostblock_1762_7_0[14] = get_internal_image(6454);
            images_gimmickboostblock_1762_7_0[15] = get_internal_image(6448);
            images_gimmickboostblock_1762_7_0[16] = get_internal_image(6448);
            images_gimmickboostblock_1762_7_0[17] = get_internal_image(6455);
            images_gimmickboostblock_1762_7_0[18] = get_internal_image(6455);
            images_gimmickboostblock_1762_7_8[0] = get_internal_image(6392);
            images_gimmickboostblock_1762_7_8[1] = get_internal_image(6457);
            images_gimmickboostblock_1762_7_8[2] = get_internal_image(6457);
            images_gimmickboostblock_1762_7_8[3] = get_internal_image(6449);
            images_gimmickboostblock_1762_7_8[4] = get_internal_image(6449);
            images_gimmickboostblock_1762_7_8[5] = get_internal_image(6489);
            images_gimmickboostblock_1762_7_8[6] = get_internal_image(6493);
            images_gimmickboostblock_1762_7_8[7] = get_internal_image(6461);
            images_gimmickboostblock_1762_7_8[8] = get_internal_image(6480);
            images_gimmickboostblock_1762_7_8[9] = get_internal_image(6481);
            images_gimmickboostblock_1762_7_8[10] = get_internal_image(6482);
            images_gimmickboostblock_1762_7_8[11] = get_internal_image(6484);
            images_gimmickboostblock_1762_7_8[12] = get_internal_image(6486);
            images_gimmickboostblock_1762_7_8[13] = get_internal_image(6488);
            images_gimmickboostblock_1762_7_8[14] = get_internal_image(6489);
            images_gimmickboostblock_1762_7_8[15] = get_internal_image(6449);
            images_gimmickboostblock_1762_7_8[16] = get_internal_image(6449);
            images_gimmickboostblock_1762_7_8[17] = get_internal_image(6457);
            images_gimmickboostblock_1762_7_8[18] = get_internal_image(6457);
            images_gimmickboostblock_1762_7_16[0] = get_internal_image(6392);
            images_gimmickboostblock_1762_7_16[1] = get_internal_image(6492);
            images_gimmickboostblock_1762_7_16[2] = get_internal_image(6492);
            images_gimmickboostblock_1762_7_16[3] = get_internal_image(6491);
            images_gimmickboostblock_1762_7_16[4] = get_internal_image(6491);
            images_gimmickboostblock_1762_7_16[5] = get_internal_image(6511);
            images_gimmickboostblock_1762_7_16[6] = get_internal_image(6515);
            images_gimmickboostblock_1762_7_16[7] = get_internal_image(6494);
            images_gimmickboostblock_1762_7_16[8] = get_internal_image(6495);
            images_gimmickboostblock_1762_7_16[9] = get_internal_image(6497);
            images_gimmickboostblock_1762_7_16[10] = get_internal_image(6506);
            images_gimmickboostblock_1762_7_16[11] = get_internal_image(6507);
            images_gimmickboostblock_1762_7_16[12] = get_internal_image(6509);
            images_gimmickboostblock_1762_7_16[13] = get_internal_image(6510);
            images_gimmickboostblock_1762_7_16[14] = get_internal_image(6511);
            images_gimmickboostblock_1762_7_16[15] = get_internal_image(6491);
            images_gimmickboostblock_1762_7_16[16] = get_internal_image(6491);
            images_gimmickboostblock_1762_7_16[17] = get_internal_image(6492);
            images_gimmickboostblock_1762_7_16[18] = get_internal_image(6492);
            images_gimmickboostblock_1762_7_24[0] = get_internal_image(6392);
            images_gimmickboostblock_1762_7_24[1] = get_internal_image(6516);
            images_gimmickboostblock_1762_7_24[2] = get_internal_image(6516);
            images_gimmickboostblock_1762_7_24[3] = get_internal_image(6431);
            images_gimmickboostblock_1762_7_24[4] = get_internal_image(6431);
            images_gimmickboostblock_1762_7_24[5] = get_internal_image(6543);
            images_gimmickboostblock_1762_7_24[6] = get_internal_image(6546);
            images_gimmickboostblock_1762_7_24[7] = get_internal_image(6444);
            images_gimmickboostblock_1762_7_24[8] = get_internal_image(6517);
            images_gimmickboostblock_1762_7_24[9] = get_internal_image(6518);
            images_gimmickboostblock_1762_7_24[10] = get_internal_image(6519);
            images_gimmickboostblock_1762_7_24[11] = get_internal_image(6520);
            images_gimmickboostblock_1762_7_24[12] = get_internal_image(6521);
            images_gimmickboostblock_1762_7_24[13] = get_internal_image(6541);
            images_gimmickboostblock_1762_7_24[14] = get_internal_image(6543);
            images_gimmickboostblock_1762_7_24[15] = get_internal_image(6431);
            images_gimmickboostblock_1762_7_24[16] = get_internal_image(6431);
            images_gimmickboostblock_1762_7_24[17] = get_internal_image(6516);
            images_gimmickboostblock_1762_7_24[18] = get_internal_image(6516);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(4, -5);
    }
};
FrameObject * create_gimmickboostblock_1762(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlock_1762(x, y);
}
static Image* images_breakablewall_1763_0_0[1];
static Direction direction_breakablewall_1763_0_0 = {0, 50, 50, 0, 1, images_breakablewall_1763_0_0, 1};
static Animation anim_breakablewall_1763_0 = {&direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, NULL, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0, &direction_breakablewall_1763_0_0};
static Animation * anim_array_breakablewall_1763[1] = {&anim_breakablewall_1763_0};
static Animations anim_breakablewall_1763 = {1, &anim_array_breakablewall_1763[0]};
static bool anim_breakablewall_1763_initialized;
class BreakableWall_1763 : public Active
{
public:
    BreakableWall_1763(int x, int y) : Active(x, y, BreakableWall_1763_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableWall", 13);
#endif
        this->animations = &anim_breakablewall_1763;
        if (!anim_breakablewall_1763_initialized) {
            anim_breakablewall_1763_initialized = true;
            images_breakablewall_1763_0_0[0] = get_internal_image(3004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablewall_1763(int x, int y)
{
    return new (Active::pool.create()) BreakableWall_1763(x, y);
}
static Image* images_gimmickboostblockturn_1764_0_0[1];
static Direction direction_gimmickboostblockturn_1764_0_0 = {0, 50, 50, 0, 1, images_gimmickboostblockturn_1764_0_0, 1};
static Animation anim_gimmickboostblockturn_1764_0 = {&direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, NULL, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0, &direction_gimmickboostblockturn_1764_0_0};
static Animation * anim_array_gimmickboostblockturn_1764[1] = {&anim_gimmickboostblockturn_1764_0};
static Animations anim_gimmickboostblockturn_1764 = {1, &anim_array_gimmickboostblockturn_1764[0]};
static bool anim_gimmickboostblockturn_1764_initialized;
class GimmickBoostBlockTurn_1764 : public Active
{
public:
    GimmickBoostBlockTurn_1764(int x, int y) : Active(x, y, GimmickBoostBlockTurn_1764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlockTurn", 22);
#endif
        set_visible(false);
        this->animations = &anim_gimmickboostblockturn_1764;
        if (!anim_gimmickboostblockturn_1764_initialized) {
            anim_gimmickboostblockturn_1764_initialized = true;
            images_gimmickboostblockturn_1764_0_0[0] = get_internal_image(6429);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickboostblockturn_1764(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlockTurn_1764(x, y);
}
static Image* images_gimmickboostblockflame_1765_0_0[3];
static Direction direction_gimmickboostblockflame_1765_0_0 = {0, 50, 50, 0, -1, images_gimmickboostblockflame_1765_0_0, 3};
static Image* images_gimmickboostblockflame_1765_0_8[3];
static Direction direction_gimmickboostblockflame_1765_0_8 = {8, 50, 50, 0, -1, images_gimmickboostblockflame_1765_0_8, 3};
static Image* images_gimmickboostblockflame_1765_0_16[3];
static Direction direction_gimmickboostblockflame_1765_0_16 = {16, 50, 50, 0, -1, images_gimmickboostblockflame_1765_0_16, 3};
static Image* images_gimmickboostblockflame_1765_0_24[3];
static Direction direction_gimmickboostblockflame_1765_0_24 = {24, 50, 50, 0, -1, images_gimmickboostblockflame_1765_0_24, 3};
static Animation anim_gimmickboostblockflame_1765_0 = {&direction_gimmickboostblockflame_1765_0_0, &direction_gimmickboostblockflame_1765_0_0, &direction_gimmickboostblockflame_1765_0_0, &direction_gimmickboostblockflame_1765_0_0, NULL, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, &direction_gimmickboostblockflame_1765_0_8, NULL, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, &direction_gimmickboostblockflame_1765_0_16, NULL, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, &direction_gimmickboostblockflame_1765_0_24, NULL, &direction_gimmickboostblockflame_1765_0_0, &direction_gimmickboostblockflame_1765_0_0, &direction_gimmickboostblockflame_1765_0_0};
static Animation * anim_array_gimmickboostblockflame_1765[1] = {&anim_gimmickboostblockflame_1765_0};
static Animations anim_gimmickboostblockflame_1765 = {1, &anim_array_gimmickboostblockflame_1765[0]};
static bool anim_gimmickboostblockflame_1765_initialized;
class GimmickBoostBlockFlame_1765 : public Active
{
public:
    GimmickBoostBlockFlame_1765(int x, int y) : Active(x, y, GimmickBoostBlockFlame_1765_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BoostBlockFlame", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickboostblockflame_1765;
        if (!anim_gimmickboostblockflame_1765_initialized) {
            anim_gimmickboostblockflame_1765_initialized = true;
            images_gimmickboostblockflame_1765_0_0[0] = get_internal_image(6440);
            images_gimmickboostblockflame_1765_0_0[1] = get_internal_image(6439);
            images_gimmickboostblockflame_1765_0_0[2] = get_internal_image(6445);
            images_gimmickboostblockflame_1765_0_8[0] = get_internal_image(6513);
            images_gimmickboostblockflame_1765_0_8[1] = get_internal_image(6544);
            images_gimmickboostblockflame_1765_0_8[2] = get_internal_image(6547);
            images_gimmickboostblockflame_1765_0_16[0] = get_internal_image(6572);
            images_gimmickboostblockflame_1765_0_16[1] = get_internal_image(6573);
            images_gimmickboostblockflame_1765_0_16[2] = get_internal_image(6574);
            images_gimmickboostblockflame_1765_0_24[0] = get_internal_image(6575);
            images_gimmickboostblockflame_1765_0_24[1] = get_internal_image(6576);
            images_gimmickboostblockflame_1765_0_24[2] = get_internal_image(6577);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickboostblockflame_1765(int x, int y)
{
    return new (Active::pool.create()) GimmickBoostBlockFlame_1765(x, y);
}
static Image* images_enemycoilpiece1_1766_0_0[1];
static Direction direction_enemycoilpiece1_1766_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece1_1766_0_0, 1};
static Animation anim_enemycoilpiece1_1766_0 = {&direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, NULL, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0, &direction_enemycoilpiece1_1766_0_0};
static Animation * anim_array_enemycoilpiece1_1766[1] = {&anim_enemycoilpiece1_1766_0};
static Animations anim_enemycoilpiece1_1766 = {1, &anim_array_enemycoilpiece1_1766[0]};
static bool anim_enemycoilpiece1_1766_initialized;
class EnemyCoilPiece1_1766 : public Active
{
public:
    EnemyCoilPiece1_1766(int x, int y) : Active(x, y, EnemyCoilPiece1_1766_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 1", 17);
#endif
        this->animations = &anim_enemycoilpiece1_1766;
        if (!anim_enemycoilpiece1_1766_initialized) {
            anim_enemycoilpiece1_1766_initialized = true;
            images_enemycoilpiece1_1766_0_0[0] = get_internal_image(890);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece1_1766(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece1_1766(x, y);
}
static Image* images_enemycoilpiece3_1767_0_0[1];
static Direction direction_enemycoilpiece3_1767_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece3_1767_0_0, 1};
static Animation anim_enemycoilpiece3_1767_0 = {&direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, NULL, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0, &direction_enemycoilpiece3_1767_0_0};
static Animation * anim_array_enemycoilpiece3_1767[1] = {&anim_enemycoilpiece3_1767_0};
static Animations anim_enemycoilpiece3_1767 = {1, &anim_array_enemycoilpiece3_1767[0]};
static bool anim_enemycoilpiece3_1767_initialized;
class EnemyCoilPiece3_1767 : public Active
{
public:
    EnemyCoilPiece3_1767(int x, int y) : Active(x, y, EnemyCoilPiece3_1767_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 3", 17);
#endif
        this->animations = &anim_enemycoilpiece3_1767;
        if (!anim_enemycoilpiece3_1767_initialized) {
            anim_enemycoilpiece3_1767_initialized = true;
            images_enemycoilpiece3_1767_0_0[0] = get_internal_image(892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece3_1767(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece3_1767(x, y);
}
static Image* images_enemycoilpiece2_1768_0_0[1];
static Direction direction_enemycoilpiece2_1768_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece2_1768_0_0, 1};
static Animation anim_enemycoilpiece2_1768_0 = {&direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, NULL, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0, &direction_enemycoilpiece2_1768_0_0};
static Animation * anim_array_enemycoilpiece2_1768[1] = {&anim_enemycoilpiece2_1768_0};
static Animations anim_enemycoilpiece2_1768 = {1, &anim_array_enemycoilpiece2_1768[0]};
static bool anim_enemycoilpiece2_1768_initialized;
class EnemyCoilPiece2_1768 : public Active
{
public:
    EnemyCoilPiece2_1768(int x, int y) : Active(x, y, EnemyCoilPiece2_1768_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 2", 17);
#endif
        this->animations = &anim_enemycoilpiece2_1768;
        if (!anim_enemycoilpiece2_1768_initialized) {
            anim_enemycoilpiece2_1768_initialized = true;
            images_enemycoilpiece2_1768_0_0[0] = get_internal_image(961);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece2_1768(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece2_1768(x, y);
}
static Image* images_enemycoilpiece4_1769_0_0[1];
static Direction direction_enemycoilpiece4_1769_0_0 = {0, 50, 50, 0, 1, images_enemycoilpiece4_1769_0_0, 1};
static Animation anim_enemycoilpiece4_1769_0 = {&direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, NULL, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0, &direction_enemycoilpiece4_1769_0_0};
static Animation * anim_array_enemycoilpiece4_1769[1] = {&anim_enemycoilpiece4_1769_0};
static Animations anim_enemycoilpiece4_1769 = {1, &anim_array_enemycoilpiece4_1769[0]};
static bool anim_enemycoilpiece4_1769_initialized;
class EnemyCoilPiece4_1769 : public Active
{
public:
    EnemyCoilPiece4_1769(int x, int y) : Active(x, y, EnemyCoilPiece4_1769_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilPiece 4", 17);
#endif
        this->animations = &anim_enemycoilpiece4_1769;
        if (!anim_enemycoilpiece4_1769_initialized) {
            anim_enemycoilpiece4_1769_initialized = true;
            images_enemycoilpiece4_1769_0_0[0] = get_internal_image(893);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_enemycoilpiece4_1769(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilPiece4_1769(x, y);
}
static Image* images_enemycoil_1770_0_0[1];
static Direction direction_enemycoil_1770_0_0 = {0, 50, 50, 0, 1, images_enemycoil_1770_0_0, 1};
static Animation anim_enemycoil_1770_0 = {&direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, NULL, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0, &direction_enemycoil_1770_0_0};
static Animation * anim_array_enemycoil_1770[1] = {&anim_enemycoil_1770_0};
static Animations anim_enemycoil_1770 = {1, &anim_array_enemycoil_1770[0]};
static bool anim_enemycoil_1770_initialized;
class EnemyCoil_1770 : public Active
{
public:
    EnemyCoil_1770(int x, int y) : Active(x, y, EnemyCoil_1770_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Coil", 10);
#endif
        set_visible(false);
        this->animations = &anim_enemycoil_1770;
        if (!anim_enemycoil_1770_initialized) {
            anim_enemycoil_1770_initialized = true;
            images_enemycoil_1770_0_0[0] = get_internal_image(6281);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemycoil_1770(int x, int y)
{
    return new (Active::pool.create()) EnemyCoil_1770(x, y);
}
static Image* images_enemycoilflip_1771_0_0[1];
static Direction direction_enemycoilflip_1771_0_0 = {0, 50, 50, 0, 1, images_enemycoilflip_1771_0_0, 1};
static Animation anim_enemycoilflip_1771_0 = {&direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, NULL, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0, &direction_enemycoilflip_1771_0_0};
static Animation * anim_array_enemycoilflip_1771[1] = {&anim_enemycoilflip_1771_0};
static Animations anim_enemycoilflip_1771 = {1, &anim_array_enemycoilflip_1771[0]};
static bool anim_enemycoilflip_1771_initialized;
class EnemyCoilFlip_1771 : public Active
{
public:
    EnemyCoilFlip_1771(int x, int y) : Active(x, y, EnemyCoilFlip_1771_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_CoilFlip", 14);
#endif
        set_visible(false);
        this->animations = &anim_enemycoilflip_1771;
        if (!anim_enemycoilflip_1771_initialized) {
            anim_enemycoilflip_1771_initialized = true;
            images_enemycoilflip_1771_0_0[0] = get_internal_image(985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemycoilflip_1771(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilFlip_1771(x, y);
}
static Image* images_enemytrafficle1_1772_0_0[9];
static Direction direction_enemytrafficle1_1772_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle1_1772_0_0, 9};
static Image* images_enemytrafficle1_1772_0_16[9];
static Direction direction_enemytrafficle1_1772_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle1_1772_0_16, 9};
static Animation anim_enemytrafficle1_1772_0 = {&direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, NULL, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, &direction_enemytrafficle1_1772_0_16, NULL, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0, &direction_enemytrafficle1_1772_0_0};
static Image* images_enemytrafficle1_1772_8_0[1];
static Direction direction_enemytrafficle1_1772_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle1_1772_8_0, 1};
static Animation anim_enemytrafficle1_1772_8 = {&direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, NULL, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0, &direction_enemytrafficle1_1772_8_0};
static Animation * anim_array_enemytrafficle1_1772[9] = {&anim_enemytrafficle1_1772_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle1_1772_8};
static Animations anim_enemytrafficle1_1772 = {9, &anim_array_enemytrafficle1_1772[0]};
static bool anim_enemytrafficle1_1772_initialized;
class EnemyTrafficle1_1772 : public Active
{
public:
    EnemyTrafficle1_1772(int x, int y) : Active(x, y, EnemyTrafficle1_1772_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 1", 17);
#endif
        this->animations = &anim_enemytrafficle1_1772;
        if (!anim_enemytrafficle1_1772_initialized) {
            anim_enemytrafficle1_1772_initialized = true;
            images_enemytrafficle1_1772_0_0[0] = get_internal_image(6822);
            images_enemytrafficle1_1772_0_0[1] = get_internal_image(6856);
            images_enemytrafficle1_1772_0_0[2] = get_internal_image(6823);
            images_enemytrafficle1_1772_0_0[3] = get_internal_image(6854);
            images_enemytrafficle1_1772_0_0[4] = get_internal_image(6824);
            images_enemytrafficle1_1772_0_0[5] = get_internal_image(6852);
            images_enemytrafficle1_1772_0_0[6] = get_internal_image(6825);
            images_enemytrafficle1_1772_0_0[7] = get_internal_image(6858);
            images_enemytrafficle1_1772_0_0[8] = get_internal_image(6826);
            images_enemytrafficle1_1772_0_16[0] = get_internal_image(6829);
            images_enemytrafficle1_1772_0_16[1] = get_internal_image(6856);
            images_enemytrafficle1_1772_0_16[2] = get_internal_image(6823);
            images_enemytrafficle1_1772_0_16[3] = get_internal_image(6854);
            images_enemytrafficle1_1772_0_16[4] = get_internal_image(6824);
            images_enemytrafficle1_1772_0_16[5] = get_internal_image(6852);
            images_enemytrafficle1_1772_0_16[6] = get_internal_image(6825);
            images_enemytrafficle1_1772_0_16[7] = get_internal_image(6858);
            images_enemytrafficle1_1772_0_16[8] = get_internal_image(6853);
            images_enemytrafficle1_1772_8_0[0] = get_internal_image(6847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemytrafficle1_1772(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle1_1772(x, y);
}
static Image* images_enemytrafficle2_1773_0_0[9];
static Direction direction_enemytrafficle2_1773_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle2_1773_0_0, 9};
static Image* images_enemytrafficle2_1773_0_16[9];
static Direction direction_enemytrafficle2_1773_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle2_1773_0_16, 9};
static Animation anim_enemytrafficle2_1773_0 = {&direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, NULL, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, &direction_enemytrafficle2_1773_0_16, NULL, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0, &direction_enemytrafficle2_1773_0_0};
static Image* images_enemytrafficle2_1773_8_0[1];
static Direction direction_enemytrafficle2_1773_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle2_1773_8_0, 1};
static Animation anim_enemytrafficle2_1773_8 = {&direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, NULL, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0, &direction_enemytrafficle2_1773_8_0};
static Animation * anim_array_enemytrafficle2_1773[9] = {&anim_enemytrafficle2_1773_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle2_1773_8};
static Animations anim_enemytrafficle2_1773 = {9, &anim_array_enemytrafficle2_1773[0]};
static bool anim_enemytrafficle2_1773_initialized;
class EnemyTrafficle2_1773 : public Active
{
public:
    EnemyTrafficle2_1773(int x, int y) : Active(x, y, EnemyTrafficle2_1773_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 2", 17);
#endif
        this->animations = &anim_enemytrafficle2_1773;
        if (!anim_enemytrafficle2_1773_initialized) {
            anim_enemytrafficle2_1773_initialized = true;
            images_enemytrafficle2_1773_0_0[0] = get_internal_image(6827);
            images_enemytrafficle2_1773_0_0[1] = get_internal_image(6869);
            images_enemytrafficle2_1773_0_0[2] = get_internal_image(6871);
            images_enemytrafficle2_1773_0_0[3] = get_internal_image(6855);
            images_enemytrafficle2_1773_0_0[4] = get_internal_image(6873);
            images_enemytrafficle2_1773_0_0[5] = get_internal_image(6872);
            images_enemytrafficle2_1773_0_0[6] = get_internal_image(6875);
            images_enemytrafficle2_1773_0_0[7] = get_internal_image(6876);
            images_enemytrafficle2_1773_0_0[8] = get_internal_image(6874);
            images_enemytrafficle2_1773_0_16[0] = get_internal_image(6877);
            images_enemytrafficle2_1773_0_16[1] = get_internal_image(6869);
            images_enemytrafficle2_1773_0_16[2] = get_internal_image(6871);
            images_enemytrafficle2_1773_0_16[3] = get_internal_image(6855);
            images_enemytrafficle2_1773_0_16[4] = get_internal_image(6873);
            images_enemytrafficle2_1773_0_16[5] = get_internal_image(6872);
            images_enemytrafficle2_1773_0_16[6] = get_internal_image(6875);
            images_enemytrafficle2_1773_0_16[7] = get_internal_image(6876);
            images_enemytrafficle2_1773_0_16[8] = get_internal_image(6878);
            images_enemytrafficle2_1773_8_0[0] = get_internal_image(6850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 7);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_enemytrafficle2_1773(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle2_1773(x, y);
}
static Image* images_enemytrafficle3_1774_0_0[9];
static Direction direction_enemytrafficle3_1774_0_0 = {0, 0, 0, 0, 1, images_enemytrafficle3_1774_0_0, 9};
static Image* images_enemytrafficle3_1774_0_16[9];
static Direction direction_enemytrafficle3_1774_0_16 = {16, 0, 0, 0, 1, images_enemytrafficle3_1774_0_16, 9};
static Animation anim_enemytrafficle3_1774_0 = {&direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, NULL, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, &direction_enemytrafficle3_1774_0_16, NULL, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0, &direction_enemytrafficle3_1774_0_0};
static Image* images_enemytrafficle3_1774_8_0[1];
static Direction direction_enemytrafficle3_1774_8_0 = {0, 50, 50, 0, -1, images_enemytrafficle3_1774_8_0, 1};
static Animation anim_enemytrafficle3_1774_8 = {&direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, NULL, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0, &direction_enemytrafficle3_1774_8_0};
static Animation * anim_array_enemytrafficle3_1774[9] = {&anim_enemytrafficle3_1774_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemytrafficle3_1774_8};
static Animations anim_enemytrafficle3_1774 = {9, &anim_array_enemytrafficle3_1774[0]};
static bool anim_enemytrafficle3_1774_initialized;
class EnemyTrafficle3_1774 : public Active
{
public:
    EnemyTrafficle3_1774(int x, int y) : Active(x, y, EnemyTrafficle3_1774_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Trafficle 3", 17);
#endif
        this->animations = &anim_enemytrafficle3_1774;
        if (!anim_enemytrafficle3_1774_initialized) {
            anim_enemytrafficle3_1774_initialized = true;
            images_enemytrafficle3_1774_0_0[0] = get_internal_image(6828);
            images_enemytrafficle3_1774_0_0[1] = get_internal_image(6880);
            images_enemytrafficle3_1774_0_0[2] = get_internal_image(6881);
            images_enemytrafficle3_1774_0_0[3] = get_internal_image(6879);
            images_enemytrafficle3_1774_0_0[4] = get_internal_image(6883);
            images_enemytrafficle3_1774_0_0[5] = get_internal_image(6882);
            images_enemytrafficle3_1774_0_0[6] = get_internal_image(6885);
            images_enemytrafficle3_1774_0_0[7] = get_internal_image(6886);
            images_enemytrafficle3_1774_0_0[8] = get_internal_image(6884);
            images_enemytrafficle3_1774_0_16[0] = get_internal_image(6888);
            images_enemytrafficle3_1774_0_16[1] = get_internal_image(6880);
            images_enemytrafficle3_1774_0_16[2] = get_internal_image(6881);
            images_enemytrafficle3_1774_0_16[3] = get_internal_image(6879);
            images_enemytrafficle3_1774_0_16[4] = get_internal_image(6883);
            images_enemytrafficle3_1774_0_16[5] = get_internal_image(6882);
            images_enemytrafficle3_1774_0_16[6] = get_internal_image(6885);
            images_enemytrafficle3_1774_0_16[7] = get_internal_image(6886);
            images_enemytrafficle3_1774_0_16[8] = get_internal_image(6887);
            images_enemytrafficle3_1774_8_0[0] = get_internal_image(6851);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(3, 8);
        alterables->values.set(4, -1);
        alterables->values.set(5, 16);
    }
};
FrameObject * create_enemytrafficle3_1774(int x, int y)
{
    return new (Active::pool.create()) EnemyTrafficle3_1774(x, y);
}
static Image* images_breakablefloor1_1775_0_0[1];
static Direction direction_breakablefloor1_1775_0_0 = {0, 50, 50, 0, 1, images_breakablefloor1_1775_0_0, 1};
static Animation anim_breakablefloor1_1775_0 = {&direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, NULL, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0, &direction_breakablefloor1_1775_0_0};
static Animation * anim_array_breakablefloor1_1775[1] = {&anim_breakablefloor1_1775_0};
static Animations anim_breakablefloor1_1775 = {1, &anim_array_breakablefloor1_1775[0]};
static bool anim_breakablefloor1_1775_initialized;
class BreakableFloor1_1775 : public Active
{
public:
    BreakableFloor1_1775(int x, int y) : Active(x, y, BreakableFloor1_1775_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 1", 16);
#endif
        this->animations = &anim_breakablefloor1_1775;
        if (!anim_breakablefloor1_1775_initialized) {
            anim_breakablefloor1_1775_initialized = true;
            images_breakablefloor1_1775_0_0[0] = get_internal_image(3393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor1_1775(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor1_1775(x, y);
}
static Image* images_breakablefloor2_1776_0_0[1];
static Direction direction_breakablefloor2_1776_0_0 = {0, 50, 50, 0, 1, images_breakablefloor2_1776_0_0, 1};
static Animation anim_breakablefloor2_1776_0 = {&direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, NULL, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0, &direction_breakablefloor2_1776_0_0};
static Animation * anim_array_breakablefloor2_1776[1] = {&anim_breakablefloor2_1776_0};
static Animations anim_breakablefloor2_1776 = {1, &anim_array_breakablefloor2_1776[0]};
static bool anim_breakablefloor2_1776_initialized;
class BreakableFloor2_1776 : public Active
{
public:
    BreakableFloor2_1776(int x, int y) : Active(x, y, BreakableFloor2_1776_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableFloor 2", 16);
#endif
        this->animations = &anim_breakablefloor2_1776;
        if (!anim_breakablefloor2_1776_initialized) {
            anim_breakablefloor2_1776_initialized = true;
            images_breakablefloor2_1776_0_0[0] = get_internal_image(3040);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablefloor2_1776(int x, int y)
{
    return new (Active::pool.create()) BreakableFloor2_1776(x, y);
}
static Image* images_minibossufoborder_1777_0_0[1];
static Direction direction_minibossufoborder_1777_0_0 = {0, 50, 50, 0, 1, images_minibossufoborder_1777_0_0, 1};
static Animation anim_minibossufoborder_1777_0 = {&direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, NULL, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0, &direction_minibossufoborder_1777_0_0};
static Animation * anim_array_minibossufoborder_1777[1] = {&anim_minibossufoborder_1777_0};
static Animations anim_minibossufoborder_1777 = {1, &anim_array_minibossufoborder_1777[0]};
static bool anim_minibossufoborder_1777_initialized;
class MinibossUFOBorder_1777 : public Active
{
public:
    MinibossUFOBorder_1777(int x, int y) : Active(x, y, MinibossUFOBorder_1777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFOBorder", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibossufoborder_1777;
        if (!anim_minibossufoborder_1777_initialized) {
            anim_minibossufoborder_1777_initialized = true;
            images_minibossufoborder_1777_0_0[0] = get_internal_image(1135);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufoborder_1777(int x, int y)
{
    return new (Active::pool.create()) MinibossUFOBorder_1777(x, y);
}
static Image* images_minibossufo_1778_0_0[1];
static Direction direction_minibossufo_1778_0_0 = {0, 50, 50, 0, 1, images_minibossufo_1778_0_0, 1};
static Animation anim_minibossufo_1778_0 = {&direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, NULL, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0, &direction_minibossufo_1778_0_0};
static Image* images_minibossufo_1778_7_0[6];
static Direction direction_minibossufo_1778_7_0 = {0, 50, 50, 4, -1, images_minibossufo_1778_7_0, 6};
static Animation anim_minibossufo_1778_7 = {&direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, NULL, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0, &direction_minibossufo_1778_7_0};
static Image* images_minibossufo_1778_8_0[1];
static Direction direction_minibossufo_1778_8_0 = {0, 50, 50, 0, -1, images_minibossufo_1778_8_0, 1};
static Animation anim_minibossufo_1778_8 = {&direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, NULL, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0, &direction_minibossufo_1778_8_0};
static Animation * anim_array_minibossufo_1778[9] = {&anim_minibossufo_1778_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossufo_1778_7, &anim_minibossufo_1778_8};
static Animations anim_minibossufo_1778 = {9, &anim_array_minibossufo_1778[0]};
static bool anim_minibossufo_1778_initialized;
class MinibossUFO_1778 : public Active
{
public:
    MinibossUFO_1778(int x, int y) : Active(x, y, MinibossUFO_1778_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_UFO", 12);
#endif
        set_visible(false);
        this->animations = &anim_minibossufo_1778;
        if (!anim_minibossufo_1778_initialized) {
            anim_minibossufo_1778_initialized = true;
            images_minibossufo_1778_0_0[0] = get_internal_image(11179);
            images_minibossufo_1778_7_0[0] = get_internal_image(11182);
            images_minibossufo_1778_7_0[1] = get_internal_image(11182);
            images_minibossufo_1778_7_0[2] = get_internal_image(11182);
            images_minibossufo_1778_7_0[3] = get_internal_image(11182);
            images_minibossufo_1778_7_0[4] = get_internal_image(11182);
            images_minibossufo_1778_7_0[5] = get_internal_image(11183);
            images_minibossufo_1778_8_0[0] = get_internal_image(11184);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 200);
        alterables->values.set(3, -90);
    }
};
FrameObject * create_minibossufo_1778(int x, int y)
{
    return new (Active::pool.create()) MinibossUFO_1778(x, y);
}
static Image* images_minibossufo2_1779_0_0[3];
static Direction direction_minibossufo2_1779_0_0 = {0, 50, 50, 0, -1, images_minibossufo2_1779_0_0, 3};
static Animation anim_minibossufo2_1779_0 = {&direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, NULL, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0, &direction_minibossufo2_1779_0_0};
static Animation * anim_array_minibossufo2_1779[1] = {&anim_minibossufo2_1779_0};
static Animations anim_minibossufo2_1779 = {1, &anim_array_minibossufo2_1779[0]};
static bool anim_minibossufo2_1779_initialized;
class MinibossUFO2_1779 : public Active
{
public:
    MinibossUFO2_1779(int x, int y) : Active(x, y, MinibossUFO2_1779_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFO 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_minibossufo2_1779;
        if (!anim_minibossufo2_1779_initialized) {
            anim_minibossufo2_1779_initialized = true;
            images_minibossufo2_1779_0_0[0] = get_internal_image(11188);
            images_minibossufo2_1779_0_0[1] = get_internal_image(11187);
            images_minibossufo2_1779_0_0[2] = get_internal_image(11189);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossufo2_1779(int x, int y)
{
    return new (Active::pool.create()) MinibossUFO2_1779(x, y);
}
static Image* images_levelferriswheel1_1780_0_0[1];
static Direction direction_levelferriswheel1_1780_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel1_1780_0_0, 1};
static Animation anim_levelferriswheel1_1780_0 = {&direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, NULL, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0, &direction_levelferriswheel1_1780_0_0};
static Animation * anim_array_levelferriswheel1_1780[1] = {&anim_levelferriswheel1_1780_0};
static Animations anim_levelferriswheel1_1780 = {1, &anim_array_levelferriswheel1_1780[0]};
static bool anim_levelferriswheel1_1780_initialized;
class LevelFerrisWheel1_1780 : public Active
{
public:
    LevelFerrisWheel1_1780(int x, int y) : Active(x, y, LevelFerrisWheel1_1780_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 1", 19);
#endif
        this->animations = &anim_levelferriswheel1_1780;
        if (!anim_levelferriswheel1_1780_initialized) {
            anim_levelferriswheel1_1780_initialized = true;
            images_levelferriswheel1_1780_0_0[0] = get_internal_image(11087);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel1_1780(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel1_1780(x, y);
}
static Image* images_levelferriswheel2_1781_0_0[1];
static Direction direction_levelferriswheel2_1781_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel2_1781_0_0, 1};
static Animation anim_levelferriswheel2_1781_0 = {&direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, NULL, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0, &direction_levelferriswheel2_1781_0_0};
static Animation * anim_array_levelferriswheel2_1781[1] = {&anim_levelferriswheel2_1781_0};
static Animations anim_levelferriswheel2_1781 = {1, &anim_array_levelferriswheel2_1781[0]};
static bool anim_levelferriswheel2_1781_initialized;
class LevelFerrisWheel2_1781 : public Active
{
public:
    LevelFerrisWheel2_1781(int x, int y) : Active(x, y, LevelFerrisWheel2_1781_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 2", 19);
#endif
        this->animations = &anim_levelferriswheel2_1781;
        if (!anim_levelferriswheel2_1781_initialized) {
            anim_levelferriswheel2_1781_initialized = true;
            images_levelferriswheel2_1781_0_0[0] = get_internal_image(4337);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 90);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel2_1781(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel2_1781(x, y);
}
static Image* images_levelferriswheel3_1782_0_0[1];
static Direction direction_levelferriswheel3_1782_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel3_1782_0_0, 1};
static Animation anim_levelferriswheel3_1782_0 = {&direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, NULL, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0, &direction_levelferriswheel3_1782_0_0};
static Animation * anim_array_levelferriswheel3_1782[1] = {&anim_levelferriswheel3_1782_0};
static Animations anim_levelferriswheel3_1782 = {1, &anim_array_levelferriswheel3_1782[0]};
static bool anim_levelferriswheel3_1782_initialized;
class LevelFerrisWheel3_1782 : public Active
{
public:
    LevelFerrisWheel3_1782(int x, int y) : Active(x, y, LevelFerrisWheel3_1782_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 3", 19);
#endif
        this->animations = &anim_levelferriswheel3_1782;
        if (!anim_levelferriswheel3_1782_initialized) {
            anim_levelferriswheel3_1782_initialized = true;
            images_levelferriswheel3_1782_0_0[0] = get_internal_image(11088);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 180);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel3_1782(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel3_1782(x, y);
}
static Image* images_levelferriswheel4_1783_0_0[1];
static Direction direction_levelferriswheel4_1783_0_0 = {0, 50, 50, 0, 1, images_levelferriswheel4_1783_0_0, 1};
static Animation anim_levelferriswheel4_1783_0 = {&direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, NULL, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0, &direction_levelferriswheel4_1783_0_0};
static Animation * anim_array_levelferriswheel4_1783[1] = {&anim_levelferriswheel4_1783_0};
static Animations anim_levelferriswheel4_1783 = {1, &anim_array_levelferriswheel4_1783[0]};
static bool anim_levelferriswheel4_1783_initialized;
class LevelFerrisWheel4_1783 : public Active
{
public:
    LevelFerrisWheel4_1783(int x, int y) : Active(x, y, LevelFerrisWheel4_1783_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_FerrisWheel 4", 19);
#endif
        this->animations = &anim_levelferriswheel4_1783;
        if (!anim_levelferriswheel4_1783_initialized) {
            anim_levelferriswheel4_1783_initialized = true;
            images_levelferriswheel4_1783_0_0[0] = get_internal_image(3636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(1, 1);
        alterables->values.set(2, 128);
        alterables->values.set(4, 270);
        alterables->values.set(5, 1);
        alterables->values.set(6, 128);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelferriswheel4_1783(int x, int y)
{
    return new (Active::pool.create()) LevelFerrisWheel4_1783(x, y);
}
static Image* images_hazardspikesup_1784_0_0[1];
static Direction direction_hazardspikesup_1784_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_1784_0_0, 1};
static Animation anim_hazardspikesup_1784_0 = {&direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, NULL, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0, &direction_hazardspikesup_1784_0_0};
static Animation * anim_array_hazardspikesup_1784[1] = {&anim_hazardspikesup_1784_0};
static Animations anim_hazardspikesup_1784 = {1, &anim_array_hazardspikesup_1784[0]};
static bool anim_hazardspikesup_1784_initialized;
class HazardSpikesUp_1784 : public Active
{
public:
    HazardSpikesUp_1784(int x, int y) : Active(x, y, HazardSpikesUp_1784_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_1784;
        if (!anim_hazardspikesup_1784_initialized) {
            anim_hazardspikesup_1784_initialized = true;
            images_hazardspikesup_1784_0_0[0] = get_internal_image(11146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_1784(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_1784(x, y);
}
static Image* images_dragontunnelhide3_1785_0_0[1];
static Direction direction_dragontunnelhide3_1785_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide3_1785_0_0, 1};
static Animation anim_dragontunnelhide3_1785_0 = {&direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, NULL, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0, &direction_dragontunnelhide3_1785_0_0};
static Animation * anim_array_dragontunnelhide3_1785[1] = {&anim_dragontunnelhide3_1785_0};
static Animations anim_dragontunnelhide3_1785 = {1, &anim_array_dragontunnelhide3_1785[0]};
static bool anim_dragontunnelhide3_1785_initialized;
class DragonTunnelHide3_1785 : public Active
{
public:
    DragonTunnelHide3_1785(int x, int y) : Active(x, y, DragonTunnelHide3_1785_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 3", 18);
#endif
        this->animations = &anim_dragontunnelhide3_1785;
        if (!anim_dragontunnelhide3_1785_initialized) {
            anim_dragontunnelhide3_1785_initialized = true;
            images_dragontunnelhide3_1785_0_0[0] = get_internal_image(3061);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide3_1785(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide3_1785(x, y);
}
static Image* images_minibosslimiter_1786_0_0[1];
static Direction direction_minibosslimiter_1786_0_0 = {0, 50, 50, 0, 1, images_minibosslimiter_1786_0_0, 1};
static Animation anim_minibosslimiter_1786_0 = {&direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, NULL, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0, &direction_minibosslimiter_1786_0_0};
static Animation * anim_array_minibosslimiter_1786[1] = {&anim_minibosslimiter_1786_0};
static Animations anim_minibosslimiter_1786 = {1, &anim_array_minibosslimiter_1786[0]};
static bool anim_minibosslimiter_1786_initialized;
class MinibossLimiter_1786 : public Active
{
public:
    MinibossLimiter_1786(int x, int y) : Active(x, y, MinibossLimiter_1786_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Limiter", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibosslimiter_1786;
        if (!anim_minibosslimiter_1786_initialized) {
            anim_minibosslimiter_1786_initialized = true;
            images_minibosslimiter_1786_0_0[0] = get_internal_image(6478);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosslimiter_1786(int x, int y)
{
    return new (Active::pool.create()) MinibossLimiter_1786(x, y);
}
static Image* images_minibossbulldozerarm_1787_0_0[1];
static Direction direction_minibossbulldozerarm_1787_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerarm_1787_0_0, 1};
static Image* images_minibossbulldozerarm_1787_0_16[1];
static Direction direction_minibossbulldozerarm_1787_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerarm_1787_0_16, 1};
static Animation anim_minibossbulldozerarm_1787_0 = {&direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, NULL, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, &direction_minibossbulldozerarm_1787_0_16, NULL, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0, &direction_minibossbulldozerarm_1787_0_0};
static Animation * anim_array_minibossbulldozerarm_1787[1] = {&anim_minibossbulldozerarm_1787_0};
static Animations anim_minibossbulldozerarm_1787 = {1, &anim_array_minibossbulldozerarm_1787[0]};
static bool anim_minibossbulldozerarm_1787_initialized;
class MinibossBulldozerArm_1787 : public Active
{
public:
    MinibossBulldozerArm_1787(int x, int y) : Active(x, y, MinibossBulldozerArm_1787_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerArm", 21);
#endif
        this->animations = &anim_minibossbulldozerarm_1787;
        if (!anim_minibossbulldozerarm_1787_initialized) {
            anim_minibossbulldozerarm_1787_initialized = true;
            images_minibossbulldozerarm_1787_0_0[0] = get_internal_image(11174);
            images_minibossbulldozerarm_1787_0_16[0] = get_internal_image(11173);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerarm_1787(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerArm_1787(x, y);
}
static Image* images_minibossbulldozerwheel1_1788_0_16[1];
static Direction direction_minibossbulldozerwheel1_1788_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerwheel1_1788_0_16, 1};
static Animation anim_minibossbulldozerwheel1_1788_0 = {NULL, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16, &direction_minibossbulldozerwheel1_1788_0_16};
static Animation * anim_array_minibossbulldozerwheel1_1788[1] = {&anim_minibossbulldozerwheel1_1788_0};
static Animations anim_minibossbulldozerwheel1_1788 = {1, &anim_array_minibossbulldozerwheel1_1788[0]};
static bool anim_minibossbulldozerwheel1_1788_initialized;
class MinibossBulldozerWheel1_1788 : public Active
{
public:
    MinibossBulldozerWheel1_1788(int x, int y) : Active(x, y, MinibossBulldozerWheel1_1788_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerWheel 1", 25);
#endif
        this->animations = &anim_minibossbulldozerwheel1_1788;
        if (!anim_minibossbulldozerwheel1_1788_initialized) {
            anim_minibossbulldozerwheel1_1788_initialized = true;
            images_minibossbulldozerwheel1_1788_0_16[0] = get_internal_image(11192);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerwheel1_1788(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerWheel1_1788(x, y);
}
static Image* images_minibossbulldozerwheel2_1789_0_16[1];
static Direction direction_minibossbulldozerwheel2_1789_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerwheel2_1789_0_16, 1};
static Animation anim_minibossbulldozerwheel2_1789_0 = {NULL, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16, &direction_minibossbulldozerwheel2_1789_0_16};
static Animation * anim_array_minibossbulldozerwheel2_1789[1] = {&anim_minibossbulldozerwheel2_1789_0};
static Animations anim_minibossbulldozerwheel2_1789 = {1, &anim_array_minibossbulldozerwheel2_1789[0]};
static bool anim_minibossbulldozerwheel2_1789_initialized;
class MinibossBulldozerWheel2_1789 : public Active
{
public:
    MinibossBulldozerWheel2_1789(int x, int y) : Active(x, y, MinibossBulldozerWheel2_1789_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerWheel 2", 25);
#endif
        this->animations = &anim_minibossbulldozerwheel2_1789;
        if (!anim_minibossbulldozerwheel2_1789_initialized) {
            anim_minibossbulldozerwheel2_1789_initialized = true;
            images_minibossbulldozerwheel2_1789_0_16[0] = get_internal_image(11193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerwheel2_1789(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerWheel2_1789(x, y);
}
static Image* images_minibossbulldozerclaw_1790_0_0[1];
static Direction direction_minibossbulldozerclaw_1790_0_0 = {0, 100, 100, 0, 1, images_minibossbulldozerclaw_1790_0_0, 1};
static Image* images_minibossbulldozerclaw_1790_0_16[1];
static Direction direction_minibossbulldozerclaw_1790_0_16 = {16, 100, 100, 0, 1, images_minibossbulldozerclaw_1790_0_16, 1};
static Animation anim_minibossbulldozerclaw_1790_0 = {&direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, NULL, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, &direction_minibossbulldozerclaw_1790_0_16, NULL, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0, &direction_minibossbulldozerclaw_1790_0_0};
static Animation * anim_array_minibossbulldozerclaw_1790[1] = {&anim_minibossbulldozerclaw_1790_0};
static Animations anim_minibossbulldozerclaw_1790 = {1, &anim_array_minibossbulldozerclaw_1790[0]};
static bool anim_minibossbulldozerclaw_1790_initialized;
class MinibossBulldozerClaw_1790 : public Active
{
public:
    MinibossBulldozerClaw_1790(int x, int y) : Active(x, y, MinibossBulldozerClaw_1790_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerClaw", 22);
#endif
        this->animations = &anim_minibossbulldozerclaw_1790;
        if (!anim_minibossbulldozerclaw_1790_initialized) {
            anim_minibossbulldozerclaw_1790_initialized = true;
            images_minibossbulldozerclaw_1790_0_0[0] = get_internal_image(11175);
            images_minibossbulldozerclaw_1790_0_16[0] = get_internal_image(11178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerclaw_1790(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerClaw_1790(x, y);
}
static Image* images_minibossbulldozerhitbox_1791_0_0[1];
static Direction direction_minibossbulldozerhitbox_1791_0_0 = {0, 50, 50, 0, 1, images_minibossbulldozerhitbox_1791_0_0, 1};
static Image* images_minibossbulldozerhitbox_1791_0_16[1];
static Direction direction_minibossbulldozerhitbox_1791_0_16 = {16, 50, 50, 0, 1, images_minibossbulldozerhitbox_1791_0_16, 1};
static Animation anim_minibossbulldozerhitbox_1791_0 = {&direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, NULL, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, &direction_minibossbulldozerhitbox_1791_0_16, NULL, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0, &direction_minibossbulldozerhitbox_1791_0_0};
static Image* images_minibossbulldozerhitbox_1791_8_0[1];
static Direction direction_minibossbulldozerhitbox_1791_8_0 = {0, 50, 50, 0, -1, images_minibossbulldozerhitbox_1791_8_0, 1};
static Image* images_minibossbulldozerhitbox_1791_8_16[1];
static Direction direction_minibossbulldozerhitbox_1791_8_16 = {16, 50, 50, 0, -1, images_minibossbulldozerhitbox_1791_8_16, 1};
static Animation anim_minibossbulldozerhitbox_1791_8 = {&direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, NULL, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, &direction_minibossbulldozerhitbox_1791_8_16, NULL, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0, &direction_minibossbulldozerhitbox_1791_8_0};
static Animation * anim_array_minibossbulldozerhitbox_1791[9] = {&anim_minibossbulldozerhitbox_1791_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossbulldozerhitbox_1791_8};
static Animations anim_minibossbulldozerhitbox_1791 = {9, &anim_array_minibossbulldozerhitbox_1791[0]};
static bool anim_minibossbulldozerhitbox_1791_initialized;
class MinibossBulldozerHitbox_1791 : public Active
{
public:
    MinibossBulldozerHitbox_1791(int x, int y) : Active(x, y, MinibossBulldozerHitbox_1791_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_BulldozerHitbox", 24);
#endif
        set_visible(false);
        this->animations = &anim_minibossbulldozerhitbox_1791;
        if (!anim_minibossbulldozerhitbox_1791_initialized) {
            anim_minibossbulldozerhitbox_1791_initialized = true;
            images_minibossbulldozerhitbox_1791_0_0[0] = get_internal_image(6532);
            images_minibossbulldozerhitbox_1791_0_16[0] = get_internal_image(1603);
            images_minibossbulldozerhitbox_1791_8_0[0] = get_internal_image(6655);
            images_minibossbulldozerhitbox_1791_8_16[0] = get_internal_image(6656);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossbulldozerhitbox_1791(int x, int y)
{
    return new (Active::pool.create()) MinibossBulldozerHitbox_1791(x, y);
}
static Image* images_dragontunnelhide1_1792_0_0[1];
static Direction direction_dragontunnelhide1_1792_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide1_1792_0_0, 1};
static Animation anim_dragontunnelhide1_1792_0 = {&direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, NULL, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0, &direction_dragontunnelhide1_1792_0_0};
static Animation * anim_array_dragontunnelhide1_1792[1] = {&anim_dragontunnelhide1_1792_0};
static Animations anim_dragontunnelhide1_1792 = {1, &anim_array_dragontunnelhide1_1792[0]};
static bool anim_dragontunnelhide1_1792_initialized;
class DragonTunnelHide1_1792 : public Active
{
public:
    DragonTunnelHide1_1792(int x, int y) : Active(x, y, DragonTunnelHide1_1792_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 1", 18);
#endif
        this->animations = &anim_dragontunnelhide1_1792;
        if (!anim_dragontunnelhide1_1792_initialized) {
            anim_dragontunnelhide1_1792_initialized = true;
            images_dragontunnelhide1_1792_0_0[0] = get_internal_image(11069);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide1_1792(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide1_1792(x, y);
}
static Image* images_lamppostfront_1793_0_0[1];
static Direction direction_lamppostfront_1793_0_0 = {0, 50, 50, 0, 1, images_lamppostfront_1793_0_0, 1};
static Animation anim_lamppostfront_1793_0 = {&direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, NULL, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0, &direction_lamppostfront_1793_0_0};
static Image* images_lamppostfront_1793_8_0[1];
static Direction direction_lamppostfront_1793_8_0 = {0, 50, 50, 0, -1, images_lamppostfront_1793_8_0, 1};
static Animation anim_lamppostfront_1793_8 = {&direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, NULL, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0, &direction_lamppostfront_1793_8_0};
static Animation * anim_array_lamppostfront_1793[9] = {&anim_lamppostfront_1793_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lamppostfront_1793_8};
static Animations anim_lamppostfront_1793 = {9, &anim_array_lamppostfront_1793[0]};
static bool anim_lamppostfront_1793_initialized;
class LamppostFront_1793 : public Active
{
public:
    LamppostFront_1793(int x, int y) : Active(x, y, LamppostFront_1793_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Lamppost_Front", 14);
#endif
        this->animations = &anim_lamppostfront_1793;
        if (!anim_lamppostfront_1793_initialized) {
            anim_lamppostfront_1793_initialized = true;
            images_lamppostfront_1793_0_0[0] = get_internal_image(3503);
            images_lamppostfront_1793_8_0[0] = get_internal_image(11102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_lamppostfront_1793(int x, int y)
{
    return new (Active::pool.create()) LamppostFront_1793(x, y);
}
static Image* images_objectchair_1794_0_0[1];
static Direction direction_objectchair_1794_0_0 = {0, 50, 50, 0, 1, images_objectchair_1794_0_0, 1};
static Animation anim_objectchair_1794_0 = {&direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, NULL, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0, &direction_objectchair_1794_0_0};
static Animation * anim_array_objectchair_1794[1] = {&anim_objectchair_1794_0};
static Animations anim_objectchair_1794 = {1, &anim_array_objectchair_1794[0]};
static bool anim_objectchair_1794_initialized;
class ObjectChair_1794 : public Active
{
public:
    ObjectChair_1794(int x, int y) : Active(x, y, ObjectChair_1794_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_1794;
        if (!anim_objectchair_1794_initialized) {
            anim_objectchair_1794_initialized = true;
            images_objectchair_1794_0_0[0] = get_internal_image(3397);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_1794(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_1794(x, y);
}
static Image* images_gimmickdragontunnelmask1_1795_0_0[9];
static Direction direction_gimmickdragontunnelmask1_1795_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnelmask1_1795_0_0, 9};
static Animation anim_gimmickdragontunnelmask1_1795_0 = {&direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, NULL, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0, &direction_gimmickdragontunnelmask1_1795_0_0};
static Animation * anim_array_gimmickdragontunnelmask1_1795[1] = {&anim_gimmickdragontunnelmask1_1795_0};
static Animations anim_gimmickdragontunnelmask1_1795 = {1, &anim_array_gimmickdragontunnelmask1_1795[0]};
static bool anim_gimmickdragontunnelmask1_1795_initialized;
class GimmickDragonTunnelMask1_1795 : public Active
{
public:
    GimmickDragonTunnelMask1_1795(int x, int y) : Active(x, y, GimmickDragonTunnelMask1_1795_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelMask 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickdragontunnelmask1_1795;
        if (!anim_gimmickdragontunnelmask1_1795_initialized) {
            anim_gimmickdragontunnelmask1_1795_initialized = true;
            images_gimmickdragontunnelmask1_1795_0_0[0] = get_internal_image(806);
            images_gimmickdragontunnelmask1_1795_0_0[1] = get_internal_image(808);
            images_gimmickdragontunnelmask1_1795_0_0[2] = get_internal_image(809);
            images_gimmickdragontunnelmask1_1795_0_0[3] = get_internal_image(810);
            images_gimmickdragontunnelmask1_1795_0_0[4] = get_internal_image(811);
            images_gimmickdragontunnelmask1_1795_0_0[5] = get_internal_image(812);
            images_gimmickdragontunnelmask1_1795_0_0[6] = get_internal_image(813);
            images_gimmickdragontunnelmask1_1795_0_0[7] = get_internal_image(814);
            images_gimmickdragontunnelmask1_1795_0_0[8] = get_internal_image(815);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelmask1_1795(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelMask1_1795(x, y);
}
static Image* images_gimmickdragontunnelmask2_1796_0_0[9];
static Direction direction_gimmickdragontunnelmask2_1796_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnelmask2_1796_0_0, 9};
static Animation anim_gimmickdragontunnelmask2_1796_0 = {&direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, NULL, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0, &direction_gimmickdragontunnelmask2_1796_0_0};
static Animation * anim_array_gimmickdragontunnelmask2_1796[1] = {&anim_gimmickdragontunnelmask2_1796_0};
static Animations anim_gimmickdragontunnelmask2_1796 = {1, &anim_array_gimmickdragontunnelmask2_1796[0]};
static bool anim_gimmickdragontunnelmask2_1796_initialized;
class GimmickDragonTunnelMask2_1796 : public Active
{
public:
    GimmickDragonTunnelMask2_1796(int x, int y) : Active(x, y, GimmickDragonTunnelMask2_1796_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnelMask 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickdragontunnelmask2_1796;
        if (!anim_gimmickdragontunnelmask2_1796_initialized) {
            anim_gimmickdragontunnelmask2_1796_initialized = true;
            images_gimmickdragontunnelmask2_1796_0_0[0] = get_internal_image(816);
            images_gimmickdragontunnelmask2_1796_0_0[1] = get_internal_image(817);
            images_gimmickdragontunnelmask2_1796_0_0[2] = get_internal_image(818);
            images_gimmickdragontunnelmask2_1796_0_0[3] = get_internal_image(819);
            images_gimmickdragontunnelmask2_1796_0_0[4] = get_internal_image(820);
            images_gimmickdragontunnelmask2_1796_0_0[5] = get_internal_image(821);
            images_gimmickdragontunnelmask2_1796_0_0[6] = get_internal_image(822);
            images_gimmickdragontunnelmask2_1796_0_0[7] = get_internal_image(823);
            images_gimmickdragontunnelmask2_1796_0_0[8] = get_internal_image(824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdragontunnelmask2_1796(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnelMask2_1796(x, y);
}
static Image* images_enemycoilhead_1797_0_0[1];
static Direction direction_enemycoilhead_1797_0_0 = {0, 50, 50, 0, 1, images_enemycoilhead_1797_0_0, 1};
static Animation anim_enemycoilhead_1797_0 = {&direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, NULL, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0, &direction_enemycoilhead_1797_0_0};
static Image* images_enemycoilhead_1797_7_0[4];
static Direction direction_enemycoilhead_1797_7_0 = {0, 75, 75, 0, 10, images_enemycoilhead_1797_7_0, 4};
static Animation anim_enemycoilhead_1797_7 = {&direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, NULL, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0, &direction_enemycoilhead_1797_7_0};
static Image* images_enemycoilhead_1797_8_0[4];
static Direction direction_enemycoilhead_1797_8_0 = {0, 50, 50, 0, 3, images_enemycoilhead_1797_8_0, 4};
static Animation anim_enemycoilhead_1797_8 = {&direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, NULL, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0, &direction_enemycoilhead_1797_8_0};
static Image* images_enemycoilhead_1797_10_0[4];
static Direction direction_enemycoilhead_1797_10_0 = {0, 25, 25, 0, 1, images_enemycoilhead_1797_10_0, 4};
static Animation anim_enemycoilhead_1797_10 = {&direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, NULL, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0, &direction_enemycoilhead_1797_10_0};
static Image* images_enemycoilhead_1797_11_0[1];
static Direction direction_enemycoilhead_1797_11_0 = {0, 50, 50, 0, -1, images_enemycoilhead_1797_11_0, 1};
static Animation anim_enemycoilhead_1797_11 = {&direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, NULL, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0, &direction_enemycoilhead_1797_11_0};
static Animation * anim_array_enemycoilhead_1797[12] = {&anim_enemycoilhead_1797_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemycoilhead_1797_7, &anim_enemycoilhead_1797_8, NULL, &anim_enemycoilhead_1797_10, &anim_enemycoilhead_1797_11};
static Animations anim_enemycoilhead_1797 = {12, &anim_array_enemycoilhead_1797[0]};
static bool anim_enemycoilhead_1797_initialized;
class EnemyCoilHead_1797 : public Active
{
public:
    EnemyCoilHead_1797(int x, int y) : Active(x, y, EnemyCoilHead_1797_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_CoilHead", 14);
#endif
        this->animations = &anim_enemycoilhead_1797;
        if (!anim_enemycoilhead_1797_initialized) {
            anim_enemycoilhead_1797_initialized = true;
            images_enemycoilhead_1797_0_0[0] = get_internal_image(993);
            images_enemycoilhead_1797_7_0[0] = get_internal_image(1017);
            images_enemycoilhead_1797_7_0[1] = get_internal_image(994);
            images_enemycoilhead_1797_7_0[2] = get_internal_image(1016);
            images_enemycoilhead_1797_7_0[3] = get_internal_image(1015);
            images_enemycoilhead_1797_8_0[0] = get_internal_image(995);
            images_enemycoilhead_1797_8_0[1] = get_internal_image(993);
            images_enemycoilhead_1797_8_0[2] = get_internal_image(1009);
            images_enemycoilhead_1797_8_0[3] = get_internal_image(995);
            images_enemycoilhead_1797_10_0[0] = get_internal_image(994);
            images_enemycoilhead_1797_10_0[1] = get_internal_image(1017);
            images_enemycoilhead_1797_10_0[2] = get_internal_image(1009);
            images_enemycoilhead_1797_10_0[3] = get_internal_image(995);
            images_enemycoilhead_1797_11_0[0] = get_internal_image(996);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_enemycoilhead_1797(int x, int y)
{
    return new (Active::pool.create()) EnemyCoilHead_1797(x, y);
}
class FNRailing_1799 : public Backdrop
{
public:
    FNRailing_1799(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Railing", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_RAILING
        manager.frame->back_instances[BACK_ID_FN_RAILING].push_back(this);
#endif
        image = get_internal_image(4377);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnrailing_1799(int x, int y)
{
    return new (Backdrop::pool.create()) FNRailing_1799(x, y);
}
class FNRailingSlope_1800 : public Backdrop
{
public:
    FNRailingSlope_1800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_RailingSlope", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_RAILINGSLOPE
        manager.frame->back_instances[BACK_ID_FN_RAILINGSLOPE].push_back(this);
#endif
        image = get_internal_image(4378);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnrailingslope_1800(int x, int y)
{
    return new (Backdrop::pool.create()) FNRailingSlope_1800(x, y);
}
class LevelParallaxPiece5_1801 : public SystemBox
{
public:
    LevelParallaxPiece5_1801(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_1801_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 380;
        height = 460;
        image = get_internal_image(3601);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_1801(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_1801(x, y);
}
static Image* images_enemyflare_1802_0_0[4];
static Direction direction_enemyflare_1802_0_0 = {0, 50, 50, 0, -1, images_enemyflare_1802_0_0, 4};
static Animation anim_enemyflare_1802_0 = {&direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, NULL, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0, &direction_enemyflare_1802_0_0};
static Image* images_enemyflare_1802_7_0[4];
static Direction direction_enemyflare_1802_7_0 = {0, 50, 50, 0, -1, images_enemyflare_1802_7_0, 4};
static Animation anim_enemyflare_1802_7 = {&direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, NULL, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0, &direction_enemyflare_1802_7_0};
static Image* images_enemyflare_1802_8_0[1];
static Direction direction_enemyflare_1802_8_0 = {0, 50, 50, 0, -1, images_enemyflare_1802_8_0, 1};
static Animation anim_enemyflare_1802_8 = {&direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, NULL, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0, &direction_enemyflare_1802_8_0};
static Animation * anim_array_enemyflare_1802[9] = {&anim_enemyflare_1802_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyflare_1802_7, &anim_enemyflare_1802_8};
static Animations anim_enemyflare_1802 = {9, &anim_array_enemyflare_1802[0]};
static bool anim_enemyflare_1802_initialized;
class EnemyFlare_1802 : public Active
{
public:
    EnemyFlare_1802(int x, int y) : Active(x, y, EnemyFlare_1802_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Flare", 11);
#endif
        this->animations = &anim_enemyflare_1802;
        if (!anim_enemyflare_1802_initialized) {
            anim_enemyflare_1802_initialized = true;
            images_enemyflare_1802_0_0[0] = get_internal_image(6991);
            images_enemyflare_1802_0_0[1] = get_internal_image(6997);
            images_enemyflare_1802_0_0[2] = get_internal_image(6995);
            images_enemyflare_1802_0_0[3] = get_internal_image(6997);
            images_enemyflare_1802_7_0[0] = get_internal_image(6992);
            images_enemyflare_1802_7_0[1] = get_internal_image(6985);
            images_enemyflare_1802_7_0[2] = get_internal_image(6993);
            images_enemyflare_1802_7_0[3] = get_internal_image(6985);
            images_enemyflare_1802_8_0[0] = get_internal_image(6990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_enemyflare_1802(int x, int y)
{
    return new (Active::pool.create()) EnemyFlare_1802(x, y);
}
static Image* images_effectflareburst_1803_4_0[7];
static Direction direction_effectflareburst_1803_4_0 = {0, 50, 50, 0, 1, images_effectflareburst_1803_4_0, 7};
static Animation anim_effectflareburst_1803_4 = {&direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, NULL, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0, &direction_effectflareburst_1803_4_0};
static Animation * anim_array_effectflareburst_1803[5] = {NULL, NULL, NULL, NULL, &anim_effectflareburst_1803_4};
static Animations anim_effectflareburst_1803 = {5, &anim_array_effectflareburst_1803[0]};
static bool anim_effectflareburst_1803_initialized;
class EffectFlareBurst_1803 : public Active
{
public:
    EffectFlareBurst_1803(int x, int y) : Active(x, y, EffectFlareBurst_1803_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_FlareBurst", 17);
#endif
        this->animations = &anim_effectflareburst_1803;
        if (!anim_effectflareburst_1803_initialized) {
            anim_effectflareburst_1803_initialized = true;
            images_effectflareburst_1803_4_0[0] = get_internal_image(7008);
            images_effectflareburst_1803_4_0[1] = get_internal_image(7009);
            images_effectflareburst_1803_4_0[2] = get_internal_image(7013);
            images_effectflareburst_1803_4_0[3] = get_internal_image(6986);
            images_effectflareburst_1803_4_0[4] = get_internal_image(6988);
            images_effectflareburst_1803_4_0[5] = get_internal_image(6989);
            images_effectflareburst_1803_4_0[6] = get_internal_image(7010);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectflareburst_1803(int x, int y)
{
    return new (Active::pool.create()) EffectFlareBurst_1803(x, y);
}
class Railroad2_1804 : public QuickBackdrop
{
public:
    Railroad2_1804(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Railroad 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 7168;
        height = 256;
        image = get_internal_image(7483);
        outline = 0;
    }
};
FrameObject * create_railroad2_1804(int x, int y)
{
    return new (QuickBackdrop::pool.create()) Railroad2_1804(x, y);
}
class Railroad1_1805 : public QuickBackdrop
{
public:
    Railroad1_1805(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Railroad 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 7168;
        height = 64;
        image = get_internal_image(6890);
        outline = 0;
    }
};
FrameObject * create_railroad1_1805(int x, int y)
{
    return new (QuickBackdrop::pool.create()) Railroad1_1805(x, y);
}
class LevelTrollyCar_1806 : public SystemBox
{
public:
    LevelTrollyCar_1806(int x, int y) : SystemBox(x, y, LevelTrollyCar_1806_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCar", 15);
#endif
        flags |= BACKGROUND;
        width = 430;
        height = 128;
        image = get_internal_image(6897);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_leveltrollycar_1806(int x, int y)
{
    return new (SystemBox::pool.create()) LevelTrollyCar_1806(x, y);
}
static Image* images_leveltrollycarlight_1807_0_0[1];
static Direction direction_leveltrollycarlight_1807_0_0 = {0, 50, 50, 0, 1, images_leveltrollycarlight_1807_0_0, 1};
static Animation anim_leveltrollycarlight_1807_0 = {&direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, NULL, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0, &direction_leveltrollycarlight_1807_0_0};
static Animation * anim_array_leveltrollycarlight_1807[1] = {&anim_leveltrollycarlight_1807_0};
static Animations anim_leveltrollycarlight_1807 = {1, &anim_array_leveltrollycarlight_1807[0]};
static bool anim_leveltrollycarlight_1807_initialized;
class LevelTrollyCarLight_1807 : public Active
{
public:
    LevelTrollyCarLight_1807(int x, int y) : Active(x, y, LevelTrollyCarLight_1807_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCarLight", 20);
#endif
        this->animations = &anim_leveltrollycarlight_1807;
        if (!anim_leveltrollycarlight_1807_initialized) {
            anim_leveltrollycarlight_1807_initialized = true;
            images_leveltrollycarlight_1807_0_0[0] = get_internal_image(62);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_leveltrollycarlight_1807(int x, int y)
{
    return new (Active::pool.create()) LevelTrollyCarLight_1807(x, y);
}
static Image* images_leveltrollycarlight2_1808_0_0[1];
static Direction direction_leveltrollycarlight2_1808_0_0 = {0, 50, 50, 0, 1, images_leveltrollycarlight2_1808_0_0, 1};
static Animation anim_leveltrollycarlight2_1808_0 = {&direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, NULL, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0, &direction_leveltrollycarlight2_1808_0_0};
static Animation * anim_array_leveltrollycarlight2_1808[1] = {&anim_leveltrollycarlight2_1808_0};
static Animations anim_leveltrollycarlight2_1808 = {1, &anim_array_leveltrollycarlight2_1808[0]};
static bool anim_leveltrollycarlight2_1808_initialized;
class LevelTrollyCarLight2_1808 : public Active
{
public:
    LevelTrollyCarLight2_1808(int x, int y) : Active(x, y, LevelTrollyCarLight2_1808_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_TrollyCarLight 2", 22);
#endif
        this->animations = &anim_leveltrollycarlight2_1808;
        if (!anim_leveltrollycarlight2_1808_initialized) {
            anim_leveltrollycarlight2_1808_initialized = true;
            images_leveltrollycarlight2_1808_0_0[0] = get_internal_image(2606);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_leveltrollycarlight2_1808(int x, int y)
{
    return new (Active::pool.create()) LevelTrollyCarLight2_1808(x, y);
}
