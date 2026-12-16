#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class TBLongRailing3_2712 : public Backdrop
{
public:
    TBLongRailing3_2712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING_3
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING_3].push_back(this);
#endif
        image = get_internal_image(11278);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing3_2712(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing3_2712(x, y);
}
class TBSwitchpadRight_2713 : public Backdrop
{
public:
    TBSwitchpadRight_2713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadRight", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADRIGHT
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADRIGHT].push_back(this);
#endif
        image = get_internal_image(4095);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadright_2713(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadRight_2713(x, y);
}
class TBSwitchpadFloor_2714 : public Backdrop
{
public:
    TBSwitchpadFloor_2714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadFloor", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADFLOOR
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADFLOOR].push_back(this);
#endif
        image = get_internal_image(12206);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadfloor_2714(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadFloor_2714(x, y);
}
class TBSwitchpadLeft_2715 : public Backdrop
{
public:
    TBSwitchpadLeft_2715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SwitchpadLeft", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SWITCHPADLEFT
        manager.frame->back_instances[BACK_ID_TB_SWITCHPADLEFT].push_back(this);
#endif
        image = get_internal_image(4944);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbswitchpadleft_2715(int x, int y)
{
    return new (Backdrop::pool.create()) TBSwitchpadLeft_2715(x, y);
}
class TBWall9_2716 : public Backdrop
{
public:
    TBWall9_2716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_9
        manager.frame->back_instances[BACK_ID_TB_WALL_9].push_back(this);
#endif
        image = get_internal_image(1166);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall9_2716(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall9_2716(x, y);
}
class TBWall10_2717 : public Backdrop
{
public:
    TBWall10_2717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_10
        manager.frame->back_instances[BACK_ID_TB_WALL_10].push_back(this);
#endif
        image = get_internal_image(1187);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall10_2717(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall10_2717(x, y);
}
class TBWall13_2718 : public Backdrop
{
public:
    TBWall13_2718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 13", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_13
        manager.frame->back_instances[BACK_ID_TB_WALL_13].push_back(this);
#endif
        image = get_internal_image(11274);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall13_2718(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall13_2718(x, y);
}
class TBWall11_2719 : public Backdrop
{
public:
    TBWall11_2719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_11
        manager.frame->back_instances[BACK_ID_TB_WALL_11].push_back(this);
#endif
        image = get_internal_image(1200);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall11_2719(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall11_2719(x, y);
}
class TBWall15_2720 : public Backdrop
{
public:
    TBWall15_2720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 15", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_15
        manager.frame->back_instances[BACK_ID_TB_WALL_15].push_back(this);
#endif
        image = get_internal_image(11244);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall15_2720(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall15_2720(x, y);
}
class TBWall12_2721 : public Backdrop
{
public:
    TBWall12_2721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_12
        manager.frame->back_instances[BACK_ID_TB_WALL_12].push_back(this);
#endif
        image = get_internal_image(11273);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall12_2721(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall12_2721(x, y);
}
class TBWall16_2722 : public Backdrop
{
public:
    TBWall16_2722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 16", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_16
        manager.frame->back_instances[BACK_ID_TB_WALL_16].push_back(this);
#endif
        image = get_internal_image(11276);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall16_2722(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall16_2722(x, y);
}
class TBWall19_2723 : public Backdrop
{
public:
    TBWall19_2723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 19", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_19
        manager.frame->back_instances[BACK_ID_TB_WALL_19].push_back(this);
#endif
        image = get_internal_image(6773);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall19_2723(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall19_2723(x, y);
}
class TBWall22_2724 : public Backdrop
{
public:
    TBWall22_2724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 22", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_22
        manager.frame->back_instances[BACK_ID_TB_WALL_22].push_back(this);
#endif
        image = get_internal_image(11275);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall22_2724(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall22_2724(x, y);
}
class TBWall20_2725 : public Backdrop
{
public:
    TBWall20_2725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_20
        manager.frame->back_instances[BACK_ID_TB_WALL_20].push_back(this);
#endif
        image = get_internal_image(11248);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall20_2725(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall20_2725(x, y);
}
class TBWall21_2726 : public Backdrop
{
public:
    TBWall21_2726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_21
        manager.frame->back_instances[BACK_ID_TB_WALL_21].push_back(this);
#endif
        image = get_internal_image(11271);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall21_2726(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall21_2726(x, y);
}
class TBWall17_2727 : public Backdrop
{
public:
    TBWall17_2727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 17", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_17
        manager.frame->back_instances[BACK_ID_TB_WALL_17].push_back(this);
#endif
        image = get_internal_image(548);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall17_2727(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall17_2727(x, y);
}
class TBWall23_2728 : public Backdrop
{
public:
    TBWall23_2728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 23", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_23
        manager.frame->back_instances[BACK_ID_TB_WALL_23].push_back(this);
#endif
        image = get_internal_image(11282);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall23_2728(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall23_2728(x, y);
}
class TBLongRailing_2729 : public Backdrop
{
public:
    TBLongRailing_2729(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING].push_back(this);
#endif
        image = get_internal_image(1185);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing_2729(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing_2729(x, y);
}
static Image* images_objectexplosiveblock_2730_0_0[1];
static Direction direction_objectexplosiveblock_2730_0_0 = {0, 100, 100, 0, 1, images_objectexplosiveblock_2730_0_0, 1};
static Animation anim_objectexplosiveblock_2730_0 = {&direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, NULL, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0, &direction_objectexplosiveblock_2730_0_0};
static Animation * anim_array_objectexplosiveblock_2730[1] = {&anim_objectexplosiveblock_2730_0};
static Animations anim_objectexplosiveblock_2730 = {1, &anim_array_objectexplosiveblock_2730[0]};
static bool anim_objectexplosiveblock_2730_initialized;
class ObjectExplosiveBlock_2730 : public Active
{
public:
    ObjectExplosiveBlock_2730(int x, int y) : Active(x, y, ObjectExplosiveBlock_2730_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_ExplosiveBlock", 21);
#endif
        this->animations = &anim_objectexplosiveblock_2730;
        if (!anim_objectexplosiveblock_2730_initialized) {
            anim_objectexplosiveblock_2730_initialized = true;
            images_objectexplosiveblock_2730_0_0[0] = get_internal_image(10964);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectexplosiveblock_2730(int x, int y)
{
    return new (Active::pool.create()) ObjectExplosiveBlock_2730(x, y);
}
static Image* images_hazardlavafallwarning_2731_0_0[1];
static Direction direction_hazardlavafallwarning_2731_0_0 = {0, 50, 50, 0, 1, images_hazardlavafallwarning_2731_0_0, 1};
static Image* images_hazardlavafallwarning_2731_0_1[4];
static Direction direction_hazardlavafallwarning_2731_0_1 = {1, 25, 25, 0, -1, images_hazardlavafallwarning_2731_0_1, 4};
static Animation anim_hazardlavafallwarning_2731_0 = {&direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_1, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0, &direction_hazardlavafallwarning_2731_0_0};
static Animation * anim_array_hazardlavafallwarning_2731[1] = {&anim_hazardlavafallwarning_2731_0};
static Animations anim_hazardlavafallwarning_2731 = {1, &anim_array_hazardlavafallwarning_2731[0]};
static bool anim_hazardlavafallwarning_2731_initialized;
class HazardLavaFallWarning_2731 : public Active
{
public:
    HazardLavaFallWarning_2731(int x, int y) : Active(x, y, HazardLavaFallWarning_2731_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFallWarning", 22);
#endif
        this->animations = &anim_hazardlavafallwarning_2731;
        if (!anim_hazardlavafallwarning_2731_initialized) {
            anim_hazardlavafallwarning_2731_initialized = true;
            images_hazardlavafallwarning_2731_0_0[0] = get_internal_image(12103);
            images_hazardlavafallwarning_2731_0_1[0] = get_internal_image(12102);
            images_hazardlavafallwarning_2731_0_1[1] = get_internal_image(12131);
            images_hazardlavafallwarning_2731_0_1[2] = get_internal_image(12105);
            images_hazardlavafallwarning_2731_0_1[3] = get_internal_image(12101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafallwarning_2731(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFallWarning_2731(x, y);
}
static Image* images_enemyseeker3_2732_0_0[1];
static Direction direction_enemyseeker3_2732_0_0 = {0, 50, 50, 0, 1, images_enemyseeker3_2732_0_0, 1};
static Animation anim_enemyseeker3_2732_0 = {&direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, NULL, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0, &direction_enemyseeker3_2732_0_0};
static Animation * anim_array_enemyseeker3_2732[1] = {&anim_enemyseeker3_2732_0};
static Animations anim_enemyseeker3_2732 = {1, &anim_array_enemyseeker3_2732[0]};
static bool anim_enemyseeker3_2732_initialized;
class EnemySeeker3_2732 : public Active
{
public:
    EnemySeeker3_2732(int x, int y) : Active(x, y, EnemySeeker3_2732_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker 3", 14);
#endif
        this->animations = &anim_enemyseeker3_2732;
        if (!anim_enemyseeker3_2732_initialized) {
            anim_enemyseeker3_2732_initialized = true;
            images_enemyseeker3_2732_0_0[0] = get_internal_image(6535);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyseeker3_2732(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker3_2732(x, y);
}
static Image* images_enemyseeker2_2733_0_0[1];
static Direction direction_enemyseeker2_2733_0_0 = {0, 50, 50, 0, 1, images_enemyseeker2_2733_0_0, 1};
static Animation anim_enemyseeker2_2733_0 = {&direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, NULL, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0, &direction_enemyseeker2_2733_0_0};
static Animation * anim_array_enemyseeker2_2733[1] = {&anim_enemyseeker2_2733_0};
static Animations anim_enemyseeker2_2733 = {1, &anim_array_enemyseeker2_2733[0]};
static bool anim_enemyseeker2_2733_initialized;
class EnemySeeker2_2733 : public Active
{
public:
    EnemySeeker2_2733(int x, int y) : Active(x, y, EnemySeeker2_2733_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker 2", 14);
#endif
        this->animations = &anim_enemyseeker2_2733;
        if (!anim_enemyseeker2_2733_initialized) {
            anim_enemyseeker2_2733_initialized = true;
            images_enemyseeker2_2733_0_0[0] = get_internal_image(24);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyseeker2_2733(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker2_2733(x, y);
}
static Image* images_active2_2734_0_0[3];
static Direction direction_active2_2734_0_0 = {0, 50, 50, 0, 1, images_active2_2734_0_0, 3};
static Animation anim_active2_2734_0 = {&direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, NULL, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0, &direction_active2_2734_0_0};
static Animation * anim_array_active2_2734[1] = {&anim_active2_2734_0};
static Animations anim_active2_2734 = {1, &anim_array_active2_2734[0]};
static bool anim_active2_2734_initialized;
class Active2_2734 : public Active
{
public:
    Active2_2734(int x, int y) : Active(x, y, Active2_2734_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_2734;
        if (!anim_active2_2734_initialized) {
            anim_active2_2734_initialized = true;
            images_active2_2734_0_0[0] = get_internal_image(765);
            images_active2_2734_0_0[1] = get_internal_image(763);
            images_active2_2734_0_0[2] = get_internal_image(780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_2734(int x, int y)
{
    return new (Active::pool.create()) Active2_2734(x, y);
}
static Image* images_active_2735_0_0[1];
static Direction direction_active_2735_0_0 = {0, 50, 50, 0, 1, images_active_2735_0_0, 1};
static Animation anim_active_2735_0 = {&direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, NULL, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0, &direction_active_2735_0_0};
static Animation * anim_array_active_2735[1] = {&anim_active_2735_0};
static Animations anim_active_2735 = {1, &anim_array_active_2735[0]};
static bool anim_active_2735_initialized;
class Active_2735 : public Active
{
public:
    Active_2735(int x, int y) : Active(x, y, Active_2735_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_2735;
        if (!anim_active_2735_initialized) {
            anim_active_2735_initialized = true;
            images_active_2735_0_0[0] = get_internal_image(6112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_2735(int x, int y)
{
    return new (Active::pool.create()) Active_2735(x, y);
}
static Image* images_switchbuttonright_2736_0_0[2];
static Direction direction_switchbuttonright_2736_0_0 = {0, 10, 10, 0, -1, images_switchbuttonright_2736_0_0, 2};
static Animation anim_switchbuttonright_2736_0 = {&direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, NULL, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0, &direction_switchbuttonright_2736_0_0};
static Animation * anim_array_switchbuttonright_2736[1] = {&anim_switchbuttonright_2736_0};
static Animations anim_switchbuttonright_2736 = {1, &anim_array_switchbuttonright_2736[0]};
static bool anim_switchbuttonright_2736_initialized;
class SwitchButtonRight_2736 : public Active
{
public:
    SwitchButtonRight_2736(int x, int y) : Active(x, y, SwitchButtonRight_2736_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ButtonRight", 18);
#endif
        this->animations = &anim_switchbuttonright_2736;
        if (!anim_switchbuttonright_2736_initialized) {
            anim_switchbuttonright_2736_initialized = true;
            images_switchbuttonright_2736_0_0[0] = get_internal_image(6570);
            images_switchbuttonright_2736_0_0[1] = get_internal_image(6416);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbuttonright_2736(int x, int y)
{
    return new (Active::pool.create()) SwitchButtonRight_2736(x, y);
}
static Image* images_switchbuttonleft_2737_0_0[2];
static Direction direction_switchbuttonleft_2737_0_0 = {0, 10, 10, 0, -1, images_switchbuttonleft_2737_0_0, 2};
static Animation anim_switchbuttonleft_2737_0 = {&direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, NULL, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0, &direction_switchbuttonleft_2737_0_0};
static Animation * anim_array_switchbuttonleft_2737[1] = {&anim_switchbuttonleft_2737_0};
static Animations anim_switchbuttonleft_2737 = {1, &anim_array_switchbuttonleft_2737[0]};
static bool anim_switchbuttonleft_2737_initialized;
class SwitchButtonLeft_2737 : public Active
{
public:
    SwitchButtonLeft_2737(int x, int y) : Active(x, y, SwitchButtonLeft_2737_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_ButtonLeft", 17);
#endif
        this->animations = &anim_switchbuttonleft_2737;
        if (!anim_switchbuttonleft_2737_initialized) {
            anim_switchbuttonleft_2737_initialized = true;
            images_switchbuttonleft_2737_0_0[0] = get_internal_image(6571);
            images_switchbuttonleft_2737_0_0[1] = get_internal_image(6537);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchbuttonleft_2737(int x, int y)
{
    return new (Active::pool.create()) SwitchButtonLeft_2737(x, y);
}
static Image* images_levelfireplatform1_2738_0_0[2];
static Direction direction_levelfireplatform1_2738_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform1_2738_0_0, 2};
static Animation anim_levelfireplatform1_2738_0 = {&direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, NULL, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0, &direction_levelfireplatform1_2738_0_0};
static Animation * anim_array_levelfireplatform1_2738[1] = {&anim_levelfireplatform1_2738_0};
static Animations anim_levelfireplatform1_2738 = {1, &anim_array_levelfireplatform1_2738[0]};
static bool anim_levelfireplatform1_2738_initialized;
class LevelFirePlatform1_2738 : public Active
{
public:
    LevelFirePlatform1_2738(int x, int y) : Active(x, y, LevelFirePlatform1_2738_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 1", 20);
#endif
        this->animations = &anim_levelfireplatform1_2738;
        if (!anim_levelfireplatform1_2738_initialized) {
            anim_levelfireplatform1_2738_initialized = true;
            images_levelfireplatform1_2738_0_0[0] = get_internal_image(11213);
            images_levelfireplatform1_2738_0_0[1] = get_internal_image(10921);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 160);
    }
};
FrameObject * create_levelfireplatform1_2738(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform1_2738(x, y);
}
static Image* images_levelpistonplatform1_2739_0_0[1];
static Direction direction_levelpistonplatform1_2739_0_0 = {0, 100, 100, 0, 1, images_levelpistonplatform1_2739_0_0, 1};
static Animation anim_levelpistonplatform1_2739_0 = {&direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, NULL, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0, &direction_levelpistonplatform1_2739_0_0};
static Animation * anim_array_levelpistonplatform1_2739[1] = {&anim_levelpistonplatform1_2739_0};
static Animations anim_levelpistonplatform1_2739 = {1, &anim_array_levelpistonplatform1_2739[0]};
static bool anim_levelpistonplatform1_2739_initialized;
class LevelPistonPlatform1_2739 : public Active
{
public:
    LevelPistonPlatform1_2739(int x, int y) : Active(x, y, LevelPistonPlatform1_2739_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_PistonPlatform 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_levelpistonplatform1_2739;
        if (!anim_levelpistonplatform1_2739_initialized) {
            anim_levelpistonplatform1_2739_initialized = true;
            images_levelpistonplatform1_2739_0_0[0] = get_internal_image(4896);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 6);
        alterables->values.set(6, 64);
    }
};
FrameObject * create_levelpistonplatform1_2739(int x, int y)
{
    return new (Active::pool.create()) LevelPistonPlatform1_2739(x, y);
}
static Image* images_levelspinplatform_2740_0_0[1];
static Direction direction_levelspinplatform_2740_0_0 = {0, 0, 0, 0, 1, images_levelspinplatform_2740_0_0, 1};
static Animation anim_levelspinplatform_2740_0 = {&direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, NULL, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0, &direction_levelspinplatform_2740_0_0};
static Animation * anim_array_levelspinplatform_2740[1] = {&anim_levelspinplatform_2740_0};
static Animations anim_levelspinplatform_2740 = {1, &anim_array_levelspinplatform_2740[0]};
static bool anim_levelspinplatform_2740_initialized;
class LevelSpinPlatform_2740 : public Active
{
public:
    LevelSpinPlatform_2740(int x, int y) : Active(x, y, LevelSpinPlatform_2740_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_SpinPlatform", 18);
#endif
        set_visible(false);
        this->animations = &anim_levelspinplatform_2740;
        if (!anim_levelspinplatform_2740_initialized) {
            anim_levelspinplatform_2740_initialized = true;
            images_levelspinplatform_2740_0_0[0] = get_internal_image(1600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -1);
        alterables->values.set(2, 160);
        alterables->values.set(3, 1);
        alterables->values.set(5, -1);
        alterables->values.set(6, 160);
    }
};
FrameObject * create_levelspinplatform_2740(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlatform_2740(x, y);
}
static Image* images_hazardlavapit_2741_0_0[4];
static Direction direction_hazardlavapit_2741_0_0 = {0, 0, 0, 0, 1, images_hazardlavapit_2741_0_0, 4};
static Image* images_hazardlavapit_2741_0_1[1];
static Direction direction_hazardlavapit_2741_0_1 = {1, 50, 50, 0, 1, images_hazardlavapit_2741_0_1, 1};
static Animation anim_hazardlavapit_2741_0 = {&direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_1, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0, &direction_hazardlavapit_2741_0_0};
static Animation * anim_array_hazardlavapit_2741[1] = {&anim_hazardlavapit_2741_0};
static Animations anim_hazardlavapit_2741 = {1, &anim_array_hazardlavapit_2741[0]};
static bool anim_hazardlavapit_2741_initialized;
class HazardLavaPit_2741 : public Active
{
public:
    HazardLavaPit_2741(int x, int y) : Active(x, y, HazardLavaPit_2741_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaPit", 14);
#endif
        this->animations = &anim_hazardlavapit_2741;
        if (!anim_hazardlavapit_2741_initialized) {
            anim_hazardlavapit_2741_initialized = true;
            images_hazardlavapit_2741_0_0[0] = get_internal_image(2378);
            images_hazardlavapit_2741_0_0[1] = get_internal_image(2408);
            images_hazardlavapit_2741_0_0[2] = get_internal_image(2383);
            images_hazardlavapit_2741_0_0[3] = get_internal_image(2524);
            images_hazardlavapit_2741_0_1[0] = get_internal_image(11947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavapit_2741(int x, int y)
{
    return new (Active::pool.create()) HazardLavaPit_2741(x, y);
}
static Image* images_hazardlavafall_2742_0_0[1];
static Direction direction_hazardlavafall_2742_0_0 = {0, 50, 50, 0, 1, images_hazardlavafall_2742_0_0, 1};
static Animation anim_hazardlavafall_2742_0 = {&direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, NULL, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0, &direction_hazardlavafall_2742_0_0};
static Animation * anim_array_hazardlavafall_2742[1] = {&anim_hazardlavafall_2742_0};
static Animations anim_hazardlavafall_2742 = {1, &anim_array_hazardlavafall_2742[0]};
static bool anim_hazardlavafall_2742_initialized;
class HazardLavaFall_2742 : public Active
{
public:
    HazardLavaFall_2742(int x, int y) : Active(x, y, HazardLavaFall_2742_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall", 15);
#endif
        this->animations = &anim_hazardlavafall_2742;
        if (!anim_hazardlavafall_2742_initialized) {
            anim_hazardlavafall_2742_initialized = true;
            images_hazardlavafall_2742_0_0[0] = get_internal_image(5983);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafall_2742(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall_2742(x, y);
}
static Image* images_enemylavasquid_2743_0_0[5];
static Direction direction_enemylavasquid_2743_0_0 = {0, 15, 15, 0, -1, images_enemylavasquid_2743_0_0, 5};
static Image* images_enemylavasquid_2743_0_16[5];
static Direction direction_enemylavasquid_2743_0_16 = {16, 15, 15, 0, -1, images_enemylavasquid_2743_0_16, 5};
static Animation anim_enemylavasquid_2743_0 = {&direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, NULL, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, &direction_enemylavasquid_2743_0_16, NULL, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0, &direction_enemylavasquid_2743_0_0};
static Image* images_enemylavasquid_2743_7_0[6];
static Direction direction_enemylavasquid_2743_7_0 = {0, 20, 20, 0, 1, images_enemylavasquid_2743_7_0, 6};
static Image* images_enemylavasquid_2743_7_1[4];
static Direction direction_enemylavasquid_2743_7_1 = {1, 30, 30, 0, 1, images_enemylavasquid_2743_7_1, 4};
static Image* images_enemylavasquid_2743_7_15[4];
static Direction direction_enemylavasquid_2743_7_15 = {15, 30, 30, 0, 1, images_enemylavasquid_2743_7_15, 4};
static Image* images_enemylavasquid_2743_7_16[6];
static Direction direction_enemylavasquid_2743_7_16 = {16, 20, 20, 0, 1, images_enemylavasquid_2743_7_16, 6};
static Image* images_enemylavasquid_2743_7_17[4];
static Direction direction_enemylavasquid_2743_7_17 = {17, 30, 30, 0, 1, images_enemylavasquid_2743_7_17, 4};
static Image* images_enemylavasquid_2743_7_31[4];
static Direction direction_enemylavasquid_2743_7_31 = {31, 30, 30, 0, 1, images_enemylavasquid_2743_7_31, 4};
static Animation anim_enemylavasquid_2743_7 = {&direction_enemylavasquid_2743_7_0, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, &direction_enemylavasquid_2743_7_1, NULL, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_15, &direction_enemylavasquid_2743_7_16, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, &direction_enemylavasquid_2743_7_17, NULL, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31, &direction_enemylavasquid_2743_7_31};
static Image* images_enemylavasquid_2743_9_0[1];
static Direction direction_enemylavasquid_2743_9_0 = {0, 50, 50, 0, -1, images_enemylavasquid_2743_9_0, 1};
static Animation anim_enemylavasquid_2743_9 = {&direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, NULL, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0, &direction_enemylavasquid_2743_9_0};
static Image* images_enemylavasquid_2743_11_0[3];
static Direction direction_enemylavasquid_2743_11_0 = {0, 50, 50, 0, -1, images_enemylavasquid_2743_11_0, 3};
static Image* images_enemylavasquid_2743_11_1[6];
static Direction direction_enemylavasquid_2743_11_1 = {1, 100, 100, 0, -1, images_enemylavasquid_2743_11_1, 6};
static Image* images_enemylavasquid_2743_11_15[6];
static Direction direction_enemylavasquid_2743_11_15 = {15, 100, 100, 0, -1, images_enemylavasquid_2743_11_15, 6};
static Image* images_enemylavasquid_2743_11_16[3];
static Direction direction_enemylavasquid_2743_11_16 = {16, 50, 50, 0, -1, images_enemylavasquid_2743_11_16, 3};
static Image* images_enemylavasquid_2743_11_17[6];
static Direction direction_enemylavasquid_2743_11_17 = {17, 100, 100, 0, -1, images_enemylavasquid_2743_11_17, 6};
static Image* images_enemylavasquid_2743_11_31[6];
static Direction direction_enemylavasquid_2743_11_31 = {31, 100, 100, 0, -1, images_enemylavasquid_2743_11_31, 6};
static Animation anim_enemylavasquid_2743_11 = {&direction_enemylavasquid_2743_11_0, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, &direction_enemylavasquid_2743_11_1, NULL, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_15, &direction_enemylavasquid_2743_11_16, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, &direction_enemylavasquid_2743_11_17, NULL, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31, &direction_enemylavasquid_2743_11_31};
static Animation * anim_array_enemylavasquid_2743[12] = {&anim_enemylavasquid_2743_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemylavasquid_2743_7, NULL, &anim_enemylavasquid_2743_9, NULL, &anim_enemylavasquid_2743_11};
static Animations anim_enemylavasquid_2743 = {12, &anim_array_enemylavasquid_2743[0]};
static bool anim_enemylavasquid_2743_initialized;
class EnemyLavaSquid_2743 : public Active
{
public:
    EnemyLavaSquid_2743(int x, int y) : Active(x, y, EnemyLavaSquid_2743_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquid", 15);
#endif
        this->animations = &anim_enemylavasquid_2743;
        if (!anim_enemylavasquid_2743_initialized) {
            anim_enemylavasquid_2743_initialized = true;
            images_enemylavasquid_2743_0_0[0] = get_internal_image(520);
            images_enemylavasquid_2743_0_0[1] = get_internal_image(522);
            images_enemylavasquid_2743_0_0[2] = get_internal_image(524);
            images_enemylavasquid_2743_0_0[3] = get_internal_image(539);
            images_enemylavasquid_2743_0_0[4] = get_internal_image(5238);
            images_enemylavasquid_2743_0_16[0] = get_internal_image(9358);
            images_enemylavasquid_2743_0_16[1] = get_internal_image(12137);
            images_enemylavasquid_2743_0_16[2] = get_internal_image(12139);
            images_enemylavasquid_2743_0_16[3] = get_internal_image(12140);
            images_enemylavasquid_2743_0_16[4] = get_internal_image(12141);
            images_enemylavasquid_2743_7_0[0] = get_internal_image(12142);
            images_enemylavasquid_2743_7_0[1] = get_internal_image(12143);
            images_enemylavasquid_2743_7_0[2] = get_internal_image(12144);
            images_enemylavasquid_2743_7_0[3] = get_internal_image(12145);
            images_enemylavasquid_2743_7_0[4] = get_internal_image(12146);
            images_enemylavasquid_2743_7_0[5] = get_internal_image(12147);
            images_enemylavasquid_2743_7_1[0] = get_internal_image(12148);
            images_enemylavasquid_2743_7_1[1] = get_internal_image(12149);
            images_enemylavasquid_2743_7_1[2] = get_internal_image(12150);
            images_enemylavasquid_2743_7_1[3] = get_internal_image(12151);
            images_enemylavasquid_2743_7_15[0] = get_internal_image(12152);
            images_enemylavasquid_2743_7_15[1] = get_internal_image(12153);
            images_enemylavasquid_2743_7_15[2] = get_internal_image(12154);
            images_enemylavasquid_2743_7_15[3] = get_internal_image(12155);
            images_enemylavasquid_2743_7_16[0] = get_internal_image(12156);
            images_enemylavasquid_2743_7_16[1] = get_internal_image(12157);
            images_enemylavasquid_2743_7_16[2] = get_internal_image(12158);
            images_enemylavasquid_2743_7_16[3] = get_internal_image(12159);
            images_enemylavasquid_2743_7_16[4] = get_internal_image(12160);
            images_enemylavasquid_2743_7_16[5] = get_internal_image(12161);
            images_enemylavasquid_2743_7_17[0] = get_internal_image(12162);
            images_enemylavasquid_2743_7_17[1] = get_internal_image(12163);
            images_enemylavasquid_2743_7_17[2] = get_internal_image(12164);
            images_enemylavasquid_2743_7_17[3] = get_internal_image(12165);
            images_enemylavasquid_2743_7_31[0] = get_internal_image(12166);
            images_enemylavasquid_2743_7_31[1] = get_internal_image(12167);
            images_enemylavasquid_2743_7_31[2] = get_internal_image(12168);
            images_enemylavasquid_2743_7_31[3] = get_internal_image(12169);
            images_enemylavasquid_2743_9_0[0] = get_internal_image(12170);
            images_enemylavasquid_2743_11_0[0] = get_internal_image(12142);
            images_enemylavasquid_2743_11_0[1] = get_internal_image(12171);
            images_enemylavasquid_2743_11_0[2] = get_internal_image(12147);
            images_enemylavasquid_2743_11_1[0] = get_internal_image(12172);
            images_enemylavasquid_2743_11_1[1] = get_internal_image(12173);
            images_enemylavasquid_2743_11_1[2] = get_internal_image(12174);
            images_enemylavasquid_2743_11_1[3] = get_internal_image(12175);
            images_enemylavasquid_2743_11_1[4] = get_internal_image(12176);
            images_enemylavasquid_2743_11_1[5] = get_internal_image(12177);
            images_enemylavasquid_2743_11_15[0] = get_internal_image(12178);
            images_enemylavasquid_2743_11_15[1] = get_internal_image(12179);
            images_enemylavasquid_2743_11_15[2] = get_internal_image(12180);
            images_enemylavasquid_2743_11_15[3] = get_internal_image(12181);
            images_enemylavasquid_2743_11_15[4] = get_internal_image(12182);
            images_enemylavasquid_2743_11_15[5] = get_internal_image(12183);
            images_enemylavasquid_2743_11_16[0] = get_internal_image(12156);
            images_enemylavasquid_2743_11_16[1] = get_internal_image(12184);
            images_enemylavasquid_2743_11_16[2] = get_internal_image(12161);
            images_enemylavasquid_2743_11_17[0] = get_internal_image(12185);
            images_enemylavasquid_2743_11_17[1] = get_internal_image(12186);
            images_enemylavasquid_2743_11_17[2] = get_internal_image(12187);
            images_enemylavasquid_2743_11_17[3] = get_internal_image(12188);
            images_enemylavasquid_2743_11_17[4] = get_internal_image(12189);
            images_enemylavasquid_2743_11_17[5] = get_internal_image(12190);
            images_enemylavasquid_2743_11_31[0] = get_internal_image(12191);
            images_enemylavasquid_2743_11_31[1] = get_internal_image(12192);
            images_enemylavasquid_2743_11_31[2] = get_internal_image(12193);
            images_enemylavasquid_2743_11_31[3] = get_internal_image(12194);
            images_enemylavasquid_2743_11_31[4] = get_internal_image(12195);
            images_enemylavasquid_2743_11_31[5] = get_internal_image(12196);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, 1);
        alterables->values.set(6, -1);
    }
};
FrameObject * create_enemylavasquid_2743(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquid_2743(x, y);
}
static Image* images_minibosstrapdoor_2744_0_0[1];
static Direction direction_minibosstrapdoor_2744_0_0 = {0, 50, 50, 0, 1, images_minibosstrapdoor_2744_0_0, 1};
static Animation anim_minibosstrapdoor_2744_0 = {&direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, NULL, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0, &direction_minibosstrapdoor_2744_0_0};
static Animation * anim_array_minibosstrapdoor_2744[1] = {&anim_minibosstrapdoor_2744_0};
static Animations anim_minibosstrapdoor_2744 = {1, &anim_array_minibosstrapdoor_2744[0]};
static bool anim_minibosstrapdoor_2744_initialized;
class MinibossTrapDoor_2744 : public Active
{
public:
    MinibossTrapDoor_2744(int x, int y) : Active(x, y, MinibossTrapDoor_2744_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_TrapDoor", 17);
#endif
        this->animations = &anim_minibosstrapdoor_2744;
        if (!anim_minibosstrapdoor_2744_initialized) {
            anim_minibosstrapdoor_2744_initialized = true;
            images_minibosstrapdoor_2744_0_0[0] = get_internal_image(12205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_minibosstrapdoor_2744(int x, int y)
{
    return new (Active::pool.create()) MinibossTrapDoor_2744(x, y);
}
static Image* images_enemywallpusher_2745_0_0[4];
static Direction direction_enemywallpusher_2745_0_0 = {0, 8, 8, 0, -1, images_enemywallpusher_2745_0_0, 4};
static Image* images_enemywallpusher_2745_0_16[1];
static Direction direction_enemywallpusher_2745_0_16 = {16, 50, 50, 0, -1, images_enemywallpusher_2745_0_16, 1};
static Animation anim_enemywallpusher_2745_0 = {&direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, NULL, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, &direction_enemywallpusher_2745_0_16, NULL, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0, &direction_enemywallpusher_2745_0_0};
static Image* images_enemywallpusher_2745_8_0[1];
static Direction direction_enemywallpusher_2745_8_0 = {0, 50, 50, 0, -1, images_enemywallpusher_2745_8_0, 1};
static Image* images_enemywallpusher_2745_8_16[1];
static Direction direction_enemywallpusher_2745_8_16 = {16, 50, 50, 0, -1, images_enemywallpusher_2745_8_16, 1};
static Animation anim_enemywallpusher_2745_8 = {&direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, NULL, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, &direction_enemywallpusher_2745_8_16, NULL, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0, &direction_enemywallpusher_2745_8_0};
static Animation * anim_array_enemywallpusher_2745[9] = {&anim_enemywallpusher_2745_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemywallpusher_2745_8};
static Animations anim_enemywallpusher_2745 = {9, &anim_array_enemywallpusher_2745[0]};
static bool anim_enemywallpusher_2745_initialized;
class EnemyWallPusher_2745 : public Active
{
public:
    EnemyWallPusher_2745(int x, int y) : Active(x, y, EnemyWallPusher_2745_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_WallPusher", 16);
#endif
        this->animations = &anim_enemywallpusher_2745;
        if (!anim_enemywallpusher_2745_initialized) {
            anim_enemywallpusher_2745_initialized = true;
            images_enemywallpusher_2745_0_0[0] = get_internal_image(15095);
            images_enemywallpusher_2745_0_0[1] = get_internal_image(15096);
            images_enemywallpusher_2745_0_0[2] = get_internal_image(15093);
            images_enemywallpusher_2745_0_0[3] = get_internal_image(15092);
            images_enemywallpusher_2745_0_16[0] = get_internal_image(15091);
            images_enemywallpusher_2745_8_0[0] = get_internal_image(10994);
            images_enemywallpusher_2745_8_16[0] = get_internal_image(10997);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_enemywallpusher_2745(int x, int y)
{
    return new (Active::pool.create()) EnemyWallPusher_2745(x, y);
}
static Image* images_hazardlavafall2_2746_0_0[1];
static Direction direction_hazardlavafall2_2746_0_0 = {0, 50, 50, 0, 1, images_hazardlavafall2_2746_0_0, 1};
static Animation anim_hazardlavafall2_2746_0 = {&direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, NULL, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0, &direction_hazardlavafall2_2746_0_0};
static Animation * anim_array_hazardlavafall2_2746[1] = {&anim_hazardlavafall2_2746_0};
static Animations anim_hazardlavafall2_2746 = {1, &anim_array_hazardlavafall2_2746[0]};
static bool anim_hazardlavafall2_2746_initialized;
class HazardLavaFall2_2746 : public Active
{
public:
    HazardLavaFall2_2746(int x, int y) : Active(x, y, HazardLavaFall2_2746_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall 2", 17);
#endif
        this->animations = &anim_hazardlavafall2_2746;
        if (!anim_hazardlavafall2_2746_initialized) {
            anim_hazardlavafall2_2746_initialized = true;
            images_hazardlavafall2_2746_0_0[0] = get_internal_image(2394);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_hazardlavafall2_2746(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall2_2746(x, y);
}
static Image* images_bossspikelauncher_2747_0_0[1];
static Direction direction_bossspikelauncher_2747_0_0 = {0, 50, 50, 0, 1, images_bossspikelauncher_2747_0_0, 1};
static Animation anim_bossspikelauncher_2747_0 = {&direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, NULL, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0, &direction_bossspikelauncher_2747_0_0};
static Image* images_bossspikelauncher_2747_7_0[3];
static Direction direction_bossspikelauncher_2747_7_0 = {0, 25, 25, 0, 1, images_bossspikelauncher_2747_7_0, 3};
static Animation anim_bossspikelauncher_2747_7 = {&direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, NULL, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0, &direction_bossspikelauncher_2747_7_0};
static Image* images_bossspikelauncher_2747_8_0[2];
static Direction direction_bossspikelauncher_2747_8_0 = {0, 30, 30, 0, -1, images_bossspikelauncher_2747_8_0, 2};
static Animation anim_bossspikelauncher_2747_8 = {&direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, NULL, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0, &direction_bossspikelauncher_2747_8_0};
static Animation * anim_array_bossspikelauncher_2747[9] = {&anim_bossspikelauncher_2747_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossspikelauncher_2747_7, &anim_bossspikelauncher_2747_8};
static Animations anim_bossspikelauncher_2747 = {9, &anim_array_bossspikelauncher_2747[0]};
static bool anim_bossspikelauncher_2747_initialized;
class BossSpikeLauncher_2747 : public Active
{
public:
    BossSpikeLauncher_2747(int x, int y) : Active(x, y, BossSpikeLauncher_2747_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeLauncher", 18);
#endif
        this->animations = &anim_bossspikelauncher_2747;
        if (!anim_bossspikelauncher_2747_initialized) {
            anim_bossspikelauncher_2747_initialized = true;
            images_bossspikelauncher_2747_0_0[0] = get_internal_image(5799);
            images_bossspikelauncher_2747_7_0[0] = get_internal_image(1209);
            images_bossspikelauncher_2747_7_0[1] = get_internal_image(5798);
            images_bossspikelauncher_2747_7_0[2] = get_internal_image(1203);
            images_bossspikelauncher_2747_8_0[0] = get_internal_image(5798);
            images_bossspikelauncher_2747_8_0[1] = get_internal_image(1203);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(1, 8);
    }
};
FrameObject * create_bossspikelauncher_2747(int x, int y)
{
    return new (Active::pool.create()) BossSpikeLauncher_2747(x, y);
}
static Image* images_bosssyntaxhook_2748_0_0[1];
static Direction direction_bosssyntaxhook_2748_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxhook_2748_0_0, 1};
static Image* images_bosssyntaxhook_2748_0_16[1];
static Direction direction_bosssyntaxhook_2748_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxhook_2748_0_16, 1};
static Animation anim_bosssyntaxhook_2748_0 = {&direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, NULL, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, &direction_bosssyntaxhook_2748_0_16, NULL, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0, &direction_bosssyntaxhook_2748_0_0};
static Animation * anim_array_bosssyntaxhook_2748[1] = {&anim_bosssyntaxhook_2748_0};
static Animations anim_bosssyntaxhook_2748 = {1, &anim_array_bosssyntaxhook_2748[0]};
static bool anim_bosssyntaxhook_2748_initialized;
class BossSyntaxHook_2748 : public Active
{
public:
    BossSyntaxHook_2748(int x, int y) : Active(x, y, BossSyntaxHook_2748_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxHook", 15);
#endif
        this->animations = &anim_bosssyntaxhook_2748;
        if (!anim_bosssyntaxhook_2748_initialized) {
            anim_bosssyntaxhook_2748_initialized = true;
            images_bosssyntaxhook_2748_0_0[0] = get_internal_image(1237);
            images_bosssyntaxhook_2748_0_16[0] = get_internal_image(2199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_bosssyntaxhook_2748(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxHook_2748(x, y);
}
class QuickBackdrop_2749 : public QuickBackdrop
{
public:
    QuickBackdrop_2749(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 4128;
        height = 480;
        image = get_internal_image(6121);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_2749(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_2749(x, y);
}
class QuickBackdrop2_2750 : public QuickBackdrop
{
public:
    QuickBackdrop2_2750(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1088;
        height = 160;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_2750(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_2750(x, y);
}
static Image* images_hazardlavafall3_2751_0_0[4];
static Direction direction_hazardlavafall3_2751_0_0 = {0, 100, 100, 0, -1, images_hazardlavafall3_2751_0_0, 4};
static Animation anim_hazardlavafall3_2751_0 = {&direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, NULL, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0, &direction_hazardlavafall3_2751_0_0};
static Animation * anim_array_hazardlavafall3_2751[1] = {&anim_hazardlavafall3_2751_0};
static Animations anim_hazardlavafall3_2751 = {1, &anim_array_hazardlavafall3_2751[0]};
static bool anim_hazardlavafall3_2751_initialized;
class HazardLavaFall3_2751 : public Active
{
public:
    HazardLavaFall3_2751(int x, int y) : Active(x, y, HazardLavaFall3_2751_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LavaFall 3", 17);
#endif
        this->animations = &anim_hazardlavafall3_2751;
        if (!anim_hazardlavafall3_2751_initialized) {
            anim_hazardlavafall3_2751_initialized = true;
            images_hazardlavafall3_2751_0_0[0] = get_internal_image(6217);
            images_hazardlavafall3_2751_0_0[1] = get_internal_image(6218);
            images_hazardlavafall3_2751_0_0[2] = get_internal_image(6216);
            images_hazardlavafall3_2751_0_0[3] = get_internal_image(6219);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardlavafall3_2751(int x, int y)
{
    return new (Active::pool.create()) HazardLavaFall3_2751(x, y);
}
class TBWallLight2_2752 : public Backdrop
{
public:
    TBWallLight2_2752(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT_2
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT_2].push_back(this);
#endif
        image = get_internal_image(6110);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight2_2752(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight2_2752(x, y);
}
class TBCornerCurve4_2753 : public Backdrop
{
public:
    TBCornerCurve4_2753(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_4
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_4].push_back(this);
#endif
        image = get_internal_image(2371);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve4_2753(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve4_2753(x, y);
}
class TBCornerCurve3_2754 : public Backdrop
{
public:
    TBCornerCurve3_2754(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_3
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_3].push_back(this);
#endif
        image = get_internal_image(3562);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve3_2754(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve3_2754(x, y);
}
class TBWall25_2755 : public Backdrop
{
public:
    TBWall25_2755(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 25", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_25
        manager.frame->back_instances[BACK_ID_TB_WALL_25].push_back(this);
#endif
        image = get_internal_image(5987);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbwall25_2755(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall25_2755(x, y);
}
class TBWall26_2756 : public Backdrop
{
public:
    TBWall26_2756(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 26", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_26
        manager.frame->back_instances[BACK_ID_TB_WALL_26].push_back(this);
#endif
        image = get_internal_image(5988);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall26_2756(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall26_2756(x, y);
}
class TBWall27_2757 : public Backdrop
{
public:
    TBWall27_2757(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 27", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_27
        manager.frame->back_instances[BACK_ID_TB_WALL_27].push_back(this);
#endif
        image = get_internal_image(5993);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbwall27_2757(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall27_2757(x, y);
}
class TBWall28_2758 : public Backdrop
{
public:
    TBWall28_2758(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 28", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_28
        manager.frame->back_instances[BACK_ID_TB_WALL_28].push_back(this);
#endif
        image = get_internal_image(6000);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall28_2758(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall28_2758(x, y);
}
class TBWall24_2759 : public Backdrop
{
public:
    TBWall24_2759(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_24
        manager.frame->back_instances[BACK_ID_TB_WALL_24].push_back(this);
#endif
        image = get_internal_image(4080);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall24_2759(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall24_2759(x, y);
}
static Image* images_bosssyntaxspiderlegback_2760_0_0[1];
static Direction direction_bosssyntaxspiderlegback_2760_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlegback_2760_0_0, 1};
static Image* images_bosssyntaxspiderlegback_2760_0_16[1];
static Direction direction_bosssyntaxspiderlegback_2760_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlegback_2760_0_16, 1};
static Animation anim_bosssyntaxspiderlegback_2760_0 = {&direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, NULL, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, &direction_bosssyntaxspiderlegback_2760_0_16, NULL, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0, &direction_bosssyntaxspiderlegback_2760_0_0};
static Animation * anim_array_bosssyntaxspiderlegback_2760[1] = {&anim_bosssyntaxspiderlegback_2760_0};
static Animations anim_bosssyntaxspiderlegback_2760 = {1, &anim_array_bosssyntaxspiderlegback_2760[0]};
static bool anim_bosssyntaxspiderlegback_2760_initialized;
class BossSyntaxSpiderLegBack_2760 : public Active
{
public:
    BossSyntaxSpiderLegBack_2760(int x, int y) : Active(x, y, BossSyntaxSpiderLegBack_2760_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLegBack", 24);
#endif
        this->animations = &anim_bosssyntaxspiderlegback_2760;
        if (!anim_bosssyntaxspiderlegback_2760_initialized) {
            anim_bosssyntaxspiderlegback_2760_initialized = true;
            images_bosssyntaxspiderlegback_2760_0_0[0] = get_internal_image(1669);
            images_bosssyntaxspiderlegback_2760_0_16[0] = get_internal_image(1824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderlegback_2760(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLegBack_2760(x, y);
}
static Image* images_levelfireplatform2_2761_0_0[2];
static Direction direction_levelfireplatform2_2761_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform2_2761_0_0, 2};
static Animation anim_levelfireplatform2_2761_0 = {&direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, NULL, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0, &direction_levelfireplatform2_2761_0_0};
static Animation * anim_array_levelfireplatform2_2761[1] = {&anim_levelfireplatform2_2761_0};
static Animations anim_levelfireplatform2_2761 = {1, &anim_array_levelfireplatform2_2761[0]};
static bool anim_levelfireplatform2_2761_initialized;
class LevelFirePlatform2_2761 : public Active
{
public:
    LevelFirePlatform2_2761(int x, int y) : Active(x, y, LevelFirePlatform2_2761_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 2", 20);
#endif
        this->animations = &anim_levelfireplatform2_2761;
        if (!anim_levelfireplatform2_2761_initialized) {
            anim_levelfireplatform2_2761_initialized = true;
            images_levelfireplatform2_2761_0_0[0] = get_internal_image(11215);
            images_levelfireplatform2_2761_0_0[1] = get_internal_image(11208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfireplatform2_2761(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform2_2761(x, y);
}
static Image* images_bosssyntaxspiderbody_2762_0_0[1];
static Direction direction_bosssyntaxspiderbody_2762_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderbody_2762_0_0, 1};
static Image* images_bosssyntaxspiderbody_2762_0_16[1];
static Direction direction_bosssyntaxspiderbody_2762_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderbody_2762_0_16, 1};
static Image* images_bosssyntaxspiderbody_2762_0_24[1];
static Direction direction_bosssyntaxspiderbody_2762_0_24 = {24, 50, 50, 0, 1, images_bosssyntaxspiderbody_2762_0_24, 1};
static Animation anim_bosssyntaxspiderbody_2762_0 = {&direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, NULL, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, &direction_bosssyntaxspiderbody_2762_0_16, NULL, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, &direction_bosssyntaxspiderbody_2762_0_24, NULL, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0, &direction_bosssyntaxspiderbody_2762_0_0};
static Image* images_bosssyntaxspiderbody_2762_8_0[2];
static Direction direction_bosssyntaxspiderbody_2762_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderbody_2762_8_0, 2};
static Image* images_bosssyntaxspiderbody_2762_8_16[2];
static Direction direction_bosssyntaxspiderbody_2762_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderbody_2762_8_16, 2};
static Image* images_bosssyntaxspiderbody_2762_8_24[2];
static Direction direction_bosssyntaxspiderbody_2762_8_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderbody_2762_8_24, 2};
static Animation anim_bosssyntaxspiderbody_2762_8 = {&direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, NULL, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, &direction_bosssyntaxspiderbody_2762_8_16, NULL, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, &direction_bosssyntaxspiderbody_2762_8_24, NULL, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0, &direction_bosssyntaxspiderbody_2762_8_0};
static Animation * anim_array_bosssyntaxspiderbody_2762[9] = {&anim_bosssyntaxspiderbody_2762_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderbody_2762_8};
static Animations anim_bosssyntaxspiderbody_2762 = {9, &anim_array_bosssyntaxspiderbody_2762[0]};
static bool anim_bosssyntaxspiderbody_2762_initialized;
class BossSyntaxSpiderBody_2762 : public Active
{
public:
    BossSyntaxSpiderBody_2762(int x, int y) : Active(x, y, BossSyntaxSpiderBody_2762_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderBody", 21);
#endif
        this->animations = &anim_bosssyntaxspiderbody_2762;
        if (!anim_bosssyntaxspiderbody_2762_initialized) {
            anim_bosssyntaxspiderbody_2762_initialized = true;
            images_bosssyntaxspiderbody_2762_0_0[0] = get_internal_image(597);
            images_bosssyntaxspiderbody_2762_0_16[0] = get_internal_image(3248);
            images_bosssyntaxspiderbody_2762_0_24[0] = get_internal_image(1392);
            images_bosssyntaxspiderbody_2762_8_0[0] = get_internal_image(597);
            images_bosssyntaxspiderbody_2762_8_0[1] = get_internal_image(3286);
            images_bosssyntaxspiderbody_2762_8_16[0] = get_internal_image(3248);
            images_bosssyntaxspiderbody_2762_8_16[1] = get_internal_image(3249);
            images_bosssyntaxspiderbody_2762_8_24[0] = get_internal_image(1392);
            images_bosssyntaxspiderbody_2762_8_24[1] = get_internal_image(3288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_bosssyntaxspiderbody_2762(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderBody_2762(x, y);
}
static Image* images_bosssyntaxspiderarm_2763_0_0[1];
static Direction direction_bosssyntaxspiderarm_2763_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderarm_2763_0_0, 1};
static Image* images_bosssyntaxspiderarm_2763_0_16[1];
static Direction direction_bosssyntaxspiderarm_2763_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderarm_2763_0_16, 1};
static Animation anim_bosssyntaxspiderarm_2763_0 = {&direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, NULL, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, &direction_bosssyntaxspiderarm_2763_0_16, NULL, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0, &direction_bosssyntaxspiderarm_2763_0_0};
static Image* images_bosssyntaxspiderarm_2763_8_0[2];
static Direction direction_bosssyntaxspiderarm_2763_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderarm_2763_8_0, 2};
static Image* images_bosssyntaxspiderarm_2763_8_16[2];
static Direction direction_bosssyntaxspiderarm_2763_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderarm_2763_8_16, 2};
static Animation anim_bosssyntaxspiderarm_2763_8 = {&direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, NULL, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, &direction_bosssyntaxspiderarm_2763_8_16, NULL, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0, &direction_bosssyntaxspiderarm_2763_8_0};
static Animation * anim_array_bosssyntaxspiderarm_2763[9] = {&anim_bosssyntaxspiderarm_2763_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderarm_2763_8};
static Animations anim_bosssyntaxspiderarm_2763 = {9, &anim_array_bosssyntaxspiderarm_2763[0]};
static bool anim_bosssyntaxspiderarm_2763_initialized;
class BossSyntaxSpiderArm_2763 : public Active
{
public:
    BossSyntaxSpiderArm_2763(int x, int y) : Active(x, y, BossSyntaxSpiderArm_2763_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderArm", 20);
#endif
        this->animations = &anim_bosssyntaxspiderarm_2763;
        if (!anim_bosssyntaxspiderarm_2763_initialized) {
            anim_bosssyntaxspiderarm_2763_initialized = true;
            images_bosssyntaxspiderarm_2763_0_0[0] = get_internal_image(1400);
            images_bosssyntaxspiderarm_2763_0_16[0] = get_internal_image(3126);
            images_bosssyntaxspiderarm_2763_8_0[0] = get_internal_image(1400);
            images_bosssyntaxspiderarm_2763_8_0[1] = get_internal_image(3137);
            images_bosssyntaxspiderarm_2763_8_16[0] = get_internal_image(3126);
            images_bosssyntaxspiderarm_2763_8_16[1] = get_internal_image(3141);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderarm_2763(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderArm_2763(x, y);
}
static Image* images_bosssyntaxspiderlavacannon_2764_0_0[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2764_0_0, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_0_1[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_0_1, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_0_8[1];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2764_0_8, 1};
static Image* images_bosssyntaxspiderlavacannon_2764_0_16[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlavacannon_2764_0_16, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_0_17[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_17 = {17, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_0_17, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_0_24[1];
static Direction direction_bosssyntaxspiderlavacannon_2764_0_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_0_24, 1};
static Animation anim_bosssyntaxspiderlavacannon_2764_0 = {&direction_bosssyntaxspiderlavacannon_2764_0_0, &direction_bosssyntaxspiderlavacannon_2764_0_1, &direction_bosssyntaxspiderlavacannon_2764_0_1, &direction_bosssyntaxspiderlavacannon_2764_0_1, &direction_bosssyntaxspiderlavacannon_2764_0_1, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, &direction_bosssyntaxspiderlavacannon_2764_0_8, NULL, &direction_bosssyntaxspiderlavacannon_2764_0_16, &direction_bosssyntaxspiderlavacannon_2764_0_16, &direction_bosssyntaxspiderlavacannon_2764_0_16, &direction_bosssyntaxspiderlavacannon_2764_0_16, &direction_bosssyntaxspiderlavacannon_2764_0_17, &direction_bosssyntaxspiderlavacannon_2764_0_17, &direction_bosssyntaxspiderlavacannon_2764_0_17, &direction_bosssyntaxspiderlavacannon_2764_0_17, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, &direction_bosssyntaxspiderlavacannon_2764_0_24, NULL, &direction_bosssyntaxspiderlavacannon_2764_0_0, &direction_bosssyntaxspiderlavacannon_2764_0_0, &direction_bosssyntaxspiderlavacannon_2764_0_0};
static Image* images_bosssyntaxspiderlavacannon_2764_7_0[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_7_0, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_7_16[4];
static Direction direction_bosssyntaxspiderlavacannon_2764_7_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_7_16, 4};
static Image* images_bosssyntaxspiderlavacannon_2764_7_24[2];
static Direction direction_bosssyntaxspiderlavacannon_2764_7_24 = {24, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_7_24, 2};
static Animation anim_bosssyntaxspiderlavacannon_2764_7 = {&direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, NULL, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, &direction_bosssyntaxspiderlavacannon_2764_7_16, NULL, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, &direction_bosssyntaxspiderlavacannon_2764_7_24, NULL, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0, &direction_bosssyntaxspiderlavacannon_2764_7_0};
static Image* images_bosssyntaxspiderlavacannon_2764_8_0[2];
static Direction direction_bosssyntaxspiderlavacannon_2764_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_8_0, 2};
static Image* images_bosssyntaxspiderlavacannon_2764_8_16[2];
static Direction direction_bosssyntaxspiderlavacannon_2764_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlavacannon_2764_8_16, 2};
static Animation anim_bosssyntaxspiderlavacannon_2764_8 = {&direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, NULL, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, &direction_bosssyntaxspiderlavacannon_2764_8_16, NULL, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0, &direction_bosssyntaxspiderlavacannon_2764_8_0};
static Animation * anim_array_bosssyntaxspiderlavacannon_2764[9] = {&anim_bosssyntaxspiderlavacannon_2764_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderlavacannon_2764_7, &anim_bosssyntaxspiderlavacannon_2764_8};
static Animations anim_bosssyntaxspiderlavacannon_2764 = {9, &anim_array_bosssyntaxspiderlavacannon_2764[0]};
static bool anim_bosssyntaxspiderlavacannon_2764_initialized;
class BossSyntaxSpiderLavaCannon_2764 : public Active
{
public:
    BossSyntaxSpiderLavaCannon_2764(int x, int y) : Active(x, y, BossSyntaxSpiderLavaCannon_2764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLavaCannon", 27);
#endif
        this->animations = &anim_bosssyntaxspiderlavacannon_2764;
        if (!anim_bosssyntaxspiderlavacannon_2764_initialized) {
            anim_bosssyntaxspiderlavacannon_2764_initialized = true;
            images_bosssyntaxspiderlavacannon_2764_0_0[0] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_0_0[1] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_0_0[2] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_0_0[3] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_0_1[0] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_0_1[1] = get_internal_image(2306);
            images_bosssyntaxspiderlavacannon_2764_0_1[2] = get_internal_image(2307);
            images_bosssyntaxspiderlavacannon_2764_0_1[3] = get_internal_image(2346);
            images_bosssyntaxspiderlavacannon_2764_0_8[0] = get_internal_image(1830);
            images_bosssyntaxspiderlavacannon_2764_0_16[0] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_0_16[1] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_0_16[2] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_0_16[3] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_0_17[0] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_0_17[1] = get_internal_image(2308);
            images_bosssyntaxspiderlavacannon_2764_0_17[2] = get_internal_image(2347);
            images_bosssyntaxspiderlavacannon_2764_0_17[3] = get_internal_image(2360);
            images_bosssyntaxspiderlavacannon_2764_0_24[0] = get_internal_image(1834);
            images_bosssyntaxspiderlavacannon_2764_7_0[0] = get_internal_image(1835);
            images_bosssyntaxspiderlavacannon_2764_7_0[1] = get_internal_image(1836);
            images_bosssyntaxspiderlavacannon_2764_7_0[2] = get_internal_image(1837);
            images_bosssyntaxspiderlavacannon_2764_7_0[3] = get_internal_image(1838);
            images_bosssyntaxspiderlavacannon_2764_7_16[0] = get_internal_image(1839);
            images_bosssyntaxspiderlavacannon_2764_7_16[1] = get_internal_image(1840);
            images_bosssyntaxspiderlavacannon_2764_7_16[2] = get_internal_image(1841);
            images_bosssyntaxspiderlavacannon_2764_7_16[3] = get_internal_image(1843);
            images_bosssyntaxspiderlavacannon_2764_7_24[0] = get_internal_image(1845);
            images_bosssyntaxspiderlavacannon_2764_7_24[1] = get_internal_image(1846);
            images_bosssyntaxspiderlavacannon_2764_8_0[0] = get_internal_image(1829);
            images_bosssyntaxspiderlavacannon_2764_8_0[1] = get_internal_image(2192);
            images_bosssyntaxspiderlavacannon_2764_8_16[0] = get_internal_image(1832);
            images_bosssyntaxspiderlavacannon_2764_8_16[1] = get_internal_image(2187);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 10);
    }
};
FrameObject * create_bosssyntaxspiderlavacannon_2764(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLavaCannon_2764(x, y);
}
static Image* images_bosssyntaxspider_2765_0_0[2];
static Direction direction_bosssyntaxspider_2765_0_0 = {0, 40, 40, 0, -1, images_bosssyntaxspider_2765_0_0, 2};
static Image* images_bosssyntaxspider_2765_0_16[2];
static Direction direction_bosssyntaxspider_2765_0_16 = {16, 40, 40, 0, -1, images_bosssyntaxspider_2765_0_16, 2};
static Image* images_bosssyntaxspider_2765_0_24[2];
static Direction direction_bosssyntaxspider_2765_0_24 = {24, 40, 40, 0, -1, images_bosssyntaxspider_2765_0_24, 2};
static Animation anim_bosssyntaxspider_2765_0 = {&direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, NULL, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, &direction_bosssyntaxspider_2765_0_16, NULL, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, &direction_bosssyntaxspider_2765_0_24, NULL, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0, &direction_bosssyntaxspider_2765_0_0};
static Image* images_bosssyntaxspider_2765_7_24[2];
static Direction direction_bosssyntaxspider_2765_7_24 = {24, 40, 40, 0, -1, images_bosssyntaxspider_2765_7_24, 2};
static Animation anim_bosssyntaxspider_2765_7 = {&direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, NULL, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24, &direction_bosssyntaxspider_2765_7_24};
static Image* images_bosssyntaxspider_2765_8_0[2];
static Direction direction_bosssyntaxspider_2765_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspider_2765_8_0, 2};
static Image* images_bosssyntaxspider_2765_8_16[2];
static Direction direction_bosssyntaxspider_2765_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspider_2765_8_16, 2};
static Image* images_bosssyntaxspider_2765_8_24[2];
static Direction direction_bosssyntaxspider_2765_8_24 = {24, 50, 50, 0, -1, images_bosssyntaxspider_2765_8_24, 2};
static Animation anim_bosssyntaxspider_2765_8 = {&direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, NULL, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, &direction_bosssyntaxspider_2765_8_16, NULL, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, &direction_bosssyntaxspider_2765_8_24, NULL, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0, &direction_bosssyntaxspider_2765_8_0};
static Image* images_bosssyntaxspider_2765_11_0[18];
static Direction direction_bosssyntaxspider_2765_11_0 = {0, 70, 70, 0, 1, images_bosssyntaxspider_2765_11_0, 18};
static Animation anim_bosssyntaxspider_2765_11 = {&direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, NULL, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0, &direction_bosssyntaxspider_2765_11_0};
static Animation * anim_array_bosssyntaxspider_2765[12] = {&anim_bosssyntaxspider_2765_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspider_2765_7, &anim_bosssyntaxspider_2765_8, NULL, NULL, &anim_bosssyntaxspider_2765_11};
static Animations anim_bosssyntaxspider_2765 = {12, &anim_array_bosssyntaxspider_2765[0]};
static bool anim_bosssyntaxspider_2765_initialized;
class BossSyntaxSpider_2765 : public Active
{
public:
    BossSyntaxSpider_2765(int x, int y) : Active(x, y, BossSyntaxSpider_2765_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpider", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosssyntaxspider_2765;
        if (!anim_bosssyntaxspider_2765_initialized) {
            anim_bosssyntaxspider_2765_initialized = true;
            images_bosssyntaxspider_2765_0_0[0] = get_internal_image(3239);
            images_bosssyntaxspider_2765_0_0[1] = get_internal_image(3237);
            images_bosssyntaxspider_2765_0_16[0] = get_internal_image(3242);
            images_bosssyntaxspider_2765_0_16[1] = get_internal_image(3243);
            images_bosssyntaxspider_2765_0_24[0] = get_internal_image(3251);
            images_bosssyntaxspider_2765_0_24[1] = get_internal_image(3544);
            images_bosssyntaxspider_2765_7_24[0] = get_internal_image(5801);
            images_bosssyntaxspider_2765_7_24[1] = get_internal_image(5986);
            images_bosssyntaxspider_2765_8_0[0] = get_internal_image(1852);
            images_bosssyntaxspider_2765_8_0[1] = get_internal_image(756);
            images_bosssyntaxspider_2765_8_16[0] = get_internal_image(1853);
            images_bosssyntaxspider_2765_8_16[1] = get_internal_image(755);
            images_bosssyntaxspider_2765_8_24[0] = get_internal_image(1857);
            images_bosssyntaxspider_2765_8_24[1] = get_internal_image(1659);
            images_bosssyntaxspider_2765_11_0[0] = get_internal_image(5048);
            images_bosssyntaxspider_2765_11_0[1] = get_internal_image(5452);
            images_bosssyntaxspider_2765_11_0[2] = get_internal_image(5560);
            images_bosssyntaxspider_2765_11_0[3] = get_internal_image(5561);
            images_bosssyntaxspider_2765_11_0[4] = get_internal_image(5566);
            images_bosssyntaxspider_2765_11_0[5] = get_internal_image(5560);
            images_bosssyntaxspider_2765_11_0[6] = get_internal_image(5567);
            images_bosssyntaxspider_2765_11_0[7] = get_internal_image(5048);
            images_bosssyntaxspider_2765_11_0[8] = get_internal_image(5452);
            images_bosssyntaxspider_2765_11_0[9] = get_internal_image(5560);
            images_bosssyntaxspider_2765_11_0[10] = get_internal_image(5561);
            images_bosssyntaxspider_2765_11_0[11] = get_internal_image(5566);
            images_bosssyntaxspider_2765_11_0[12] = get_internal_image(5560);
            images_bosssyntaxspider_2765_11_0[13] = get_internal_image(5567);
            images_bosssyntaxspider_2765_11_0[14] = get_internal_image(5568);
            images_bosssyntaxspider_2765_11_0[15] = get_internal_image(5575);
            images_bosssyntaxspider_2765_11_0[16] = get_internal_image(5576);
            images_bosssyntaxspider_2765_11_0[17] = get_internal_image(5575);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 200);
    }
};
FrameObject * create_bosssyntaxspider_2765(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpider_2765(x, y);
}
static Image* images_bosssyntaxspiderlegfront_2766_0_0[1];
static Direction direction_bosssyntaxspiderlegfront_2766_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxspiderlegfront_2766_0_0, 1};
static Image* images_bosssyntaxspiderlegfront_2766_0_16[1];
static Direction direction_bosssyntaxspiderlegfront_2766_0_16 = {16, 50, 50, 0, 1, images_bosssyntaxspiderlegfront_2766_0_16, 1};
static Animation anim_bosssyntaxspiderlegfront_2766_0 = {&direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, NULL, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, &direction_bosssyntaxspiderlegfront_2766_0_16, NULL, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0, &direction_bosssyntaxspiderlegfront_2766_0_0};
static Image* images_bosssyntaxspiderlegfront_2766_8_0[2];
static Direction direction_bosssyntaxspiderlegfront_2766_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxspiderlegfront_2766_8_0, 2};
static Image* images_bosssyntaxspiderlegfront_2766_8_16[2];
static Direction direction_bosssyntaxspiderlegfront_2766_8_16 = {16, 50, 50, 0, -1, images_bosssyntaxspiderlegfront_2766_8_16, 2};
static Animation anim_bosssyntaxspiderlegfront_2766_8 = {&direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, NULL, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, &direction_bosssyntaxspiderlegfront_2766_8_16, NULL, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0, &direction_bosssyntaxspiderlegfront_2766_8_0};
static Animation * anim_array_bosssyntaxspiderlegfront_2766[9] = {&anim_bosssyntaxspiderlegfront_2766_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxspiderlegfront_2766_8};
static Animations anim_bosssyntaxspiderlegfront_2766 = {9, &anim_array_bosssyntaxspiderlegfront_2766[0]};
static bool anim_bosssyntaxspiderlegfront_2766_initialized;
class BossSyntaxSpiderLegFront_2766 : public Active
{
public:
    BossSyntaxSpiderLegFront_2766(int x, int y) : Active(x, y, BossSyntaxSpiderLegFront_2766_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderLegFront", 25);
#endif
        this->animations = &anim_bosssyntaxspiderlegfront_2766;
        if (!anim_bosssyntaxspiderlegfront_2766_initialized) {
            anim_bosssyntaxspiderlegfront_2766_initialized = true;
            images_bosssyntaxspiderlegfront_2766_0_0[0] = get_internal_image(1396);
            images_bosssyntaxspiderlegfront_2766_0_16[0] = get_internal_image(1403);
            images_bosssyntaxspiderlegfront_2766_8_0[0] = get_internal_image(1396);
            images_bosssyntaxspiderlegfront_2766_8_0[1] = get_internal_image(1405);
            images_bosssyntaxspiderlegfront_2766_8_16[0] = get_internal_image(1403);
            images_bosssyntaxspiderlegfront_2766_8_16[1] = get_internal_image(1404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxspiderlegfront_2766(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderLegFront_2766(x, y);
}
static Image* images_bosslavasplash1_2767_0_0[6];
static Direction direction_bosslavasplash1_2767_0_0 = {0, 75, 75, 0, -1, images_bosslavasplash1_2767_0_0, 6};
static Animation anim_bosslavasplash1_2767_0 = {&direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, NULL, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0, &direction_bosslavasplash1_2767_0_0};
static Animation * anim_array_bosslavasplash1_2767[1] = {&anim_bosslavasplash1_2767_0};
static Animations anim_bosslavasplash1_2767 = {1, &anim_array_bosslavasplash1_2767[0]};
static bool anim_bosslavasplash1_2767_initialized;
class BossLavaSplash1_2767 : public Active
{
public:
    BossLavaSplash1_2767(int x, int y) : Active(x, y, BossLavaSplash1_2767_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplash 1", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplash1_2767;
        if (!anim_bosslavasplash1_2767_initialized) {
            anim_bosslavasplash1_2767_initialized = true;
            images_bosslavasplash1_2767_0_0[0] = get_internal_image(1861);
            images_bosslavasplash1_2767_0_0[1] = get_internal_image(1862);
            images_bosslavasplash1_2767_0_0[2] = get_internal_image(1863);
            images_bosslavasplash1_2767_0_0[3] = get_internal_image(1864);
            images_bosslavasplash1_2767_0_0[4] = get_internal_image(1865);
            images_bosslavasplash1_2767_0_0[5] = get_internal_image(1871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplash1_2767(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplash1_2767(x, y);
}
static Image* images_bosslavasplash2_2768_0_0[6];
static Direction direction_bosslavasplash2_2768_0_0 = {0, 75, 75, 0, -1, images_bosslavasplash2_2768_0_0, 6};
static Animation anim_bosslavasplash2_2768_0 = {&direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, NULL, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0, &direction_bosslavasplash2_2768_0_0};
static Animation * anim_array_bosslavasplash2_2768[1] = {&anim_bosslavasplash2_2768_0};
static Animations anim_bosslavasplash2_2768 = {1, &anim_array_bosslavasplash2_2768[0]};
static bool anim_bosslavasplash2_2768_initialized;
class BossLavaSplash2_2768 : public Active
{
public:
    BossLavaSplash2_2768(int x, int y) : Active(x, y, BossLavaSplash2_2768_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplash 2", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplash2_2768;
        if (!anim_bosslavasplash2_2768_initialized) {
            anim_bosslavasplash2_2768_initialized = true;
            images_bosslavasplash2_2768_0_0[0] = get_internal_image(1891);
            images_bosslavasplash2_2768_0_0[1] = get_internal_image(1912);
            images_bosslavasplash2_2768_0_0[2] = get_internal_image(1913);
            images_bosslavasplash2_2768_0_0[3] = get_internal_image(1915);
            images_bosslavasplash2_2768_0_0[4] = get_internal_image(1916);
            images_bosslavasplash2_2768_0_0[5] = get_internal_image(1917);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplash2_2768(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplash2_2768(x, y);
}
static Image* images_bosssyntaxspiderweb_2769_0_0[8];
static Direction direction_bosssyntaxspiderweb_2769_0_0 = {0, 100, 100, 0, -1, images_bosssyntaxspiderweb_2769_0_0, 8};
static Animation anim_bosssyntaxspiderweb_2769_0 = {&direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, NULL, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0, &direction_bosssyntaxspiderweb_2769_0_0};
static Animation * anim_array_bosssyntaxspiderweb_2769[1] = {&anim_bosssyntaxspiderweb_2769_0};
static Animations anim_bosssyntaxspiderweb_2769 = {1, &anim_array_bosssyntaxspiderweb_2769[0]};
static bool anim_bosssyntaxspiderweb_2769_initialized;
class BossSyntaxSpiderWeb_2769 : public Active
{
public:
    BossSyntaxSpiderWeb_2769(int x, int y) : Active(x, y, BossSyntaxSpiderWeb_2769_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSpiderWeb", 20);
#endif
        this->animations = &anim_bosssyntaxspiderweb_2769;
        if (!anim_bosssyntaxspiderweb_2769_initialized) {
            anim_bosssyntaxspiderweb_2769_initialized = true;
            images_bosssyntaxspiderweb_2769_0_0[0] = get_internal_image(1934);
            images_bosssyntaxspiderweb_2769_0_0[1] = get_internal_image(1949);
            images_bosssyntaxspiderweb_2769_0_0[2] = get_internal_image(1950);
            images_bosssyntaxspiderweb_2769_0_0[3] = get_internal_image(1952);
            images_bosssyntaxspiderweb_2769_0_0[4] = get_internal_image(2056);
            images_bosssyntaxspiderweb_2769_0_0[5] = get_internal_image(2057);
            images_bosssyntaxspiderweb_2769_0_0[6] = get_internal_image(2292);
            images_bosssyntaxspiderweb_2769_0_0[7] = get_internal_image(2293);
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
FrameObject * create_bosssyntaxspiderweb_2769(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSpiderWeb_2769(x, y);
}
static Image* images_hazardfloortrap_2770_0_0[2];
static Direction direction_hazardfloortrap_2770_0_0 = {0, 8, 8, 0, -1, images_hazardfloortrap_2770_0_0, 2};
static Animation anim_hazardfloortrap_2770_0 = {&direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, NULL, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0, &direction_hazardfloortrap_2770_0_0};
static Image* images_hazardfloortrap_2770_7_0[2];
static Direction direction_hazardfloortrap_2770_7_0 = {0, 35, 35, 0, -1, images_hazardfloortrap_2770_7_0, 2};
static Animation anim_hazardfloortrap_2770_7 = {&direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, NULL, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0, &direction_hazardfloortrap_2770_7_0};
static Animation * anim_array_hazardfloortrap_2770[8] = {&anim_hazardfloortrap_2770_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardfloortrap_2770_7};
static Animations anim_hazardfloortrap_2770 = {8, &anim_array_hazardfloortrap_2770[0]};
static bool anim_hazardfloortrap_2770_initialized;
class HazardFloorTrap_2770 : public Active
{
public:
    HazardFloorTrap_2770(int x, int y) : Active(x, y, HazardFloorTrap_2770_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Hazard_FloorTrap", 16);
#endif
        this->animations = &anim_hazardfloortrap_2770;
        if (!anim_hazardfloortrap_2770_initialized) {
            anim_hazardfloortrap_2770_initialized = true;
            images_hazardfloortrap_2770_0_0[0] = get_internal_image(1705);
            images_hazardfloortrap_2770_0_0[1] = get_internal_image(1787);
            images_hazardfloortrap_2770_7_0[0] = get_internal_image(1705);
            images_hazardfloortrap_2770_7_0[1] = get_internal_image(1787);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardfloortrap_2770(int x, int y)
{
    return new (Active::pool.create()) HazardFloorTrap_2770(x, y);
}
static Image* images_bossrobosquidleftarm_2771_0_0[1];
static Direction direction_bossrobosquidleftarm_2771_0_0 = {0, 50, 50, 0, 1, images_bossrobosquidleftarm_2771_0_0, 1};
static Animation anim_bossrobosquidleftarm_2771_0 = {&direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, NULL, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0, &direction_bossrobosquidleftarm_2771_0_0};
static Animation * anim_array_bossrobosquidleftarm_2771[1] = {&anim_bossrobosquidleftarm_2771_0};
static Animations anim_bossrobosquidleftarm_2771 = {1, &anim_array_bossrobosquidleftarm_2771[0]};
static bool anim_bossrobosquidleftarm_2771_initialized;
class BossRobosquidLeftArm_2771 : public Active
{
public:
    BossRobosquidLeftArm_2771(int x, int y) : Active(x, y, BossRobosquidLeftArm_2771_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidLeftArm", 21);
#endif
        this->animations = &anim_bossrobosquidleftarm_2771;
        if (!anim_bossrobosquidleftarm_2771_initialized) {
            anim_bossrobosquidleftarm_2771_initialized = true;
            images_bossrobosquidleftarm_2771_0_0[0] = get_internal_image(9229);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidleftarm_2771(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidLeftArm_2771(x, y);
}
static Image* images_bossrobosquidrightarm_2772_0_0[1];
static Direction direction_bossrobosquidrightarm_2772_0_0 = {0, 50, 50, 0, 1, images_bossrobosquidrightarm_2772_0_0, 1};
static Animation anim_bossrobosquidrightarm_2772_0 = {&direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, NULL, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0, &direction_bossrobosquidrightarm_2772_0_0};
static Animation * anim_array_bossrobosquidrightarm_2772[1] = {&anim_bossrobosquidrightarm_2772_0};
static Animations anim_bossrobosquidrightarm_2772 = {1, &anim_array_bossrobosquidrightarm_2772[0]};
static bool anim_bossrobosquidrightarm_2772_initialized;
class BossRobosquidRightArm_2772 : public Active
{
public:
    BossRobosquidRightArm_2772(int x, int y) : Active(x, y, BossRobosquidRightArm_2772_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidRightArm", 22);
#endif
        this->animations = &anim_bossrobosquidrightarm_2772;
        if (!anim_bossrobosquidrightarm_2772_initialized) {
            anim_bossrobosquidrightarm_2772_initialized = true;
            images_bossrobosquidrightarm_2772_0_0[0] = get_internal_image(9229);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidrightarm_2772(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidRightArm_2772(x, y);
}
static Image* images_bossrobosquidglass_2773_0_0[2];
static Direction direction_bossrobosquidglass_2773_0_0 = {0, 14, 14, 0, -1, images_bossrobosquidglass_2773_0_0, 2};
static Image* images_bossrobosquidglass_2773_0_1[1];
static Direction direction_bossrobosquidglass_2773_0_1 = {1, 50, 50, 0, 1, images_bossrobosquidglass_2773_0_1, 1};
static Image* images_bossrobosquidglass_2773_0_8[1];
static Direction direction_bossrobosquidglass_2773_0_8 = {8, 50, 50, 0, 1, images_bossrobosquidglass_2773_0_8, 1};
static Animation anim_bossrobosquidglass_2773_0 = {&direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_1, &direction_bossrobosquidglass_2773_0_1, &direction_bossrobosquidglass_2773_0_1, &direction_bossrobosquidglass_2773_0_1, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, &direction_bossrobosquidglass_2773_0_8, NULL, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0, &direction_bossrobosquidglass_2773_0_0};
static Animation * anim_array_bossrobosquidglass_2773[1] = {&anim_bossrobosquidglass_2773_0};
static Animations anim_bossrobosquidglass_2773 = {1, &anim_array_bossrobosquidglass_2773[0]};
static bool anim_bossrobosquidglass_2773_initialized;
class BossRobosquidGlass_2773 : public Active
{
public:
    BossRobosquidGlass_2773(int x, int y) : Active(x, y, BossRobosquidGlass_2773_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RobosquidGlass", 19);
#endif
        this->animations = &anim_bossrobosquidglass_2773;
        if (!anim_bossrobosquidglass_2773_initialized) {
            anim_bossrobosquidglass_2773_initialized = true;
            images_bossrobosquidglass_2773_0_0[0] = get_internal_image(11988);
            images_bossrobosquidglass_2773_0_0[1] = get_internal_image(12025);
            images_bossrobosquidglass_2773_0_1[0] = get_internal_image(12026);
            images_bossrobosquidglass_2773_0_8[0] = get_internal_image(12027);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossrobosquidglass_2773(int x, int y)
{
    return new (Active::pool.create()) BossRobosquidGlass_2773(x, y);
}
static Image* images_bossrobosquid_2774_0_0[1];
static Direction direction_bossrobosquid_2774_0_0 = {0, 0, 0, 0, 1, images_bossrobosquid_2774_0_0, 1};
static Animation anim_bossrobosquid_2774_0 = {&direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, NULL, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0, &direction_bossrobosquid_2774_0_0};
static Image* images_bossrobosquid_2774_8_0[2];
static Direction direction_bossrobosquid_2774_8_0 = {0, 50, 50, 0, -1, images_bossrobosquid_2774_8_0, 2};
static Animation anim_bossrobosquid_2774_8 = {&direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, NULL, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0, &direction_bossrobosquid_2774_8_0};
static Image* images_bossrobosquid_2774_10_0[4];
static Direction direction_bossrobosquid_2774_10_0 = {0, 12, 12, 3, -1, images_bossrobosquid_2774_10_0, 4};
static Animation anim_bossrobosquid_2774_10 = {&direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, NULL, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0, &direction_bossrobosquid_2774_10_0};
static Image* images_bossrobosquid_2774_11_0[1];
static Direction direction_bossrobosquid_2774_11_0 = {0, 50, 50, 0, 1, images_bossrobosquid_2774_11_0, 1};
static Animation anim_bossrobosquid_2774_11 = {&direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, NULL, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0, &direction_bossrobosquid_2774_11_0};
static Animation * anim_array_bossrobosquid_2774[12] = {&anim_bossrobosquid_2774_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossrobosquid_2774_8, NULL, &anim_bossrobosquid_2774_10, &anim_bossrobosquid_2774_11};
static Animations anim_bossrobosquid_2774 = {12, &anim_array_bossrobosquid_2774[0]};
static bool anim_bossrobosquid_2774_initialized;
class BossRobosquid_2774 : public Active
{
public:
    BossRobosquid_2774(int x, int y) : Active(x, y, BossRobosquid_2774_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Robosquid", 14);
#endif
        this->animations = &anim_bossrobosquid_2774;
        if (!anim_bossrobosquid_2774_initialized) {
            anim_bossrobosquid_2774_initialized = true;
            images_bossrobosquid_2774_0_0[0] = get_internal_image(12226);
            images_bossrobosquid_2774_8_0[0] = get_internal_image(12228);
            images_bossrobosquid_2774_8_0[1] = get_internal_image(12244);
            images_bossrobosquid_2774_10_0[0] = get_internal_image(12244);
            images_bossrobosquid_2774_10_0[1] = get_internal_image(12244);
            images_bossrobosquid_2774_10_0[2] = get_internal_image(12244);
            images_bossrobosquid_2774_10_0[3] = get_internal_image(12246);
            images_bossrobosquid_2774_11_0[0] = get_internal_image(12246);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(4, 40);
        alterables->values.set(5, 5);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 150);
        alterables->values.set(13, 1);
        alterables->values.set(16, 5);
    }
};
FrameObject * create_bossrobosquid_2774(int x, int y)
{
    return new (Active::pool.create()) BossRobosquid_2774(x, y);
}
static Image* images_bossrobosquidjet_2775_0_0[2];
static Direction direction_bossrobosquidjet_2775_0_0 = {0, 50, 50, 0, -1, images_bossrobosquidjet_2775_0_0, 2};
static Animation anim_bossrobosquidjet_2775_0 = {&direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, NULL, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0, &direction_bossrobosquidjet_2775_0_0};
static Image* images_bossrobosquidjet_2775_7_0[5];
static Direction direction_bossrobosquidjet_2775_7_0 = {0, 50, 50, 0, 1, images_bossrobosquidjet_2775_7_0, 5};
static Animation anim_bossrobosquidjet_2775_7 = {&direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, NULL, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0, &direction_bossrobosquidjet_2775_7_0};
static Animation * anim_array_bossrobosquidjet_2775[8] = {&anim_bossrobosquidjet_2775_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossrobosquidjet_2775_7};
static Animations anim_bossrobosquidjet_2775 = {8, &anim_array_bossrobosquidjet_2775[0]};
static bool anim_bossrobosquidjet_2775_initialized;
class BossRoboSquidJet_2775 : public Active
{
public:
    BossRoboSquidJet_2775(int x, int y) : Active(x, y, BossRoboSquidJet_2775_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboSquidJet", 17);
#endif
        set_visible(false);
        this->animations = &anim_bossrobosquidjet_2775;
        if (!anim_bossrobosquidjet_2775_initialized) {
            anim_bossrobosquidjet_2775_initialized = true;
            images_bossrobosquidjet_2775_0_0[0] = get_internal_image(12252);
            images_bossrobosquidjet_2775_0_0[1] = get_internal_image(12279);
            images_bossrobosquidjet_2775_7_0[0] = get_internal_image(12280);
            images_bossrobosquidjet_2775_7_0[1] = get_internal_image(12289);
            images_bossrobosquidjet_2775_7_0[2] = get_internal_image(12290);
            images_bossrobosquidjet_2775_7_0[3] = get_internal_image(12252);
            images_bossrobosquidjet_2775_7_0[4] = get_internal_image(12279);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(1, -10);
    }
};
FrameObject * create_bossrobosquidjet_2775(int x, int y)
{
    return new (Active::pool.create()) BossRoboSquidJet_2775(x, y);
}
static Image* images_bosssyntaxgrappleline_2776_0_0[1];
static Direction direction_bosssyntaxgrappleline_2776_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxgrappleline_2776_0_0, 1};
static Animation anim_bosssyntaxgrappleline_2776_0 = {&direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, NULL, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0, &direction_bosssyntaxgrappleline_2776_0_0};
static Animation * anim_array_bosssyntaxgrappleline_2776[1] = {&anim_bosssyntaxgrappleline_2776_0};
static Animations anim_bosssyntaxgrappleline_2776 = {1, &anim_array_bosssyntaxgrappleline_2776[0]};
static bool anim_bosssyntaxgrappleline_2776_initialized;
class BossSyntaxGrappleLine_2776 : public Active
{
public:
    BossSyntaxGrappleLine_2776(int x, int y) : Active(x, y, BossSyntaxGrappleLine_2776_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxGrappleLine", 22);
#endif
        this->animations = &anim_bosssyntaxgrappleline_2776;
        if (!anim_bosssyntaxgrappleline_2776_initialized) {
            anim_bosssyntaxgrappleline_2776_initialized = true;
            images_bosssyntaxgrappleline_2776_0_0[0] = get_internal_image(5800);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bosssyntaxgrappleline_2776(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxGrappleLine_2776(x, y);
}
static Image* images_levellavacascadeend_2777_0_0[1];
static Direction direction_levellavacascadeend_2777_0_0 = {0, 50, 50, 0, 1, images_levellavacascadeend_2777_0_0, 1};
static Animation anim_levellavacascadeend_2777_0 = {&direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, NULL, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0, &direction_levellavacascadeend_2777_0_0};
static Animation * anim_array_levellavacascadeend_2777[1] = {&anim_levellavacascadeend_2777_0};
static Animations anim_levellavacascadeend_2777 = {1, &anim_array_levellavacascadeend_2777[0]};
static bool anim_levellavacascadeend_2777_initialized;
class LevelLavaCascadeEnd_2777 : public Active
{
public:
    LevelLavaCascadeEnd_2777(int x, int y) : Active(x, y, LevelLavaCascadeEnd_2777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_LavaCascadeEnd", 20);
#endif
        set_visible(false);
        this->animations = &anim_levellavacascadeend_2777;
        if (!anim_levellavacascadeend_2777_initialized) {
            anim_levellavacascadeend_2777_initialized = true;
            images_levellavacascadeend_2777_0_0[0] = get_internal_image(6937);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellavacascadeend_2777(int x, int y)
{
    return new (Active::pool.create()) LevelLavaCascadeEnd_2777(x, y);
}
static Image* images_playerblocker_2778_0_0[1];
static Direction direction_playerblocker_2778_0_0 = {0, 50, 50, 0, 1, images_playerblocker_2778_0_0, 1};
static Animation anim_playerblocker_2778_0 = {&direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, NULL, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0, &direction_playerblocker_2778_0_0};
static Animation * anim_array_playerblocker_2778[1] = {&anim_playerblocker_2778_0};
static Animations anim_playerblocker_2778 = {1, &anim_array_playerblocker_2778[0]};
static bool anim_playerblocker_2778_initialized;
class PlayerBlocker_2778 : public Active
{
public:
    PlayerBlocker_2778(int x, int y) : Active(x, y, PlayerBlocker_2778_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("PlayerBlocker", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerblocker_2778;
        if (!anim_playerblocker_2778_initialized) {
            anim_playerblocker_2778_initialized = true;
            images_playerblocker_2778_0_0[0] = get_internal_image(6267);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerblocker_2778(int x, int y)
{
    return new (Active::pool.create()) PlayerBlocker_2778(x, y);
}
static Image* images_levelheatsky_2779_0_0[1];
static Direction direction_levelheatsky_2779_0_0 = {0, 50, 50, 0, 1, images_levelheatsky_2779_0_0, 1};
static Animation anim_levelheatsky_2779_0 = {&direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, NULL, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0, &direction_levelheatsky_2779_0_0};
static Animation * anim_array_levelheatsky_2779[1] = {&anim_levelheatsky_2779_0};
static Animations anim_levelheatsky_2779 = {1, &anim_array_levelheatsky_2779[0]};
static bool anim_levelheatsky_2779_initialized;
class LevelHeatSky_2779 : public Active
{
public:
    LevelHeatSky_2779(int x, int y) : Active(x, y, LevelHeatSky_2779_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HeatSky", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelheatsky_2779;
        if (!anim_levelheatsky_2779_initialized) {
            anim_levelheatsky_2779_initialized = true;
            images_levelheatsky_2779_0_0[0] = get_internal_image(6213);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_levelheatsky_2779(int x, int y)
{
    return new (Active::pool.create()) LevelHeatSky_2779(x, y);
}
class LevelParallaxPiece1_2780 : public SystemBox
{
public:
    LevelParallaxPiece1_2780(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2780_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 1280;
        image = get_internal_image(6221);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2780(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2780(x, y);
}
class LevelParallaxPiece2_2781 : public SystemBox
{
public:
    LevelParallaxPiece2_2781(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2781_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(6226);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2781(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2781(x, y);
}
class LevelParallaxPiece3_2782 : public SystemBox
{
public:
    LevelParallaxPiece3_2782(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2782_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 1920;
        image = get_internal_image(2747);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2782(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2782(x, y);
}
static Image* images_enemysaucerdebris_2783_0_0[3];
static Direction direction_enemysaucerdebris_2783_0_0 = {0, 0, 0, 0, 1, images_enemysaucerdebris_2783_0_0, 3};
static Animation anim_enemysaucerdebris_2783_0 = {&direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, NULL, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0, &direction_enemysaucerdebris_2783_0_0};
static Animation * anim_array_enemysaucerdebris_2783[1] = {&anim_enemysaucerdebris_2783_0};
static Animations anim_enemysaucerdebris_2783 = {1, &anim_array_enemysaucerdebris_2783[0]};
static bool anim_enemysaucerdebris_2783_initialized;
class EnemySaucerDebris_2783 : public Active
{
public:
    EnemySaucerDebris_2783(int x, int y) : Active(x, y, EnemySaucerDebris_2783_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SaucerDebris", 18);
#endif
        this->animations = &anim_enemysaucerdebris_2783;
        if (!anim_enemysaucerdebris_2783_initialized) {
            anim_enemysaucerdebris_2783_initialized = true;
            images_enemysaucerdebris_2783_0_0[0] = get_internal_image(2514);
            images_enemysaucerdebris_2783_0_0[1] = get_internal_image(830);
            images_enemysaucerdebris_2783_0_0[2] = get_internal_image(2505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerdebris_2783(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerDebris_2783(x, y);
}
static Image* images_tubebubble_2784_0_0[4];
static Direction direction_tubebubble_2784_0_0 = {0, 0, 0, 3, 1, images_tubebubble_2784_0_0, 4};
static Animation anim_tubebubble_2784_0 = {&direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, NULL, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0, &direction_tubebubble_2784_0_0};
static Animation * anim_array_tubebubble_2784[1] = {&anim_tubebubble_2784_0};
static Animations anim_tubebubble_2784 = {1, &anim_array_tubebubble_2784[0]};
static bool anim_tubebubble_2784_initialized;
class TubeBubble_2784 : public Active
{
public:
    TubeBubble_2784(int x, int y) : Active(x, y, TubeBubble_2784_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TubeBubble", 10);
#endif
        this->animations = &anim_tubebubble_2784;
        if (!anim_tubebubble_2784_initialized) {
            anim_tubebubble_2784_initialized = true;
            images_tubebubble_2784_0_0[0] = get_internal_image(1535);
            images_tubebubble_2784_0_0[1] = get_internal_image(3635);
            images_tubebubble_2784_0_0[2] = get_internal_image(1788);
            images_tubebubble_2784_0_0[3] = get_internal_image(965);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tubebubble_2784(int x, int y)
{
    return new (Active::pool.create()) TubeBubble_2784(x, y);
}
static Image* images_enemytankbotdebris_2785_0_0[1];
static Direction direction_enemytankbotdebris_2785_0_0 = {0, 50, 50, 0, -1, images_enemytankbotdebris_2785_0_0, 1};
static Image* images_enemytankbotdebris_2785_0_16[1];
static Direction direction_enemytankbotdebris_2785_0_16 = {16, 50, 50, 0, -1, images_enemytankbotdebris_2785_0_16, 1};
static Animation anim_enemytankbotdebris_2785_0 = {&direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, NULL, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, &direction_enemytankbotdebris_2785_0_16, NULL, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0, &direction_enemytankbotdebris_2785_0_0};
static Animation * anim_array_enemytankbotdebris_2785[1] = {&anim_enemytankbotdebris_2785_0};
static Animations anim_enemytankbotdebris_2785 = {1, &anim_array_enemytankbotdebris_2785[0]};
static bool anim_enemytankbotdebris_2785_initialized;
class EnemyTankbotDebris_2785 : public Active
{
public:
    EnemyTankbotDebris_2785(int x, int y) : Active(x, y, EnemyTankbotDebris_2785_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TankbotDebris", 19);
#endif
        this->animations = &anim_enemytankbotdebris_2785;
        if (!anim_enemytankbotdebris_2785_initialized) {
            anim_enemytankbotdebris_2785_initialized = true;
            images_enemytankbotdebris_2785_0_0[0] = get_internal_image(12372);
            images_enemytankbotdebris_2785_0_16[0] = get_internal_image(12371);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemytankbotdebris_2785(int x, int y)
{
    return new (Active::pool.create()) EnemyTankbotDebris_2785(x, y);
}
class TBHugeTube2_2786 : public Backdrop
{
public:
    TBHugeTube2_2786(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_HugeTube 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HUGETUBE_2
        manager.frame->back_instances[BACK_ID_TB_HUGETUBE_2].push_back(this);
#endif
        image = get_internal_image(2848);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhugetube2_2786(int x, int y)
{
    return new (Backdrop::pool.create()) TBHugeTube2_2786(x, y);
}
static Image* images_tubebubblespawner_2787_0_0[1];
static Direction direction_tubebubblespawner_2787_0_0 = {0, 50, 50, 0, 1, images_tubebubblespawner_2787_0_0, 1};
static Animation anim_tubebubblespawner_2787_0 = {&direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, NULL, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0, &direction_tubebubblespawner_2787_0_0};
static Animation * anim_array_tubebubblespawner_2787[1] = {&anim_tubebubblespawner_2787_0};
static Animations anim_tubebubblespawner_2787 = {1, &anim_array_tubebubblespawner_2787[0]};
static bool anim_tubebubblespawner_2787_initialized;
class TubeBubbleSpawner_2787 : public Active
{
public:
    TubeBubbleSpawner_2787(int x, int y) : Active(x, y, TubeBubbleSpawner_2787_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TubeBubbleSpawner", 17);
#endif
        set_visible(false);
        this->animations = &anim_tubebubblespawner_2787;
        if (!anim_tubebubblespawner_2787_initialized) {
            anim_tubebubblespawner_2787_initialized = true;
            images_tubebubblespawner_2787_0_0[0] = get_internal_image(2110);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tubebubblespawner_2787(int x, int y)
{
    return new (Active::pool.create()) TubeBubbleSpawner_2787(x, y);
}
class TBBlueWall1_2788 : public Backdrop
{
public:
    TBBlueWall1_2788(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_1
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_1].push_back(this);
#endif
        image = get_internal_image(7982);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbbluewall1_2788(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall1_2788(x, y);
}
class TBBluePiping1_2789 : public Backdrop
{
public:
    TBBluePiping1_2789(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_1
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_1].push_back(this);
#endif
        image = get_internal_image(3336);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping1_2789(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping1_2789(x, y);
}
class TBBluePiping2_2790 : public Backdrop
{
public:
    TBBluePiping2_2790(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_2
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_2].push_back(this);
#endif
        image = get_internal_image(3332);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping2_2790(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping2_2790(x, y);
}
class TBHugeTube1_2791 : public Backdrop
{
public:
    TBHugeTube1_2791(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_HugeTube 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HUGETUBE_1
        manager.frame->back_instances[BACK_ID_TB_HUGETUBE_1].push_back(this);
#endif
        image = get_internal_image(3017);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhugetube1_2791(int x, int y)
{
    return new (Backdrop::pool.create()) TBHugeTube1_2791(x, y);
}
class TBTunnelTop2_2792 : public Backdrop
{
public:
    TBTunnelTop2_2792(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP_2
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP_2].push_back(this);
#endif
        image = get_internal_image(12442);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop2_2792(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop2_2792(x, y);
}
class TBTunnelBottom2_2793 : public Backdrop
{
public:
    TBTunnelBottom2_2793(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM_2
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM_2].push_back(this);
#endif
        image = get_internal_image(1985);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom2_2793(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom2_2793(x, y);
}
static Image* images_gimmickcrankplatformmid2_2794_0_0[1];
static Direction direction_gimmickcrankplatformmid2_2794_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformmid2_2794_0_0, 1};
static Animation anim_gimmickcrankplatformmid2_2794_0 = {&direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, NULL, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0, &direction_gimmickcrankplatformmid2_2794_0_0};
static Animation * anim_array_gimmickcrankplatformmid2_2794[1] = {&anim_gimmickcrankplatformmid2_2794_0};
static Animations anim_gimmickcrankplatformmid2_2794 = {1, &anim_array_gimmickcrankplatformmid2_2794[0]};
static bool anim_gimmickcrankplatformmid2_2794_initialized;
class GimmickCrankPlatformMid2_2794 : public Active
{
public:
    GimmickCrankPlatformMid2_2794(int x, int y) : Active(x, y, GimmickCrankPlatformMid2_2794_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformMid 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformmid2_2794;
        if (!anim_gimmickcrankplatformmid2_2794_initialized) {
            anim_gimmickcrankplatformmid2_2794_initialized = true;
            images_gimmickcrankplatformmid2_2794_0_0[0] = get_internal_image(6119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformmid2_2794(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformMid2_2794(x, y);
}
static Image* images_gimmickcrankplatformbase2_2795_0_0[1];
static Direction direction_gimmickcrankplatformbase2_2795_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformbase2_2795_0_0, 1};
static Animation anim_gimmickcrankplatformbase2_2795_0 = {&direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, NULL, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0, &direction_gimmickcrankplatformbase2_2795_0_0};
static Animation * anim_array_gimmickcrankplatformbase2_2795[1] = {&anim_gimmickcrankplatformbase2_2795_0};
static Animations anim_gimmickcrankplatformbase2_2795 = {1, &anim_array_gimmickcrankplatformbase2_2795[0]};
static bool anim_gimmickcrankplatformbase2_2795_initialized;
class GimmickCrankPlatformBase2_2795 : public Active
{
public:
    GimmickCrankPlatformBase2_2795(int x, int y) : Active(x, y, GimmickCrankPlatformBase2_2795_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformBase 2", 27);
#endif
        this->animations = &anim_gimmickcrankplatformbase2_2795;
        if (!anim_gimmickcrankplatformbase2_2795_initialized) {
            anim_gimmickcrankplatformbase2_2795_initialized = true;
            images_gimmickcrankplatformbase2_2795_0_0[0] = get_internal_image(6120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformbase2_2795(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformBase2_2795(x, y);
}
static Image* images_gimmickcrankplatformarm2_2796_0_0[1];
static Direction direction_gimmickcrankplatformarm2_2796_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformarm2_2796_0_0, 1};
static Animation anim_gimmickcrankplatformarm2_2796_0 = {&direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, NULL, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0, &direction_gimmickcrankplatformarm2_2796_0_0};
static Animation * anim_array_gimmickcrankplatformarm2_2796[1] = {&anim_gimmickcrankplatformarm2_2796_0};
static Animations anim_gimmickcrankplatformarm2_2796 = {1, &anim_array_gimmickcrankplatformarm2_2796[0]};
static bool anim_gimmickcrankplatformarm2_2796_initialized;
class GimmickCrankPlatformArm2_2796 : public Active
{
public:
    GimmickCrankPlatformArm2_2796(int x, int y) : Active(x, y, GimmickCrankPlatformArm2_2796_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformArm 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformarm2_2796;
        if (!anim_gimmickcrankplatformarm2_2796_initialized) {
            anim_gimmickcrankplatformarm2_2796_initialized = true;
            images_gimmickcrankplatformarm2_2796_0_0[0] = get_internal_image(6120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformarm2_2796(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformArm2_2796(x, y);
}
static Image* images_gimmickcrankplatformmid1_2797_0_0[1];
static Direction direction_gimmickcrankplatformmid1_2797_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformmid1_2797_0_0, 1};
static Animation anim_gimmickcrankplatformmid1_2797_0 = {&direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, NULL, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0, &direction_gimmickcrankplatformmid1_2797_0_0};
static Animation * anim_array_gimmickcrankplatformmid1_2797[1] = {&anim_gimmickcrankplatformmid1_2797_0};
static Animations anim_gimmickcrankplatformmid1_2797 = {1, &anim_array_gimmickcrankplatformmid1_2797[0]};
static bool anim_gimmickcrankplatformmid1_2797_initialized;
class GimmickCrankPlatformMid1_2797 : public Active
{
public:
    GimmickCrankPlatformMid1_2797(int x, int y) : Active(x, y, GimmickCrankPlatformMid1_2797_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformMid 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformmid1_2797;
        if (!anim_gimmickcrankplatformmid1_2797_initialized) {
            anim_gimmickcrankplatformmid1_2797_initialized = true;
            images_gimmickcrankplatformmid1_2797_0_0[0] = get_internal_image(6119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformmid1_2797(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformMid1_2797(x, y);
}
static Image* images_gimmickcrankplatformbase1_2798_0_0[1];
static Direction direction_gimmickcrankplatformbase1_2798_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformbase1_2798_0_0, 1};
static Animation anim_gimmickcrankplatformbase1_2798_0 = {&direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, NULL, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0, &direction_gimmickcrankplatformbase1_2798_0_0};
static Animation * anim_array_gimmickcrankplatformbase1_2798[1] = {&anim_gimmickcrankplatformbase1_2798_0};
static Animations anim_gimmickcrankplatformbase1_2798 = {1, &anim_array_gimmickcrankplatformbase1_2798[0]};
static bool anim_gimmickcrankplatformbase1_2798_initialized;
class GimmickCrankPlatformBase1_2798 : public Active
{
public:
    GimmickCrankPlatformBase1_2798(int x, int y) : Active(x, y, GimmickCrankPlatformBase1_2798_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformBase 1", 27);
#endif
        this->animations = &anim_gimmickcrankplatformbase1_2798;
        if (!anim_gimmickcrankplatformbase1_2798_initialized) {
            anim_gimmickcrankplatformbase1_2798_initialized = true;
            images_gimmickcrankplatformbase1_2798_0_0[0] = get_internal_image(6120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformbase1_2798(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformBase1_2798(x, y);
}
static Image* images_gimmickcrankplatformarm1_2799_0_0[1];
static Direction direction_gimmickcrankplatformarm1_2799_0_0 = {0, 50, 50, 0, 1, images_gimmickcrankplatformarm1_2799_0_0, 1};
static Animation anim_gimmickcrankplatformarm1_2799_0 = {&direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, NULL, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0, &direction_gimmickcrankplatformarm1_2799_0_0};
static Animation * anim_array_gimmickcrankplatformarm1_2799[1] = {&anim_gimmickcrankplatformarm1_2799_0};
static Animations anim_gimmickcrankplatformarm1_2799 = {1, &anim_array_gimmickcrankplatformarm1_2799[0]};
static bool anim_gimmickcrankplatformarm1_2799_initialized;
class GimmickCrankPlatformArm1_2799 : public Active
{
public:
    GimmickCrankPlatformArm1_2799(int x, int y) : Active(x, y, GimmickCrankPlatformArm1_2799_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformArm 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformarm1_2799;
        if (!anim_gimmickcrankplatformarm1_2799_initialized) {
            anim_gimmickcrankplatformarm1_2799_initialized = true;
            images_gimmickcrankplatformarm1_2799_0_0[0] = get_internal_image(6120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickcrankplatformarm1_2799(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformArm1_2799(x, y);
}
static Image* images_waterfallback_2800_0_0[5];
static Direction direction_waterfallback_2800_0_0 = {0, 50, 50, 0, -1, images_waterfallback_2800_0_0, 5};
static Animation anim_waterfallback_2800_0 = {&direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, NULL, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0, &direction_waterfallback_2800_0_0};
static Animation * anim_array_waterfallback_2800[1] = {&anim_waterfallback_2800_0};
static Animations anim_waterfallback_2800 = {1, &anim_array_waterfallback_2800[0]};
static bool anim_waterfallback_2800_initialized;
class WaterfallBack_2800 : public Active
{
public:
    WaterfallBack_2800(int x, int y) : Active(x, y, WaterfallBack_2800_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterfallBack", 13);
#endif
        this->animations = &anim_waterfallback_2800;
        if (!anim_waterfallback_2800_initialized) {
            anim_waterfallback_2800_initialized = true;
            images_waterfallback_2800_0_0[0] = get_internal_image(1416);
            images_waterfallback_2800_0_0[1] = get_internal_image(1419);
            images_waterfallback_2800_0_0[2] = get_internal_image(1429);
            images_waterfallback_2800_0_0[3] = get_internal_image(1423);
            images_waterfallback_2800_0_0[4] = get_internal_image(1422);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 192);
        create_alterables();
    }
};
FrameObject * create_waterfallback_2800(int x, int y)
{
    return new (Active::pool.create()) WaterfallBack_2800(x, y);
}
class TBInvertedLoop3_2801 : public Backdrop
{
public:
    TBInvertedLoop3_2801(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_3
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_3].push_back(this);
#endif
        image = get_internal_image(3508);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop3_2801(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop3_2801(x, y);
}
class TBInvertedLoop4_2802 : public Backdrop
{
public:
    TBInvertedLoop4_2802(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 4", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_4
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_4].push_back(this);
#endif
        image = get_internal_image(3809);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop4_2802(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop4_2802(x, y);
}
class TBInvertedLoop1_2803 : public Backdrop
{
public:
    TBInvertedLoop1_2803(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_1
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_1].push_back(this);
#endif
        image = get_internal_image(3037);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop1_2803(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop1_2803(x, y);
}
class TBBlueWall2_2804 : public Backdrop
{
public:
    TBBlueWall2_2804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_2
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_2].push_back(this);
#endif
        image = get_internal_image(4658);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall2_2804(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall2_2804(x, y);
}
class TBBlueWall4_2805 : public Backdrop
{
public:
    TBBlueWall4_2805(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_4
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_4].push_back(this);
#endif
        image = get_internal_image(4659);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall4_2805(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall4_2805(x, y);
}
class TBBlueWall6_2806 : public Backdrop
{
public:
    TBBlueWall6_2806(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_6
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_6].push_back(this);
#endif
        image = get_internal_image(5695);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall6_2806(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall6_2806(x, y);
}
class TBBlueWall8_2807 : public Backdrop
{
public:
    TBBlueWall8_2807(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_8
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_8].push_back(this);
#endif
        image = get_internal_image(5702);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall8_2807(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall8_2807(x, y);
}
class TBBlueWall3_2808 : public Backdrop
{
public:
    TBBlueWall3_2808(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_3
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_3].push_back(this);
#endif
        image = get_internal_image(5805);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall3_2808(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall3_2808(x, y);
}
class TBBlueWall5_2809 : public Backdrop
{
public:
    TBBlueWall5_2809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_5
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_5].push_back(this);
#endif
        image = get_internal_image(6136);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall5_2809(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall5_2809(x, y);
}
class TBBlueWall7_2810 : public Backdrop
{
public:
    TBBlueWall7_2810(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_7
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_7].push_back(this);
#endif
        image = get_internal_image(5706);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall7_2810(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall7_2810(x, y);
}
class TBBlueWall9_2811 : public Backdrop
{
public:
    TBBlueWall9_2811(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_9
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_9].push_back(this);
#endif
        image = get_internal_image(6348);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall9_2811(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall9_2811(x, y);
}
