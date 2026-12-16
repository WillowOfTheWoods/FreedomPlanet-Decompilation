#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDCoreBack1_3613 : public Backdrop
{
public:
    FDCoreBack1_3613(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreBack 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREBACK_1
        manager.frame->back_instances[BACK_ID_FD_COREBACK_1].push_back(this);
#endif
        image = get_internal_image(14982);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreback1_3613(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreBack1_3613(x, y);
}
class FDCoreBack2_3614 : public Backdrop
{
public:
    FDCoreBack2_3614(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreBack 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREBACK_2
        manager.frame->back_instances[BACK_ID_FD_COREBACK_2].push_back(this);
#endif
        image = get_internal_image(14983);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreback2_3614(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreBack2_3614(x, y);
}
class FDOrbitBeamRing1_3615 : public Backdrop
{
public:
    FDOrbitBeamRing1_3615(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_1
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_1].push_back(this);
#endif
        image = get_internal_image(15110);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring1_3615(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing1_3615(x, y);
}
class FDOrbitBeamRing3_3616 : public Backdrop
{
public:
    FDOrbitBeamRing3_3616(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_3
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_3].push_back(this);
#endif
        image = get_internal_image(15109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring3_3616(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing3_3616(x, y);
}
class FDOrbitBeamRing2_3617 : public Backdrop
{
public:
    FDOrbitBeamRing2_3617(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_2
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_2].push_back(this);
#endif
        image = get_internal_image(15111);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring2_3617(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing2_3617(x, y);
}
class FDOrbitBeamRing4_3618 : public Backdrop
{
public:
    FDOrbitBeamRing4_3618(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_OrbitBeamRing 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_ORBITBEAMRING_4
        manager.frame->back_instances[BACK_ID_FD_ORBITBEAMRING_4].push_back(this);
#endif
        image = get_internal_image(15108);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdorbitbeamring4_3618(int x, int y)
{
    return new (Backdrop::pool.create()) FDOrbitBeamRing4_3618(x, y);
}
static Image* images_enemygatlingguntable_3619_0_0[1];
static Direction direction_enemygatlingguntable_3619_0_0 = {0, 50, 50, 0, 1, images_enemygatlingguntable_3619_0_0, 1};
static Animation anim_enemygatlingguntable_3619_0 = {&direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, NULL, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0, &direction_enemygatlingguntable_3619_0_0};
static Animation * anim_array_enemygatlingguntable_3619[1] = {&anim_enemygatlingguntable_3619_0};
static Animations anim_enemygatlingguntable_3619 = {1, &anim_array_enemygatlingguntable_3619[0]};
static bool anim_enemygatlingguntable_3619_initialized;
class EnemyGatlingGunTable_3619 : public Active
{
public:
    EnemyGatlingGunTable_3619(int x, int y) : Active(x, y, EnemyGatlingGunTable_3619_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunTable", 21);
#endif
        this->animations = &anim_enemygatlingguntable_3619;
        if (!anim_enemygatlingguntable_3619_initialized) {
            anim_enemygatlingguntable_3619_initialized = true;
            images_enemygatlingguntable_3619_0_0[0] = get_internal_image(15119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlingguntable_3619(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunTable_3619(x, y);
}
class FDCoreLoop2_3620 : public Backdrop
{
public:
    FDCoreLoop2_3620(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_2
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_2].push_back(this);
#endif
        image = get_internal_image(15139);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop2_3620(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop2_3620(x, y);
}
class FDCore1_3621 : public Backdrop
{
public:
    FDCore1_3621(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_1
        manager.frame->back_instances[BACK_ID_FD_CORE_1].push_back(this);
#endif
        image = get_internal_image(15076);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore1_3621(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore1_3621(x, y);
}
class FDCore4_3622 : public Backdrop
{
public:
    FDCore4_3622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_4
        manager.frame->back_instances[BACK_ID_FD_CORE_4].push_back(this);
#endif
        image = get_internal_image(15084);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore4_3622(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore4_3622(x, y);
}
class FDCoreFloor2_3623 : public Backdrop
{
public:
    FDCoreFloor2_3623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_2
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_2].push_back(this);
#endif
        image = get_internal_image(15120);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor2_3623(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor2_3623(x, y);
}
class FDCoreFloor4_3624 : public Backdrop
{
public:
    FDCoreFloor4_3624(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_4].push_back(this);
#endif
        image = get_internal_image(15122);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor4_3624(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor4_3624(x, y);
}
class FDCore2_3625 : public Backdrop
{
public:
    FDCore2_3625(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_2
        manager.frame->back_instances[BACK_ID_FD_CORE_2].push_back(this);
#endif
        image = get_internal_image(15078);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcore2_3625(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore2_3625(x, y);
}
class FDCoreFloor3_3626 : public Backdrop
{
public:
    FDCoreFloor3_3626(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_3
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_3].push_back(this);
#endif
        image = get_internal_image(15121);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor3_3626(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor3_3626(x, y);
}
class FDCore6_3627 : public Backdrop
{
public:
    FDCore6_3627(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_6
        manager.frame->back_instances[BACK_ID_FD_CORE_6].push_back(this);
#endif
        image = get_internal_image(15105);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore6_3627(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore6_3627(x, y);
}
class FDCore7_3628 : public Backdrop
{
public:
    FDCore7_3628(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_7
        manager.frame->back_instances[BACK_ID_FD_CORE_7].push_back(this);
#endif
        image = get_internal_image(15107);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore7_3628(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore7_3628(x, y);
}
class FDCore5_3629 : public Backdrop
{
public:
    FDCore5_3629(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_5
        manager.frame->back_instances[BACK_ID_FD_CORE_5].push_back(this);
#endif
        image = get_internal_image(15097);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore5_3629(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore5_3629(x, y);
}
class FDCoreFloor1_3630 : public Backdrop
{
public:
    FDCoreFloor1_3630(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_1].push_back(this);
#endif
        image = get_internal_image(15118);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor1_3630(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor1_3630(x, y);
}
class FDCoreSlope1_3631 : public Backdrop
{
public:
    FDCoreSlope1_3631(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_1
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_1].push_back(this);
#endif
        image = get_internal_image(15132);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope1_3631(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope1_3631(x, y);
}
class FDCoreSlope3_3632 : public Backdrop
{
public:
    FDCoreSlope3_3632(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_3
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_3].push_back(this);
#endif
        image = get_internal_image(15134);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope3_3632(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope3_3632(x, y);
}
class FDCoreSlope5_3633 : public Backdrop
{
public:
    FDCoreSlope5_3633(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_5
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_5].push_back(this);
#endif
        image = get_internal_image(15128);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope5_3633(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope5_3633(x, y);
}
class FDCoreFloor5_3634 : public Backdrop
{
public:
    FDCoreFloor5_3634(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_5
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_5].push_back(this);
#endif
        image = get_internal_image(15123);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor5_3634(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor5_3634(x, y);
}
class FDCoreFloor6_3635 : public Backdrop
{
public:
    FDCoreFloor6_3635(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_6
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_6].push_back(this);
#endif
        image = get_internal_image(15124);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor6_3635(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor6_3635(x, y);
}
class FDCoreFloor8_3636 : public Backdrop
{
public:
    FDCoreFloor8_3636(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 8", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_8].push_back(this);
#endif
        image = get_internal_image(15126);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor8_3636(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor8_3636(x, y);
}
class FDCoreFloor7_3637 : public Backdrop
{
public:
    FDCoreFloor7_3637(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_7
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_7].push_back(this);
#endif
        image = get_internal_image(15125);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor7_3637(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor7_3637(x, y);
}
class FDCore3_3638 : public Backdrop
{
public:
    FDCore3_3638(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Core 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORE_3
        manager.frame->back_instances[BACK_ID_FD_CORE_3].push_back(this);
#endif
        image = get_internal_image(15083);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcore3_3638(int x, int y)
{
    return new (Backdrop::pool.create()) FDCore3_3638(x, y);
}
class FDCoreSlope2_3639 : public Backdrop
{
public:
    FDCoreSlope2_3639(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_2
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_2].push_back(this);
#endif
        image = get_internal_image(15133);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope2_3639(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope2_3639(x, y);
}
class FDCoreSlope4_3640 : public Backdrop
{
public:
    FDCoreSlope4_3640(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_4
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_4].push_back(this);
#endif
        image = get_internal_image(15135);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope4_3640(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope4_3640(x, y);
}
class FDCoreSlope6_3641 : public Backdrop
{
public:
    FDCoreSlope6_3641(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreSlope 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORESLOPE_6
        manager.frame->back_instances[BACK_ID_FD_CORESLOPE_6].push_back(this);
#endif
        image = get_internal_image(15129);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreslope6_3641(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreSlope6_3641(x, y);
}
class FDCoreFloor9_3642 : public Backdrop
{
public:
    FDCoreFloor9_3642(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreFloor 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREFLOOR_9
        manager.frame->back_instances[BACK_ID_FD_COREFLOOR_9].push_back(this);
#endif
        image = get_internal_image(15127);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdcorefloor9_3642(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreFloor9_3642(x, y);
}
class FDCoreLoop1_3643 : public Backdrop
{
public:
    FDCoreLoop1_3643(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_1
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_1].push_back(this);
#endif
        image = get_internal_image(15130);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop1_3643(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop1_3643(x, y);
}
class FDCoreLoop3_3644 : public Backdrop
{
public:
    FDCoreLoop3_3644(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_3
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_3].push_back(this);
#endif
        image = get_internal_image(15131);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop3_3644(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop3_3644(x, y);
}
class Backdrop_3645 : public Backdrop
{
public:
    Backdrop_3645(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(15094);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3645(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3645(x, y);
}
class FDCoreLoop4_3646 : public Backdrop
{
public:
    FDCoreLoop4_3646(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_4
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_4].push_back(this);
#endif
        image = get_internal_image(15137);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop4_3646(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop4_3646(x, y);
}
class FDCoreLoop5_3647 : public Backdrop
{
public:
    FDCoreLoop5_3647(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreLoop 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORELOOP_5
        manager.frame->back_instances[BACK_ID_FD_CORELOOP_5].push_back(this);
#endif
        image = get_internal_image(15136);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdcoreloop5_3647(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreLoop5_3647(x, y);
}
static Image* images_hazardorbitbeambase_3648_0_0[8];
static Direction direction_hazardorbitbeambase_3648_0_0 = {0, 0, 0, 0, -1, images_hazardorbitbeambase_3648_0_0, 8};
static Animation anim_hazardorbitbeambase_3648_0 = {&direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, NULL, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0, &direction_hazardorbitbeambase_3648_0_0};
static Animation * anim_array_hazardorbitbeambase_3648[1] = {&anim_hazardorbitbeambase_3648_0};
static Animations anim_hazardorbitbeambase_3648 = {1, &anim_array_hazardorbitbeambase_3648[0]};
static bool anim_hazardorbitbeambase_3648_initialized;
class HazardOrbitBeamBase_3648 : public Active
{
public:
    HazardOrbitBeamBase_3648(int x, int y) : Active(x, y, HazardOrbitBeamBase_3648_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeamBase", 20);
#endif
        this->animations = &anim_hazardorbitbeambase_3648;
        if (!anim_hazardorbitbeambase_3648_initialized) {
            anim_hazardorbitbeambase_3648_initialized = true;
            images_hazardorbitbeambase_3648_0_0[0] = get_internal_image(12209);
            images_hazardorbitbeambase_3648_0_0[1] = get_internal_image(12209);
            images_hazardorbitbeambase_3648_0_0[2] = get_internal_image(12219);
            images_hazardorbitbeambase_3648_0_0[3] = get_internal_image(12216);
            images_hazardorbitbeambase_3648_0_0[4] = get_internal_image(12212);
            images_hazardorbitbeambase_3648_0_0[5] = get_internal_image(12212);
            images_hazardorbitbeambase_3648_0_0[6] = get_internal_image(12216);
            images_hazardorbitbeambase_3648_0_0[7] = get_internal_image(12219);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
    }
};
FrameObject * create_hazardorbitbeambase_3648(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeamBase_3648(x, y);
}
static Image* images_enemygatlinggunright_3649_0_0[2];
static Direction direction_enemygatlinggunright_3649_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunright_3649_0_0, 2};
static Animation anim_enemygatlinggunright_3649_0 = {&direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, NULL, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0, &direction_enemygatlinggunright_3649_0_0};
static Animation * anim_array_enemygatlinggunright_3649[1] = {&anim_enemygatlinggunright_3649_0};
static Animations anim_enemygatlinggunright_3649 = {1, &anim_array_enemygatlinggunright_3649[0]};
static bool anim_enemygatlinggunright_3649_initialized;
class EnemyGatlingGunRight_3649 : public Active
{
public:
    EnemyGatlingGunRight_3649(int x, int y) : Active(x, y, EnemyGatlingGunRight_3649_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunRight", 21);
#endif
        this->animations = &anim_enemygatlinggunright_3649;
        if (!anim_enemygatlinggunright_3649_initialized) {
            anim_enemygatlinggunright_3649_initialized = true;
            images_enemygatlinggunright_3649_0_0[0] = get_internal_image(15081);
            images_enemygatlinggunright_3649_0_0[1] = get_internal_image(15082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunright_3649(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunRight_3649(x, y);
}
static Image* images_enemygatlinggunleft_3650_0_0[2];
static Direction direction_enemygatlinggunleft_3650_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunleft_3650_0_0, 2};
static Animation anim_enemygatlinggunleft_3650_0 = {&direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, NULL, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0, &direction_enemygatlinggunleft_3650_0_0};
static Animation * anim_array_enemygatlinggunleft_3650[1] = {&anim_enemygatlinggunleft_3650_0};
static Animations anim_enemygatlinggunleft_3650 = {1, &anim_array_enemygatlinggunleft_3650[0]};
static bool anim_enemygatlinggunleft_3650_initialized;
class EnemyGatlingGunLeft_3650 : public Active
{
public:
    EnemyGatlingGunLeft_3650(int x, int y) : Active(x, y, EnemyGatlingGunLeft_3650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunLeft", 20);
#endif
        this->animations = &anim_enemygatlinggunleft_3650;
        if (!anim_enemygatlinggunleft_3650_initialized) {
            anim_enemygatlinggunleft_3650_initialized = true;
            images_enemygatlinggunleft_3650_0_0[0] = get_internal_image(15081);
            images_enemygatlinggunleft_3650_0_0[1] = get_internal_image(15082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunleft_3650(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunLeft_3650(x, y);
}
static Image* images_fdlooplayer12_3651_0_0[4];
static Direction direction_fdlooplayer12_3651_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer12_3651_0_0, 4};
static Animation anim_fdlooplayer12_3651_0 = {&direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, NULL, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0, &direction_fdlooplayer12_3651_0_0};
static Animation * anim_array_fdlooplayer12_3651[1] = {&anim_fdlooplayer12_3651_0};
static Animations anim_fdlooplayer12_3651 = {1, &anim_array_fdlooplayer12_3651[0]};
static bool anim_fdlooplayer12_3651_initialized;
class FDLoopLayer12_3651 : public Active
{
public:
    FDLoopLayer12_3651(int x, int y) : Active(x, y, FDLoopLayer12_3651_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 2", 15);
#endif
        this->animations = &anim_fdlooplayer12_3651;
        if (!anim_fdlooplayer12_3651_initialized) {
            anim_fdlooplayer12_3651_initialized = true;
            images_fdlooplayer12_3651_0_0[0] = get_internal_image(15143);
            images_fdlooplayer12_3651_0_0[1] = get_internal_image(15144);
            images_fdlooplayer12_3651_0_0[2] = get_internal_image(15145);
            images_fdlooplayer12_3651_0_0[3] = get_internal_image(15146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer12_3651(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer12_3651(x, y);
}
class DialogData_3652 : public Text
{
public:
    DialogData_3652(int x, int y) : Text(x, y, DialogData_3652_type)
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
        add_line(std::string("05 00 to_03_14 According to our scans, the Kingdom Stone has enough energy to double the size of his army.", 106));
        add_line(std::string("05 00 to_03_15 If he gets it... he'll be unstoppable.", 53));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3652(int x, int y)
{
    return new (Text::pool.create()) DialogData_3652(x, y);
}
static Image* images_gimmickspeedbooster_3653_0_0[4];
static Direction direction_gimmickspeedbooster_3653_0_0 = {0, 100, 100, 0, -1, images_gimmickspeedbooster_3653_0_0, 4};
static Animation anim_gimmickspeedbooster_3653_0 = {&direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, NULL, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0, &direction_gimmickspeedbooster_3653_0_0};
static Animation * anim_array_gimmickspeedbooster_3653[1] = {&anim_gimmickspeedbooster_3653_0};
static Animations anim_gimmickspeedbooster_3653 = {1, &anim_array_gimmickspeedbooster_3653[0]};
static bool anim_gimmickspeedbooster_3653_initialized;
class GimmickSpeedBooster_3653 : public Active
{
public:
    GimmickSpeedBooster_3653(int x, int y) : Active(x, y, GimmickSpeedBooster_3653_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpeedBooster", 20);
#endif
        this->animations = &anim_gimmickspeedbooster_3653;
        if (!anim_gimmickspeedbooster_3653_initialized) {
            anim_gimmickspeedbooster_3653_initialized = true;
            images_gimmickspeedbooster_3653_0_0[0] = get_internal_image(15059);
            images_gimmickspeedbooster_3653_0_0[1] = get_internal_image(15062);
            images_gimmickspeedbooster_3653_0_0[2] = get_internal_image(15063);
            images_gimmickspeedbooster_3653_0_0[3] = get_internal_image(15064);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickspeedbooster_3653(int x, int y)
{
    return new (Active::pool.create()) GimmickSpeedBooster_3653(x, y);
}
static Image* images_fdlooplayer03_3654_0_0[1];
static Direction direction_fdlooplayer03_3654_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer03_3654_0_0, 1};
static Animation anim_fdlooplayer03_3654_0 = {&direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, NULL, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0, &direction_fdlooplayer03_3654_0_0};
static Animation * anim_array_fdlooplayer03_3654[1] = {&anim_fdlooplayer03_3654_0};
static Animations anim_fdlooplayer03_3654 = {1, &anim_array_fdlooplayer03_3654[0]};
static bool anim_fdlooplayer03_3654_initialized;
class FDLoopLayer03_3654 : public Active
{
public:
    FDLoopLayer03_3654(int x, int y) : Active(x, y, FDLoopLayer03_3654_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 3", 15);
#endif
        this->animations = &anim_fdlooplayer03_3654;
        if (!anim_fdlooplayer03_3654_initialized) {
            anim_fdlooplayer03_3654_initialized = true;
            images_fdlooplayer03_3654_0_0[0] = get_internal_image(15136);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer03_3654(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer03_3654(x, y);
}
static Image* images_fdlooplayer11_3655_0_0[1];
static Direction direction_fdlooplayer11_3655_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer11_3655_0_0, 1};
static Animation anim_fdlooplayer11_3655_0 = {&direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, NULL, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0, &direction_fdlooplayer11_3655_0_0};
static Animation * anim_array_fdlooplayer11_3655[1] = {&anim_fdlooplayer11_3655_0};
static Animations anim_fdlooplayer11_3655 = {1, &anim_array_fdlooplayer11_3655[0]};
static bool anim_fdlooplayer11_3655_initialized;
class FDLoopLayer11_3655 : public Active
{
public:
    FDLoopLayer11_3655(int x, int y) : Active(x, y, FDLoopLayer11_3655_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 1", 15);
#endif
        this->animations = &anim_fdlooplayer11_3655;
        if (!anim_fdlooplayer11_3655_initialized) {
            anim_fdlooplayer11_3655_initialized = true;
            images_fdlooplayer11_3655_0_0[0] = get_internal_image(15136);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer11_3655(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer11_3655(x, y);
}
static Image* images_fdlooplayer02_3656_0_0[4];
static Direction direction_fdlooplayer02_3656_0_0 = {0, 50, 50, 0, -1, images_fdlooplayer02_3656_0_0, 4};
static Animation anim_fdlooplayer02_3656_0 = {&direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, NULL, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0, &direction_fdlooplayer02_3656_0_0};
static Animation * anim_array_fdlooplayer02_3656[1] = {&anim_fdlooplayer02_3656_0};
static Animations anim_fdlooplayer02_3656 = {1, &anim_array_fdlooplayer02_3656[0]};
static bool anim_fdlooplayer02_3656_initialized;
class FDLoopLayer02_3656 : public Active
{
public:
    FDLoopLayer02_3656(int x, int y) : Active(x, y, FDLoopLayer02_3656_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 2", 15);
#endif
        this->animations = &anim_fdlooplayer02_3656;
        if (!anim_fdlooplayer02_3656_initialized) {
            anim_fdlooplayer02_3656_initialized = true;
            images_fdlooplayer02_3656_0_0[0] = get_internal_image(15138);
            images_fdlooplayer02_3656_0_0[1] = get_internal_image(15140);
            images_fdlooplayer02_3656_0_0[2] = get_internal_image(15141);
            images_fdlooplayer02_3656_0_0[3] = get_internal_image(15142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer02_3656(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer02_3656(x, y);
}
static Image* images_fdlooplayer13_3657_0_0[1];
static Direction direction_fdlooplayer13_3657_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer13_3657_0_0, 1};
static Animation anim_fdlooplayer13_3657_0 = {&direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, NULL, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0, &direction_fdlooplayer13_3657_0_0};
static Animation * anim_array_fdlooplayer13_3657[1] = {&anim_fdlooplayer13_3657_0};
static Animations anim_fdlooplayer13_3657 = {1, &anim_array_fdlooplayer13_3657[0]};
static bool anim_fdlooplayer13_3657_initialized;
class FDLoopLayer13_3657 : public Active
{
public:
    FDLoopLayer13_3657(int x, int y) : Active(x, y, FDLoopLayer13_3657_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 3", 15);
#endif
        this->animations = &anim_fdlooplayer13_3657;
        if (!anim_fdlooplayer13_3657_initialized) {
            anim_fdlooplayer13_3657_initialized = true;
            images_fdlooplayer13_3657_0_0[0] = get_internal_image(15137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer13_3657(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer13_3657(x, y);
}
static Image* images_fdlooplayer01_3658_0_0[1];
static Direction direction_fdlooplayer01_3658_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer01_3658_0_0, 1};
static Animation anim_fdlooplayer01_3658_0 = {&direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, NULL, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0, &direction_fdlooplayer01_3658_0_0};
static Animation * anim_array_fdlooplayer01_3658[1] = {&anim_fdlooplayer01_3658_0};
static Animations anim_fdlooplayer01_3658 = {1, &anim_array_fdlooplayer01_3658[0]};
static bool anim_fdlooplayer01_3658_initialized;
class FDLoopLayer01_3658 : public Active
{
public:
    FDLoopLayer01_3658(int x, int y) : Active(x, y, FDLoopLayer01_3658_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 1", 15);
#endif
        this->animations = &anim_fdlooplayer01_3658;
        if (!anim_fdlooplayer01_3658_initialized) {
            anim_fdlooplayer01_3658_initialized = true;
            images_fdlooplayer01_3658_0_0[0] = get_internal_image(15137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer01_3658(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer01_3658(x, y);
}
static Image* images_hazardorbitbeam_3659_0_0[1];
static Direction direction_hazardorbitbeam_3659_0_0 = {0, 50, 50, 0, 1, images_hazardorbitbeam_3659_0_0, 1};
static Animation anim_hazardorbitbeam_3659_0 = {&direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, NULL, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0, &direction_hazardorbitbeam_3659_0_0};
static Animation * anim_array_hazardorbitbeam_3659[1] = {&anim_hazardorbitbeam_3659_0};
static Animations anim_hazardorbitbeam_3659 = {1, &anim_array_hazardorbitbeam_3659[0]};
static bool anim_hazardorbitbeam_3659_initialized;
class HazardOrbitBeam_3659 : public Active
{
public:
    HazardOrbitBeam_3659(int x, int y) : Active(x, y, HazardOrbitBeam_3659_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeam", 16);
#endif
        this->animations = &anim_hazardorbitbeam_3659;
        if (!anim_hazardorbitbeam_3659_initialized) {
            anim_hazardorbitbeam_3659_initialized = true;
            images_hazardorbitbeam_3659_0_0[0] = get_internal_image(12223);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardorbitbeam_3659(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeam_3659(x, y);
}
static Image* images_hazardorbitbeamscan_3660_0_0[2];
static Direction direction_hazardorbitbeamscan_3660_0_0 = {0, 25, 25, 0, -1, images_hazardorbitbeamscan_3660_0_0, 2};
static Image* images_hazardorbitbeamscan_3660_0_1[2];
static Direction direction_hazardorbitbeamscan_3660_0_1 = {1, 50, 50, 0, -1, images_hazardorbitbeamscan_3660_0_1, 2};
static Animation anim_hazardorbitbeamscan_3660_0 = {&direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_1, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0, &direction_hazardorbitbeamscan_3660_0_0};
static Animation * anim_array_hazardorbitbeamscan_3660[1] = {&anim_hazardorbitbeamscan_3660_0};
static Animations anim_hazardorbitbeamscan_3660 = {1, &anim_array_hazardorbitbeamscan_3660[0]};
static bool anim_hazardorbitbeamscan_3660_initialized;
class HazardOrbitBeamScan_3660 : public Active
{
public:
    HazardOrbitBeamScan_3660(int x, int y) : Active(x, y, HazardOrbitBeamScan_3660_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_OrbitBeamScan", 20);
#endif
        this->animations = &anim_hazardorbitbeamscan_3660;
        if (!anim_hazardorbitbeamscan_3660_initialized) {
            anim_hazardorbitbeamscan_3660_initialized = true;
            images_hazardorbitbeamscan_3660_0_0[0] = get_internal_image(15075);
            images_hazardorbitbeamscan_3660_0_0[1] = get_internal_image(15070);
            images_hazardorbitbeamscan_3660_0_1[0] = get_internal_image(15079);
            images_hazardorbitbeamscan_3660_0_1[1] = get_internal_image(15080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_hazardorbitbeamscan_3660(int x, int y)
{
    return new (Active::pool.create()) HazardOrbitBeamScan_3660(x, y);
}
static Image* images_fdlooplayer14_3661_0_0[1];
static Direction direction_fdlooplayer14_3661_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer14_3661_0_0, 1};
static Animation anim_fdlooplayer14_3661_0 = {&direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, NULL, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0, &direction_fdlooplayer14_3661_0_0};
static Animation * anim_array_fdlooplayer14_3661[1] = {&anim_fdlooplayer14_3661_0};
static Animations anim_fdlooplayer14_3661 = {1, &anim_array_fdlooplayer14_3661[0]};
static bool anim_fdlooplayer14_3661_initialized;
class FDLoopLayer14_3661 : public Active
{
public:
    FDLoopLayer14_3661(int x, int y) : Active(x, y, FDLoopLayer14_3661_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 4", 15);
#endif
        this->animations = &anim_fdlooplayer14_3661;
        if (!anim_fdlooplayer14_3661_initialized) {
            anim_fdlooplayer14_3661_initialized = true;
            images_fdlooplayer14_3661_0_0[0] = get_internal_image(15130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer14_3661(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer14_3661(x, y);
}
static Image* images_fdlooplayer04_3662_0_0[1];
static Direction direction_fdlooplayer04_3662_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer04_3662_0_0, 1};
static Animation anim_fdlooplayer04_3662_0 = {&direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, NULL, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0, &direction_fdlooplayer04_3662_0_0};
static Animation * anim_array_fdlooplayer04_3662[1] = {&anim_fdlooplayer04_3662_0};
static Animations anim_fdlooplayer04_3662 = {1, &anim_array_fdlooplayer04_3662[0]};
static bool anim_fdlooplayer04_3662_initialized;
class FDLoopLayer04_3662 : public Active
{
public:
    FDLoopLayer04_3662(int x, int y) : Active(x, y, FDLoopLayer04_3662_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 4", 15);
#endif
        this->animations = &anim_fdlooplayer04_3662;
        if (!anim_fdlooplayer04_3662_initialized) {
            anim_fdlooplayer04_3662_initialized = true;
            images_fdlooplayer04_3662_0_0[0] = get_internal_image(15139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer04_3662(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer04_3662(x, y);
}
static Image* images_fdlooplayer05_3663_0_0[1];
static Direction direction_fdlooplayer05_3663_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer05_3663_0_0, 1};
static Animation anim_fdlooplayer05_3663_0 = {&direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, NULL, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0, &direction_fdlooplayer05_3663_0_0};
static Animation * anim_array_fdlooplayer05_3663[1] = {&anim_fdlooplayer05_3663_0};
static Animations anim_fdlooplayer05_3663 = {1, &anim_array_fdlooplayer05_3663[0]};
static bool anim_fdlooplayer05_3663_initialized;
class FDLoopLayer05_3663 : public Active
{
public:
    FDLoopLayer05_3663(int x, int y) : Active(x, y, FDLoopLayer05_3663_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("FD_LoopLayer0 5", 15);
#endif
        this->animations = &anim_fdlooplayer05_3663;
        if (!anim_fdlooplayer05_3663_initialized) {
            anim_fdlooplayer05_3663_initialized = true;
            images_fdlooplayer05_3663_0_0[0] = get_internal_image(15130);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer05_3663(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer05_3663(x, y);
}
static Image* images_fdlooplayer15_3664_0_0[1];
static Direction direction_fdlooplayer15_3664_0_0 = {0, 50, 50, 0, 1, images_fdlooplayer15_3664_0_0, 1};
static Animation anim_fdlooplayer15_3664_0 = {&direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, NULL, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0, &direction_fdlooplayer15_3664_0_0};
static Animation * anim_array_fdlooplayer15_3664[1] = {&anim_fdlooplayer15_3664_0};
static Animations anim_fdlooplayer15_3664 = {1, &anim_array_fdlooplayer15_3664[0]};
static bool anim_fdlooplayer15_3664_initialized;
class FDLoopLayer15_3664 : public Active
{
public:
    FDLoopLayer15_3664(int x, int y) : Active(x, y, FDLoopLayer15_3664_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("FD_LoopLayer1 5", 15);
#endif
        this->animations = &anim_fdlooplayer15_3664;
        if (!anim_fdlooplayer15_3664_initialized) {
            anim_fdlooplayer15_3664_initialized = true;
            images_fdlooplayer15_3664_0_0[0] = get_internal_image(15139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdlooplayer15_3664(int x, int y)
{
    return new (Active::pool.create()) FDLoopLayer15_3664(x, y);
}
static Image* images_enemygatlinggun_3665_0_0[2];
static Direction direction_enemygatlinggun_3665_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggun_3665_0_0, 2};
static Animation anim_enemygatlinggun_3665_0 = {&direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, NULL, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0, &direction_enemygatlinggun_3665_0_0};
static Animation * anim_array_enemygatlinggun_3665[1] = {&anim_enemygatlinggun_3665_0};
static Animations anim_enemygatlinggun_3665 = {1, &anim_array_enemygatlinggun_3665[0]};
static bool anim_enemygatlinggun_3665_initialized;
class EnemyGatlingGun_3665 : public Active
{
public:
    EnemyGatlingGun_3665(int x, int y) : Active(x, y, EnemyGatlingGun_3665_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGun", 16);
#endif
        this->animations = &anim_enemygatlinggun_3665;
        if (!anim_enemygatlinggun_3665_initialized) {
            anim_enemygatlinggun_3665_initialized = true;
            images_enemygatlinggun_3665_0_0[0] = get_internal_image(15112);
            images_enemygatlinggun_3665_0_0[1] = get_internal_image(15113);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(3, 270);
        alterables->values.set(5, -24);
        alterables->values.set(6, -24);
        alterables->values.set(9, -64);
        alterables->values.set(10, 90);
    }
};
FrameObject * create_enemygatlinggun_3665(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGun_3665(x, y);
}
static Image* images_enemygatlinggunbarrel_3666_0_0[2];
static Direction direction_enemygatlinggunbarrel_3666_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggunbarrel_3666_0_0, 2};
static Animation anim_enemygatlinggunbarrel_3666_0 = {&direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, NULL, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0, &direction_enemygatlinggunbarrel_3666_0_0};
static Animation * anim_array_enemygatlinggunbarrel_3666[1] = {&anim_enemygatlinggunbarrel_3666_0};
static Animations anim_enemygatlinggunbarrel_3666 = {1, &anim_array_enemygatlinggunbarrel_3666[0]};
static bool anim_enemygatlinggunbarrel_3666_initialized;
class EnemyGatlingGunBarrel_3666 : public Active
{
public:
    EnemyGatlingGunBarrel_3666(int x, int y) : Active(x, y, EnemyGatlingGunBarrel_3666_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGunBarrel", 22);
#endif
        this->animations = &anim_enemygatlinggunbarrel_3666;
        if (!anim_enemygatlinggunbarrel_3666_initialized) {
            anim_enemygatlinggunbarrel_3666_initialized = true;
            images_enemygatlinggunbarrel_3666_0_0[0] = get_internal_image(15116);
            images_enemygatlinggunbarrel_3666_0_0[1] = get_internal_image(15117);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggunbarrel_3666(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGunBarrel_3666(x, y);
}
static Image* images_enemygatlinggun2_3667_0_0[2];
static Direction direction_enemygatlinggun2_3667_0_0 = {0, 0, 0, 0, 1, images_enemygatlinggun2_3667_0_0, 2};
static Animation anim_enemygatlinggun2_3667_0 = {&direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, NULL, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0, &direction_enemygatlinggun2_3667_0_0};
static Animation * anim_array_enemygatlinggun2_3667[1] = {&anim_enemygatlinggun2_3667_0};
static Animations anim_enemygatlinggun2_3667 = {1, &anim_array_enemygatlinggun2_3667[0]};
static bool anim_enemygatlinggun2_3667_initialized;
class EnemyGatlingGun2_3667 : public Active
{
public:
    EnemyGatlingGun2_3667(int x, int y) : Active(x, y, EnemyGatlingGun2_3667_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_GatlingGun 2", 18);
#endif
        this->animations = &anim_enemygatlinggun2_3667;
        if (!anim_enemygatlinggun2_3667_initialized) {
            anim_enemygatlinggun2_3667_initialized = true;
            images_enemygatlinggun2_3667_0_0[0] = get_internal_image(15114);
            images_enemygatlinggun2_3667_0_0[1] = get_internal_image(15115);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemygatlinggun2_3667(int x, int y)
{
    return new (Active::pool.create()) EnemyGatlingGun2_3667(x, y);
}
static Image* images_gimmickspeedboosterfront_3668_0_0[5];
static Direction direction_gimmickspeedboosterfront_3668_0_0 = {0, 100, 100, 0, -1, images_gimmickspeedboosterfront_3668_0_0, 5};
static Animation anim_gimmickspeedboosterfront_3668_0 = {&direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, NULL, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0, &direction_gimmickspeedboosterfront_3668_0_0};
static Animation * anim_array_gimmickspeedboosterfront_3668[1] = {&anim_gimmickspeedboosterfront_3668_0};
static Animations anim_gimmickspeedboosterfront_3668 = {1, &anim_array_gimmickspeedboosterfront_3668[0]};
static bool anim_gimmickspeedboosterfront_3668_initialized;
class GimmickSpeedBoosterFront_3668 : public Active
{
public:
    GimmickSpeedBoosterFront_3668(int x, int y) : Active(x, y, GimmickSpeedBoosterFront_3668_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SpeedBoosterFront", 25);
#endif
        this->animations = &anim_gimmickspeedboosterfront_3668;
        if (!anim_gimmickspeedboosterfront_3668_initialized) {
            anim_gimmickspeedboosterfront_3668_initialized = true;
            images_gimmickspeedboosterfront_3668_0_0[0] = get_internal_image(15073);
            images_gimmickspeedboosterfront_3668_0_0[1] = get_internal_image(14989);
            images_gimmickspeedboosterfront_3668_0_0[2] = get_internal_image(15069);
            images_gimmickspeedboosterfront_3668_0_0[3] = get_internal_image(15054);
            images_gimmickspeedboosterfront_3668_0_0[4] = get_internal_image(9086);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickspeedboosterfront_3668(int x, int y)
{
    return new (Active::pool.create()) GimmickSpeedBoosterFront_3668(x, y);
}
static Image* images_flashbackbg_3669_0_0[1];
static Direction direction_flashbackbg_3669_0_0 = {0, 50, 50, 0, 1, images_flashbackbg_3669_0_0, 1};
static Animation anim_flashbackbg_3669_0 = {&direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, NULL, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0, &direction_flashbackbg_3669_0_0};
static Animation * anim_array_flashbackbg_3669[1] = {&anim_flashbackbg_3669_0};
static Animations anim_flashbackbg_3669 = {1, &anim_array_flashbackbg_3669[0]};
static bool anim_flashbackbg_3669_initialized;
class FlashbackBG_3669 : public Active
{
public:
    FlashbackBG_3669(int x, int y) : Active(x, y, FlashbackBG_3669_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Flashback_BG", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_flashbackbg_3669;
        if (!anim_flashbackbg_3669_initialized) {
            anim_flashbackbg_3669_initialized = true;
            images_flashbackbg_3669_0_0[0] = get_internal_image(607);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_flashbackbg_3669(int x, int y)
{
    return new (Active::pool.create()) FlashbackBG_3669(x, y);
}
class SubtitleData_3670 : public Text
{
public:
    SubtitleData_3670(int x, int y) : Text(x, y, SubtitleData_3670_type)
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
        add_line(std::string("BREVON: Ohhh nooo! My ship is being infiltrated! What ever shall I do\?", 70));
        add_line(std::string("BREVON: How about THIS.", 23));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3670(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3670(x, y);
}
static Image* images_kingdomstonewave_3671_0_0[1];
static Direction direction_kingdomstonewave_3671_0_0 = {0, 50, 50, 0, 1, images_kingdomstonewave_3671_0_0, 1};
static Animation anim_kingdomstonewave_3671_0 = {&direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, NULL, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0, &direction_kingdomstonewave_3671_0_0};
static Animation * anim_array_kingdomstonewave_3671[1] = {&anim_kingdomstonewave_3671_0};
static Animations anim_kingdomstonewave_3671 = {1, &anim_array_kingdomstonewave_3671[0]};
static bool anim_kingdomstonewave_3671_initialized;
class KingdomStoneWave_3671 : public Active
{
public:
    KingdomStoneWave_3671(int x, int y) : Active(x, y, KingdomStoneWave_3671_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone Wave", 18);
#endif
        this->animations = &anim_kingdomstonewave_3671;
        if (!anim_kingdomstonewave_3671_initialized) {
            anim_kingdomstonewave_3671_initialized = true;
            images_kingdomstonewave_3671_0_0[0] = get_internal_image(15295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_kingdomstonewave_3671(int x, int y)
{
    return new (Active::pool.create()) KingdomStoneWave_3671(x, y);
}
static Image* images_bossbounceshot_3672_0_0[6];
static Direction direction_bossbounceshot_3672_0_0 = {0, 100, 100, 0, -1, images_bossbounceshot_3672_0_0, 6};
static Animation anim_bossbounceshot_3672_0 = {&direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, NULL, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0, &direction_bossbounceshot_3672_0_0};
static Animation * anim_array_bossbounceshot_3672[1] = {&anim_bossbounceshot_3672_0};
static Animations anim_bossbounceshot_3672 = {1, &anim_array_bossbounceshot_3672[0]};
static bool anim_bossbounceshot_3672_initialized;
class BossBounceShot_3672 : public Active
{
public:
    BossBounceShot_3672(int x, int y) : Active(x, y, BossBounceShot_3672_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BounceShot", 15);
#endif
        this->animations = &anim_bossbounceshot_3672;
        if (!anim_bossbounceshot_3672_initialized) {
            anim_bossbounceshot_3672_initialized = true;
            images_bossbounceshot_3672_0_0[0] = get_internal_image(15382);
            images_bossbounceshot_3672_0_0[1] = get_internal_image(15383);
            images_bossbounceshot_3672_0_0[2] = get_internal_image(15384);
            images_bossbounceshot_3672_0_0[3] = get_internal_image(15385);
            images_bossbounceshot_3672_0_0[4] = get_internal_image(15386);
            images_bossbounceshot_3672_0_0[5] = get_internal_image(15387);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(60);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 0;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossbounceshot_3672(int x, int y)
{
    return new (Active::pool.create()) BossBounceShot_3672(x, y);
}
static Image* images_effectbounceshotdebris_3673_0_0[2];
static Direction direction_effectbounceshotdebris_3673_0_0 = {0, 50, 50, 0, -1, images_effectbounceshotdebris_3673_0_0, 2};
static Animation anim_effectbounceshotdebris_3673_0 = {&direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, NULL, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0, &direction_effectbounceshotdebris_3673_0_0};
static Animation * anim_array_effectbounceshotdebris_3673[1] = {&anim_effectbounceshotdebris_3673_0};
static Animations anim_effectbounceshotdebris_3673 = {1, &anim_array_effectbounceshotdebris_3673[0]};
static bool anim_effectbounceshotdebris_3673_initialized;
class EffectBounceShotDebris_3673 : public Active
{
public:
    EffectBounceShotDebris_3673(int x, int y) : Active(x, y, EffectBounceShotDebris_3673_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BounceShotDebris", 23);
#endif
        this->animations = &anim_effectbounceshotdebris_3673;
        if (!anim_effectbounceshotdebris_3673_initialized) {
            anim_effectbounceshotdebris_3673_initialized = true;
            images_effectbounceshotdebris_3673_0_0[0] = get_internal_image(15388);
            images_effectbounceshotdebris_3673_0_0[1] = get_internal_image(15389);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(25);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_effectbounceshotdebris_3673(int x, int y)
{
    return new (Active::pool.create()) EffectBounceShotDebris_3673(x, y);
}
static Image* images_bossreflect_3674_0_0[1];
static Direction direction_bossreflect_3674_0_0 = {0, 100, 100, 0, -1, images_bossreflect_3674_0_0, 1};
static Animation anim_bossreflect_3674_0 = {&direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, NULL, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0, &direction_bossreflect_3674_0_0};
static Image* images_bossreflect_3674_2_0[6];
static Direction direction_bossreflect_3674_2_0 = {0, 50, 50, 4, -1, images_bossreflect_3674_2_0, 6};
static Image* images_bossreflect_3674_2_16[6];
static Direction direction_bossreflect_3674_2_16 = {16, 50, 50, 4, -1, images_bossreflect_3674_2_16, 6};
static Animation anim_bossreflect_3674_2 = {&direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, NULL, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, &direction_bossreflect_3674_2_16, NULL, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0, &direction_bossreflect_3674_2_0};
static Image* images_bossreflect_3674_5_0[6];
static Direction direction_bossreflect_3674_5_0 = {0, 50, 50, 0, 1, images_bossreflect_3674_5_0, 6};
static Image* images_bossreflect_3674_5_16[6];
static Direction direction_bossreflect_3674_5_16 = {16, 50, 50, 0, 1, images_bossreflect_3674_5_16, 6};
static Animation anim_bossreflect_3674_5 = {&direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, NULL, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, &direction_bossreflect_3674_5_16, NULL, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0, &direction_bossreflect_3674_5_0};
static Image* images_bossreflect_3674_8_0[6];
static Direction direction_bossreflect_3674_8_0 = {0, 50, 50, 0, 1, images_bossreflect_3674_8_0, 6};
static Image* images_bossreflect_3674_8_16[6];
static Direction direction_bossreflect_3674_8_16 = {16, 50, 50, 0, 1, images_bossreflect_3674_8_16, 6};
static Animation anim_bossreflect_3674_8 = {&direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, NULL, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, &direction_bossreflect_3674_8_16, NULL, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0, &direction_bossreflect_3674_8_0};
static Image* images_bossreflect_3674_9_0[1];
static Direction direction_bossreflect_3674_9_0 = {0, 50, 50, 0, -1, images_bossreflect_3674_9_0, 1};
static Animation anim_bossreflect_3674_9 = {&direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, NULL, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0, &direction_bossreflect_3674_9_0};
static Image* images_bossreflect_3674_10_0[6];
static Direction direction_bossreflect_3674_10_0 = {0, 100, 100, 0, 1, images_bossreflect_3674_10_0, 6};
static Animation anim_bossreflect_3674_10 = {&direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, NULL, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0, &direction_bossreflect_3674_10_0};
static Image* images_bossreflect_3674_11_0[9];
static Direction direction_bossreflect_3674_11_0 = {0, 100, 100, 5, -1, images_bossreflect_3674_11_0, 9};
static Image* images_bossreflect_3674_11_16[9];
static Direction direction_bossreflect_3674_11_16 = {16, 100, 100, 5, -1, images_bossreflect_3674_11_16, 9};
static Animation anim_bossreflect_3674_11 = {&direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, NULL, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, &direction_bossreflect_3674_11_16, NULL, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0, &direction_bossreflect_3674_11_0};
static Animation * anim_array_bossreflect_3674[12] = {&anim_bossreflect_3674_0, NULL, &anim_bossreflect_3674_2, NULL, NULL, &anim_bossreflect_3674_5, NULL, NULL, &anim_bossreflect_3674_8, &anim_bossreflect_3674_9, &anim_bossreflect_3674_10, &anim_bossreflect_3674_11};
static Animations anim_bossreflect_3674 = {12, &anim_array_bossreflect_3674[0]};
static bool anim_bossreflect_3674_initialized;
class BossReflect_3674 : public Active
{
public:
    BossReflect_3674(int x, int y) : Active(x, y, BossReflect_3674_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Reflect", 12);
#endif
        this->animations = &anim_bossreflect_3674;
        if (!anim_bossreflect_3674_initialized) {
            anim_bossreflect_3674_initialized = true;
            images_bossreflect_3674_0_0[0] = get_internal_image(2120);
            images_bossreflect_3674_2_0[0] = get_internal_image(7268);
            images_bossreflect_3674_2_0[1] = get_internal_image(4549);
            images_bossreflect_3674_2_0[2] = get_internal_image(7270);
            images_bossreflect_3674_2_0[3] = get_internal_image(4407);
            images_bossreflect_3674_2_0[4] = get_internal_image(7283);
            images_bossreflect_3674_2_0[5] = get_internal_image(4409);
            images_bossreflect_3674_2_16[0] = get_internal_image(4411);
            images_bossreflect_3674_2_16[1] = get_internal_image(7271);
            images_bossreflect_3674_2_16[2] = get_internal_image(7274);
            images_bossreflect_3674_2_16[3] = get_internal_image(7275);
            images_bossreflect_3674_2_16[4] = get_internal_image(7282);
            images_bossreflect_3674_2_16[5] = get_internal_image(7276);
            images_bossreflect_3674_5_0[0] = get_internal_image(12122);
            images_bossreflect_3674_5_0[1] = get_internal_image(12125);
            images_bossreflect_3674_5_0[2] = get_internal_image(12120);
            images_bossreflect_3674_5_0[3] = get_internal_image(12121);
            images_bossreflect_3674_5_0[4] = get_internal_image(12123);
            images_bossreflect_3674_5_0[5] = get_internal_image(12124);
            images_bossreflect_3674_5_16[0] = get_internal_image(12119);
            images_bossreflect_3674_5_16[1] = get_internal_image(12126);
            images_bossreflect_3674_5_16[2] = get_internal_image(12127);
            images_bossreflect_3674_5_16[3] = get_internal_image(12128);
            images_bossreflect_3674_5_16[4] = get_internal_image(12129);
            images_bossreflect_3674_5_16[5] = get_internal_image(12130);
            images_bossreflect_3674_8_0[0] = get_internal_image(4472);
            images_bossreflect_3674_8_0[1] = get_internal_image(11535);
            images_bossreflect_3674_8_0[2] = get_internal_image(11536);
            images_bossreflect_3674_8_0[3] = get_internal_image(11534);
            images_bossreflect_3674_8_0[4] = get_internal_image(4540);
            images_bossreflect_3674_8_0[5] = get_internal_image(4671);
            images_bossreflect_3674_8_16[0] = get_internal_image(4536);
            images_bossreflect_3674_8_16[1] = get_internal_image(11537);
            images_bossreflect_3674_8_16[2] = get_internal_image(11538);
            images_bossreflect_3674_8_16[3] = get_internal_image(11539);
            images_bossreflect_3674_8_16[4] = get_internal_image(4667);
            images_bossreflect_3674_8_16[5] = get_internal_image(4669);
            images_bossreflect_3674_9_0[0] = get_internal_image(8538);
            images_bossreflect_3674_10_0[0] = get_internal_image(7677);
            images_bossreflect_3674_10_0[1] = get_internal_image(8336);
            images_bossreflect_3674_10_0[2] = get_internal_image(8340);
            images_bossreflect_3674_10_0[3] = get_internal_image(8341);
            images_bossreflect_3674_10_0[4] = get_internal_image(8342);
            images_bossreflect_3674_10_0[5] = get_internal_image(8343);
            images_bossreflect_3674_11_0[0] = get_internal_image(15364);
            images_bossreflect_3674_11_0[1] = get_internal_image(15365);
            images_bossreflect_3674_11_0[2] = get_internal_image(15366);
            images_bossreflect_3674_11_0[3] = get_internal_image(15367);
            images_bossreflect_3674_11_0[4] = get_internal_image(15368);
            images_bossreflect_3674_11_0[5] = get_internal_image(15369);
            images_bossreflect_3674_11_0[6] = get_internal_image(15370);
            images_bossreflect_3674_11_0[7] = get_internal_image(15371);
            images_bossreflect_3674_11_0[8] = get_internal_image(15372);
            images_bossreflect_3674_11_16[0] = get_internal_image(15373);
            images_bossreflect_3674_11_16[1] = get_internal_image(15374);
            images_bossreflect_3674_11_16[2] = get_internal_image(15375);
            images_bossreflect_3674_11_16[3] = get_internal_image(15376);
            images_bossreflect_3674_11_16[4] = get_internal_image(15377);
            images_bossreflect_3674_11_16[5] = get_internal_image(15378);
            images_bossreflect_3674_11_16[6] = get_internal_image(15379);
            images_bossreflect_3674_11_16[7] = get_internal_image(15380);
            images_bossreflect_3674_11_16[8] = get_internal_image(15381);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(7, 5);
    }
};
FrameObject * create_bossreflect_3674(int x, int y)
{
    return new (Active::pool.create()) BossReflect_3674(x, y);
}
class FDPlateGlass_3675 : public Backdrop
{
public:
    FDPlateGlass_3675(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PlateGlass", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_PLATEGLASS
        manager.frame->back_instances[BACK_ID_FD_PLATEGLASS].push_back(this);
#endif
        image = get_internal_image(11576);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdplateglass_3675(int x, int y)
{
    return new (Backdrop::pool.create()) FDPlateGlass_3675(x, y);
}
class FDPowerCore2_3676 : public Backdrop
{
public:
    FDPowerCore2_3676(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_2
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_2].push_back(this);
#endif
        image = get_internal_image(15297);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore2_3676(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore2_3676(x, y);
}
class FDPowerCore3_3677 : public Backdrop
{
public:
    FDPowerCore3_3677(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_3
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_3].push_back(this);
#endif
        image = get_internal_image(15296);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore3_3677(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore3_3677(x, y);
}
class FDPowerCore1_3678 : public Backdrop
{
public:
    FDPowerCore1_3678(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_1
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_1].push_back(this);
#endif
        image = get_internal_image(15316);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdpowercore1_3678(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore1_3678(x, y);
}
class FDCoreTerminal_3679 : public Backdrop
{
public:
    FDCoreTerminal_3679(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CoreTerminal", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_CORETERMINAL
        manager.frame->back_instances[BACK_ID_FD_CORETERMINAL].push_back(this);
#endif
        image = get_internal_image(15304);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcoreterminal_3679(int x, int y)
{
    return new (Backdrop::pool.create()) FDCoreTerminal_3679(x, y);
}
static Image* images_kingdomstone_3680_0_0[3];
static Direction direction_kingdomstone_3680_0_0 = {0, 14, 14, 0, -1, images_kingdomstone_3680_0_0, 3};
static Animation anim_kingdomstone_3680_0 = {&direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, NULL, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0, &direction_kingdomstone_3680_0_0};
static Animation * anim_array_kingdomstone_3680[1] = {&anim_kingdomstone_3680_0};
static Animations anim_kingdomstone_3680 = {1, &anim_array_kingdomstone_3680[0]};
static bool anim_kingdomstone_3680_initialized;
class KingdomStone_3680 : public Active
{
public:
    KingdomStone_3680(int x, int y) : Active(x, y, KingdomStone_3680_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Kingdom Stone", 13);
#endif
        this->animations = &anim_kingdomstone_3680;
        if (!anim_kingdomstone_3680_initialized) {
            anim_kingdomstone_3680_initialized = true;
            images_kingdomstone_3680_0_0[0] = get_internal_image(1618);
            images_kingdomstone_3680_0_0[1] = get_internal_image(491);
            images_kingdomstone_3680_0_0[2] = get_internal_image(638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_kingdomstone_3680(int x, int y)
{
    return new (Active::pool.create()) KingdomStone_3680(x, y);
}
static Image* images_computerterminal_3681_0_0[4];
static Direction direction_computerterminal_3681_0_0 = {0, 16, 16, 0, -1, images_computerterminal_3681_0_0, 4};
static Image* images_computerterminal_3681_0_1[1];
static Direction direction_computerterminal_3681_0_1 = {1, 50, 50, 0, 1, images_computerterminal_3681_0_1, 1};
static Animation anim_computerterminal_3681_0 = {&direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_1, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0, &direction_computerterminal_3681_0_0};
static Animation * anim_array_computerterminal_3681[1] = {&anim_computerterminal_3681_0};
static Animations anim_computerterminal_3681 = {1, &anim_array_computerterminal_3681[0]};
static bool anim_computerterminal_3681_initialized;
class ComputerTerminal_3681 : public Active
{
public:
    ComputerTerminal_3681(int x, int y) : Active(x, y, ComputerTerminal_3681_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal", 16);
#endif
        this->animations = &anim_computerterminal_3681;
        if (!anim_computerterminal_3681_initialized) {
            anim_computerterminal_3681_initialized = true;
            images_computerterminal_3681_0_0[0] = get_internal_image(15272);
            images_computerterminal_3681_0_0[1] = get_internal_image(15270);
            images_computerterminal_3681_0_0[2] = get_internal_image(15284);
            images_computerterminal_3681_0_0[3] = get_internal_image(15285);
            images_computerterminal_3681_0_1[0] = get_internal_image(2995);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal_3681(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal_3681(x, y);
}
static Image* images_computerterminal3_3682_0_0[1];
static Direction direction_computerterminal3_3682_0_0 = {0, 50, 50, 0, 1, images_computerterminal3_3682_0_0, 1};
static Animation anim_computerterminal3_3682_0 = {&direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, NULL, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0, &direction_computerterminal3_3682_0_0};
static Animation * anim_array_computerterminal3_3682[1] = {&anim_computerterminal3_3682_0};
static Animations anim_computerterminal3_3682 = {1, &anim_array_computerterminal3_3682[0]};
static bool anim_computerterminal3_3682_initialized;
class ComputerTerminal3_3682 : public Active
{
public:
    ComputerTerminal3_3682(int x, int y) : Active(x, y, ComputerTerminal3_3682_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal 3", 18);
#endif
        this->animations = &anim_computerterminal3_3682;
        if (!anim_computerterminal3_3682_initialized) {
            anim_computerterminal3_3682_initialized = true;
            images_computerterminal3_3682_0_0[0] = get_internal_image(8000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal3_3682(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal3_3682(x, y);
}
static Image* images_computerterminal2_3683_0_0[5];
static Direction direction_computerterminal2_3683_0_0 = {0, 16, 16, 0, -1, images_computerterminal2_3683_0_0, 5};
static Animation anim_computerterminal2_3683_0 = {&direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, NULL, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0, &direction_computerterminal2_3683_0_0};
static Animation * anim_array_computerterminal2_3683[1] = {&anim_computerterminal2_3683_0};
static Animations anim_computerterminal2_3683 = {1, &anim_array_computerterminal2_3683[0]};
static bool anim_computerterminal2_3683_initialized;
class ComputerTerminal2_3683 : public Active
{
public:
    ComputerTerminal2_3683(int x, int y) : Active(x, y, ComputerTerminal2_3683_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ComputerTerminal 2", 18);
#endif
        this->animations = &anim_computerterminal2_3683;
        if (!anim_computerterminal2_3683_initialized) {
            anim_computerterminal2_3683_initialized = true;
            images_computerterminal2_3683_0_0[0] = get_internal_image(15310);
            images_computerterminal2_3683_0_0[1] = get_internal_image(15312);
            images_computerterminal2_3683_0_0[2] = get_internal_image(15313);
            images_computerterminal2_3683_0_0[3] = get_internal_image(15314);
            images_computerterminal2_3683_0_0[4] = get_internal_image(15315);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_computerterminal2_3683(int x, int y)
{
    return new (Active::pool.create()) ComputerTerminal2_3683(x, y);
}
class FDHandlebar_3684 : public Backdrop
{
public:
    FDHandlebar_3684(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANDLEBAR
        manager.frame->back_instances[BACK_ID_FD_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(11708);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhandlebar_3684(int x, int y)
{
    return new (Backdrop::pool.create()) FDHandlebar_3684(x, y);
}
class DialogData_3685 : public Text
{
public:
    DialogData_3685(int x, int y) : Text(x, y, DialogData_3685_type)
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
        add_line(std::string("05 00 to_03_14 According to our scans, the Kingdom Stone has enough energy to double the size of his army.", 106));
        add_line(std::string("05 00 to_03_15 If he gets it... he'll be unstoppable.", 53));
        add_line(std::string("12 00 br_11_01 Remove the device.", 33));
        add_line(std::string("12 00 br_11_02 I won't ask you again.", 37));
        add_line(std::string("12 00 br_11_03 Throw it to me.", 30));
        add_line(std::string("12 00 br_11_04 Just like I said... right in harm's way.", 55));
        add_line(std::string("03 57 mi_32_01 Carol!", 21));
        add_line(std::string("05 54 to_29_01 It was an ambush. Brevon came out of nowhere.", 60));
        add_line(std::string("05 54 to_29_02 I have to take her back to the surface or she'll die.", 68));
        add_line(std::string("03 57 mi_32_02 Where's Lilac\?", 29));
        add_line(std::string("05 54 to_29_03 She ran off to stop him.", 39));
        add_line(std::string("05 06 to_29_04 Wait, what are you doing\?!", 41));
        add_line(std::string("03 57 mi_32_04 Lilac needs help!", 32));
        add_line(std::string("05 03 to_29_05 B-but... What about the-", 39));
        add_line(std::string("03 57 mi_32_05 We'll be stronger together!", 42));
        add_line(std::string("03 57 mi_32_06 I can do this!", 29));
        add_line(std::string("05 00 to_29_06 ...Alright. Keep an eye on her, will ya\?", 55));
        add_line(std::string("03 00 mi_32_07 Yes!", 19));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3685(int x, int y)
{
    return new (Text::pool.create()) DialogData_3685(x, y);
}
static Image* images_bossmmillafootback_3686_0_0[1];
static Direction direction_bossmmillafootback_3686_0_0 = {0, 50, 50, 0, 1, images_bossmmillafootback_3686_0_0, 1};
static Image* images_bossmmillafootback_3686_0_1[1];
static Direction direction_bossmmillafootback_3686_0_1 = {1, 50, 50, 0, 1, images_bossmmillafootback_3686_0_1, 1};
static Image* images_bossmmillafootback_3686_0_16[1];
static Direction direction_bossmmillafootback_3686_0_16 = {16, 50, 50, 0, 1, images_bossmmillafootback_3686_0_16, 1};
static Image* images_bossmmillafootback_3686_0_17[1];
static Direction direction_bossmmillafootback_3686_0_17 = {17, 50, 50, 0, 1, images_bossmmillafootback_3686_0_17, 1};
static Animation anim_bossmmillafootback_3686_0 = {&direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_1, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_16, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_17, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0, &direction_bossmmillafootback_3686_0_0};
static Animation * anim_array_bossmmillafootback_3686[1] = {&anim_bossmmillafootback_3686_0};
static Animations anim_bossmmillafootback_3686 = {1, &anim_array_bossmmillafootback_3686[0]};
static bool anim_bossmmillafootback_3686_initialized;
class BossMMillaFootBack_3686 : public Active
{
public:
    BossMMillaFootBack_3686(int x, int y) : Active(x, y, BossMMillaFootBack_3686_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaFootBack", 19);
#endif
        this->animations = &anim_bossmmillafootback_3686;
        if (!anim_bossmmillafootback_3686_initialized) {
            anim_bossmmillafootback_3686_initialized = true;
            images_bossmmillafootback_3686_0_0[0] = get_internal_image(15282);
            images_bossmmillafootback_3686_0_1[0] = get_internal_image(15291);
            images_bossmmillafootback_3686_0_16[0] = get_internal_image(15292);
            images_bossmmillafootback_3686_0_17[0] = get_internal_image(15294);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillafootback_3686(int x, int y)
{
    return new (Active::pool.create()) BossMMillaFootBack_3686(x, y);
}
static Image* images_bossmmillaarmback_3687_0_0[1];
static Direction direction_bossmmillaarmback_3687_0_0 = {0, 50, 50, 0, 1, images_bossmmillaarmback_3687_0_0, 1};
static Image* images_bossmmillaarmback_3687_0_1[1];
static Direction direction_bossmmillaarmback_3687_0_1 = {1, 50, 50, 0, 1, images_bossmmillaarmback_3687_0_1, 1};
static Image* images_bossmmillaarmback_3687_0_16[1];
static Direction direction_bossmmillaarmback_3687_0_16 = {16, 50, 50, 0, 1, images_bossmmillaarmback_3687_0_16, 1};
static Image* images_bossmmillaarmback_3687_0_17[1];
static Direction direction_bossmmillaarmback_3687_0_17 = {17, 50, 50, 0, 1, images_bossmmillaarmback_3687_0_17, 1};
static Animation anim_bossmmillaarmback_3687_0 = {&direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_1, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_16, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_17, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0, &direction_bossmmillaarmback_3687_0_0};
static Animation * anim_array_bossmmillaarmback_3687[1] = {&anim_bossmmillaarmback_3687_0};
static Animations anim_bossmmillaarmback_3687 = {1, &anim_array_bossmmillaarmback_3687[0]};
static bool anim_bossmmillaarmback_3687_initialized;
class BossMMillaArmBack_3687 : public Active
{
public:
    BossMMillaArmBack_3687(int x, int y) : Active(x, y, BossMMillaArmBack_3687_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaArmBack", 18);
#endif
        this->animations = &anim_bossmmillaarmback_3687;
        if (!anim_bossmmillaarmback_3687_initialized) {
            anim_bossmmillaarmback_3687_initialized = true;
            images_bossmmillaarmback_3687_0_0[0] = get_internal_image(15298);
            images_bossmmillaarmback_3687_0_1[0] = get_internal_image(15299);
            images_bossmmillaarmback_3687_0_16[0] = get_internal_image(15300);
            images_bossmmillaarmback_3687_0_17[0] = get_internal_image(15301);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaarmback_3687(int x, int y)
{
    return new (Active::pool.create()) BossMMillaArmBack_3687(x, y);
}
static Image* images_bossmmillapawback_3688_0_0[1];
static Direction direction_bossmmillapawback_3688_0_0 = {0, 0, 0, 0, 1, images_bossmmillapawback_3688_0_0, 1};
static Image* images_bossmmillapawback_3688_0_1[1];
static Direction direction_bossmmillapawback_3688_0_1 = {1, 0, 0, 0, 1, images_bossmmillapawback_3688_0_1, 1};
static Image* images_bossmmillapawback_3688_0_16[1];
static Direction direction_bossmmillapawback_3688_0_16 = {16, 0, 0, 0, 1, images_bossmmillapawback_3688_0_16, 1};
static Image* images_bossmmillapawback_3688_0_17[1];
static Direction direction_bossmmillapawback_3688_0_17 = {17, 0, 0, 0, 1, images_bossmmillapawback_3688_0_17, 1};
static Animation anim_bossmmillapawback_3688_0 = {&direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_1, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_16, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_17, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0, &direction_bossmmillapawback_3688_0_0};
static Animation * anim_array_bossmmillapawback_3688[1] = {&anim_bossmmillapawback_3688_0};
static Animations anim_bossmmillapawback_3688 = {1, &anim_array_bossmmillapawback_3688[0]};
static bool anim_bossmmillapawback_3688_initialized;
class BossMMillaPawBack_3688 : public Active
{
public:
    BossMMillaPawBack_3688(int x, int y) : Active(x, y, BossMMillaPawBack_3688_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaPawBack", 18);
#endif
        this->animations = &anim_bossmmillapawback_3688;
        if (!anim_bossmmillapawback_3688_initialized) {
            anim_bossmmillapawback_3688_initialized = true;
            images_bossmmillapawback_3688_0_0[0] = get_internal_image(15302);
            images_bossmmillapawback_3688_0_1[0] = get_internal_image(15303);
            images_bossmmillapawback_3688_0_16[0] = get_internal_image(15305);
            images_bossmmillapawback_3688_0_17[0] = get_internal_image(15306);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillapawback_3688(int x, int y)
{
    return new (Active::pool.create()) BossMMillaPawBack_3688(x, y);
}
static Image* images_bossmmillaearback_3689_0_0[1];
static Direction direction_bossmmillaearback_3689_0_0 = {0, 50, 50, 0, 1, images_bossmmillaearback_3689_0_0, 1};
static Image* images_bossmmillaearback_3689_0_16[1];
static Direction direction_bossmmillaearback_3689_0_16 = {16, 50, 50, 0, 1, images_bossmmillaearback_3689_0_16, 1};
static Animation anim_bossmmillaearback_3689_0 = {&direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, NULL, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, &direction_bossmmillaearback_3689_0_16, NULL, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0, &direction_bossmmillaearback_3689_0_0};
static Animation * anim_array_bossmmillaearback_3689[1] = {&anim_bossmmillaearback_3689_0};
static Animations anim_bossmmillaearback_3689 = {1, &anim_array_bossmmillaearback_3689[0]};
static bool anim_bossmmillaearback_3689_initialized;
class BossMMillaEarBack_3689 : public Active
{
public:
    BossMMillaEarBack_3689(int x, int y) : Active(x, y, BossMMillaEarBack_3689_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaEarBack", 18);
#endif
        this->animations = &anim_bossmmillaearback_3689;
        if (!anim_bossmmillaearback_3689_initialized) {
            anim_bossmmillaearback_3689_initialized = true;
            images_bossmmillaearback_3689_0_0[0] = get_internal_image(15307);
            images_bossmmillaearback_3689_0_16[0] = get_internal_image(15308);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaearback_3689(int x, int y)
{
    return new (Active::pool.create()) BossMMillaEarBack_3689(x, y);
}
static Image* images_bossmmillatail_3690_0_0[1];
static Direction direction_bossmmillatail_3690_0_0 = {0, 50, 50, 0, 1, images_bossmmillatail_3690_0_0, 1};
static Image* images_bossmmillatail_3690_0_1[1];
static Direction direction_bossmmillatail_3690_0_1 = {1, 50, 50, 0, 1, images_bossmmillatail_3690_0_1, 1};
static Image* images_bossmmillatail_3690_0_16[1];
static Direction direction_bossmmillatail_3690_0_16 = {16, 50, 50, 0, 1, images_bossmmillatail_3690_0_16, 1};
static Image* images_bossmmillatail_3690_0_17[1];
static Direction direction_bossmmillatail_3690_0_17 = {17, 50, 50, 0, 1, images_bossmmillatail_3690_0_17, 1};
static Animation anim_bossmmillatail_3690_0 = {&direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_1, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_16, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_17, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0, &direction_bossmmillatail_3690_0_0};
static Animation * anim_array_bossmmillatail_3690[1] = {&anim_bossmmillatail_3690_0};
static Animations anim_bossmmillatail_3690 = {1, &anim_array_bossmmillatail_3690[0]};
static bool anim_bossmmillatail_3690_initialized;
class BossMMillaTail_3690 : public Active
{
public:
    BossMMillaTail_3690(int x, int y) : Active(x, y, BossMMillaTail_3690_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaTail", 15);
#endif
        this->animations = &anim_bossmmillatail_3690;
        if (!anim_bossmmillatail_3690_initialized) {
            anim_bossmmillatail_3690_initialized = true;
            images_bossmmillatail_3690_0_0[0] = get_internal_image(15309);
            images_bossmmillatail_3690_0_1[0] = get_internal_image(15311);
            images_bossmmillatail_3690_0_16[0] = get_internal_image(15317);
            images_bossmmillatail_3690_0_17[0] = get_internal_image(15318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillatail_3690(int x, int y)
{
    return new (Active::pool.create()) BossMMillaTail_3690(x, y);
}
static Image* images_bossmmillabody_3691_0_0[1];
static Direction direction_bossmmillabody_3691_0_0 = {0, 50, 50, 0, 1, images_bossmmillabody_3691_0_0, 1};
static Image* images_bossmmillabody_3691_0_1[1];
static Direction direction_bossmmillabody_3691_0_1 = {1, 50, 50, 0, 1, images_bossmmillabody_3691_0_1, 1};
static Image* images_bossmmillabody_3691_0_16[1];
static Direction direction_bossmmillabody_3691_0_16 = {16, 50, 50, 0, 1, images_bossmmillabody_3691_0_16, 1};
static Image* images_bossmmillabody_3691_0_17[1];
static Direction direction_bossmmillabody_3691_0_17 = {17, 50, 50, 0, 1, images_bossmmillabody_3691_0_17, 1};
static Animation anim_bossmmillabody_3691_0 = {&direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_1, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_16, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_17, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0, &direction_bossmmillabody_3691_0_0};
static Animation * anim_array_bossmmillabody_3691[1] = {&anim_bossmmillabody_3691_0};
static Animations anim_bossmmillabody_3691 = {1, &anim_array_bossmmillabody_3691[0]};
static bool anim_bossmmillabody_3691_initialized;
class BossMMillaBody_3691 : public Active
{
public:
    BossMMillaBody_3691(int x, int y) : Active(x, y, BossMMillaBody_3691_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaBody", 15);
#endif
        this->animations = &anim_bossmmillabody_3691;
        if (!anim_bossmmillabody_3691_initialized) {
            anim_bossmmillabody_3691_initialized = true;
            images_bossmmillabody_3691_0_0[0] = get_internal_image(15319);
            images_bossmmillabody_3691_0_1[0] = get_internal_image(15320);
            images_bossmmillabody_3691_0_16[0] = get_internal_image(15321);
            images_bossmmillabody_3691_0_17[0] = get_internal_image(15322);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillabody_3691(int x, int y)
{
    return new (Active::pool.create()) BossMMillaBody_3691(x, y);
}
static Image* images_bossmmillaleg_3692_0_0[1];
static Direction direction_bossmmillaleg_3692_0_0 = {0, 50, 50, 0, 1, images_bossmmillaleg_3692_0_0, 1};
static Image* images_bossmmillaleg_3692_0_1[1];
static Direction direction_bossmmillaleg_3692_0_1 = {1, 50, 50, 0, 1, images_bossmmillaleg_3692_0_1, 1};
static Image* images_bossmmillaleg_3692_0_16[1];
static Direction direction_bossmmillaleg_3692_0_16 = {16, 50, 50, 0, 1, images_bossmmillaleg_3692_0_16, 1};
static Image* images_bossmmillaleg_3692_0_17[1];
static Direction direction_bossmmillaleg_3692_0_17 = {17, 50, 50, 0, 1, images_bossmmillaleg_3692_0_17, 1};
static Animation anim_bossmmillaleg_3692_0 = {&direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_1, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_16, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_17, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0, &direction_bossmmillaleg_3692_0_0};
static Animation * anim_array_bossmmillaleg_3692[1] = {&anim_bossmmillaleg_3692_0};
static Animations anim_bossmmillaleg_3692 = {1, &anim_array_bossmmillaleg_3692[0]};
static bool anim_bossmmillaleg_3692_initialized;
class BossMMillaLeg_3692 : public Active
{
public:
    BossMMillaLeg_3692(int x, int y) : Active(x, y, BossMMillaLeg_3692_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaLeg", 14);
#endif
        this->animations = &anim_bossmmillaleg_3692;
        if (!anim_bossmmillaleg_3692_initialized) {
            anim_bossmmillaleg_3692_initialized = true;
            images_bossmmillaleg_3692_0_0[0] = get_internal_image(15309);
            images_bossmmillaleg_3692_0_1[0] = get_internal_image(15311);
            images_bossmmillaleg_3692_0_16[0] = get_internal_image(15317);
            images_bossmmillaleg_3692_0_17[0] = get_internal_image(15318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaleg_3692(int x, int y)
{
    return new (Active::pool.create()) BossMMillaLeg_3692(x, y);
}
static Image* images_bossmmillaarmfront_3693_0_0[1];
static Direction direction_bossmmillaarmfront_3693_0_0 = {0, 50, 50, 0, 1, images_bossmmillaarmfront_3693_0_0, 1};
static Image* images_bossmmillaarmfront_3693_0_1[1];
static Direction direction_bossmmillaarmfront_3693_0_1 = {1, 50, 50, 0, 1, images_bossmmillaarmfront_3693_0_1, 1};
static Image* images_bossmmillaarmfront_3693_0_16[1];
static Direction direction_bossmmillaarmfront_3693_0_16 = {16, 50, 50, 0, 1, images_bossmmillaarmfront_3693_0_16, 1};
static Image* images_bossmmillaarmfront_3693_0_17[1];
static Direction direction_bossmmillaarmfront_3693_0_17 = {17, 50, 50, 0, 1, images_bossmmillaarmfront_3693_0_17, 1};
static Animation anim_bossmmillaarmfront_3693_0 = {&direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_1, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_16, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_17, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0, &direction_bossmmillaarmfront_3693_0_0};
static Animation * anim_array_bossmmillaarmfront_3693[1] = {&anim_bossmmillaarmfront_3693_0};
static Animations anim_bossmmillaarmfront_3693 = {1, &anim_array_bossmmillaarmfront_3693[0]};
static bool anim_bossmmillaarmfront_3693_initialized;
class BossMMillaArmFront_3693 : public Active
{
public:
    BossMMillaArmFront_3693(int x, int y) : Active(x, y, BossMMillaArmFront_3693_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaArmFront", 19);
#endif
        this->animations = &anim_bossmmillaarmfront_3693;
        if (!anim_bossmmillaarmfront_3693_initialized) {
            anim_bossmmillaarmfront_3693_initialized = true;
            images_bossmmillaarmfront_3693_0_0[0] = get_internal_image(15309);
            images_bossmmillaarmfront_3693_0_1[0] = get_internal_image(15311);
            images_bossmmillaarmfront_3693_0_16[0] = get_internal_image(15317);
            images_bossmmillaarmfront_3693_0_17[0] = get_internal_image(15318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaarmfront_3693(int x, int y)
{
    return new (Active::pool.create()) BossMMillaArmFront_3693(x, y);
}
static Image* images_bossmmillafoot_3694_0_0[1];
static Direction direction_bossmmillafoot_3694_0_0 = {0, 50, 50, 0, 1, images_bossmmillafoot_3694_0_0, 1};
static Image* images_bossmmillafoot_3694_0_1[1];
static Direction direction_bossmmillafoot_3694_0_1 = {1, 50, 50, 0, 1, images_bossmmillafoot_3694_0_1, 1};
static Image* images_bossmmillafoot_3694_0_16[1];
static Direction direction_bossmmillafoot_3694_0_16 = {16, 50, 50, 0, 1, images_bossmmillafoot_3694_0_16, 1};
static Image* images_bossmmillafoot_3694_0_17[1];
static Direction direction_bossmmillafoot_3694_0_17 = {17, 50, 50, 0, 1, images_bossmmillafoot_3694_0_17, 1};
static Animation anim_bossmmillafoot_3694_0 = {&direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_1, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_16, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_17, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0, &direction_bossmmillafoot_3694_0_0};
static Animation * anim_array_bossmmillafoot_3694[1] = {&anim_bossmmillafoot_3694_0};
static Animations anim_bossmmillafoot_3694 = {1, &anim_array_bossmmillafoot_3694[0]};
static bool anim_bossmmillafoot_3694_initialized;
class BossMMillaFoot_3694 : public Active
{
public:
    BossMMillaFoot_3694(int x, int y) : Active(x, y, BossMMillaFoot_3694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaFoot", 15);
#endif
        this->animations = &anim_bossmmillafoot_3694;
        if (!anim_bossmmillafoot_3694_initialized) {
            anim_bossmmillafoot_3694_initialized = true;
            images_bossmmillafoot_3694_0_0[0] = get_internal_image(15323);
            images_bossmmillafoot_3694_0_1[0] = get_internal_image(15324);
            images_bossmmillafoot_3694_0_16[0] = get_internal_image(15325);
            images_bossmmillafoot_3694_0_17[0] = get_internal_image(15326);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillafoot_3694(int x, int y)
{
    return new (Active::pool.create()) BossMMillaFoot_3694(x, y);
}
static Image* images_bossmmillahead_3695_0_0[6];
static Direction direction_bossmmillahead_3695_0_0 = {0, 0, 0, 0, -1, images_bossmmillahead_3695_0_0, 6};
static Image* images_bossmmillahead_3695_0_1[6];
static Direction direction_bossmmillahead_3695_0_1 = {1, 0, 0, 0, -1, images_bossmmillahead_3695_0_1, 6};
static Image* images_bossmmillahead_3695_0_16[6];
static Direction direction_bossmmillahead_3695_0_16 = {16, 0, 0, 0, -1, images_bossmmillahead_3695_0_16, 6};
static Image* images_bossmmillahead_3695_0_17[6];
static Direction direction_bossmmillahead_3695_0_17 = {17, 0, 0, 0, -1, images_bossmmillahead_3695_0_17, 6};
static Image* images_bossmmillahead_3695_0_24[1];
static Direction direction_bossmmillahead_3695_0_24 = {24, 50, 50, 0, 1, images_bossmmillahead_3695_0_24, 1};
static Animation anim_bossmmillahead_3695_0 = {&direction_bossmmillahead_3695_0_0, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_1, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_16, &direction_bossmmillahead_3695_0_17, &direction_bossmmillahead_3695_0_17, &direction_bossmmillahead_3695_0_17, &direction_bossmmillahead_3695_0_17, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, &direction_bossmmillahead_3695_0_24, NULL, &direction_bossmmillahead_3695_0_0, &direction_bossmmillahead_3695_0_0, &direction_bossmmillahead_3695_0_0};
static Image* images_bossmmillahead_3695_7_0[6];
static Direction direction_bossmmillahead_3695_7_0 = {0, 0, 0, 0, -1, images_bossmmillahead_3695_7_0, 6};
static Image* images_bossmmillahead_3695_7_1[6];
static Direction direction_bossmmillahead_3695_7_1 = {1, 0, 0, 0, -1, images_bossmmillahead_3695_7_1, 6};
static Image* images_bossmmillahead_3695_7_16[6];
static Direction direction_bossmmillahead_3695_7_16 = {16, 0, 0, 0, -1, images_bossmmillahead_3695_7_16, 6};
static Image* images_bossmmillahead_3695_7_17[6];
static Direction direction_bossmmillahead_3695_7_17 = {17, 0, 0, 0, -1, images_bossmmillahead_3695_7_17, 6};
static Image* images_bossmmillahead_3695_7_24[1];
static Direction direction_bossmmillahead_3695_7_24 = {24, 50, 50, 0, 1, images_bossmmillahead_3695_7_24, 1};
static Animation anim_bossmmillahead_3695_7 = {&direction_bossmmillahead_3695_7_0, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_1, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_16, &direction_bossmmillahead_3695_7_17, &direction_bossmmillahead_3695_7_17, &direction_bossmmillahead_3695_7_17, &direction_bossmmillahead_3695_7_17, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, &direction_bossmmillahead_3695_7_24, NULL, &direction_bossmmillahead_3695_7_0, &direction_bossmmillahead_3695_7_0, &direction_bossmmillahead_3695_7_0};
static Animation * anim_array_bossmmillahead_3695[8] = {&anim_bossmmillahead_3695_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmmillahead_3695_7};
static Animations anim_bossmmillahead_3695 = {8, &anim_array_bossmmillahead_3695[0]};
static bool anim_bossmmillahead_3695_initialized;
class BossMMillaHead_3695 : public Active
{
public:
    BossMMillaHead_3695(int x, int y) : Active(x, y, BossMMillaHead_3695_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_MMillaHead", 15);
#endif
        this->animations = &anim_bossmmillahead_3695;
        if (!anim_bossmmillahead_3695_initialized) {
            anim_bossmmillahead_3695_initialized = true;
            images_bossmmillahead_3695_0_0[0] = get_internal_image(15327);
            images_bossmmillahead_3695_0_0[1] = get_internal_image(15328);
            images_bossmmillahead_3695_0_0[2] = get_internal_image(15329);
            images_bossmmillahead_3695_0_0[3] = get_internal_image(15330);
            images_bossmmillahead_3695_0_0[4] = get_internal_image(15331);
            images_bossmmillahead_3695_0_0[5] = get_internal_image(15327);
            images_bossmmillahead_3695_0_1[0] = get_internal_image(15332);
            images_bossmmillahead_3695_0_1[1] = get_internal_image(15333);
            images_bossmmillahead_3695_0_1[2] = get_internal_image(15334);
            images_bossmmillahead_3695_0_1[3] = get_internal_image(15335);
            images_bossmmillahead_3695_0_1[4] = get_internal_image(15336);
            images_bossmmillahead_3695_0_1[5] = get_internal_image(15332);
            images_bossmmillahead_3695_0_16[0] = get_internal_image(15337);
            images_bossmmillahead_3695_0_16[1] = get_internal_image(15338);
            images_bossmmillahead_3695_0_16[2] = get_internal_image(15339);
            images_bossmmillahead_3695_0_16[3] = get_internal_image(15340);
            images_bossmmillahead_3695_0_16[4] = get_internal_image(15341);
            images_bossmmillahead_3695_0_16[5] = get_internal_image(15337);
            images_bossmmillahead_3695_0_17[0] = get_internal_image(15342);
            images_bossmmillahead_3695_0_17[1] = get_internal_image(15343);
            images_bossmmillahead_3695_0_17[2] = get_internal_image(15344);
            images_bossmmillahead_3695_0_17[3] = get_internal_image(15345);
            images_bossmmillahead_3695_0_17[4] = get_internal_image(15346);
            images_bossmmillahead_3695_0_17[5] = get_internal_image(15342);
            images_bossmmillahead_3695_0_24[0] = get_internal_image(15347);
            images_bossmmillahead_3695_7_0[0] = get_internal_image(15477);
            images_bossmmillahead_3695_7_0[1] = get_internal_image(15476);
            images_bossmmillahead_3695_7_0[2] = get_internal_image(15478);
            images_bossmmillahead_3695_7_0[3] = get_internal_image(15477);
            images_bossmmillahead_3695_7_0[4] = get_internal_image(15477);
            images_bossmmillahead_3695_7_0[5] = get_internal_image(15477);
            images_bossmmillahead_3695_7_1[0] = get_internal_image(15479);
            images_bossmmillahead_3695_7_1[1] = get_internal_image(15480);
            images_bossmmillahead_3695_7_1[2] = get_internal_image(15481);
            images_bossmmillahead_3695_7_1[3] = get_internal_image(15479);
            images_bossmmillahead_3695_7_1[4] = get_internal_image(15479);
            images_bossmmillahead_3695_7_1[5] = get_internal_image(15479);
            images_bossmmillahead_3695_7_16[0] = get_internal_image(15482);
            images_bossmmillahead_3695_7_16[1] = get_internal_image(15483);
            images_bossmmillahead_3695_7_16[2] = get_internal_image(15484);
            images_bossmmillahead_3695_7_16[3] = get_internal_image(15482);
            images_bossmmillahead_3695_7_16[4] = get_internal_image(15482);
            images_bossmmillahead_3695_7_16[5] = get_internal_image(15482);
            images_bossmmillahead_3695_7_17[0] = get_internal_image(15485);
            images_bossmmillahead_3695_7_17[1] = get_internal_image(15486);
            images_bossmmillahead_3695_7_17[2] = get_internal_image(15487);
            images_bossmmillahead_3695_7_17[3] = get_internal_image(15485);
            images_bossmmillahead_3695_7_17[4] = get_internal_image(15485);
            images_bossmmillahead_3695_7_17[5] = get_internal_image(15485);
            images_bossmmillahead_3695_7_24[0] = get_internal_image(15347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 60);
        alterables->values.set(7, 1);
        alterables->values.set(12, 1);
        alterables->values.set(14, 5);
    }
};
FrameObject * create_bossmmillahead_3695(int x, int y)
{
    return new (Active::pool.create()) BossMMillaHead_3695(x, y);
}
static Image* images_bossmmillapawfront_3696_0_0[1];
static Direction direction_bossmmillapawfront_3696_0_0 = {0, 0, 0, 0, 1, images_bossmmillapawfront_3696_0_0, 1};
static Image* images_bossmmillapawfront_3696_0_1[1];
static Direction direction_bossmmillapawfront_3696_0_1 = {1, 0, 0, 0, 1, images_bossmmillapawfront_3696_0_1, 1};
static Image* images_bossmmillapawfront_3696_0_16[1];
static Direction direction_bossmmillapawfront_3696_0_16 = {16, 0, 0, 0, 1, images_bossmmillapawfront_3696_0_16, 1};
static Image* images_bossmmillapawfront_3696_0_17[1];
static Direction direction_bossmmillapawfront_3696_0_17 = {17, 0, 0, 0, 1, images_bossmmillapawfront_3696_0_17, 1};
static Animation anim_bossmmillapawfront_3696_0 = {&direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_1, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_16, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_17, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0, &direction_bossmmillapawfront_3696_0_0};
static Animation * anim_array_bossmmillapawfront_3696[1] = {&anim_bossmmillapawfront_3696_0};
static Animations anim_bossmmillapawfront_3696 = {1, &anim_array_bossmmillapawfront_3696[0]};
static bool anim_bossmmillapawfront_3696_initialized;
class BossMMillaPawFront_3696 : public Active
{
public:
    BossMMillaPawFront_3696(int x, int y) : Active(x, y, BossMMillaPawFront_3696_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaPawFront", 19);
#endif
        this->animations = &anim_bossmmillapawfront_3696;
        if (!anim_bossmmillapawfront_3696_initialized) {
            anim_bossmmillapawfront_3696_initialized = true;
            images_bossmmillapawfront_3696_0_0[0] = get_internal_image(15348);
            images_bossmmillapawfront_3696_0_1[0] = get_internal_image(15349);
            images_bossmmillapawfront_3696_0_16[0] = get_internal_image(15350);
            images_bossmmillapawfront_3696_0_17[0] = get_internal_image(15351);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillapawfront_3696(int x, int y)
{
    return new (Active::pool.create()) BossMMillaPawFront_3696(x, y);
}
static Image* images_bossmmillaearfront_3697_0_0[1];
static Direction direction_bossmmillaearfront_3697_0_0 = {0, 50, 50, 0, 1, images_bossmmillaearfront_3697_0_0, 1};
static Image* images_bossmmillaearfront_3697_0_1[1];
static Direction direction_bossmmillaearfront_3697_0_1 = {1, 50, 50, 0, 1, images_bossmmillaearfront_3697_0_1, 1};
static Image* images_bossmmillaearfront_3697_0_16[1];
static Direction direction_bossmmillaearfront_3697_0_16 = {16, 50, 50, 0, 1, images_bossmmillaearfront_3697_0_16, 1};
static Image* images_bossmmillaearfront_3697_0_17[1];
static Direction direction_bossmmillaearfront_3697_0_17 = {17, 50, 50, 0, 1, images_bossmmillaearfront_3697_0_17, 1};
static Animation anim_bossmmillaearfront_3697_0 = {&direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_1, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_16, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_17, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0, &direction_bossmmillaearfront_3697_0_0};
static Animation * anim_array_bossmmillaearfront_3697[1] = {&anim_bossmmillaearfront_3697_0};
static Animations anim_bossmmillaearfront_3697 = {1, &anim_array_bossmmillaearfront_3697[0]};
static bool anim_bossmmillaearfront_3697_initialized;
class BossMMillaEarFront_3697 : public Active
{
public:
    BossMMillaEarFront_3697(int x, int y) : Active(x, y, BossMMillaEarFront_3697_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaEarFront", 19);
#endif
        this->animations = &anim_bossmmillaearfront_3697;
        if (!anim_bossmmillaearfront_3697_initialized) {
            anim_bossmmillaearfront_3697_initialized = true;
            images_bossmmillaearfront_3697_0_0[0] = get_internal_image(15360);
            images_bossmmillaearfront_3697_0_1[0] = get_internal_image(15361);
            images_bossmmillaearfront_3697_0_16[0] = get_internal_image(15362);
            images_bossmmillaearfront_3697_0_17[0] = get_internal_image(15363);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillaearfront_3697(int x, int y)
{
    return new (Active::pool.create()) BossMMillaEarFront_3697(x, y);
}
static Image* images_brevon_3698_0_0[1];
static Direction direction_brevon_3698_0_0 = {0, 50, 50, 0, 1, images_brevon_3698_0_0, 1};
static Image* images_brevon_3698_0_16[1];
static Direction direction_brevon_3698_0_16 = {16, 50, 50, 0, 1, images_brevon_3698_0_16, 1};
static Animation anim_brevon_3698_0 = {&direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, NULL, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, &direction_brevon_3698_0_16, NULL, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0, &direction_brevon_3698_0_0};
static Image* images_brevon_3698_1_0[8];
static Direction direction_brevon_3698_1_0 = {0, 14, 14, 0, -1, images_brevon_3698_1_0, 8};
static Image* images_brevon_3698_1_1[8];
static Direction direction_brevon_3698_1_1 = {1, 14, 14, 0, -1, images_brevon_3698_1_1, 8};
static Image* images_brevon_3698_1_2[8];
static Direction direction_brevon_3698_1_2 = {2, 14, 14, 0, -1, images_brevon_3698_1_2, 8};
static Image* images_brevon_3698_1_7[9];
static Direction direction_brevon_3698_1_7 = {7, 50, 50, 1, -1, images_brevon_3698_1_7, 9};
static Image* images_brevon_3698_1_8[10];
static Direction direction_brevon_3698_1_8 = {8, 50, 50, 1, -1, images_brevon_3698_1_8, 10};
static Image* images_brevon_3698_1_9[9];
static Direction direction_brevon_3698_1_9 = {9, 50, 50, 1, -1, images_brevon_3698_1_9, 9};
static Image* images_brevon_3698_1_16[8];
static Direction direction_brevon_3698_1_16 = {16, 14, 14, 0, -1, images_brevon_3698_1_16, 8};
static Image* images_brevon_3698_1_17[8];
static Direction direction_brevon_3698_1_17 = {17, 14, 14, 0, -1, images_brevon_3698_1_17, 8};
static Image* images_brevon_3698_1_18[8];
static Direction direction_brevon_3698_1_18 = {18, 14, 14, 0, -1, images_brevon_3698_1_18, 8};
static Animation anim_brevon_3698_1 = {&direction_brevon_3698_1_0, &direction_brevon_3698_1_1, &direction_brevon_3698_1_2, &direction_brevon_3698_1_2, &direction_brevon_3698_1_2, &direction_brevon_3698_1_7, &direction_brevon_3698_1_7, &direction_brevon_3698_1_7, &direction_brevon_3698_1_8, &direction_brevon_3698_1_9, &direction_brevon_3698_1_9, &direction_brevon_3698_1_9, &direction_brevon_3698_1_9, &direction_brevon_3698_1_16, &direction_brevon_3698_1_16, &direction_brevon_3698_1_16, &direction_brevon_3698_1_16, &direction_brevon_3698_1_17, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, &direction_brevon_3698_1_18, NULL, &direction_brevon_3698_1_0, &direction_brevon_3698_1_0, &direction_brevon_3698_1_0, &direction_brevon_3698_1_0, &direction_brevon_3698_1_0, &direction_brevon_3698_1_0};
static Image* images_brevon_3698_5_0[64];
static Direction direction_brevon_3698_5_0 = {0, 0, 0, 0, -1, images_brevon_3698_5_0, 64};
static Image* images_brevon_3698_5_1[2];
static Direction direction_brevon_3698_5_1 = {1, 9, 9, 0, -1, images_brevon_3698_5_1, 2};
static Image* images_brevon_3698_5_12[2];
static Direction direction_brevon_3698_5_12 = {12, 50, 50, 0, -1, images_brevon_3698_5_12, 2};
static Image* images_brevon_3698_5_13[2];
static Direction direction_brevon_3698_5_13 = {13, 0, 0, 0, -1, images_brevon_3698_5_13, 2};
static Image* images_brevon_3698_5_14[2];
static Direction direction_brevon_3698_5_14 = {14, 95, 95, 0, -1, images_brevon_3698_5_14, 2};
static Image* images_brevon_3698_5_15[1];
static Direction direction_brevon_3698_5_15 = {15, 0, 0, 0, -1, images_brevon_3698_5_15, 1};
static Image* images_brevon_3698_5_16[64];
static Direction direction_brevon_3698_5_16 = {16, 0, 0, 0, -1, images_brevon_3698_5_16, 64};
static Image* images_brevon_3698_5_17[2];
static Direction direction_brevon_3698_5_17 = {17, 9, 9, 0, -1, images_brevon_3698_5_17, 2};
static Image* images_brevon_3698_5_27[1];
static Direction direction_brevon_3698_5_27 = {27, 50, 50, 0, -1, images_brevon_3698_5_27, 1};
static Image* images_brevon_3698_5_28[2];
static Direction direction_brevon_3698_5_28 = {28, 95, 95, 0, -1, images_brevon_3698_5_28, 2};
static Image* images_brevon_3698_5_29[1];
static Direction direction_brevon_3698_5_29 = {29, 0, 0, 0, -1, images_brevon_3698_5_29, 1};
static Image* images_brevon_3698_5_30[1];
static Direction direction_brevon_3698_5_30 = {30, 50, 50, 0, -1, images_brevon_3698_5_30, 1};
static Image* images_brevon_3698_5_31[1];
static Direction direction_brevon_3698_5_31 = {31, 0, 0, 0, -1, images_brevon_3698_5_31, 1};
static Animation anim_brevon_3698_5 = {&direction_brevon_3698_5_0, &direction_brevon_3698_5_1, &direction_brevon_3698_5_1, &direction_brevon_3698_5_1, &direction_brevon_3698_5_1, &direction_brevon_3698_5_1, &direction_brevon_3698_5_1, &direction_brevon_3698_5_12, &direction_brevon_3698_5_12, &direction_brevon_3698_5_12, &direction_brevon_3698_5_12, &direction_brevon_3698_5_12, &direction_brevon_3698_5_12, &direction_brevon_3698_5_13, &direction_brevon_3698_5_14, &direction_brevon_3698_5_15, &direction_brevon_3698_5_16, &direction_brevon_3698_5_17, &direction_brevon_3698_5_17, &direction_brevon_3698_5_17, &direction_brevon_3698_5_17, &direction_brevon_3698_5_17, NULL, &direction_brevon_3698_5_27, &direction_brevon_3698_5_27, &direction_brevon_3698_5_27, &direction_brevon_3698_5_27, &direction_brevon_3698_5_27, &direction_brevon_3698_5_28, &direction_brevon_3698_5_29, &direction_brevon_3698_5_30, &direction_brevon_3698_5_31};
static Image* images_brevon_3698_7_0[4];
static Direction direction_brevon_3698_7_0 = {0, 40, 40, 0, -1, images_brevon_3698_7_0, 4};
static Image* images_brevon_3698_7_7[1];
static Direction direction_brevon_3698_7_7 = {7, 50, 50, 0, 1, images_brevon_3698_7_7, 1};
static Image* images_brevon_3698_7_8[3];
static Direction direction_brevon_3698_7_8 = {8, 50, 50, 0, 1, images_brevon_3698_7_8, 3};
static Image* images_brevon_3698_7_16[4];
static Direction direction_brevon_3698_7_16 = {16, 40, 40, 0, -1, images_brevon_3698_7_16, 4};
static Image* images_brevon_3698_7_23[1];
static Direction direction_brevon_3698_7_23 = {23, 50, 50, 0, 1, images_brevon_3698_7_23, 1};
static Animation anim_brevon_3698_7 = {&direction_brevon_3698_7_0, &direction_brevon_3698_7_0, &direction_brevon_3698_7_0, &direction_brevon_3698_7_0, &direction_brevon_3698_7_7, &direction_brevon_3698_7_7, &direction_brevon_3698_7_7, &direction_brevon_3698_7_7, &direction_brevon_3698_7_8, &direction_brevon_3698_7_8, &direction_brevon_3698_7_8, &direction_brevon_3698_7_8, NULL, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_16, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_23, &direction_brevon_3698_7_0, &direction_brevon_3698_7_0, &direction_brevon_3698_7_0, &direction_brevon_3698_7_0};
static Image* images_brevon_3698_8_0[1];
static Direction direction_brevon_3698_8_0 = {0, 50, 50, 0, -1, images_brevon_3698_8_0, 1};
static Image* images_brevon_3698_8_1[1];
static Direction direction_brevon_3698_8_1 = {1, 50, 50, 0, -1, images_brevon_3698_8_1, 1};
static Image* images_brevon_3698_8_2[1];
static Direction direction_brevon_3698_8_2 = {2, 50, 50, 0, -1, images_brevon_3698_8_2, 1};
static Image* images_brevon_3698_8_8[3];
static Direction direction_brevon_3698_8_8 = {8, 50, 50, 0, 1, images_brevon_3698_8_8, 3};
static Image* images_brevon_3698_8_16[1];
static Direction direction_brevon_3698_8_16 = {16, 50, 50, 0, -1, images_brevon_3698_8_16, 1};
static Image* images_brevon_3698_8_17[1];
static Direction direction_brevon_3698_8_17 = {17, 50, 50, 0, -1, images_brevon_3698_8_17, 1};
static Image* images_brevon_3698_8_18[1];
static Direction direction_brevon_3698_8_18 = {18, 50, 50, 0, -1, images_brevon_3698_8_18, 1};
static Animation anim_brevon_3698_8 = {&direction_brevon_3698_8_0, &direction_brevon_3698_8_1, &direction_brevon_3698_8_2, &direction_brevon_3698_8_2, &direction_brevon_3698_8_2, NULL, &direction_brevon_3698_8_8, &direction_brevon_3698_8_8, &direction_brevon_3698_8_8, &direction_brevon_3698_8_8, &direction_brevon_3698_8_8, &direction_brevon_3698_8_8, NULL, &direction_brevon_3698_8_16, &direction_brevon_3698_8_16, &direction_brevon_3698_8_16, &direction_brevon_3698_8_16, &direction_brevon_3698_8_17, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, &direction_brevon_3698_8_18, NULL, &direction_brevon_3698_8_0, &direction_brevon_3698_8_0, &direction_brevon_3698_8_0, &direction_brevon_3698_8_0, &direction_brevon_3698_8_0, &direction_brevon_3698_8_0};
static Image* images_brevon_3698_9_0[4];
static Direction direction_brevon_3698_9_0 = {0, 25, 25, 3, -1, images_brevon_3698_9_0, 4};
static Image* images_brevon_3698_9_1[1];
static Direction direction_brevon_3698_9_1 = {1, 50, 50, 0, -1, images_brevon_3698_9_1, 1};
static Image* images_brevon_3698_9_8[2];
static Direction direction_brevon_3698_9_8 = {8, 50, 50, 0, 1, images_brevon_3698_9_8, 2};
static Image* images_brevon_3698_9_16[4];
static Direction direction_brevon_3698_9_16 = {16, 25, 25, 3, -1, images_brevon_3698_9_16, 4};
static Image* images_brevon_3698_9_17[1];
static Direction direction_brevon_3698_9_17 = {17, 50, 50, 0, -1, images_brevon_3698_9_17, 1};
static Animation anim_brevon_3698_9 = {&direction_brevon_3698_9_0, &direction_brevon_3698_9_1, &direction_brevon_3698_9_1, &direction_brevon_3698_9_1, &direction_brevon_3698_9_1, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, &direction_brevon_3698_9_8, NULL, &direction_brevon_3698_9_16, &direction_brevon_3698_9_16, &direction_brevon_3698_9_16, &direction_brevon_3698_9_16, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_17, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0, &direction_brevon_3698_9_0};
static Image* images_brevon_3698_10_0[4];
static Direction direction_brevon_3698_10_0 = {0, 20, 20, 3, -1, images_brevon_3698_10_0, 4};
static Image* images_brevon_3698_10_1[1];
static Direction direction_brevon_3698_10_1 = {1, 50, 50, 0, -1, images_brevon_3698_10_1, 1};
static Image* images_brevon_3698_10_8[1];
static Direction direction_brevon_3698_10_8 = {8, 50, 50, 0, 1, images_brevon_3698_10_8, 1};
static Image* images_brevon_3698_10_16[4];
static Direction direction_brevon_3698_10_16 = {16, 20, 20, 3, -1, images_brevon_3698_10_16, 4};
static Image* images_brevon_3698_10_17[1];
static Direction direction_brevon_3698_10_17 = {17, 50, 50, 0, -1, images_brevon_3698_10_17, 1};
static Animation anim_brevon_3698_10 = {&direction_brevon_3698_10_0, &direction_brevon_3698_10_1, &direction_brevon_3698_10_1, &direction_brevon_3698_10_1, &direction_brevon_3698_10_1, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, &direction_brevon_3698_10_8, NULL, &direction_brevon_3698_10_16, &direction_brevon_3698_10_16, &direction_brevon_3698_10_16, &direction_brevon_3698_10_16, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_17, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0, &direction_brevon_3698_10_0};
static Image* images_brevon_3698_11_0[13];
static Direction direction_brevon_3698_11_0 = {0, 25, 25, 12, -1, images_brevon_3698_11_0, 13};
static Image* images_brevon_3698_11_1[6];
static Direction direction_brevon_3698_11_1 = {1, 25, 25, 5, -1, images_brevon_3698_11_1, 6};
static Image* images_brevon_3698_11_2[6];
static Direction direction_brevon_3698_11_2 = {2, 14, 14, 5, -1, images_brevon_3698_11_2, 6};
static Image* images_brevon_3698_11_8[1];
static Direction direction_brevon_3698_11_8 = {8, 50, 50, 0, 1, images_brevon_3698_11_8, 1};
static Image* images_brevon_3698_11_16[13];
static Direction direction_brevon_3698_11_16 = {16, 25, 25, 12, -1, images_brevon_3698_11_16, 13};
static Image* images_brevon_3698_11_17[6];
static Direction direction_brevon_3698_11_17 = {17, 25, 25, 5, -1, images_brevon_3698_11_17, 6};
static Image* images_brevon_3698_11_18[6];
static Direction direction_brevon_3698_11_18 = {18, 14, 14, 5, -1, images_brevon_3698_11_18, 6};
static Image* images_brevon_3698_11_25[2];
static Direction direction_brevon_3698_11_25 = {25, 9, 9, 0, -1, images_brevon_3698_11_25, 2};
static Image* images_brevon_3698_11_26[3];
static Direction direction_brevon_3698_11_26 = {26, 14, 14, 2, -1, images_brevon_3698_11_26, 3};
static Animation anim_brevon_3698_11 = {&direction_brevon_3698_11_0, &direction_brevon_3698_11_1, &direction_brevon_3698_11_2, &direction_brevon_3698_11_2, &direction_brevon_3698_11_2, NULL, &direction_brevon_3698_11_8, &direction_brevon_3698_11_8, &direction_brevon_3698_11_8, &direction_brevon_3698_11_8, &direction_brevon_3698_11_8, &direction_brevon_3698_11_8, NULL, &direction_brevon_3698_11_16, &direction_brevon_3698_11_16, &direction_brevon_3698_11_16, &direction_brevon_3698_11_16, &direction_brevon_3698_11_17, &direction_brevon_3698_11_18, &direction_brevon_3698_11_18, &direction_brevon_3698_11_18, &direction_brevon_3698_11_18, &direction_brevon_3698_11_25, &direction_brevon_3698_11_25, &direction_brevon_3698_11_25, &direction_brevon_3698_11_25, &direction_brevon_3698_11_26, &direction_brevon_3698_11_26, &direction_brevon_3698_11_26, NULL, &direction_brevon_3698_11_0, &direction_brevon_3698_11_0};
static Image* images_brevon_3698_12_0[8];
static Direction direction_brevon_3698_12_0 = {0, 50, 50, 7, -1, images_brevon_3698_12_0, 8};
static Image* images_brevon_3698_12_8[1];
static Direction direction_brevon_3698_12_8 = {8, 50, 50, 0, 1, images_brevon_3698_12_8, 1};
static Image* images_brevon_3698_12_16[8];
static Direction direction_brevon_3698_12_16 = {16, 50, 50, 7, -1, images_brevon_3698_12_16, 8};
static Animation anim_brevon_3698_12 = {&direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, NULL, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, &direction_brevon_3698_12_8, NULL, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, &direction_brevon_3698_12_16, NULL, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0, &direction_brevon_3698_12_0};
static Image* images_brevon_3698_13_0[3];
static Direction direction_brevon_3698_13_0 = {0, 12, 12, 2, -1, images_brevon_3698_13_0, 3};
static Image* images_brevon_3698_13_1[1];
static Direction direction_brevon_3698_13_1 = {1, 50, 50, 0, -1, images_brevon_3698_13_1, 1};
static Image* images_brevon_3698_13_8[4];
static Direction direction_brevon_3698_13_8 = {8, 50, 50, 0, 1, images_brevon_3698_13_8, 4};
static Image* images_brevon_3698_13_16[3];
static Direction direction_brevon_3698_13_16 = {16, 12, 12, 2, -1, images_brevon_3698_13_16, 3};
static Image* images_brevon_3698_13_17[1];
static Direction direction_brevon_3698_13_17 = {17, 50, 50, 0, -1, images_brevon_3698_13_17, 1};
static Animation anim_brevon_3698_13 = {&direction_brevon_3698_13_0, &direction_brevon_3698_13_1, &direction_brevon_3698_13_1, &direction_brevon_3698_13_1, &direction_brevon_3698_13_1, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, &direction_brevon_3698_13_8, NULL, &direction_brevon_3698_13_16, &direction_brevon_3698_13_16, &direction_brevon_3698_13_16, &direction_brevon_3698_13_16, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_17, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0, &direction_brevon_3698_13_0};
static Image* images_brevon_3698_14_0[8];
static Direction direction_brevon_3698_14_0 = {0, 50, 50, 7, -1, images_brevon_3698_14_0, 8};
static Image* images_brevon_3698_14_8[5];
static Direction direction_brevon_3698_14_8 = {8, 50, 50, 0, 1, images_brevon_3698_14_8, 5};
static Image* images_brevon_3698_14_16[8];
static Direction direction_brevon_3698_14_16 = {16, 50, 50, 7, -1, images_brevon_3698_14_16, 8};
static Animation anim_brevon_3698_14 = {&direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, NULL, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, &direction_brevon_3698_14_8, NULL, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, &direction_brevon_3698_14_16, NULL, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0, &direction_brevon_3698_14_0};
static Image* images_brevon_3698_15_0[1];
static Direction direction_brevon_3698_15_0 = {0, 50, 50, 0, -1, images_brevon_3698_15_0, 1};
static Image* images_brevon_3698_15_8[1];
static Direction direction_brevon_3698_15_8 = {8, 50, 50, 0, 1, images_brevon_3698_15_8, 1};
static Image* images_brevon_3698_15_16[1];
static Direction direction_brevon_3698_15_16 = {16, 50, 50, 0, 1, images_brevon_3698_15_16, 1};
static Animation anim_brevon_3698_15 = {&direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, NULL, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, &direction_brevon_3698_15_8, NULL, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, &direction_brevon_3698_15_16, NULL, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0, &direction_brevon_3698_15_0};
static Image* images_brevon_3698_16_0[5];
static Direction direction_brevon_3698_16_0 = {0, 15, 15, 4, -1, images_brevon_3698_16_0, 5};
static Image* images_brevon_3698_16_16[5];
static Direction direction_brevon_3698_16_16 = {16, 15, 15, 4, -1, images_brevon_3698_16_16, 5};
static Animation anim_brevon_3698_16 = {&direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, NULL, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, &direction_brevon_3698_16_16, NULL, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0, &direction_brevon_3698_16_0};
static Image* images_brevon_3698_17_0[2];
static Direction direction_brevon_3698_17_0 = {0, 50, 50, 0, 1, images_brevon_3698_17_0, 2};
static Image* images_brevon_3698_17_16[2];
static Direction direction_brevon_3698_17_16 = {16, 50, 50, 0, 1, images_brevon_3698_17_16, 2};
static Animation anim_brevon_3698_17 = {&direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, NULL, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, &direction_brevon_3698_17_16, NULL, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0, &direction_brevon_3698_17_0};
static Animation * anim_array_brevon_3698[18] = {&anim_brevon_3698_0, &anim_brevon_3698_1, NULL, NULL, NULL, &anim_brevon_3698_5, NULL, &anim_brevon_3698_7, &anim_brevon_3698_8, &anim_brevon_3698_9, &anim_brevon_3698_10, &anim_brevon_3698_11, &anim_brevon_3698_12, &anim_brevon_3698_13, &anim_brevon_3698_14, &anim_brevon_3698_15, &anim_brevon_3698_16, &anim_brevon_3698_17};
static Animations anim_brevon_3698 = {18, &anim_array_brevon_3698[0]};
static bool anim_brevon_3698_initialized;
class Brevon_3698 : public Active
{
public:
    Brevon_3698(int x, int y) : Active(x, y, Brevon_3698_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon", 6);
#endif
        this->animations = &anim_brevon_3698;
        if (!anim_brevon_3698_initialized) {
            anim_brevon_3698_initialized = true;
            images_brevon_3698_0_0[0] = get_internal_image(16447);
            images_brevon_3698_0_16[0] = get_internal_image(16448);
            images_brevon_3698_1_0[0] = get_internal_image(16524);
            images_brevon_3698_1_0[1] = get_internal_image(16525);
            images_brevon_3698_1_0[2] = get_internal_image(16526);
            images_brevon_3698_1_0[3] = get_internal_image(16527);
            images_brevon_3698_1_0[4] = get_internal_image(16528);
            images_brevon_3698_1_0[5] = get_internal_image(16529);
            images_brevon_3698_1_0[6] = get_internal_image(16530);
            images_brevon_3698_1_0[7] = get_internal_image(16531);
            images_brevon_3698_1_1[0] = get_internal_image(16540);
            images_brevon_3698_1_1[1] = get_internal_image(16541);
            images_brevon_3698_1_1[2] = get_internal_image(16542);
            images_brevon_3698_1_1[3] = get_internal_image(16543);
            images_brevon_3698_1_1[4] = get_internal_image(16544);
            images_brevon_3698_1_1[5] = get_internal_image(16545);
            images_brevon_3698_1_1[6] = get_internal_image(16546);
            images_brevon_3698_1_1[7] = get_internal_image(16547);
            images_brevon_3698_1_2[0] = get_internal_image(16556);
            images_brevon_3698_1_2[1] = get_internal_image(16557);
            images_brevon_3698_1_2[2] = get_internal_image(16558);
            images_brevon_3698_1_2[3] = get_internal_image(16559);
            images_brevon_3698_1_2[4] = get_internal_image(16560);
            images_brevon_3698_1_2[5] = get_internal_image(16561);
            images_brevon_3698_1_2[6] = get_internal_image(16562);
            images_brevon_3698_1_2[7] = get_internal_image(16563);
            images_brevon_3698_1_7[0] = get_internal_image(3903);
            images_brevon_3698_1_7[1] = get_internal_image(3950);
            images_brevon_3698_1_7[2] = get_internal_image(3990);
            images_brevon_3698_1_7[3] = get_internal_image(3993);
            images_brevon_3698_1_7[4] = get_internal_image(3992);
            images_brevon_3698_1_7[5] = get_internal_image(3989);
            images_brevon_3698_1_7[6] = get_internal_image(3987);
            images_brevon_3698_1_7[7] = get_internal_image(3988);
            images_brevon_3698_1_7[8] = get_internal_image(3956);
            images_brevon_3698_1_8[0] = get_internal_image(3820);
            images_brevon_3698_1_8[1] = get_internal_image(3038);
            images_brevon_3698_1_8[2] = get_internal_image(3808);
            images_brevon_3698_1_8[3] = get_internal_image(3807);
            images_brevon_3698_1_8[4] = get_internal_image(3804);
            images_brevon_3698_1_8[5] = get_internal_image(3812);
            images_brevon_3698_1_8[6] = get_internal_image(3791);
            images_brevon_3698_1_8[7] = get_internal_image(3810);
            images_brevon_3698_1_8[8] = get_internal_image(3811);
            images_brevon_3698_1_8[9] = get_internal_image(3805);
            images_brevon_3698_1_9[0] = get_internal_image(3903);
            images_brevon_3698_1_9[1] = get_internal_image(3881);
            images_brevon_3698_1_9[2] = get_internal_image(3880);
            images_brevon_3698_1_9[3] = get_internal_image(3946);
            images_brevon_3698_1_9[4] = get_internal_image(3947);
            images_brevon_3698_1_9[5] = get_internal_image(3889);
            images_brevon_3698_1_9[6] = get_internal_image(3888);
            images_brevon_3698_1_9[7] = get_internal_image(3944);
            images_brevon_3698_1_9[8] = get_internal_image(3949);
            images_brevon_3698_1_16[0] = get_internal_image(16532);
            images_brevon_3698_1_16[1] = get_internal_image(16533);
            images_brevon_3698_1_16[2] = get_internal_image(16534);
            images_brevon_3698_1_16[3] = get_internal_image(16535);
            images_brevon_3698_1_16[4] = get_internal_image(16536);
            images_brevon_3698_1_16[5] = get_internal_image(16537);
            images_brevon_3698_1_16[6] = get_internal_image(16538);
            images_brevon_3698_1_16[7] = get_internal_image(16539);
            images_brevon_3698_1_17[0] = get_internal_image(16548);
            images_brevon_3698_1_17[1] = get_internal_image(16549);
            images_brevon_3698_1_17[2] = get_internal_image(16550);
            images_brevon_3698_1_17[3] = get_internal_image(16551);
            images_brevon_3698_1_17[4] = get_internal_image(16552);
            images_brevon_3698_1_17[5] = get_internal_image(16553);
            images_brevon_3698_1_17[6] = get_internal_image(16554);
            images_brevon_3698_1_17[7] = get_internal_image(16555);
            images_brevon_3698_1_18[0] = get_internal_image(16564);
            images_brevon_3698_1_18[1] = get_internal_image(16565);
            images_brevon_3698_1_18[2] = get_internal_image(16566);
            images_brevon_3698_1_18[3] = get_internal_image(16567);
            images_brevon_3698_1_18[4] = get_internal_image(16568);
            images_brevon_3698_1_18[5] = get_internal_image(16569);
            images_brevon_3698_1_18[6] = get_internal_image(16570);
            images_brevon_3698_1_18[7] = get_internal_image(16571);
            images_brevon_3698_5_0[0] = get_internal_image(5188);
            images_brevon_3698_5_0[1] = get_internal_image(5656);
            images_brevon_3698_5_0[2] = get_internal_image(5661);
            images_brevon_3698_5_0[3] = get_internal_image(5848);
            images_brevon_3698_5_0[4] = get_internal_image(6438);
            images_brevon_3698_5_0[5] = get_internal_image(7252);
            images_brevon_3698_5_0[6] = get_internal_image(7530);
            images_brevon_3698_5_0[7] = get_internal_image(7531);
            images_brevon_3698_5_0[8] = get_internal_image(7907);
            images_brevon_3698_5_0[9] = get_internal_image(11091);
            images_brevon_3698_5_0[10] = get_internal_image(16302);
            images_brevon_3698_5_0[11] = get_internal_image(7531);
            images_brevon_3698_5_0[12] = get_internal_image(16303);
            images_brevon_3698_5_0[13] = get_internal_image(16305);
            images_brevon_3698_5_0[14] = get_internal_image(16306);
            images_brevon_3698_5_0[15] = get_internal_image(16307);
            images_brevon_3698_5_0[16] = get_internal_image(16309);
            images_brevon_3698_5_0[17] = get_internal_image(16339);
            images_brevon_3698_5_0[18] = get_internal_image(16340);
            images_brevon_3698_5_0[19] = get_internal_image(16307);
            images_brevon_3698_5_0[20] = get_internal_image(16341);
            images_brevon_3698_5_0[21] = get_internal_image(16342);
            images_brevon_3698_5_0[22] = get_internal_image(16343);
            images_brevon_3698_5_0[23] = get_internal_image(16344);
            images_brevon_3698_5_0[24] = get_internal_image(16345);
            images_brevon_3698_5_0[25] = get_internal_image(16346);
            images_brevon_3698_5_0[26] = get_internal_image(16347);
            images_brevon_3698_5_0[27] = get_internal_image(16348);
            images_brevon_3698_5_0[28] = get_internal_image(16349);
            images_brevon_3698_5_0[29] = get_internal_image(16350);
            images_brevon_3698_5_0[30] = get_internal_image(16599);
            images_brevon_3698_5_0[31] = get_internal_image(16602);
            images_brevon_3698_5_0[32] = get_internal_image(16353);
            images_brevon_3698_5_0[33] = get_internal_image(16354);
            images_brevon_3698_5_0[34] = get_internal_image(16355);
            images_brevon_3698_5_0[35] = get_internal_image(16356);
            images_brevon_3698_5_0[36] = get_internal_image(16357);
            images_brevon_3698_5_0[37] = get_internal_image(16358);
            images_brevon_3698_5_0[38] = get_internal_image(16359);
            images_brevon_3698_5_0[39] = get_internal_image(16360);
            images_brevon_3698_5_0[40] = get_internal_image(16361);
            images_brevon_3698_5_0[41] = get_internal_image(16362);
            images_brevon_3698_5_0[42] = get_internal_image(16363);
            images_brevon_3698_5_0[43] = get_internal_image(16364);
            images_brevon_3698_5_0[44] = get_internal_image(16365);
            images_brevon_3698_5_0[45] = get_internal_image(16366);
            images_brevon_3698_5_0[46] = get_internal_image(16367);
            images_brevon_3698_5_0[47] = get_internal_image(16368);
            images_brevon_3698_5_0[48] = get_internal_image(16369);
            images_brevon_3698_5_0[49] = get_internal_image(16370);
            images_brevon_3698_5_0[50] = get_internal_image(16371);
            images_brevon_3698_5_0[51] = get_internal_image(16372);
            images_brevon_3698_5_0[52] = get_internal_image(16373);
            images_brevon_3698_5_0[53] = get_internal_image(16374);
            images_brevon_3698_5_0[54] = get_internal_image(16375);
            images_brevon_3698_5_0[55] = get_internal_image(16376);
            images_brevon_3698_5_0[56] = get_internal_image(16377);
            images_brevon_3698_5_0[57] = get_internal_image(16378);
            images_brevon_3698_5_0[58] = get_internal_image(16379);
            images_brevon_3698_5_0[59] = get_internal_image(16380);
            images_brevon_3698_5_0[60] = get_internal_image(16382);
            images_brevon_3698_5_0[61] = get_internal_image(16381);
            images_brevon_3698_5_0[62] = get_internal_image(16383);
            images_brevon_3698_5_0[63] = get_internal_image(16384);
            images_brevon_3698_5_1[0] = get_internal_image(16491);
            images_brevon_3698_5_1[1] = get_internal_image(16492);
            images_brevon_3698_5_12[0] = get_internal_image(3056);
            images_brevon_3698_5_12[1] = get_internal_image(3050);
            images_brevon_3698_5_13[0] = get_internal_image(16601);
            images_brevon_3698_5_13[1] = get_internal_image(16594);
            images_brevon_3698_5_14[0] = get_internal_image(236);
            images_brevon_3698_5_14[1] = get_internal_image(246);
            images_brevon_3698_5_15[0] = get_internal_image(16600);
            images_brevon_3698_5_16[0] = get_internal_image(16385);
            images_brevon_3698_5_16[1] = get_internal_image(16386);
            images_brevon_3698_5_16[2] = get_internal_image(16387);
            images_brevon_3698_5_16[3] = get_internal_image(16388);
            images_brevon_3698_5_16[4] = get_internal_image(16389);
            images_brevon_3698_5_16[5] = get_internal_image(16390);
            images_brevon_3698_5_16[6] = get_internal_image(16391);
            images_brevon_3698_5_16[7] = get_internal_image(16392);
            images_brevon_3698_5_16[8] = get_internal_image(16393);
            images_brevon_3698_5_16[9] = get_internal_image(16394);
            images_brevon_3698_5_16[10] = get_internal_image(16395);
            images_brevon_3698_5_16[11] = get_internal_image(16392);
            images_brevon_3698_5_16[12] = get_internal_image(16396);
            images_brevon_3698_5_16[13] = get_internal_image(16397);
            images_brevon_3698_5_16[14] = get_internal_image(16398);
            images_brevon_3698_5_16[15] = get_internal_image(16399);
            images_brevon_3698_5_16[16] = get_internal_image(16400);
            images_brevon_3698_5_16[17] = get_internal_image(16401);
            images_brevon_3698_5_16[18] = get_internal_image(16402);
            images_brevon_3698_5_16[19] = get_internal_image(16399);
            images_brevon_3698_5_16[20] = get_internal_image(16403);
            images_brevon_3698_5_16[21] = get_internal_image(16404);
            images_brevon_3698_5_16[22] = get_internal_image(16405);
            images_brevon_3698_5_16[23] = get_internal_image(16406);
            images_brevon_3698_5_16[24] = get_internal_image(16407);
            images_brevon_3698_5_16[25] = get_internal_image(16408);
            images_brevon_3698_5_16[26] = get_internal_image(16409);
            images_brevon_3698_5_16[27] = get_internal_image(16410);
            images_brevon_3698_5_16[28] = get_internal_image(16411);
            images_brevon_3698_5_16[29] = get_internal_image(16412);
            images_brevon_3698_5_16[30] = get_internal_image(16603);
            images_brevon_3698_5_16[31] = get_internal_image(16604);
            images_brevon_3698_5_16[32] = get_internal_image(16415);
            images_brevon_3698_5_16[33] = get_internal_image(16416);
            images_brevon_3698_5_16[34] = get_internal_image(16417);
            images_brevon_3698_5_16[35] = get_internal_image(16418);
            images_brevon_3698_5_16[36] = get_internal_image(16419);
            images_brevon_3698_5_16[37] = get_internal_image(16420);
            images_brevon_3698_5_16[38] = get_internal_image(16421);
            images_brevon_3698_5_16[39] = get_internal_image(16422);
            images_brevon_3698_5_16[40] = get_internal_image(16423);
            images_brevon_3698_5_16[41] = get_internal_image(16424);
            images_brevon_3698_5_16[42] = get_internal_image(16425);
            images_brevon_3698_5_16[43] = get_internal_image(16426);
            images_brevon_3698_5_16[44] = get_internal_image(16427);
            images_brevon_3698_5_16[45] = get_internal_image(16428);
            images_brevon_3698_5_16[46] = get_internal_image(16429);
            images_brevon_3698_5_16[47] = get_internal_image(16430);
            images_brevon_3698_5_16[48] = get_internal_image(16431);
            images_brevon_3698_5_16[49] = get_internal_image(16432);
            images_brevon_3698_5_16[50] = get_internal_image(16433);
            images_brevon_3698_5_16[51] = get_internal_image(16434);
            images_brevon_3698_5_16[52] = get_internal_image(16435);
            images_brevon_3698_5_16[53] = get_internal_image(16436);
            images_brevon_3698_5_16[54] = get_internal_image(16437);
            images_brevon_3698_5_16[55] = get_internal_image(16438);
            images_brevon_3698_5_16[56] = get_internal_image(16439);
            images_brevon_3698_5_16[57] = get_internal_image(16440);
            images_brevon_3698_5_16[58] = get_internal_image(16441);
            images_brevon_3698_5_16[59] = get_internal_image(16442);
            images_brevon_3698_5_16[60] = get_internal_image(16443);
            images_brevon_3698_5_16[61] = get_internal_image(16444);
            images_brevon_3698_5_16[62] = get_internal_image(16445);
            images_brevon_3698_5_16[63] = get_internal_image(16446);
            images_brevon_3698_5_17[0] = get_internal_image(16490);
            images_brevon_3698_5_17[1] = get_internal_image(16493);
            images_brevon_3698_5_27[0] = get_internal_image(16477);
            images_brevon_3698_5_28[0] = get_internal_image(138);
            images_brevon_3698_5_28[1] = get_internal_image(164);
            images_brevon_3698_5_29[0] = get_internal_image(16597);
            images_brevon_3698_5_30[0] = get_internal_image(16593);
            images_brevon_3698_5_31[0] = get_internal_image(16598);
            images_brevon_3698_7_0[0] = get_internal_image(16482);
            images_brevon_3698_7_0[1] = get_internal_image(16483);
            images_brevon_3698_7_0[2] = get_internal_image(16484);
            images_brevon_3698_7_0[3] = get_internal_image(16485);
            images_brevon_3698_7_7[0] = get_internal_image(4897);
            images_brevon_3698_7_8[0] = get_internal_image(2902);
            images_brevon_3698_7_8[1] = get_internal_image(2935);
            images_brevon_3698_7_8[2] = get_internal_image(2975);
            images_brevon_3698_7_16[0] = get_internal_image(16486);
            images_brevon_3698_7_16[1] = get_internal_image(16487);
            images_brevon_3698_7_16[2] = get_internal_image(16488);
            images_brevon_3698_7_16[3] = get_internal_image(16489);
            images_brevon_3698_7_23[0] = get_internal_image(4861);
            images_brevon_3698_8_0[0] = get_internal_image(16584);
            images_brevon_3698_8_1[0] = get_internal_image(16587);
            images_brevon_3698_8_2[0] = get_internal_image(16585);
            images_brevon_3698_8_8[0] = get_internal_image(11705);
            images_brevon_3698_8_8[1] = get_internal_image(11623);
            images_brevon_3698_8_8[2] = get_internal_image(11625);
            images_brevon_3698_8_16[0] = get_internal_image(16583);
            images_brevon_3698_8_17[0] = get_internal_image(16590);
            images_brevon_3698_8_18[0] = get_internal_image(16586);
            images_brevon_3698_9_0[0] = get_internal_image(16473);
            images_brevon_3698_9_0[1] = get_internal_image(16473);
            images_brevon_3698_9_0[2] = get_internal_image(16474);
            images_brevon_3698_9_0[3] = get_internal_image(16474);
            images_brevon_3698_9_1[0] = get_internal_image(16591);
            images_brevon_3698_9_8[0] = get_internal_image(3596);
            images_brevon_3698_9_8[1] = get_internal_image(66);
            images_brevon_3698_9_16[0] = get_internal_image(16475);
            images_brevon_3698_9_16[1] = get_internal_image(16475);
            images_brevon_3698_9_16[2] = get_internal_image(16476);
            images_brevon_3698_9_16[3] = get_internal_image(16476);
            images_brevon_3698_9_17[0] = get_internal_image(16592);
            images_brevon_3698_10_0[0] = get_internal_image(16605);
            images_brevon_3698_10_0[1] = get_internal_image(16606);
            images_brevon_3698_10_0[2] = get_internal_image(16607);
            images_brevon_3698_10_0[3] = get_internal_image(16608);
            images_brevon_3698_10_1[0] = get_internal_image(16471);
            images_brevon_3698_10_8[0] = get_internal_image(2994);
            images_brevon_3698_10_16[0] = get_internal_image(16609);
            images_brevon_3698_10_16[1] = get_internal_image(16610);
            images_brevon_3698_10_16[2] = get_internal_image(16611);
            images_brevon_3698_10_16[3] = get_internal_image(16612);
            images_brevon_3698_10_17[0] = get_internal_image(16472);
            images_brevon_3698_11_0[0] = get_internal_image(5188);
            images_brevon_3698_11_0[1] = get_internal_image(16461);
            images_brevon_3698_11_0[2] = get_internal_image(16462);
            images_brevon_3698_11_0[3] = get_internal_image(16463);
            images_brevon_3698_11_0[4] = get_internal_image(16494);
            images_brevon_3698_11_0[5] = get_internal_image(16494);
            images_brevon_3698_11_0[6] = get_internal_image(16494);
            images_brevon_3698_11_0[7] = get_internal_image(16495);
            images_brevon_3698_11_0[8] = get_internal_image(16496);
            images_brevon_3698_11_0[9] = get_internal_image(16497);
            images_brevon_3698_11_0[10] = get_internal_image(16498);
            images_brevon_3698_11_0[11] = get_internal_image(16499);
            images_brevon_3698_11_0[12] = get_internal_image(16500);
            images_brevon_3698_11_1[0] = get_internal_image(5188);
            images_brevon_3698_11_1[1] = get_internal_image(16461);
            images_brevon_3698_11_1[2] = get_internal_image(16462);
            images_brevon_3698_11_1[3] = get_internal_image(16463);
            images_brevon_3698_11_1[4] = get_internal_image(16464);
            images_brevon_3698_11_1[5] = get_internal_image(16465);
            images_brevon_3698_11_2[0] = get_internal_image(16449);
            images_brevon_3698_11_2[1] = get_internal_image(16450);
            images_brevon_3698_11_2[2] = get_internal_image(16451);
            images_brevon_3698_11_2[3] = get_internal_image(16453);
            images_brevon_3698_11_2[4] = get_internal_image(16452);
            images_brevon_3698_11_2[5] = get_internal_image(16454);
            images_brevon_3698_11_8[0] = get_internal_image(14864);
            images_brevon_3698_11_16[0] = get_internal_image(16385);
            images_brevon_3698_11_16[1] = get_internal_image(16466);
            images_brevon_3698_11_16[2] = get_internal_image(16467);
            images_brevon_3698_11_16[3] = get_internal_image(16468);
            images_brevon_3698_11_16[4] = get_internal_image(16501);
            images_brevon_3698_11_16[5] = get_internal_image(16501);
            images_brevon_3698_11_16[6] = get_internal_image(16501);
            images_brevon_3698_11_16[7] = get_internal_image(16502);
            images_brevon_3698_11_16[8] = get_internal_image(16503);
            images_brevon_3698_11_16[9] = get_internal_image(16504);
            images_brevon_3698_11_16[10] = get_internal_image(16505);
            images_brevon_3698_11_16[11] = get_internal_image(16506);
            images_brevon_3698_11_16[12] = get_internal_image(16507);
            images_brevon_3698_11_17[0] = get_internal_image(16385);
            images_brevon_3698_11_17[1] = get_internal_image(16466);
            images_brevon_3698_11_17[2] = get_internal_image(16467);
            images_brevon_3698_11_17[3] = get_internal_image(16468);
            images_brevon_3698_11_17[4] = get_internal_image(16469);
            images_brevon_3698_11_17[5] = get_internal_image(16470);
            images_brevon_3698_11_18[0] = get_internal_image(16455);
            images_brevon_3698_11_18[1] = get_internal_image(16456);
            images_brevon_3698_11_18[2] = get_internal_image(16457);
            images_brevon_3698_11_18[3] = get_internal_image(16458);
            images_brevon_3698_11_18[4] = get_internal_image(16459);
            images_brevon_3698_11_18[5] = get_internal_image(16460);
            images_brevon_3698_11_25[0] = get_internal_image(496);
            images_brevon_3698_11_25[1] = get_internal_image(1241);
            images_brevon_3698_11_26[0] = get_internal_image(16479);
            images_brevon_3698_11_26[1] = get_internal_image(16480);
            images_brevon_3698_11_26[2] = get_internal_image(16481);
            images_brevon_3698_12_0[0] = get_internal_image(16353);
            images_brevon_3698_12_0[1] = get_internal_image(16353);
            images_brevon_3698_12_0[2] = get_internal_image(16353);
            images_brevon_3698_12_0[3] = get_internal_image(16353);
            images_brevon_3698_12_0[4] = get_internal_image(16508);
            images_brevon_3698_12_0[5] = get_internal_image(16509);
            images_brevon_3698_12_0[6] = get_internal_image(16510);
            images_brevon_3698_12_0[7] = get_internal_image(16511);
            images_brevon_3698_12_8[0] = get_internal_image(14827);
            images_brevon_3698_12_16[0] = get_internal_image(16415);
            images_brevon_3698_12_16[1] = get_internal_image(16415);
            images_brevon_3698_12_16[2] = get_internal_image(16415);
            images_brevon_3698_12_16[3] = get_internal_image(16415);
            images_brevon_3698_12_16[4] = get_internal_image(16512);
            images_brevon_3698_12_16[5] = get_internal_image(16513);
            images_brevon_3698_12_16[6] = get_internal_image(16514);
            images_brevon_3698_12_16[7] = get_internal_image(16515);
            images_brevon_3698_13_0[0] = get_internal_image(1257);
            images_brevon_3698_13_0[1] = get_internal_image(1257);
            images_brevon_3698_13_0[2] = get_internal_image(1272);
            images_brevon_3698_13_1[0] = get_internal_image(15607);
            images_brevon_3698_13_8[0] = get_internal_image(14528);
            images_brevon_3698_13_8[1] = get_internal_image(15603);
            images_brevon_3698_13_8[2] = get_internal_image(15605);
            images_brevon_3698_13_8[3] = get_internal_image(15606);
            images_brevon_3698_13_16[0] = get_internal_image(1257);
            images_brevon_3698_13_16[1] = get_internal_image(1257);
            images_brevon_3698_13_16[2] = get_internal_image(1272);
            images_brevon_3698_13_17[0] = get_internal_image(15607);
            images_brevon_3698_14_0[0] = get_internal_image(16573);
            images_brevon_3698_14_0[1] = get_internal_image(16573);
            images_brevon_3698_14_0[2] = get_internal_image(16573);
            images_brevon_3698_14_0[3] = get_internal_image(16573);
            images_brevon_3698_14_0[4] = get_internal_image(16574);
            images_brevon_3698_14_0[5] = get_internal_image(16575);
            images_brevon_3698_14_0[6] = get_internal_image(16576);
            images_brevon_3698_14_0[7] = get_internal_image(16577);
            images_brevon_3698_14_8[0] = get_internal_image(15609);
            images_brevon_3698_14_8[1] = get_internal_image(15613);
            images_brevon_3698_14_8[2] = get_internal_image(15621);
            images_brevon_3698_14_8[3] = get_internal_image(15612);
            images_brevon_3698_14_8[4] = get_internal_image(15620);
            images_brevon_3698_14_16[0] = get_internal_image(16578);
            images_brevon_3698_14_16[1] = get_internal_image(16578);
            images_brevon_3698_14_16[2] = get_internal_image(16578);
            images_brevon_3698_14_16[3] = get_internal_image(16578);
            images_brevon_3698_14_16[4] = get_internal_image(16579);
            images_brevon_3698_14_16[5] = get_internal_image(16580);
            images_brevon_3698_14_16[6] = get_internal_image(16581);
            images_brevon_3698_14_16[7] = get_internal_image(16582);
            images_brevon_3698_15_0[0] = get_internal_image(16595);
            images_brevon_3698_15_8[0] = get_internal_image(3414);
            images_brevon_3698_15_16[0] = get_internal_image(16596);
            images_brevon_3698_16_0[0] = get_internal_image(16476);
            images_brevon_3698_16_0[1] = get_internal_image(16516);
            images_brevon_3698_16_0[2] = get_internal_image(16517);
            images_brevon_3698_16_0[3] = get_internal_image(16518);
            images_brevon_3698_16_0[4] = get_internal_image(16519);
            images_brevon_3698_16_16[0] = get_internal_image(16474);
            images_brevon_3698_16_16[1] = get_internal_image(16520);
            images_brevon_3698_16_16[2] = get_internal_image(16521);
            images_brevon_3698_16_16[3] = get_internal_image(16522);
            images_brevon_3698_16_16[4] = get_internal_image(16523);
            images_brevon_3698_17_0[0] = get_internal_image(5791);
            images_brevon_3698_17_0[1] = get_internal_image(5790);
            images_brevon_3698_17_16[0] = get_internal_image(7175);
            images_brevon_3698_17_16[1] = get_internal_image(7178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 1);
    }
};
FrameObject * create_brevon_3698(int x, int y)
{
    return new (Active::pool.create()) Brevon_3698(x, y);
}
static Image* images_brevonknifearm_3699_0_0[1];
static Direction direction_brevonknifearm_3699_0_0 = {0, 50, 50, 0, 1, images_brevonknifearm_3699_0_0, 1};
static Animation anim_brevonknifearm_3699_0 = {&direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, NULL, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0, &direction_brevonknifearm_3699_0_0};
static Animation * anim_array_brevonknifearm_3699[1] = {&anim_brevonknifearm_3699_0};
static Animations anim_brevonknifearm_3699 = {1, &anim_array_brevonknifearm_3699[0]};
static bool anim_brevonknifearm_3699_initialized;
class BrevonKnifeArm_3699 : public Active
{
public:
    BrevonKnifeArm_3699(int x, int y) : Active(x, y, BrevonKnifeArm_3699_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_KnifeArm", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonknifearm_3699;
        if (!anim_brevonknifearm_3699_initialized) {
            anim_brevonknifearm_3699_initialized = true;
            images_brevonknifearm_3699_0_0[0] = get_internal_image(16478);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonknifearm_3699(int x, int y)
{
    return new (Active::pool.create()) BrevonKnifeArm_3699(x, y);
}
static Image* images_bossmmillatailend_3700_0_0[2];
static Direction direction_bossmmillatailend_3700_0_0 = {0, 0, 0, 0, 1, images_bossmmillatailend_3700_0_0, 2};
static Image* images_bossmmillatailend_3700_0_1[2];
static Direction direction_bossmmillatailend_3700_0_1 = {1, 0, 0, 0, 1, images_bossmmillatailend_3700_0_1, 2};
static Image* images_bossmmillatailend_3700_0_16[2];
static Direction direction_bossmmillatailend_3700_0_16 = {16, 0, 0, 0, 1, images_bossmmillatailend_3700_0_16, 2};
static Image* images_bossmmillatailend_3700_0_17[2];
static Direction direction_bossmmillatailend_3700_0_17 = {17, 0, 0, 0, 1, images_bossmmillatailend_3700_0_17, 2};
static Animation anim_bossmmillatailend_3700_0 = {&direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_1, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_16, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_17, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0, &direction_bossmmillatailend_3700_0_0};
static Animation * anim_array_bossmmillatailend_3700[1] = {&anim_bossmmillatailend_3700_0};
static Animations anim_bossmmillatailend_3700 = {1, &anim_array_bossmmillatailend_3700[0]};
static bool anim_bossmmillatailend_3700_initialized;
class BossMMillaTailEnd_3700 : public Active
{
public:
    BossMMillaTailEnd_3700(int x, int y) : Active(x, y, BossMMillaTailEnd_3700_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_MMillaTailEnd", 18);
#endif
        this->animations = &anim_bossmmillatailend_3700;
        if (!anim_bossmmillatailend_3700_initialized) {
            anim_bossmmillatailend_3700_initialized = true;
            images_bossmmillatailend_3700_0_0[0] = get_internal_image(15352);
            images_bossmmillatailend_3700_0_0[1] = get_internal_image(15353);
            images_bossmmillatailend_3700_0_1[0] = get_internal_image(15354);
            images_bossmmillatailend_3700_0_1[1] = get_internal_image(15355);
            images_bossmmillatailend_3700_0_16[0] = get_internal_image(15356);
            images_bossmmillatailend_3700_0_16[1] = get_internal_image(15357);
            images_bossmmillatailend_3700_0_17[0] = get_internal_image(15358);
            images_bossmmillatailend_3700_0_17[1] = get_internal_image(15359);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmmillatailend_3700(int x, int y)
{
    return new (Active::pool.create()) BossMMillaTailEnd_3700(x, y);
}
static Image* images_npcmillabody_3701_0_0[1];
static Direction direction_npcmillabody_3701_0_0 = {0, 50, 50, 0, 1, images_npcmillabody_3701_0_0, 1};
static Animation anim_npcmillabody_3701_0 = {&direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, NULL, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0, &direction_npcmillabody_3701_0_0};
static Animation * anim_array_npcmillabody_3701[1] = {&anim_npcmillabody_3701_0};
static Animations anim_npcmillabody_3701 = {1, &anim_array_npcmillabody_3701[0]};
static bool anim_npcmillabody_3701_initialized;
class NPCMillaBody_3701 : public Active
{
public:
    NPCMillaBody_3701(int x, int y) : Active(x, y, NPCMillaBody_3701_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_MillaBody", 13);
#endif
        this->animations = &anim_npcmillabody_3701;
        if (!anim_npcmillabody_3701_initialized) {
            anim_npcmillabody_3701_initialized = true;
            images_npcmillabody_3701_0_0[0] = get_internal_image(8887);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmillabody_3701(int x, int y)
{
    return new (Active::pool.create()) NPCMillaBody_3701(x, y);
}
class LevelParallaxPiece0_3702 : public SystemBox
{
public:
    LevelParallaxPiece0_3702(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3702_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 426;
        height = 380;
        image = get_internal_image(14893);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3702(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3702(x, y);
}
class FDCorePipe3_3703 : public Backdrop
{
public:
    FDCorePipe3_3703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_3
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_3].push_back(this);
#endif
        image = get_internal_image(15172);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe3_3703(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe3_3703(x, y);
}
class FDCorePipe4_3704 : public Backdrop
{
public:
    FDCorePipe4_3704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_4
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_4].push_back(this);
#endif
        image = get_internal_image(15173);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe4_3704(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe4_3704(x, y);
}
class FDCorePipe6_3705 : public Backdrop
{
public:
    FDCorePipe6_3705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_6
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_6].push_back(this);
#endif
        image = get_internal_image(15169);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe6_3705(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe6_3705(x, y);
}
class FDCorePipe5_3706 : public Backdrop
{
public:
    FDCorePipe5_3706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_5
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_5].push_back(this);
#endif
        image = get_internal_image(15165);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe5_3706(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe5_3706(x, y);
}
class FDCorePipe7_3707 : public Backdrop
{
public:
    FDCorePipe7_3707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_7
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_7].push_back(this);
#endif
        image = get_internal_image(15179);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe7_3707(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe7_3707(x, y);
}
class FDCorePipe1_3708 : public Backdrop
{
public:
    FDCorePipe1_3708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_1
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_1].push_back(this);
#endif
        image = get_internal_image(15170);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe1_3708(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe1_3708(x, y);
}
class FDCorePipe8_3709 : public Backdrop
{
public:
    FDCorePipe8_3709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_8
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_8].push_back(this);
#endif
        image = get_internal_image(15167);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe8_3709(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe8_3709(x, y);
}
class FDCorePipe2_3710 : public Backdrop
{
public:
    FDCorePipe2_3710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_CorePipe 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_COREPIPE_2
        manager.frame->back_instances[BACK_ID_FD_COREPIPE_2].push_back(this);
#endif
        image = get_internal_image(15171);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdcorepipe2_3710(int x, int y)
{
    return new (Backdrop::pool.create()) FDCorePipe2_3710(x, y);
}
class LevelParallaxPiece1_3711 : public SystemBox
{
public:
    LevelParallaxPiece1_3711(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3711_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 426;
        height = 88;
        image = get_internal_image(11439);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3711(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3711(x, y);
}
class FDBackPipe_3712 : public Backdrop
{
public:
    FDBackPipe_3712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BackPipe", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACKPIPE
        manager.frame->back_instances[BACK_ID_FD_BACKPIPE].push_back(this);
#endif
        image = get_internal_image(15283);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdbackpipe_3712(int x, int y)
{
    return new (Backdrop::pool.create()) FDBackPipe_3712(x, y);
}
