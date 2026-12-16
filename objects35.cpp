#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDHangarFloor2_3413 : public Backdrop
{
public:
    FDHangarFloor2_3413(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_2].push_back(this);
#endif
        image = get_internal_image(2958);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor2_3413(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor2_3413(x, y);
}
class FDHangarFloor5_3414 : public Backdrop
{
public:
    FDHangarFloor5_3414(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 5", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_5].push_back(this);
#endif
        image = get_internal_image(10617);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor5_3414(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor5_3414(x, y);
}
class FDHangarFloor7_3415 : public Backdrop
{
public:
    FDHangarFloor7_3415(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_7].push_back(this);
#endif
        image = get_internal_image(3691);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor7_3415(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor7_3415(x, y);
}
class FDHangarFloor6_3416 : public Backdrop
{
public:
    FDHangarFloor6_3416(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_6].push_back(this);
#endif
        image = get_internal_image(11679);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor6_3416(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor6_3416(x, y);
}
class FDHangarFloor3_3417 : public Backdrop
{
public:
    FDHangarFloor3_3417(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_3].push_back(this);
#endif
        image = get_internal_image(2956);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor3_3417(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor3_3417(x, y);
}
class FDHangarFloor9_3418 : public Backdrop
{
public:
    FDHangarFloor9_3418(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 9", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_9].push_back(this);
#endif
        image = get_internal_image(12625);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor9_3418(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor9_3418(x, y);
}
class FDHangarFloor10_3419 : public Backdrop
{
public:
    FDHangarFloor10_3419(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 10", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_10
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_10].push_back(this);
#endif
        image = get_internal_image(4038);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor10_3419(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor10_3419(x, y);
}
class FDHangarFloor11_3420 : public Backdrop
{
public:
    FDHangarFloor11_3420(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 11", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_11
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_11].push_back(this);
#endif
        image = get_internal_image(3191);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor11_3420(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor11_3420(x, y);
}
class FDSpiralSparkTower_3421 : public Backdrop
{
public:
    FDSpiralSparkTower_3421(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_SpiralSparkTower", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_SPIRALSPARKTOWER
        manager.frame->back_instances[BACK_ID_FD_SPIRALSPARKTOWER].push_back(this);
#endif
        image = get_internal_image(3983);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdspiralsparktower_3421(int x, int y)
{
    return new (Backdrop::pool.create()) FDSpiralSparkTower_3421(x, y);
}
class FDLaserCannonLeft_3422 : public Backdrop
{
public:
    FDLaserCannonLeft_3422(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserCannonLeft", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERCANNONLEFT
        manager.frame->back_instances[BACK_ID_FD_LASERCANNONLEFT].push_back(this);
#endif
        image = get_internal_image(3979);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlasercannonleft_3422(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserCannonLeft_3422(x, y);
}
class FDHangarFloor12_3423 : public Backdrop
{
public:
    FDHangarFloor12_3423(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 12", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_12
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_12].push_back(this);
#endif
        image = get_internal_image(7053);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor12_3423(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor12_3423(x, y);
}
class FDHangarFloor13_3424 : public Backdrop
{
public:
    FDHangarFloor13_3424(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 13", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_13
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_13].push_back(this);
#endif
        image = get_internal_image(7055);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarfloor13_3424(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor13_3424(x, y);
}
class FDDownhillPlatformRail_3425 : public Backdrop
{
public:
    FDDownhillPlatformRail_3425(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DownhillPlatformRail", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DOWNHILLPLATFORMRAIL
        manager.frame->back_instances[BACK_ID_FD_DOWNHILLPLATFORMRAIL].push_back(this);
#endif
        image = get_internal_image(9027);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddownhillplatformrail_3425(int x, int y)
{
    return new (Backdrop::pool.create()) FDDownhillPlatformRail_3425(x, y);
}
class FDHangarCurve2_3426 : public Backdrop
{
public:
    FDHangarCurve2_3426(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_2
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_2].push_back(this);
#endif
        image = get_internal_image(14450);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve2_3426(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve2_3426(x, y);
}
class FDHangarCurve4_3427 : public Backdrop
{
public:
    FDHangarCurve4_3427(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_4
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_4].push_back(this);
#endif
        image = get_internal_image(14874);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve4_3427(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve4_3427(x, y);
}
static Image* images_objecttransporterstart_3428_0_0[6];
static Direction direction_objecttransporterstart_3428_0_0 = {0, 35, 35, 0, -1, images_objecttransporterstart_3428_0_0, 6};
static Animation anim_objecttransporterstart_3428_0 = {&direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, NULL, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0, &direction_objecttransporterstart_3428_0_0};
static Animation * anim_array_objecttransporterstart_3428[1] = {&anim_objecttransporterstart_3428_0};
static Animations anim_objecttransporterstart_3428 = {1, &anim_array_objecttransporterstart_3428[0]};
static bool anim_objecttransporterstart_3428_initialized;
class ObjectTransporterStart_3428 : public Active
{
public:
    ObjectTransporterStart_3428(int x, int y) : Active(x, y, ObjectTransporterStart_3428_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterStart", 23);
#endif
        this->animations = &anim_objecttransporterstart_3428;
        if (!anim_objecttransporterstart_3428_initialized) {
            anim_objecttransporterstart_3428_initialized = true;
            images_objecttransporterstart_3428_0_0[0] = get_internal_image(13699);
            images_objecttransporterstart_3428_0_0[1] = get_internal_image(13685);
            images_objecttransporterstart_3428_0_0[2] = get_internal_image(3223);
            images_objecttransporterstart_3428_0_0[3] = get_internal_image(3240);
            images_objecttransporterstart_3428_0_0[4] = get_internal_image(3223);
            images_objecttransporterstart_3428_0_0[5] = get_internal_image(13685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_objecttransporterstart_3428(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterStart_3428(x, y);
}
static Image* images_gimmickdownhillplatformwheel_3429_0_0[1];
static Direction direction_gimmickdownhillplatformwheel_3429_0_0 = {0, 50, 50, 0, 1, images_gimmickdownhillplatformwheel_3429_0_0, 1};
static Image* images_gimmickdownhillplatformwheel_3429_0_1[1];
static Direction direction_gimmickdownhillplatformwheel_3429_0_1 = {1, 50, 50, 0, 1, images_gimmickdownhillplatformwheel_3429_0_1, 1};
static Animation anim_gimmickdownhillplatformwheel_3429_0 = {&direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_1, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0, &direction_gimmickdownhillplatformwheel_3429_0_0};
static Animation * anim_array_gimmickdownhillplatformwheel_3429[1] = {&anim_gimmickdownhillplatformwheel_3429_0};
static Animations anim_gimmickdownhillplatformwheel_3429 = {1, &anim_array_gimmickdownhillplatformwheel_3429[0]};
static bool anim_gimmickdownhillplatformwheel_3429_initialized;
class GimmickDownhillPlatformWheel_3429 : public Active
{
public:
    GimmickDownhillPlatformWheel_3429(int x, int y) : Active(x, y, GimmickDownhillPlatformWheel_3429_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_DownhillPlatformWheel", 29);
#endif
        this->animations = &anim_gimmickdownhillplatformwheel_3429;
        if (!anim_gimmickdownhillplatformwheel_3429_initialized) {
            anim_gimmickdownhillplatformwheel_3429_initialized = true;
            images_gimmickdownhillplatformwheel_3429_0_0[0] = get_internal_image(8546);
            images_gimmickdownhillplatformwheel_3429_0_1[0] = get_internal_image(8572);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdownhillplatformwheel_3429(int x, int y)
{
    return new (Active::pool.create()) GimmickDownhillPlatformWheel_3429(x, y);
}
static Image* images_objecttransporterwave_3430_0_0[1];
static Direction direction_objecttransporterwave_3430_0_0 = {0, 50, 50, 0, 1, images_objecttransporterwave_3430_0_0, 1};
static Animation anim_objecttransporterwave_3430_0 = {&direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, NULL, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0, &direction_objecttransporterwave_3430_0_0};
static Animation * anim_array_objecttransporterwave_3430[1] = {&anim_objecttransporterwave_3430_0};
static Animations anim_objecttransporterwave_3430 = {1, &anim_array_objecttransporterwave_3430[0]};
static bool anim_objecttransporterwave_3430_initialized;
class ObjectTransporterWave_3430 : public Active
{
public:
    ObjectTransporterWave_3430(int x, int y) : Active(x, y, ObjectTransporterWave_3430_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterWave", 22);
#endif
        this->animations = &anim_objecttransporterwave_3430;
        if (!anim_objecttransporterwave_3430_initialized) {
            anim_objecttransporterwave_3430_initialized = true;
            images_objecttransporterwave_3430_0_0[0] = get_internal_image(13688);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_objecttransporterwave_3430(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterWave_3430(x, y);
}
static Image* images_objecttransporternode0_3431_0_0[2];
static Direction direction_objecttransporternode0_3431_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode0_3431_0_0, 2};
static Animation anim_objecttransporternode0_3431_0 = {&direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, NULL, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0, &direction_objecttransporternode0_3431_0_0};
static Animation * anim_array_objecttransporternode0_3431[1] = {&anim_objecttransporternode0_3431_0};
static Animations anim_objecttransporternode0_3431 = {1, &anim_array_objecttransporternode0_3431[0]};
static bool anim_objecttransporternode0_3431_initialized;
class ObjectTransporterNode0_3431 : public Active
{
public:
    ObjectTransporterNode0_3431(int x, int y) : Active(x, y, ObjectTransporterNode0_3431_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode0", 23);
#endif
        this->animations = &anim_objecttransporternode0_3431;
        if (!anim_objecttransporternode0_3431_initialized) {
            anim_objecttransporternode0_3431_initialized = true;
            images_objecttransporternode0_3431_0_0[0] = get_internal_image(3289);
            images_objecttransporternode0_3431_0_0[1] = get_internal_image(8554);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode0_3431(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode0_3431(x, y);
}
static Image* images_objecttransporterstart2_3432_0_0[1];
static Direction direction_objecttransporterstart2_3432_0_0 = {0, 50, 50, 0, 1, images_objecttransporterstart2_3432_0_0, 1};
static Animation anim_objecttransporterstart2_3432_0 = {&direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, NULL, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0, &direction_objecttransporterstart2_3432_0_0};
static Animation * anim_array_objecttransporterstart2_3432[1] = {&anim_objecttransporterstart2_3432_0};
static Animations anim_objecttransporterstart2_3432 = {1, &anim_array_objecttransporterstart2_3432[0]};
static bool anim_objecttransporterstart2_3432_initialized;
class ObjectTransporterStart2_3432 : public Active
{
public:
    ObjectTransporterStart2_3432(int x, int y) : Active(x, y, ObjectTransporterStart2_3432_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterStart 2", 25);
#endif
        this->animations = &anim_objecttransporterstart2_3432;
        if (!anim_objecttransporterstart2_3432_initialized) {
            anim_objecttransporterstart2_3432_initialized = true;
            images_objecttransporterstart2_3432_0_0[0] = get_internal_image(3222);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_objecttransporterstart2_3432(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterStart2_3432(x, y);
}
static Image* images_objecttransporternode270_3433_0_0[2];
static Direction direction_objecttransporternode270_3433_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode270_3433_0_0, 2};
static Animation anim_objecttransporternode270_3433_0 = {&direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, NULL, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0, &direction_objecttransporternode270_3433_0_0};
static Animation * anim_array_objecttransporternode270_3433[1] = {&anim_objecttransporternode270_3433_0};
static Animations anim_objecttransporternode270_3433 = {1, &anim_array_objecttransporternode270_3433[0]};
static bool anim_objecttransporternode270_3433_initialized;
class ObjectTransporterNode270_3433 : public Active
{
public:
    ObjectTransporterNode270_3433(int x, int y) : Active(x, y, ObjectTransporterNode270_3433_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode270", 25);
#endif
        this->animations = &anim_objecttransporternode270_3433;
        if (!anim_objecttransporternode270_3433_initialized) {
            anim_objecttransporternode270_3433_initialized = true;
            images_objecttransporternode270_3433_0_0[0] = get_internal_image(12703);
            images_objecttransporternode270_3433_0_0[1] = get_internal_image(8554);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode270_3433(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode270_3433(x, y);
}
static Image* images_enemycrane_3434_0_0[2];
static Direction direction_enemycrane_3434_0_0 = {0, 50, 50, 0, 1, images_enemycrane_3434_0_0, 2};
static Animation anim_enemycrane_3434_0 = {&direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, NULL, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0, &direction_enemycrane_3434_0_0};
static Animation * anim_array_enemycrane_3434[1] = {&anim_enemycrane_3434_0};
static Animations anim_enemycrane_3434 = {1, &anim_array_enemycrane_3434[0]};
static bool anim_enemycrane_3434_initialized;
class EnemyCrane_3434 : public Active
{
public:
    EnemyCrane_3434(int x, int y) : Active(x, y, EnemyCrane_3434_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Crane", 11);
#endif
        this->animations = &anim_enemycrane_3434;
        if (!anim_enemycrane_3434_initialized) {
            anim_enemycrane_3434_initialized = true;
            images_enemycrane_3434_0_0[0] = get_internal_image(13687);
            images_enemycrane_3434_0_0[1] = get_internal_image(2104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemycrane_3434(int x, int y)
{
    return new (Active::pool.create()) EnemyCrane_3434(x, y);
}
static Image* images_enemypounder_3435_0_0[3];
static Direction direction_enemypounder_3435_0_0 = {0, 80, 80, 0, -1, images_enemypounder_3435_0_0, 3};
static Image* images_enemypounder_3435_0_16[3];
static Direction direction_enemypounder_3435_0_16 = {16, 80, 80, 0, -1, images_enemypounder_3435_0_16, 3};
static Image* images_enemypounder_3435_0_24[1];
static Direction direction_enemypounder_3435_0_24 = {24, 50, 50, 0, -1, images_enemypounder_3435_0_24, 1};
static Animation anim_enemypounder_3435_0 = {&direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, NULL, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, &direction_enemypounder_3435_0_16, NULL, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, &direction_enemypounder_3435_0_24, NULL, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0, &direction_enemypounder_3435_0_0};
static Image* images_enemypounder_3435_8_0[2];
static Direction direction_enemypounder_3435_8_0 = {0, 50, 50, 0, -1, images_enemypounder_3435_8_0, 2};
static Image* images_enemypounder_3435_8_16[2];
static Direction direction_enemypounder_3435_8_16 = {16, 50, 50, 0, -1, images_enemypounder_3435_8_16, 2};
static Image* images_enemypounder_3435_8_24[2];
static Direction direction_enemypounder_3435_8_24 = {24, 50, 50, 0, -1, images_enemypounder_3435_8_24, 2};
static Animation anim_enemypounder_3435_8 = {&direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, NULL, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, &direction_enemypounder_3435_8_16, NULL, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, &direction_enemypounder_3435_8_24, NULL, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0, &direction_enemypounder_3435_8_0};
static Animation * anim_array_enemypounder_3435[9] = {&anim_enemypounder_3435_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemypounder_3435_8};
static Animations anim_enemypounder_3435 = {9, &anim_array_enemypounder_3435[0]};
static bool anim_enemypounder_3435_initialized;
class EnemyPounder_3435 : public Active
{
public:
    EnemyPounder_3435(int x, int y) : Active(x, y, EnemyPounder_3435_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pounder", 13);
#endif
        this->animations = &anim_enemypounder_3435;
        if (!anim_enemypounder_3435_initialized) {
            anim_enemypounder_3435_initialized = true;
            images_enemypounder_3435_0_0[0] = get_internal_image(4150);
            images_enemypounder_3435_0_0[1] = get_internal_image(4152);
            images_enemypounder_3435_0_0[2] = get_internal_image(4153);
            images_enemypounder_3435_0_16[0] = get_internal_image(3816);
            images_enemypounder_3435_0_16[1] = get_internal_image(3825);
            images_enemypounder_3435_0_16[2] = get_internal_image(3877);
            images_enemypounder_3435_0_24[0] = get_internal_image(6094);
            images_enemypounder_3435_8_0[0] = get_internal_image(4156);
            images_enemypounder_3435_8_0[1] = get_internal_image(4150);
            images_enemypounder_3435_8_16[0] = get_internal_image(4157);
            images_enemypounder_3435_8_16[1] = get_internal_image(3816);
            images_enemypounder_3435_8_24[0] = get_internal_image(4158);
            images_enemypounder_3435_8_24[1] = get_internal_image(4151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_enemypounder_3435(int x, int y)
{
    return new (Active::pool.create()) EnemyPounder_3435(x, y);
}
static Image* images_hazardzapbeamcannon_3436_0_0[6];
static Direction direction_hazardzapbeamcannon_3436_0_0 = {0, 25, 25, 0, -1, images_hazardzapbeamcannon_3436_0_0, 6};
static Animation anim_hazardzapbeamcannon_3436_0 = {&direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, NULL, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0, &direction_hazardzapbeamcannon_3436_0_0};
static Animation * anim_array_hazardzapbeamcannon_3436[1] = {&anim_hazardzapbeamcannon_3436_0};
static Animations anim_hazardzapbeamcannon_3436 = {1, &anim_array_hazardzapbeamcannon_3436[0]};
static bool anim_hazardzapbeamcannon_3436_initialized;
class HazardZapBeamCannon_3436 : public Active
{
public:
    HazardZapBeamCannon_3436(int x, int y) : Active(x, y, HazardZapBeamCannon_3436_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeamCannon", 20);
#endif
        this->animations = &anim_hazardzapbeamcannon_3436;
        if (!anim_hazardzapbeamcannon_3436_initialized) {
            anim_hazardzapbeamcannon_3436_initialized = true;
            images_hazardzapbeamcannon_3436_0_0[0] = get_internal_image(14242);
            images_hazardzapbeamcannon_3436_0_0[1] = get_internal_image(14246);
            images_hazardzapbeamcannon_3436_0_0[2] = get_internal_image(14241);
            images_hazardzapbeamcannon_3436_0_0[3] = get_internal_image(14247);
            images_hazardzapbeamcannon_3436_0_0[4] = get_internal_image(14245);
            images_hazardzapbeamcannon_3436_0_0[5] = get_internal_image(14244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(4, 240);
        alterables->values.set(5, 300);
    }
};
FrameObject * create_hazardzapbeamcannon_3436(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeamCannon_3436(x, y);
}
static Image* images_hazardzapbeamhitbox_3437_0_0[1];
static Direction direction_hazardzapbeamhitbox_3437_0_0 = {0, 50, 50, 0, 1, images_hazardzapbeamhitbox_3437_0_0, 1};
static Animation anim_hazardzapbeamhitbox_3437_0 = {&direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, NULL, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0, &direction_hazardzapbeamhitbox_3437_0_0};
static Animation * anim_array_hazardzapbeamhitbox_3437[1] = {&anim_hazardzapbeamhitbox_3437_0};
static Animations anim_hazardzapbeamhitbox_3437 = {1, &anim_array_hazardzapbeamhitbox_3437[0]};
static bool anim_hazardzapbeamhitbox_3437_initialized;
class HazardZapBeamHitbox_3437 : public Active
{
public:
    HazardZapBeamHitbox_3437(int x, int y) : Active(x, y, HazardZapBeamHitbox_3437_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeamHitbox", 20);
#endif
        set_visible(false);
        this->animations = &anim_hazardzapbeamhitbox_3437;
        if (!anim_hazardzapbeamhitbox_3437_initialized) {
            anim_hazardzapbeamhitbox_3437_initialized = true;
            images_hazardzapbeamhitbox_3437_0_0[0] = get_internal_image(3773);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardzapbeamhitbox_3437(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeamHitbox_3437(x, y);
}
static Image* images_hazardspiralsparkmaker_3438_0_0[6];
static Direction direction_hazardspiralsparkmaker_3438_0_0 = {0, 25, 25, 0, -1, images_hazardspiralsparkmaker_3438_0_0, 6};
static Image* images_hazardspiralsparkmaker_3438_0_1[6];
static Direction direction_hazardspiralsparkmaker_3438_0_1 = {1, 50, 50, 0, -1, images_hazardspiralsparkmaker_3438_0_1, 6};
static Animation anim_hazardspiralsparkmaker_3438_0 = {&direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_1, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0, &direction_hazardspiralsparkmaker_3438_0_0};
static Animation * anim_array_hazardspiralsparkmaker_3438[1] = {&anim_hazardspiralsparkmaker_3438_0};
static Animations anim_hazardspiralsparkmaker_3438 = {1, &anim_array_hazardspiralsparkmaker_3438[0]};
static bool anim_hazardspiralsparkmaker_3438_initialized;
class HazardSpiralSparkMaker_3438 : public Active
{
public:
    HazardSpiralSparkMaker_3438(int x, int y) : Active(x, y, HazardSpiralSparkMaker_3438_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_SpiralSparkMaker", 23);
#endif
        this->animations = &anim_hazardspiralsparkmaker_3438;
        if (!anim_hazardspiralsparkmaker_3438_initialized) {
            anim_hazardspiralsparkmaker_3438_initialized = true;
            images_hazardspiralsparkmaker_3438_0_0[0] = get_internal_image(14203);
            images_hazardspiralsparkmaker_3438_0_0[1] = get_internal_image(14240);
            images_hazardspiralsparkmaker_3438_0_0[2] = get_internal_image(14243);
            images_hazardspiralsparkmaker_3438_0_0[3] = get_internal_image(14248);
            images_hazardspiralsparkmaker_3438_0_0[4] = get_internal_image(14249);
            images_hazardspiralsparkmaker_3438_0_0[5] = get_internal_image(14250);
            images_hazardspiralsparkmaker_3438_0_1[0] = get_internal_image(14203);
            images_hazardspiralsparkmaker_3438_0_1[1] = get_internal_image(13734);
            images_hazardspiralsparkmaker_3438_0_1[2] = get_internal_image(14203);
            images_hazardspiralsparkmaker_3438_0_1[3] = get_internal_image(13734);
            images_hazardspiralsparkmaker_3438_0_1[4] = get_internal_image(14203);
            images_hazardspiralsparkmaker_3438_0_1[5] = get_internal_image(13734);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardspiralsparkmaker_3438(int x, int y)
{
    return new (Active::pool.create()) HazardSpiralSparkMaker_3438(x, y);
}
static Image* images_fdspiralsparktowerlight_3439_0_0[6];
static Direction direction_fdspiralsparktowerlight_3439_0_0 = {0, 25, 25, 0, -1, images_fdspiralsparktowerlight_3439_0_0, 6};
static Animation anim_fdspiralsparktowerlight_3439_0 = {&direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, NULL, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0, &direction_fdspiralsparktowerlight_3439_0_0};
static Animation * anim_array_fdspiralsparktowerlight_3439[1] = {&anim_fdspiralsparktowerlight_3439_0};
static Animations anim_fdspiralsparktowerlight_3439 = {1, &anim_array_fdspiralsparktowerlight_3439[0]};
static bool anim_fdspiralsparktowerlight_3439_initialized;
class FDSpiralSparkTowerLight_3439 : public Active
{
public:
    FDSpiralSparkTowerLight_3439(int x, int y) : Active(x, y, FDSpiralSparkTowerLight_3439_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_SpiralSparkTowerLight", 24);
#endif
        this->animations = &anim_fdspiralsparktowerlight_3439;
        if (!anim_fdspiralsparktowerlight_3439_initialized) {
            anim_fdspiralsparktowerlight_3439_initialized = true;
            images_fdspiralsparktowerlight_3439_0_0[0] = get_internal_image(14275);
            images_fdspiralsparktowerlight_3439_0_0[1] = get_internal_image(14276);
            images_fdspiralsparktowerlight_3439_0_0[2] = get_internal_image(14277);
            images_fdspiralsparktowerlight_3439_0_0[3] = get_internal_image(14278);
            images_fdspiralsparktowerlight_3439_0_0[4] = get_internal_image(14279);
            images_fdspiralsparktowerlight_3439_0_0[5] = get_internal_image(14280);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdspiralsparktowerlight_3439(int x, int y)
{
    return new (Active::pool.create()) FDSpiralSparkTowerLight_3439(x, y);
}
static Image* images_fdlasercannonleftlight_3440_0_0[1];
static Direction direction_fdlasercannonleftlight_3440_0_0 = {0, 50, 50, 0, 1, images_fdlasercannonleftlight_3440_0_0, 1};
static Animation anim_fdlasercannonleftlight_3440_0 = {&direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, NULL, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0, &direction_fdlasercannonleftlight_3440_0_0};
static Animation * anim_array_fdlasercannonleftlight_3440[1] = {&anim_fdlasercannonleftlight_3440_0};
static Animations anim_fdlasercannonleftlight_3440 = {1, &anim_array_fdlasercannonleftlight_3440[0]};
static bool anim_fdlasercannonleftlight_3440_initialized;
class FDLaserCannonLeftLight_3440 : public Active
{
public:
    FDLaserCannonLeftLight_3440(int x, int y) : Active(x, y, FDLaserCannonLeftLight_3440_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_LaserCannonLeftLight", 23);
#endif
        this->animations = &anim_fdlasercannonleftlight_3440;
        if (!anim_fdlasercannonleftlight_3440_initialized) {
            anim_fdlasercannonleftlight_3440_initialized = true;
            images_fdlasercannonleftlight_3440_0_0[0] = get_internal_image(14202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlasercannonleftlight_3440(int x, int y)
{
    return new (Active::pool.create()) FDLaserCannonLeftLight_3440(x, y);
}
static Image* images_hazardbeamcannonhorizontal_3441_0_0[1];
static Direction direction_hazardbeamcannonhorizontal_3441_0_0 = {0, 50, 50, 0, 1, images_hazardbeamcannonhorizontal_3441_0_0, 1};
static Animation anim_hazardbeamcannonhorizontal_3441_0 = {&direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, NULL, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0, &direction_hazardbeamcannonhorizontal_3441_0_0};
static Animation * anim_array_hazardbeamcannonhorizontal_3441[1] = {&anim_hazardbeamcannonhorizontal_3441_0};
static Animations anim_hazardbeamcannonhorizontal_3441 = {1, &anim_array_hazardbeamcannonhorizontal_3441[0]};
static bool anim_hazardbeamcannonhorizontal_3441_initialized;
class HazardBeamCannonHorizontal_3441 : public Active
{
public:
    HazardBeamCannonHorizontal_3441(int x, int y) : Active(x, y, HazardBeamCannonHorizontal_3441_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_BeamCannonHorizontal", 27);
#endif
        this->animations = &anim_hazardbeamcannonhorizontal_3441;
        if (!anim_hazardbeamcannonhorizontal_3441_initialized) {
            anim_hazardbeamcannonhorizontal_3441_initialized = true;
            images_hazardbeamcannonhorizontal_3441_0_0[0] = get_internal_image(3803);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardbeamcannonhorizontal_3441(int x, int y)
{
    return new (Active::pool.create()) HazardBeamCannonHorizontal_3441(x, y);
}
static Image* images_objecttransporternode180_3442_0_0[2];
static Direction direction_objecttransporternode180_3442_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode180_3442_0_0, 2};
static Animation anim_objecttransporternode180_3442_0 = {&direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, NULL, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0, &direction_objecttransporternode180_3442_0_0};
static Animation * anim_array_objecttransporternode180_3442[1] = {&anim_objecttransporternode180_3442_0};
static Animations anim_objecttransporternode180_3442 = {1, &anim_array_objecttransporternode180_3442[0]};
static bool anim_objecttransporternode180_3442_initialized;
class ObjectTransporterNode180_3442 : public Active
{
public:
    ObjectTransporterNode180_3442(int x, int y) : Active(x, y, ObjectTransporterNode180_3442_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode180", 25);
#endif
        this->animations = &anim_objecttransporternode180_3442;
        if (!anim_objecttransporternode180_3442_initialized) {
            anim_objecttransporternode180_3442_initialized = true;
            images_objecttransporternode180_3442_0_0[0] = get_internal_image(10124);
            images_objecttransporternode180_3442_0_0[1] = get_internal_image(8554);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode180_3442(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode180_3442(x, y);
}
static Image* images_gimmickdownhillplatform_3443_0_0[1];
static Direction direction_gimmickdownhillplatform_3443_0_0 = {0, 50, 50, 0, 1, images_gimmickdownhillplatform_3443_0_0, 1};
static Image* images_gimmickdownhillplatform_3443_0_1[1];
static Direction direction_gimmickdownhillplatform_3443_0_1 = {1, 50, 50, 0, 1, images_gimmickdownhillplatform_3443_0_1, 1};
static Animation anim_gimmickdownhillplatform_3443_0 = {&direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_1, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0, &direction_gimmickdownhillplatform_3443_0_0};
static Animation * anim_array_gimmickdownhillplatform_3443[1] = {&anim_gimmickdownhillplatform_3443_0};
static Animations anim_gimmickdownhillplatform_3443 = {1, &anim_array_gimmickdownhillplatform_3443[0]};
static bool anim_gimmickdownhillplatform_3443_initialized;
class GimmickDownhillPlatform_3443 : public Active
{
public:
    GimmickDownhillPlatform_3443(int x, int y) : Active(x, y, GimmickDownhillPlatform_3443_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_DownhillPlatform", 24);
#endif
        this->animations = &anim_gimmickdownhillplatform_3443;
        if (!anim_gimmickdownhillplatform_3443_initialized) {
            anim_gimmickdownhillplatform_3443_initialized = true;
            images_gimmickdownhillplatform_3443_0_0[0] = get_internal_image(8579);
            images_gimmickdownhillplatform_3443_0_1[0] = get_internal_image(8998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickdownhillplatform_3443(int x, int y)
{
    return new (Active::pool.create()) GimmickDownhillPlatform_3443(x, y);
}
static Image* images_objecttransporternode90_3444_0_0[2];
static Direction direction_objecttransporternode90_3444_0_0 = {0, 100, 100, 0, 1, images_objecttransporternode90_3444_0_0, 2};
static Animation anim_objecttransporternode90_3444_0 = {&direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, NULL, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0, &direction_objecttransporternode90_3444_0_0};
static Animation * anim_array_objecttransporternode90_3444[1] = {&anim_objecttransporternode90_3444_0};
static Animations anim_objecttransporternode90_3444 = {1, &anim_array_objecttransporternode90_3444[0]};
static bool anim_objecttransporternode90_3444_initialized;
class ObjectTransporterNode90_3444 : public Active
{
public:
    ObjectTransporterNode90_3444(int x, int y) : Active(x, y, ObjectTransporterNode90_3444_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TransporterNode90", 24);
#endif
        this->animations = &anim_objecttransporternode90_3444;
        if (!anim_objecttransporternode90_3444_initialized) {
            anim_objecttransporternode90_3444_initialized = true;
            images_objecttransporternode90_3444_0_0[0] = get_internal_image(3233);
            images_objecttransporternode90_3444_0_0[1] = get_internal_image(8554);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporternode90_3444(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporterNode90_3444(x, y);
}
static Image* images_objectlowspring_3445_0_0[6];
static Direction direction_objectlowspring_3445_0_0 = {0, 25, 25, 0, -1, images_objectlowspring_3445_0_0, 6};
static Animation anim_objectlowspring_3445_0 = {&direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, NULL, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0, &direction_objectlowspring_3445_0_0};
static Image* images_objectlowspring_3445_7_0[8];
static Direction direction_objectlowspring_3445_7_0 = {0, 50, 50, 0, 1, images_objectlowspring_3445_7_0, 8};
static Animation anim_objectlowspring_3445_7 = {&direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, NULL, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0, &direction_objectlowspring_3445_7_0};
static Animation * anim_array_objectlowspring_3445[8] = {&anim_objectlowspring_3445_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectlowspring_3445_7};
static Animations anim_objectlowspring_3445 = {8, &anim_array_objectlowspring_3445[0]};
static bool anim_objectlowspring_3445_initialized;
class ObjectLowSpring_3445 : public Active
{
public:
    ObjectLowSpring_3445(int x, int y) : Active(x, y, ObjectLowSpring_3445_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_LowSpring", 16);
#endif
        this->animations = &anim_objectlowspring_3445;
        if (!anim_objectlowspring_3445_initialized) {
            anim_objectlowspring_3445_initialized = true;
            images_objectlowspring_3445_0_0[0] = get_internal_image(14876);
            images_objectlowspring_3445_0_0[1] = get_internal_image(12295);
            images_objectlowspring_3445_0_0[2] = get_internal_image(14892);
            images_objectlowspring_3445_0_0[3] = get_internal_image(14446);
            images_objectlowspring_3445_0_0[4] = get_internal_image(14446);
            images_objectlowspring_3445_0_0[5] = get_internal_image(12295);
            images_objectlowspring_3445_7_0[0] = get_internal_image(15150);
            images_objectlowspring_3445_7_0[1] = get_internal_image(15152);
            images_objectlowspring_3445_7_0[2] = get_internal_image(15090);
            images_objectlowspring_3445_7_0[3] = get_internal_image(15154);
            images_objectlowspring_3445_7_0[4] = get_internal_image(15088);
            images_objectlowspring_3445_7_0[5] = get_internal_image(15156);
            images_objectlowspring_3445_7_0[6] = get_internal_image(14891);
            images_objectlowspring_3445_7_0[7] = get_internal_image(15157);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectlowspring_3445(int x, int y)
{
    return new (Active::pool.create()) ObjectLowSpring_3445(x, y);
}
static Image* images_enemyelitespawnerspawner_3446_0_0[1];
static Direction direction_enemyelitespawnerspawner_3446_0_0 = {0, 50, 50, 0, 1, images_enemyelitespawnerspawner_3446_0_0, 1};
static Animation anim_enemyelitespawnerspawner_3446_0 = {&direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, NULL, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0, &direction_enemyelitespawnerspawner_3446_0_0};
static Animation * anim_array_enemyelitespawnerspawner_3446[1] = {&anim_enemyelitespawnerspawner_3446_0};
static Animations anim_enemyelitespawnerspawner_3446 = {1, &anim_array_enemyelitespawnerspawner_3446[0]};
static bool anim_enemyelitespawnerspawner_3446_initialized;
class EnemyEliteSpawnerSpawner_3446 : public Active
{
public:
    EnemyEliteSpawnerSpawner_3446(int x, int y) : Active(x, y, EnemyEliteSpawnerSpawner_3446_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawnerSpawner", 25);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitespawnerspawner_3446;
        if (!anim_enemyelitespawnerspawner_3446_initialized) {
            anim_enemyelitespawnerspawner_3446_initialized = true;
            images_enemyelitespawnerspawner_3446_0_0[0] = get_internal_image(15149);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawnerspawner_3446(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawnerSpawner_3446(x, y);
}
static Image* images_hazardspikesright_3447_0_0[1];
static Direction direction_hazardspikesright_3447_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_3447_0_0, 1};
static Animation anim_hazardspikesright_3447_0 = {&direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, NULL, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0, &direction_hazardspikesright_3447_0_0};
static Animation * anim_array_hazardspikesright_3447[1] = {&anim_hazardspikesright_3447_0};
static Animations anim_hazardspikesright_3447 = {1, &anim_array_hazardspikesright_3447[0]};
static bool anim_hazardspikesright_3447_initialized;
class HazardSpikesRight_3447 : public Active
{
public:
    HazardSpikesRight_3447(int x, int y) : Active(x, y, HazardSpikesRight_3447_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_3447;
        if (!anim_hazardspikesright_3447_initialized) {
            anim_hazardspikesright_3447_initialized = true;
            images_hazardspikesright_3447_0_0[0] = get_internal_image(15160);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_3447(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_3447(x, y);
}
class SubtitleData_3448 : public Text
{
public:
    SubtitleData_3448(int x, int y) : Text(x, y, SubtitleData_3448_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle Data", 13);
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
        add_line(std::string("BREVON: We have intruders on the ship! Mobilize!", 48));
        add_line(std::string("BREVON: GET THEM.", 17));
        add_line(std::string("BREVON: Run while you still can, creature!", 42));
        add_line(std::string("BREVON: Open the airlocks!", 26));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3448(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3448(x, y);
}
class SubtitleText_3449 : public TextBlitter
{
public:
    SubtitleText_3449(int x, int y) : TextBlitter(x, y, SubtitleText_3449_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle_Text", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 320;
        height = 61;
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
FrameObject * create_subtitletext_3449(int x, int y)
{
    return new (TextBlitter::pool.create()) SubtitleText_3449(x, y);
}
class FDHangarCurve1_3450 : public Backdrop
{
public:
    FDHangarCurve1_3450(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_1
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_1].push_back(this);
#endif
        image = get_internal_image(14449);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve1_3450(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve1_3450(x, y);
}
class FDHangarCurve3_3451 : public Backdrop
{
public:
    FDHangarCurve3_3451(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarCurve 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARCURVE_3
        manager.frame->back_instances[BACK_ID_FD_HANGARCURVE_3].push_back(this);
#endif
        image = get_internal_image(14455);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarcurve3_3451(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarCurve3_3451(x, y);
}
class LevelParallaxTunnel2_3452 : public SystemBox
{
public:
    LevelParallaxTunnel2_3452(int x, int y) : SystemBox(x, y, LevelParallaxTunnel2_3452_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_ParallaxTunnel 2", 22);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 240;
        image = get_internal_image(3815);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxtunnel2_3452(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxTunnel2_3452(x, y);
}
class LevelParallaxTunnel1_3453 : public SystemBox
{
public:
    LevelParallaxTunnel1_3453(int x, int y) : SystemBox(x, y, LevelParallaxTunnel1_3453_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_ParallaxTunnel 1", 22);
#endif
        flags |= BACKGROUND;
        width = 64;
        height = 240;
        image = get_internal_image(15164);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxtunnel1_3453(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxTunnel1_3453(x, y);
}
static Image* images_effectairlockwind_3454_0_0[1];
static Direction direction_effectairlockwind_3454_0_0 = {0, 50, 50, 0, 1, images_effectairlockwind_3454_0_0, 1};
static Animation anim_effectairlockwind_3454_0 = {&direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, NULL, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0, &direction_effectairlockwind_3454_0_0};
static Animation * anim_array_effectairlockwind_3454[1] = {&anim_effectairlockwind_3454_0};
static Animations anim_effectairlockwind_3454 = {1, &anim_array_effectairlockwind_3454[0]};
static bool anim_effectairlockwind_3454_initialized;
class EffectAirlockWind_3454 : public Active
{
public:
    EffectAirlockWind_3454(int x, int y) : Active(x, y, EffectAirlockWind_3454_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_AirlockWind", 18);
#endif
        this->animations = &anim_effectairlockwind_3454;
        if (!anim_effectairlockwind_3454_initialized) {
            anim_effectairlockwind_3454_initialized = true;
            images_effectairlockwind_3454_0_0[0] = get_internal_image(15178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 20);
    }
};
FrameObject * create_effectairlockwind_3454(int x, int y)
{
    return new (Active::pool.create()) EffectAirlockWind_3454(x, y);
}
static Image* images_scrollingfloor_3455_0_0[1];
static Direction direction_scrollingfloor_3455_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor_3455_0_0, 1};
static Animation anim_scrollingfloor_3455_0 = {&direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, NULL, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0, &direction_scrollingfloor_3455_0_0};
static Animation * anim_array_scrollingfloor_3455[1] = {&anim_scrollingfloor_3455_0};
static Animations anim_scrollingfloor_3455 = {1, &anim_array_scrollingfloor_3455[0]};
static bool anim_scrollingfloor_3455_initialized;
class ScrollingFloor_3455 : public Active
{
public:
    ScrollingFloor_3455(int x, int y) : Active(x, y, ScrollingFloor_3455_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ScrollingFloor", 14);
#endif
        this->animations = &anim_scrollingfloor_3455;
        if (!anim_scrollingfloor_3455_initialized) {
            anim_scrollingfloor_3455_initialized = true;
            images_scrollingfloor_3455_0_0[0] = get_internal_image(15174);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor_3455(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor_3455(x, y);
}
static Image* images_scrollingfloor2_3456_0_0[1];
static Direction direction_scrollingfloor2_3456_0_0 = {0, 50, 50, 0, 1, images_scrollingfloor2_3456_0_0, 1};
static Animation anim_scrollingfloor2_3456_0 = {&direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, NULL, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0, &direction_scrollingfloor2_3456_0_0};
static Animation * anim_array_scrollingfloor2_3456[1] = {&anim_scrollingfloor2_3456_0};
static Animations anim_scrollingfloor2_3456 = {1, &anim_array_scrollingfloor2_3456[0]};
static bool anim_scrollingfloor2_3456_initialized;
class ScrollingFloor2_3456 : public Active
{
public:
    ScrollingFloor2_3456(int x, int y) : Active(x, y, ScrollingFloor2_3456_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("ScrollingFloor 2", 16);
#endif
        this->animations = &anim_scrollingfloor2_3456;
        if (!anim_scrollingfloor2_3456_initialized) {
            anim_scrollingfloor2_3456_initialized = true;
            images_scrollingfloor2_3456_0_0[0] = get_internal_image(15168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_scrollingfloor2_3456(int x, int y)
{
    return new (Active::pool.create()) ScrollingFloor2_3456(x, y);
}
static Image* images_bosstrainbream_3457_0_0[2];
static Direction direction_bosstrainbream_3457_0_0 = {0, 25, 25, 0, -1, images_bosstrainbream_3457_0_0, 2};
static Image* images_bosstrainbream_3457_0_8[2];
static Direction direction_bosstrainbream_3457_0_8 = {8, 25, 25, 0, -1, images_bosstrainbream_3457_0_8, 2};
static Image* images_bosstrainbream_3457_0_24[2];
static Direction direction_bosstrainbream_3457_0_24 = {24, 25, 25, 0, -1, images_bosstrainbream_3457_0_24, 2};
static Animation anim_bosstrainbream_3457_0 = {&direction_bosstrainbream_3457_0_0, &direction_bosstrainbream_3457_0_0, &direction_bosstrainbream_3457_0_0, &direction_bosstrainbream_3457_0_0, NULL, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, &direction_bosstrainbream_3457_0_8, NULL, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, &direction_bosstrainbream_3457_0_24, NULL, &direction_bosstrainbream_3457_0_0, &direction_bosstrainbream_3457_0_0, &direction_bosstrainbream_3457_0_0};
static Animation * anim_array_bosstrainbream_3457[1] = {&anim_bosstrainbream_3457_0};
static Animations anim_bosstrainbream_3457 = {1, &anim_array_bosstrainbream_3457[0]};
static bool anim_bosstrainbream_3457_initialized;
class BossTrainBream_3457 : public Active
{
public:
    BossTrainBream_3457(int x, int y) : Active(x, y, BossTrainBream_3457_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TrainBream", 15);
#endif
        this->animations = &anim_bosstrainbream_3457;
        if (!anim_bosstrainbream_3457_initialized) {
            anim_bosstrainbream_3457_initialized = true;
            images_bosstrainbream_3457_0_0[0] = get_internal_image(15181);
            images_bosstrainbream_3457_0_0[1] = get_internal_image(15188);
            images_bosstrainbream_3457_0_8[0] = get_internal_image(15190);
            images_bosstrainbream_3457_0_8[1] = get_internal_image(15191);
            images_bosstrainbream_3457_0_24[0] = get_internal_image(15192);
            images_bosstrainbream_3457_0_24[1] = get_internal_image(15194);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosstrainbream_3457(int x, int y)
{
    return new (Active::pool.create()) BossTrainBream_3457(x, y);
}
static Image* images_bosssyntaxelecball_3458_0_0[8];
static Direction direction_bosssyntaxelecball_3458_0_0 = {0, 100, 100, 0, -1, images_bosssyntaxelecball_3458_0_0, 8};
static Animation anim_bosssyntaxelecball_3458_0 = {&direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, NULL, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0, &direction_bosssyntaxelecball_3458_0_0};
static Animation * anim_array_bosssyntaxelecball_3458[1] = {&anim_bosssyntaxelecball_3458_0};
static Animations anim_bosssyntaxelecball_3458 = {1, &anim_array_bosssyntaxelecball_3458[0]};
static bool anim_bosssyntaxelecball_3458_initialized;
class BossSyntaxElecBall_3458 : public Active
{
public:
    BossSyntaxElecBall_3458(int x, int y) : Active(x, y, BossSyntaxElecBall_3458_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxElecBall", 19);
#endif
        this->animations = &anim_bosssyntaxelecball_3458;
        if (!anim_bosssyntaxelecball_3458_initialized) {
            anim_bosssyntaxelecball_3458_initialized = true;
            images_bosssyntaxelecball_3458_0_0[0] = get_internal_image(1934);
            images_bosssyntaxelecball_3458_0_0[1] = get_internal_image(1949);
            images_bosssyntaxelecball_3458_0_0[2] = get_internal_image(1950);
            images_bosssyntaxelecball_3458_0_0[3] = get_internal_image(1952);
            images_bosssyntaxelecball_3458_0_0[4] = get_internal_image(2056);
            images_bosssyntaxelecball_3458_0_0[5] = get_internal_image(2057);
            images_bosssyntaxelecball_3458_0_0[6] = get_internal_image(2292);
            images_bosssyntaxelecball_3458_0_0[7] = get_internal_image(2293);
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
FrameObject * create_bosssyntaxelecball_3458(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxElecBall_3458(x, y);
}
class QuickBackdrop2_3459 : public QuickBackdrop
{
public:
    QuickBackdrop2_3459(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1920;
        height = 192;
        image = get_internal_image(15185);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop2_3459(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop2_3459(x, y);
}
class QuickBackdrop_3460 : public QuickBackdrop
{
public:
    QuickBackdrop_3460(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 192;
        height = 2432;
        image = get_internal_image(15180);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3460(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3460(x, y);
}
static Image* images_effectspeedback_3461_0_0[1];
static Direction direction_effectspeedback_3461_0_0 = {0, 50, 50, 0, 1, images_effectspeedback_3461_0_0, 1};
static Animation anim_effectspeedback_3461_0 = {&direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, NULL, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0, &direction_effectspeedback_3461_0_0};
static Animation * anim_array_effectspeedback_3461[1] = {&anim_effectspeedback_3461_0};
static Animations anim_effectspeedback_3461 = {1, &anim_array_effectspeedback_3461[0]};
static bool anim_effectspeedback_3461_initialized;
class EffectSpeedBack_3461 : public Active
{
public:
    EffectSpeedBack_3461(int x, int y) : Active(x, y, EffectSpeedBack_3461_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedBack", 16);
#endif
        set_visible(false);
        this->animations = &anim_effectspeedback_3461;
        if (!anim_effectspeedback_3461_initialized) {
            anim_effectspeedback_3461_initialized = true;
            images_effectspeedback_3461_0_0[0] = get_internal_image(15265);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedback_3461(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedBack_3461(x, y);
}
static Image* images_pressuredoor1_3462_0_0[1];
static Direction direction_pressuredoor1_3462_0_0 = {0, 50, 50, 0, 1, images_pressuredoor1_3462_0_0, 1};
static Animation anim_pressuredoor1_3462_0 = {&direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, NULL, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0, &direction_pressuredoor1_3462_0_0};
static Image* images_pressuredoor1_3462_7_0[3];
static Direction direction_pressuredoor1_3462_7_0 = {0, 50, 50, 0, 1, images_pressuredoor1_3462_7_0, 3};
static Animation anim_pressuredoor1_3462_7 = {&direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, NULL, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0, &direction_pressuredoor1_3462_7_0};
static Animation * anim_array_pressuredoor1_3462[8] = {&anim_pressuredoor1_3462_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor1_3462_7};
static Animations anim_pressuredoor1_3462 = {8, &anim_array_pressuredoor1_3462[0]};
static bool anim_pressuredoor1_3462_initialized;
class PressureDoor1_3462 : public Active
{
public:
    PressureDoor1_3462(int x, int y) : Active(x, y, PressureDoor1_3462_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PressureDoor 1", 14);
#endif
        this->animations = &anim_pressuredoor1_3462;
        if (!anim_pressuredoor1_3462_initialized) {
            anim_pressuredoor1_3462_initialized = true;
            images_pressuredoor1_3462_0_0[0] = get_internal_image(15254);
            images_pressuredoor1_3462_7_0[0] = get_internal_image(15261);
            images_pressuredoor1_3462_7_0[1] = get_internal_image(15259);
            images_pressuredoor1_3462_7_0[2] = get_internal_image(15260);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -192);
    }
};
FrameObject * create_pressuredoor1_3462(int x, int y)
{
    return new (Active::pool.create()) PressureDoor1_3462(x, y);
}
static Image* images_pressuredoor2_3463_0_0[1];
static Direction direction_pressuredoor2_3463_0_0 = {0, 50, 50, 0, 1, images_pressuredoor2_3463_0_0, 1};
static Animation anim_pressuredoor2_3463_0 = {&direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, NULL, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0, &direction_pressuredoor2_3463_0_0};
static Image* images_pressuredoor2_3463_7_0[3];
static Direction direction_pressuredoor2_3463_7_0 = {0, 50, 50, 0, 1, images_pressuredoor2_3463_7_0, 3};
static Animation anim_pressuredoor2_3463_7 = {&direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, NULL, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0, &direction_pressuredoor2_3463_7_0};
static Animation * anim_array_pressuredoor2_3463[8] = {&anim_pressuredoor2_3463_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor2_3463_7};
static Animations anim_pressuredoor2_3463 = {8, &anim_array_pressuredoor2_3463[0]};
static bool anim_pressuredoor2_3463_initialized;
class PressureDoor2_3463 : public Active
{
public:
    PressureDoor2_3463(int x, int y) : Active(x, y, PressureDoor2_3463_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PressureDoor 2", 14);
#endif
        this->animations = &anim_pressuredoor2_3463;
        if (!anim_pressuredoor2_3463_initialized) {
            anim_pressuredoor2_3463_initialized = true;
            images_pressuredoor2_3463_0_0[0] = get_internal_image(15258);
            images_pressuredoor2_3463_7_0[0] = get_internal_image(15257);
            images_pressuredoor2_3463_7_0[1] = get_internal_image(15255);
            images_pressuredoor2_3463_7_0[2] = get_internal_image(15256);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 192);
    }
};
FrameObject * create_pressuredoor2_3463(int x, int y)
{
    return new (Active::pool.create()) PressureDoor2_3463(x, y);
}
class FDLadder_3464 : public Backdrop
{
public:
    FDLadder_3464(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LADDER
        manager.frame->back_instances[BACK_ID_FD_LADDER].push_back(this);
#endif
        image = get_internal_image(10551);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_fdladder_3464(int x, int y)
{
    return new (Backdrop::pool.create()) FDLadder_3464(x, y);
}
class Backdrop_3465 : public Backdrop
{
public:
    Backdrop_3465(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(15174);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_backdrop_3465(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3465(x, y);
}
class Backdrop2_3466 : public Backdrop
{
public:
    Backdrop2_3466(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(15168);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_backdrop2_3466(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_3466(x, y);
}
static Image* images_airlock2_3467_0_0[1];
static Direction direction_airlock2_3467_0_0 = {0, 50, 50, 0, 1, images_airlock2_3467_0_0, 1};
static Animation anim_airlock2_3467_0 = {&direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, NULL, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0, &direction_airlock2_3467_0_0};
static Animation * anim_array_airlock2_3467[1] = {&anim_airlock2_3467_0};
static Animations anim_airlock2_3467 = {1, &anim_array_airlock2_3467[0]};
static bool anim_airlock2_3467_initialized;
class Airlock2_3467 : public Active
{
public:
    Airlock2_3467(int x, int y) : Active(x, y, Airlock2_3467_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock 2", 9);
#endif
        this->animations = &anim_airlock2_3467;
        if (!anim_airlock2_3467_initialized) {
            anim_airlock2_3467_initialized = true;
            images_airlock2_3467_0_0[0] = get_internal_image(4469);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock2_3467(int x, int y)
{
    return new (Active::pool.create()) Airlock2_3467(x, y);
}
static Image* images_airlock3_3468_0_0[1];
static Direction direction_airlock3_3468_0_0 = {0, 50, 50, 0, 1, images_airlock3_3468_0_0, 1};
static Animation anim_airlock3_3468_0 = {&direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, NULL, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0, &direction_airlock3_3468_0_0};
static Animation * anim_array_airlock3_3468[1] = {&anim_airlock3_3468_0};
static Animations anim_airlock3_3468 = {1, &anim_array_airlock3_3468[0]};
static bool anim_airlock3_3468_initialized;
class Airlock3_3468 : public Active
{
public:
    Airlock3_3468(int x, int y) : Active(x, y, Airlock3_3468_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock 3", 9);
#endif
        this->animations = &anim_airlock3_3468;
        if (!anim_airlock3_3468_initialized) {
            anim_airlock3_3468_initialized = true;
            images_airlock3_3468_0_0[0] = get_internal_image(12210);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock3_3468(int x, int y)
{
    return new (Active::pool.create()) Airlock3_3468(x, y);
}
static Image* images_airlock1_3469_0_0[1];
static Direction direction_airlock1_3469_0_0 = {0, 50, 50, 0, 1, images_airlock1_3469_0_0, 1};
static Animation anim_airlock1_3469_0 = {&direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, NULL, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0, &direction_airlock1_3469_0_0};
static Animation * anim_array_airlock1_3469[1] = {&anim_airlock1_3469_0};
static Animations anim_airlock1_3469 = {1, &anim_array_airlock1_3469[0]};
static bool anim_airlock1_3469_initialized;
class Airlock1_3469 : public Active
{
public:
    Airlock1_3469(int x, int y) : Active(x, y, Airlock1_3469_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Airlock 1", 9);
#endif
        this->animations = &anim_airlock1_3469;
        if (!anim_airlock1_3469_initialized) {
            anim_airlock1_3469_initialized = true;
            images_airlock1_3469_0_0[0] = get_internal_image(15065);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock1_3469(int x, int y)
{
    return new (Active::pool.create()) Airlock1_3469(x, y);
}
static Image* images_airlock4_3470_0_0[1];
static Direction direction_airlock4_3470_0_0 = {0, 50, 50, 0, 1, images_airlock4_3470_0_0, 1};
static Animation anim_airlock4_3470_0 = {&direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, NULL, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0, &direction_airlock4_3470_0_0};
static Animation * anim_array_airlock4_3470[1] = {&anim_airlock4_3470_0};
static Animations anim_airlock4_3470 = {1, &anim_array_airlock4_3470[0]};
static bool anim_airlock4_3470_initialized;
class Airlock4_3470 : public Active
{
public:
    Airlock4_3470(int x, int y) : Active(x, y, Airlock4_3470_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Airlock 4", 9);
#endif
        this->animations = &anim_airlock4_3470;
        if (!anim_airlock4_3470_initialized) {
            anim_airlock4_3470_initialized = true;
            images_airlock4_3470_0_0[0] = get_internal_image(15072);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airlock4_3470(int x, int y)
{
    return new (Active::pool.create()) Airlock4_3470(x, y);
}
static Image* images_airlockbase_3471_0_0[1];
static Direction direction_airlockbase_3471_0_0 = {0, 50, 50, 0, 1, images_airlockbase_3471_0_0, 1};
static Animation anim_airlockbase_3471_0 = {&direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, NULL, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0, &direction_airlockbase_3471_0_0};
static Animation * anim_array_airlockbase_3471[1] = {&anim_airlockbase_3471_0};
static Animations anim_airlockbase_3471 = {1, &anim_array_airlockbase_3471[0]};
static bool anim_airlockbase_3471_initialized;
class AirlockBase_3471 : public Active
{
public:
    AirlockBase_3471(int x, int y) : Active(x, y, AirlockBase_3471_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Airlock_Base", 12);
#endif
        set_visible(false);
        this->animations = &anim_airlockbase_3471;
        if (!anim_airlockbase_3471_initialized) {
            anim_airlockbase_3471_initialized = true;
            images_airlockbase_3471_0_0[0] = get_internal_image(15074);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_airlockbase_3471(int x, int y)
{
    return new (Active::pool.create()) AirlockBase_3471(x, y);
}
static Image* images_bossmorpherorb2_3472_0_0[2];
static Direction direction_bossmorpherorb2_3472_0_0 = {0, 0, 0, 0, 1, images_bossmorpherorb2_3472_0_0, 2};
static Animation anim_bossmorpherorb2_3472_0 = {&direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, NULL, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0, &direction_bossmorpherorb2_3472_0_0};
static Image* images_bossmorpherorb2_3472_7_0[2];
static Direction direction_bossmorpherorb2_3472_7_0 = {0, 50, 50, 0, -1, images_bossmorpherorb2_3472_7_0, 2};
static Animation anim_bossmorpherorb2_3472_7 = {&direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, NULL, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0, &direction_bossmorpherorb2_3472_7_0};
static Animation * anim_array_bossmorpherorb2_3472[8] = {&anim_bossmorpherorb2_3472_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherorb2_3472_7};
static Animations anim_bossmorpherorb2_3472 = {8, &anim_array_bossmorpherorb2_3472[0]};
static bool anim_bossmorpherorb2_3472_initialized;
class BossMorpherOrb2_3472 : public Active
{
public:
    BossMorpherOrb2_3472(int x, int y) : Active(x, y, BossMorpherOrb2_3472_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherOrb 2", 17);
#endif
        this->animations = &anim_bossmorpherorb2_3472;
        if (!anim_bossmorpherorb2_3472_initialized) {
            anim_bossmorpherorb2_3472_initialized = true;
            images_bossmorpherorb2_3472_0_0[0] = get_internal_image(15807);
            images_bossmorpherorb2_3472_0_0[1] = get_internal_image(15808);
            images_bossmorpherorb2_3472_7_0[0] = get_internal_image(15263);
            images_bossmorpherorb2_3472_7_0[1] = get_internal_image(15262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherorb2_3472(int x, int y)
{
    return new (Active::pool.create()) BossMorpherOrb2_3472(x, y);
}
static Image* images_bossmorpherorb1_3473_0_0[2];
static Direction direction_bossmorpherorb1_3473_0_0 = {0, 0, 0, 0, 1, images_bossmorpherorb1_3473_0_0, 2};
static Animation anim_bossmorpherorb1_3473_0 = {&direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, NULL, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0, &direction_bossmorpherorb1_3473_0_0};
static Image* images_bossmorpherorb1_3473_7_0[2];
static Direction direction_bossmorpherorb1_3473_7_0 = {0, 50, 50, 0, -1, images_bossmorpherorb1_3473_7_0, 2};
static Animation anim_bossmorpherorb1_3473_7 = {&direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, NULL, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0, &direction_bossmorpherorb1_3473_7_0};
static Animation * anim_array_bossmorpherorb1_3473[8] = {&anim_bossmorpherorb1_3473_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherorb1_3473_7};
static Animations anim_bossmorpherorb1_3473 = {8, &anim_array_bossmorpherorb1_3473[0]};
static bool anim_bossmorpherorb1_3473_initialized;
class BossMorpherOrb1_3473 : public Active
{
public:
    BossMorpherOrb1_3473(int x, int y) : Active(x, y, BossMorpherOrb1_3473_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherOrb 1", 17);
#endif
        this->animations = &anim_bossmorpherorb1_3473;
        if (!anim_bossmorpherorb1_3473_initialized) {
            anim_bossmorpherorb1_3473_initialized = true;
            images_bossmorpherorb1_3473_0_0[0] = get_internal_image(15807);
            images_bossmorpherorb1_3473_0_0[1] = get_internal_image(15808);
            images_bossmorpherorb1_3473_7_0[0] = get_internal_image(15263);
            images_bossmorpherorb1_3473_7_0[1] = get_internal_image(15262);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherorb1_3473(int x, int y)
{
    return new (Active::pool.create()) BossMorpherOrb1_3473(x, y);
}
static Image* images_bosssyntaxvalues_3474_0_0[1];
static Direction direction_bosssyntaxvalues_3474_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxvalues_3474_0_0, 1};
static Animation anim_bosssyntaxvalues_3474_0 = {&direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, NULL, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0, &direction_bosssyntaxvalues_3474_0_0};
static Animation * anim_array_bosssyntaxvalues_3474[1] = {&anim_bosssyntaxvalues_3474_0};
static Animations anim_bosssyntaxvalues_3474 = {1, &anim_array_bosssyntaxvalues_3474[0]};
static bool anim_bosssyntaxvalues_3474_initialized;
class BossSyntaxValues_3474 : public Active
{
public:
    BossSyntaxValues_3474(int x, int y) : Active(x, y, BossSyntaxValues_3474_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxValues", 17);
#endif
        this->animations = &anim_bosssyntaxvalues_3474;
        if (!anim_bosssyntaxvalues_3474_initialized) {
            anim_bosssyntaxvalues_3474_initialized = true;
            images_bosssyntaxvalues_3474_0_0[0] = get_internal_image(369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->strings.set(0, str_234_3);
    }
};
FrameObject * create_bosssyntaxvalues_3474(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxValues_3474(x, y);
}
static Image* images_bossmorpherpelvis_3475_0_0[1];
static Direction direction_bossmorpherpelvis_3475_0_0 = {0, 50, 50, 0, 1, images_bossmorpherpelvis_3475_0_0, 1};
static Animation anim_bossmorpherpelvis_3475_0 = {&direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, NULL, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0, &direction_bossmorpherpelvis_3475_0_0};
static Image* images_bossmorpherpelvis_3475_7_0[2];
static Direction direction_bossmorpherpelvis_3475_7_0 = {0, 50, 50, 0, -1, images_bossmorpherpelvis_3475_7_0, 2};
static Animation anim_bossmorpherpelvis_3475_7 = {&direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, NULL, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0, &direction_bossmorpherpelvis_3475_7_0};
static Animation * anim_array_bossmorpherpelvis_3475[8] = {&anim_bossmorpherpelvis_3475_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherpelvis_3475_7};
static Animations anim_bossmorpherpelvis_3475 = {8, &anim_array_bossmorpherpelvis_3475[0]};
static bool anim_bossmorpherpelvis_3475_initialized;
class BossMorpherPelvis_3475 : public Active
{
public:
    BossMorpherPelvis_3475(int x, int y) : Active(x, y, BossMorpherPelvis_3475_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherPelvis", 18);
#endif
        this->animations = &anim_bossmorpherpelvis_3475;
        if (!anim_bossmorpherpelvis_3475_initialized) {
            anim_bossmorpherpelvis_3475_initialized = true;
            images_bossmorpherpelvis_3475_0_0[0] = get_internal_image(15810);
            images_bossmorpherpelvis_3475_7_0[0] = get_internal_image(15101);
            images_bossmorpherpelvis_3475_7_0[1] = get_internal_image(15100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherpelvis_3475(int x, int y)
{
    return new (Active::pool.create()) BossMorpherPelvis_3475(x, y);
}
static Image* images_bossmorpherwheel4_3476_0_0[1];
static Direction direction_bossmorpherwheel4_3476_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel4_3476_0_0, 1};
static Animation anim_bossmorpherwheel4_3476_0 = {&direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, NULL, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0, &direction_bossmorpherwheel4_3476_0_0};
static Image* images_bossmorpherwheel4_3476_7_0[2];
static Direction direction_bossmorpherwheel4_3476_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel4_3476_7_0, 2};
static Animation anim_bossmorpherwheel4_3476_7 = {&direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, NULL, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0, &direction_bossmorpherwheel4_3476_7_0};
static Animation * anim_array_bossmorpherwheel4_3476[8] = {&anim_bossmorpherwheel4_3476_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel4_3476_7};
static Animations anim_bossmorpherwheel4_3476 = {8, &anim_array_bossmorpherwheel4_3476[0]};
static bool anim_bossmorpherwheel4_3476_initialized;
class BossMorpherWheel4_3476 : public Active
{
public:
    BossMorpherWheel4_3476(int x, int y) : Active(x, y, BossMorpherWheel4_3476_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 4", 19);
#endif
        this->animations = &anim_bossmorpherwheel4_3476;
        if (!anim_bossmorpherwheel4_3476_initialized) {
            anim_bossmorpherwheel4_3476_initialized = true;
            images_bossmorpherwheel4_3476_0_0[0] = get_internal_image(15198);
            images_bossmorpherwheel4_3476_7_0[0] = get_internal_image(15184);
            images_bossmorpherwheel4_3476_7_0[1] = get_internal_image(15155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel4_3476(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel4_3476(x, y);
}
static Image* images_bossmorpherwheel3_3477_0_0[1];
static Direction direction_bossmorpherwheel3_3477_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel3_3477_0_0, 1};
static Animation anim_bossmorpherwheel3_3477_0 = {&direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, NULL, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0, &direction_bossmorpherwheel3_3477_0_0};
static Image* images_bossmorpherwheel3_3477_7_0[2];
static Direction direction_bossmorpherwheel3_3477_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel3_3477_7_0, 2};
static Animation anim_bossmorpherwheel3_3477_7 = {&direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, NULL, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0, &direction_bossmorpherwheel3_3477_7_0};
static Animation * anim_array_bossmorpherwheel3_3477[8] = {&anim_bossmorpherwheel3_3477_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel3_3477_7};
static Animations anim_bossmorpherwheel3_3477 = {8, &anim_array_bossmorpherwheel3_3477[0]};
static bool anim_bossmorpherwheel3_3477_initialized;
class BossMorpherWheel3_3477 : public Active
{
public:
    BossMorpherWheel3_3477(int x, int y) : Active(x, y, BossMorpherWheel3_3477_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 3", 19);
#endif
        this->animations = &anim_bossmorpherwheel3_3477;
        if (!anim_bossmorpherwheel3_3477_initialized) {
            anim_bossmorpherwheel3_3477_initialized = true;
            images_bossmorpherwheel3_3477_0_0[0] = get_internal_image(15199);
            images_bossmorpherwheel3_3477_7_0[0] = get_internal_image(15153);
            images_bossmorpherwheel3_3477_7_0[1] = get_internal_image(15151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel3_3477(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel3_3477(x, y);
}
static Image* images_bossmorpherwheel2_3478_0_0[1];
static Direction direction_bossmorpherwheel2_3478_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel2_3478_0_0, 1};
static Animation anim_bossmorpherwheel2_3478_0 = {&direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, NULL, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0, &direction_bossmorpherwheel2_3478_0_0};
static Image* images_bossmorpherwheel2_3478_7_0[2];
static Direction direction_bossmorpherwheel2_3478_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel2_3478_7_0, 2};
static Animation anim_bossmorpherwheel2_3478_7 = {&direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, NULL, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0, &direction_bossmorpherwheel2_3478_7_0};
static Animation * anim_array_bossmorpherwheel2_3478[8] = {&anim_bossmorpherwheel2_3478_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel2_3478_7};
static Animations anim_bossmorpherwheel2_3478 = {8, &anim_array_bossmorpherwheel2_3478[0]};
static bool anim_bossmorpherwheel2_3478_initialized;
class BossMorpherWheel2_3478 : public Active
{
public:
    BossMorpherWheel2_3478(int x, int y) : Active(x, y, BossMorpherWheel2_3478_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 2", 19);
#endif
        this->animations = &anim_bossmorpherwheel2_3478;
        if (!anim_bossmorpherwheel2_3478_initialized) {
            anim_bossmorpherwheel2_3478_initialized = true;
            images_bossmorpherwheel2_3478_0_0[0] = get_internal_image(15200);
            images_bossmorpherwheel2_3478_7_0[0] = get_internal_image(15148);
            images_bossmorpherwheel2_3478_7_0[1] = get_internal_image(15147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel2_3478(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel2_3478(x, y);
}
static Image* images_bossmorpherwheel1_3479_0_0[1];
static Direction direction_bossmorpherwheel1_3479_0_0 = {0, 50, 50, 0, 1, images_bossmorpherwheel1_3479_0_0, 1};
static Animation anim_bossmorpherwheel1_3479_0 = {&direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, NULL, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0, &direction_bossmorpherwheel1_3479_0_0};
static Image* images_bossmorpherwheel1_3479_7_0[2];
static Direction direction_bossmorpherwheel1_3479_7_0 = {0, 50, 50, 0, -1, images_bossmorpherwheel1_3479_7_0, 2};
static Animation anim_bossmorpherwheel1_3479_7 = {&direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, NULL, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0, &direction_bossmorpherwheel1_3479_7_0};
static Animation * anim_array_bossmorpherwheel1_3479[8] = {&anim_bossmorpherwheel1_3479_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherwheel1_3479_7};
static Animations anim_bossmorpherwheel1_3479 = {8, &anim_array_bossmorpherwheel1_3479[0]};
static bool anim_bossmorpherwheel1_3479_initialized;
class BossMorpherWheel1_3479 : public Active
{
public:
    BossMorpherWheel1_3479(int x, int y) : Active(x, y, BossMorpherWheel1_3479_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherWheel 1", 19);
#endif
        this->animations = &anim_bossmorpherwheel1_3479;
        if (!anim_bossmorpherwheel1_3479_initialized) {
            anim_bossmorpherwheel1_3479_initialized = true;
            images_bossmorpherwheel1_3479_0_0[0] = get_internal_image(15207);
            images_bossmorpherwheel1_3479_7_0[0] = get_internal_image(15106);
            images_bossmorpherwheel1_3479_7_0[1] = get_internal_image(15104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherwheel1_3479(int x, int y)
{
    return new (Active::pool.create()) BossMorpherWheel1_3479(x, y);
}
static Image* images_bossmorphertube1_3480_0_0[1];
static Direction direction_bossmorphertube1_3480_0_0 = {0, 50, 50, 0, 1, images_bossmorphertube1_3480_0_0, 1};
static Image* images_bossmorphertube1_3480_0_16[1];
static Direction direction_bossmorphertube1_3480_0_16 = {16, 50, 50, 0, 1, images_bossmorphertube1_3480_0_16, 1};
static Animation anim_bossmorphertube1_3480_0 = {&direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, NULL, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, &direction_bossmorphertube1_3480_0_16, NULL, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0, &direction_bossmorphertube1_3480_0_0};
static Image* images_bossmorphertube1_3480_7_0[2];
static Direction direction_bossmorphertube1_3480_7_0 = {0, 50, 50, 0, -1, images_bossmorphertube1_3480_7_0, 2};
static Animation anim_bossmorphertube1_3480_7 = {&direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, NULL, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0, &direction_bossmorphertube1_3480_7_0};
static Animation * anim_array_bossmorphertube1_3480[8] = {&anim_bossmorphertube1_3480_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphertube1_3480_7};
static Animations anim_bossmorphertube1_3480 = {8, &anim_array_bossmorphertube1_3480[0]};
static bool anim_bossmorphertube1_3480_initialized;
class BossMorpherTube1_3480 : public Active
{
public:
    BossMorpherTube1_3480(int x, int y) : Active(x, y, BossMorpherTube1_3480_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherTube 1", 18);
#endif
        this->animations = &anim_bossmorphertube1_3480;
        if (!anim_bossmorphertube1_3480_initialized) {
            anim_bossmorphertube1_3480_initialized = true;
            images_bossmorphertube1_3480_0_0[0] = get_internal_image(15806);
            images_bossmorphertube1_3480_0_16[0] = get_internal_image(15789);
            images_bossmorphertube1_3480_7_0[0] = get_internal_image(15239);
            images_bossmorphertube1_3480_7_0[1] = get_internal_image(15224);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphertube1_3480(int x, int y)
{
    return new (Active::pool.create()) BossMorpherTube1_3480(x, y);
}
static Image* images_bossmorphertube2_3481_0_0[1];
static Direction direction_bossmorphertube2_3481_0_0 = {0, 50, 50, 0, 1, images_bossmorphertube2_3481_0_0, 1};
static Image* images_bossmorphertube2_3481_0_16[1];
static Direction direction_bossmorphertube2_3481_0_16 = {16, 50, 50, 0, 1, images_bossmorphertube2_3481_0_16, 1};
static Animation anim_bossmorphertube2_3481_0 = {&direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, NULL, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, &direction_bossmorphertube2_3481_0_16, NULL, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0, &direction_bossmorphertube2_3481_0_0};
static Image* images_bossmorphertube2_3481_7_0[2];
static Direction direction_bossmorphertube2_3481_7_0 = {0, 50, 50, 0, -1, images_bossmorphertube2_3481_7_0, 2};
static Animation anim_bossmorphertube2_3481_7 = {&direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, NULL, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0, &direction_bossmorphertube2_3481_7_0};
static Animation * anim_array_bossmorphertube2_3481[8] = {&anim_bossmorphertube2_3481_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphertube2_3481_7};
static Animations anim_bossmorphertube2_3481 = {8, &anim_array_bossmorphertube2_3481[0]};
static bool anim_bossmorphertube2_3481_initialized;
class BossMorpherTube2_3481 : public Active
{
public:
    BossMorpherTube2_3481(int x, int y) : Active(x, y, BossMorpherTube2_3481_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherTube 2", 18);
#endif
        this->animations = &anim_bossmorphertube2_3481;
        if (!anim_bossmorphertube2_3481_initialized) {
            anim_bossmorphertube2_3481_initialized = true;
            images_bossmorphertube2_3481_0_0[0] = get_internal_image(15805);
            images_bossmorphertube2_3481_0_16[0] = get_internal_image(15787);
            images_bossmorphertube2_3481_7_0[0] = get_internal_image(15223);
            images_bossmorphertube2_3481_7_0[1] = get_internal_image(15193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphertube2_3481(int x, int y)
{
    return new (Active::pool.create()) BossMorpherTube2_3481(x, y);
}
static Image* images_bossmorphergrill2_3482_0_0[1];
static Direction direction_bossmorphergrill2_3482_0_0 = {0, 50, 50, 0, 1, images_bossmorphergrill2_3482_0_0, 1};
static Image* images_bossmorphergrill2_3482_0_16[1];
static Direction direction_bossmorphergrill2_3482_0_16 = {16, 50, 50, 0, 1, images_bossmorphergrill2_3482_0_16, 1};
static Animation anim_bossmorphergrill2_3482_0 = {&direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, NULL, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, &direction_bossmorphergrill2_3482_0_16, NULL, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0, &direction_bossmorphergrill2_3482_0_0};
static Image* images_bossmorphergrill2_3482_7_0[2];
static Direction direction_bossmorphergrill2_3482_7_0 = {0, 50, 50, 0, -1, images_bossmorphergrill2_3482_7_0, 2};
static Animation anim_bossmorphergrill2_3482_7 = {&direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, NULL, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0, &direction_bossmorphergrill2_3482_7_0};
static Animation * anim_array_bossmorphergrill2_3482[8] = {&anim_bossmorphergrill2_3482_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphergrill2_3482_7};
static Animations anim_bossmorphergrill2_3482 = {8, &anim_array_bossmorphergrill2_3482[0]};
static bool anim_bossmorphergrill2_3482_initialized;
class BossMorpherGrill2_3482 : public Active
{
public:
    BossMorpherGrill2_3482(int x, int y) : Active(x, y, BossMorpherGrill2_3482_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherGrill 2", 19);
#endif
        this->animations = &anim_bossmorphergrill2_3482;
        if (!anim_bossmorphergrill2_3482_initialized) {
            anim_bossmorphergrill2_3482_initialized = true;
            images_bossmorphergrill2_3482_0_0[0] = get_internal_image(15812);
            images_bossmorphergrill2_3482_0_16[0] = get_internal_image(15813);
            images_bossmorphergrill2_3482_7_0[0] = get_internal_image(15248);
            images_bossmorphergrill2_3482_7_0[1] = get_internal_image(15249);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphergrill2_3482(int x, int y)
{
    return new (Active::pool.create()) BossMorpherGrill2_3482(x, y);
}
static Image* images_bossmorphergrill1_3483_0_0[1];
static Direction direction_bossmorphergrill1_3483_0_0 = {0, 50, 50, 0, 1, images_bossmorphergrill1_3483_0_0, 1};
static Image* images_bossmorphergrill1_3483_0_16[1];
static Direction direction_bossmorphergrill1_3483_0_16 = {16, 50, 50, 0, 1, images_bossmorphergrill1_3483_0_16, 1};
static Animation anim_bossmorphergrill1_3483_0 = {&direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, NULL, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, &direction_bossmorphergrill1_3483_0_16, NULL, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0, &direction_bossmorphergrill1_3483_0_0};
static Image* images_bossmorphergrill1_3483_7_0[2];
static Direction direction_bossmorphergrill1_3483_7_0 = {0, 50, 50, 0, -1, images_bossmorphergrill1_3483_7_0, 2};
static Animation anim_bossmorphergrill1_3483_7 = {&direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, NULL, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0, &direction_bossmorphergrill1_3483_7_0};
static Animation * anim_array_bossmorphergrill1_3483[8] = {&anim_bossmorphergrill1_3483_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphergrill1_3483_7};
static Animations anim_bossmorphergrill1_3483 = {8, &anim_array_bossmorphergrill1_3483[0]};
static bool anim_bossmorphergrill1_3483_initialized;
class BossMorpherGrill1_3483 : public Active
{
public:
    BossMorpherGrill1_3483(int x, int y) : Active(x, y, BossMorpherGrill1_3483_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherGrill 1", 19);
#endif
        this->animations = &anim_bossmorphergrill1_3483;
        if (!anim_bossmorphergrill1_3483_initialized) {
            anim_bossmorphergrill1_3483_initialized = true;
            images_bossmorphergrill1_3483_0_0[0] = get_internal_image(15804);
            images_bossmorphergrill1_3483_0_16[0] = get_internal_image(15811);
            images_bossmorphergrill1_3483_7_0[0] = get_internal_image(15246);
            images_bossmorphergrill1_3483_7_0[1] = get_internal_image(15240);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphergrill1_3483(int x, int y)
{
    return new (Active::pool.create()) BossMorpherGrill1_3483(x, y);
}
static Image* images_bossmorphernode2_3484_0_0[1];
static Direction direction_bossmorphernode2_3484_0_0 = {0, 50, 50, 0, 1, images_bossmorphernode2_3484_0_0, 1};
static Animation anim_bossmorphernode2_3484_0 = {&direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, NULL, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0, &direction_bossmorphernode2_3484_0_0};
static Image* images_bossmorphernode2_3484_7_0[2];
static Direction direction_bossmorphernode2_3484_7_0 = {0, 50, 50, 0, -1, images_bossmorphernode2_3484_7_0, 2};
static Animation anim_bossmorphernode2_3484_7 = {&direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, NULL, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0, &direction_bossmorphernode2_3484_7_0};
static Animation * anim_array_bossmorphernode2_3484[8] = {&anim_bossmorphernode2_3484_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphernode2_3484_7};
static Animations anim_bossmorphernode2_3484 = {8, &anim_array_bossmorphernode2_3484[0]};
static bool anim_bossmorphernode2_3484_initialized;
class BossMorpherNode2_3484 : public Active
{
public:
    BossMorpherNode2_3484(int x, int y) : Active(x, y, BossMorpherNode2_3484_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherNode 2", 18);
#endif
        this->animations = &anim_bossmorphernode2_3484;
        if (!anim_bossmorphernode2_3484_initialized) {
            anim_bossmorphernode2_3484_initialized = true;
            images_bossmorphernode2_3484_0_0[0] = get_internal_image(15814);
            images_bossmorphernode2_3484_7_0[0] = get_internal_image(15252);
            images_bossmorphernode2_3484_7_0[1] = get_internal_image(15253);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphernode2_3484(int x, int y)
{
    return new (Active::pool.create()) BossMorpherNode2_3484(x, y);
}
static Image* images_bossmorphernode1_3485_0_0[1];
static Direction direction_bossmorphernode1_3485_0_0 = {0, 50, 50, 0, 1, images_bossmorphernode1_3485_0_0, 1};
static Animation anim_bossmorphernode1_3485_0 = {&direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, NULL, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0, &direction_bossmorphernode1_3485_0_0};
static Image* images_bossmorphernode1_3485_7_0[2];
static Direction direction_bossmorphernode1_3485_7_0 = {0, 50, 50, 0, -1, images_bossmorphernode1_3485_7_0, 2};
static Animation anim_bossmorphernode1_3485_7 = {&direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, NULL, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0, &direction_bossmorphernode1_3485_7_0};
static Animation * anim_array_bossmorphernode1_3485[8] = {&anim_bossmorphernode1_3485_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorphernode1_3485_7};
static Animations anim_bossmorphernode1_3485 = {8, &anim_array_bossmorphernode1_3485[0]};
static bool anim_bossmorphernode1_3485_initialized;
class BossMorpherNode1_3485 : public Active
{
public:
    BossMorpherNode1_3485(int x, int y) : Active(x, y, BossMorpherNode1_3485_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherNode 1", 18);
#endif
        this->animations = &anim_bossmorphernode1_3485;
        if (!anim_bossmorphernode1_3485_initialized) {
            anim_bossmorphernode1_3485_initialized = true;
            images_bossmorphernode1_3485_0_0[0] = get_internal_image(15803);
            images_bossmorphernode1_3485_7_0[0] = get_internal_image(15251);
            images_bossmorphernode1_3485_7_0[1] = get_internal_image(15250);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorphernode1_3485(int x, int y)
{
    return new (Active::pool.create()) BossMorpherNode1_3485(x, y);
}
static Image* images_bossmorpherbody_3486_0_0[2];
static Direction direction_bossmorpherbody_3486_0_0 = {0, 0, 0, 0, 1, images_bossmorpherbody_3486_0_0, 2};
static Image* images_bossmorpherbody_3486_0_1[2];
static Direction direction_bossmorpherbody_3486_0_1 = {1, 0, 0, 0, 1, images_bossmorpherbody_3486_0_1, 2};
static Animation anim_bossmorpherbody_3486_0 = {&direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_1, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0, &direction_bossmorpherbody_3486_0_0};
static Image* images_bossmorpherbody_3486_7_0[2];
static Direction direction_bossmorpherbody_3486_7_0 = {0, 50, 50, 0, -1, images_bossmorpherbody_3486_7_0, 2};
static Animation anim_bossmorpherbody_3486_7 = {&direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, NULL, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0, &direction_bossmorpherbody_3486_7_0};
static Animation * anim_array_bossmorpherbody_3486[8] = {&anim_bossmorpherbody_3486_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmorpherbody_3486_7};
static Animations anim_bossmorpherbody_3486 = {8, &anim_array_bossmorpherbody_3486[0]};
static bool anim_bossmorpherbody_3486_initialized;
class BossMorpherBody_3486 : public Active
{
public:
    BossMorpherBody_3486(int x, int y) : Active(x, y, BossMorpherBody_3486_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("Boss_MorpherBody", 16);
#endif
        this->animations = &anim_bossmorpherbody_3486;
        if (!anim_bossmorpherbody_3486_initialized) {
            anim_bossmorpherbody_3486_initialized = true;
            images_bossmorpherbody_3486_0_0[0] = get_internal_image(15809);
            images_bossmorpherbody_3486_0_0[1] = get_internal_image(15815);
            images_bossmorpherbody_3486_0_1[0] = get_internal_image(15816);
            images_bossmorpherbody_3486_0_1[1] = get_internal_image(15817);
            images_bossmorpherbody_3486_7_0[0] = get_internal_image(15103);
            images_bossmorpherbody_3486_7_0[1] = get_internal_image(15102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmorpherbody_3486(int x, int y)
{
    return new (Active::pool.create()) BossMorpherBody_3486(x, y);
}
static Image* images_bossmorpherhead_3487_0_0[1];
static Direction direction_bossmorpherhead_3487_0_0 = {0, 50, 50, 0, 1, images_bossmorpherhead_3487_0_0, 1};
static Image* images_bossmorpherhead_3487_0_1[1];
static Direction direction_bossmorpherhead_3487_0_1 = {1, 50, 50, 0, 1, images_bossmorpherhead_3487_0_1, 1};
static Animation anim_bossmorpherhead_3487_0 = {&direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_1, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0, &direction_bossmorpherhead_3487_0_0};
static Animation * anim_array_bossmorpherhead_3487[1] = {&anim_bossmorpherhead_3487_0};
static Animations anim_bossmorpherhead_3487 = {1, &anim_array_bossmorpherhead_3487[0]};
static bool anim_bossmorpherhead_3487_initialized;
class BossMorpherHead_3487 : public Active
{
public:
    BossMorpherHead_3487(int x, int y) : Active(x, y, BossMorpherHead_3487_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MorpherHead", 16);
#endif
        this->animations = &anim_bossmorpherhead_3487;
        if (!anim_bossmorpherhead_3487_initialized) {
            anim_bossmorpherhead_3487_initialized = true;
            images_bossmorpherhead_3487_0_0[0] = get_internal_image(15099);
            images_bossmorpherhead_3487_0_1[0] = get_internal_image(15098);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
        alterables->values.set(3, 4);
    }
};
FrameObject * create_bossmorpherhead_3487(int x, int y)
{
    return new (Active::pool.create()) BossMorpherHead_3487(x, y);
}
class SubtitleData_3488 : public Text
{
public:
    SubtitleData_3488(int x, int y) : Text(x, y, SubtitleData_3488_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Subtitle Data", 13);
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
        add_line(std::string("BREVON: Open the airlocks!", 26));
        add_line(std::string("BREVON: Run while you still can, creature!", 42));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3488(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3488(x, y);
}
static Image* images_pressuredoor3_3489_0_0[1];
static Direction direction_pressuredoor3_3489_0_0 = {0, 50, 50, 0, 1, images_pressuredoor3_3489_0_0, 1};
static Animation anim_pressuredoor3_3489_0 = {&direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, NULL, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0, &direction_pressuredoor3_3489_0_0};
static Image* images_pressuredoor3_3489_7_0[3];
static Direction direction_pressuredoor3_3489_7_0 = {0, 50, 50, 0, 1, images_pressuredoor3_3489_7_0, 3};
static Animation anim_pressuredoor3_3489_7 = {&direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, NULL, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0, &direction_pressuredoor3_3489_7_0};
static Animation * anim_array_pressuredoor3_3489[8] = {&anim_pressuredoor3_3489_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_pressuredoor3_3489_7};
static Animations anim_pressuredoor3_3489 = {8, &anim_array_pressuredoor3_3489[0]};
static bool anim_pressuredoor3_3489_initialized;
class PressureDoor3_3489 : public Active
{
public:
    PressureDoor3_3489(int x, int y) : Active(x, y, PressureDoor3_3489_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("PressureDoor 3", 14);
#endif
        set_visible(false);
        this->animations = &anim_pressuredoor3_3489;
        if (!anim_pressuredoor3_3489_initialized) {
            anim_pressuredoor3_3489_initialized = true;
            images_pressuredoor3_3489_0_0[0] = get_internal_image(15247);
            images_pressuredoor3_3489_7_0[0] = get_internal_image(15257);
            images_pressuredoor3_3489_7_0[1] = get_internal_image(15255);
            images_pressuredoor3_3489_7_0[2] = get_internal_image(15256);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 192);
    }
};
FrameObject * create_pressuredoor3_3489(int x, int y)
{
    return new (Active::pool.create()) PressureDoor3_3489(x, y);
}
static Image* images_minibosspushbeamcannon_3490_0_0[1];
static Direction direction_minibosspushbeamcannon_3490_0_0 = {0, 50, 50, 0, 1, images_minibosspushbeamcannon_3490_0_0, 1};
static Animation anim_minibosspushbeamcannon_3490_0 = {&direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, NULL, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0, &direction_minibosspushbeamcannon_3490_0_0};
static Animation * anim_array_minibosspushbeamcannon_3490[1] = {&anim_minibosspushbeamcannon_3490_0};
static Animations anim_minibosspushbeamcannon_3490 = {1, &anim_array_minibosspushbeamcannon_3490[0]};
static bool anim_minibosspushbeamcannon_3490_initialized;
class MinibossPushBeamCannon_3490 : public Active
{
public:
    MinibossPushBeamCannon_3490(int x, int y) : Active(x, y, MinibossPushBeamCannon_3490_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_PushBeamCannon", 23);
#endif
        this->animations = &anim_minibosspushbeamcannon_3490;
        if (!anim_minibosspushbeamcannon_3490_initialized) {
            anim_minibosspushbeamcannon_3490_initialized = true;
            images_minibosspushbeamcannon_3490_0_0[0] = get_internal_image(15186);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosspushbeamcannon_3490(int x, int y)
{
    return new (Active::pool.create()) MinibossPushBeamCannon_3490(x, y);
}
static Image* images_minibosspushbeam_3491_0_0[2];
static Direction direction_minibosspushbeam_3491_0_0 = {0, 75, 75, 0, -1, images_minibosspushbeam_3491_0_0, 2};
static Animation anim_minibosspushbeam_3491_0 = {&direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, NULL, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0, &direction_minibosspushbeam_3491_0_0};
static Animation * anim_array_minibosspushbeam_3491[1] = {&anim_minibosspushbeam_3491_0};
static Animations anim_minibosspushbeam_3491 = {1, &anim_array_minibosspushbeam_3491[0]};
static bool anim_minibosspushbeam_3491_initialized;
class MinibossPushBeam_3491 : public Active
{
public:
    MinibossPushBeam_3491(int x, int y) : Active(x, y, MinibossPushBeam_3491_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_PushBeam", 17);
#endif
        set_visible(false);
        this->animations = &anim_minibosspushbeam_3491;
        if (!anim_minibosspushbeam_3491_initialized) {
            anim_minibosspushbeam_3491_initialized = true;
            images_minibosspushbeam_3491_0_0[0] = get_internal_image(11436);
            images_minibosspushbeam_3491_0_0[1] = get_internal_image(15071);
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
FrameObject * create_minibosspushbeam_3491(int x, int y)
{
    return new (Active::pool.create()) MinibossPushBeam_3491(x, y);
}
static Image* images_alarmlight_3492_0_0[1];
static Direction direction_alarmlight_3492_0_0 = {0, 50, 50, 0, 1, images_alarmlight_3492_0_0, 1};
static Animation anim_alarmlight_3492_0 = {&direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, NULL, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0, &direction_alarmlight_3492_0_0};
static Animation * anim_array_alarmlight_3492[1] = {&anim_alarmlight_3492_0};
static Animations anim_alarmlight_3492 = {1, &anim_array_alarmlight_3492[0]};
static bool anim_alarmlight_3492_initialized;
class AlarmLight_3492 : public Active
{
public:
    AlarmLight_3492(int x, int y) : Active(x, y, AlarmLight_3492_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AlarmLight", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_alarmlight_3492;
        if (!anim_alarmlight_3492_initialized) {
            anim_alarmlight_3492_initialized = true;
            images_alarmlight_3492_0_0[0] = get_internal_image(11438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_alarmlight_3492(int x, int y)
{
    return new (Active::pool.create()) AlarmLight_3492(x, y);
}
class LevelParallaxPiece1_3493 : public SystemBox
{
public:
    LevelParallaxPiece1_3493(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3493_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(366);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3493(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3493(x, y);
}
class LevelParallaxPiece3_3494 : public SystemBox
{
public:
    LevelParallaxPiece3_3494(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3494_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(1033);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3494(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3494(x, y);
}
class LevelParallaxPiece2_3495 : public SystemBox
{
public:
    LevelParallaxPiece2_3495(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3495_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 1440;
        image = get_internal_image(1013);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3495(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3495(x, y);
}
class LevelParallaxPiece8_3496 : public SystemBox
{
public:
    LevelParallaxPiece8_3496(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_3496_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 1600;
        image = get_internal_image(991);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_3496(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_3496(x, y);
}
class LevelParallaxPiece10_3497 : public SystemBox
{
public:
    LevelParallaxPiece10_3497(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3497_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 1920;
        image = get_internal_image(1018);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3497(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3497(x, y);
}
class FDLabBack12_3498 : public Backdrop
{
public:
    FDLabBack12_3498(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 12", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_12
        manager.frame->back_instances[BACK_ID_FD_LABBACK_12].push_back(this);
#endif
        image = get_internal_image(1110);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback12_3498(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack12_3498(x, y);
}
class FDLabBack6_3499 : public Backdrop
{
public:
    FDLabBack6_3499(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 6", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_6
        manager.frame->back_instances[BACK_ID_FD_LABBACK_6].push_back(this);
#endif
        image = get_internal_image(7059);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback6_3499(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack6_3499(x, y);
}
class FDLabBack1_3500 : public Backdrop
{
public:
    FDLabBack1_3500(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_1
        manager.frame->back_instances[BACK_ID_FD_LABBACK_1].push_back(this);
#endif
        image = get_internal_image(7062);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback1_3500(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack1_3500(x, y);
}
class FDLabBack5_3501 : public Backdrop
{
public:
    FDLabBack5_3501(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 5", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_5
        manager.frame->back_instances[BACK_ID_FD_LABBACK_5].push_back(this);
#endif
        image = get_internal_image(7060);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback5_3501(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack5_3501(x, y);
}
class FDLabBack2_3502 : public Backdrop
{
public:
    FDLabBack2_3502(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_2
        manager.frame->back_instances[BACK_ID_FD_LABBACK_2].push_back(this);
#endif
        image = get_internal_image(7057);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback2_3502(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack2_3502(x, y);
}
class FDLabBack3_3503 : public Backdrop
{
public:
    FDLabBack3_3503(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_3
        manager.frame->back_instances[BACK_ID_FD_LABBACK_3].push_back(this);
#endif
        image = get_internal_image(7058);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback3_3503(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack3_3503(x, y);
}
class FDTestTube_3504 : public Backdrop
{
public:
    FDTestTube_3504(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_TestTube", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_TESTTUBE
        manager.frame->back_instances[BACK_ID_FD_TESTTUBE].push_back(this);
#endif
        image = get_internal_image(9083);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdtesttube_3504(int x, int y)
{
    return new (Backdrop::pool.create()) FDTestTube_3504(x, y);
}
class FDLabBack4_3505 : public Backdrop
{
public:
    FDLabBack4_3505(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_4
        manager.frame->back_instances[BACK_ID_FD_LABBACK_4].push_back(this);
#endif
        image = get_internal_image(9039);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback4_3505(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack4_3505(x, y);
}
class FDLabBack7_3506 : public Backdrop
{
public:
    FDLabBack7_3506(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 7", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_7
        manager.frame->back_instances[BACK_ID_FD_LABBACK_7].push_back(this);
#endif
        image = get_internal_image(11579);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback7_3506(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack7_3506(x, y);
}
class FDLabBack8_3507 : public Backdrop
{
public:
    FDLabBack8_3507(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 8", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_8
        manager.frame->back_instances[BACK_ID_FD_LABBACK_8].push_back(this);
#endif
        image = get_internal_image(7056);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback8_3507(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack8_3507(x, y);
}
class FDLabBack9_3508 : public Backdrop
{
public:
    FDLabBack9_3508(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 9", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_9
        manager.frame->back_instances[BACK_ID_FD_LABBACK_9].push_back(this);
#endif
        image = get_internal_image(7078);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback9_3508(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack9_3508(x, y);
}
class FDLabBack10_3509 : public Backdrop
{
public:
    FDLabBack10_3509(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 10", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_10
        manager.frame->back_instances[BACK_ID_FD_LABBACK_10].push_back(this);
#endif
        image = get_internal_image(7069);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback10_3509(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack10_3509(x, y);
}
class FDLabBack11_3510 : public Backdrop
{
public:
    FDLabBack11_3510(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 11", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_11
        manager.frame->back_instances[BACK_ID_FD_LABBACK_11].push_back(this);
#endif
        image = get_internal_image(6232);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback11_3510(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack11_3510(x, y);
}
class FDEmptyEliteSuit_3511 : public Backdrop
{
public:
    FDEmptyEliteSuit_3511(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_EmptyEliteSuit", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_EMPTYELITESUIT
        manager.frame->back_instances[BACK_ID_FD_EMPTYELITESUIT].push_back(this);
#endif
        image = get_internal_image(14990);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdemptyelitesuit_3511(int x, int y)
{
    return new (Backdrop::pool.create()) FDEmptyEliteSuit_3511(x, y);
}
class FDLabBack14_3512 : public Backdrop
{
public:
    FDLabBack14_3512(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LabBack 14", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LABBACK_14
        manager.frame->back_instances[BACK_ID_FD_LABBACK_14].push_back(this);
#endif
        image = get_internal_image(6468);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdlabback14_3512(int x, int y)
{
    return new (Backdrop::pool.create()) FDLabBack14_3512(x, y);
}
