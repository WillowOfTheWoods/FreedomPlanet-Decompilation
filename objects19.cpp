#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_largesign3_1809_0_0[6];
static Direction direction_largesign3_1809_0_0 = {0, 70, 70, 0, -1, images_largesign3_1809_0_0, 6};
static Animation anim_largesign3_1809_0 = {&direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, NULL, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0, &direction_largesign3_1809_0_0};
static Animation * anim_array_largesign3_1809[1] = {&anim_largesign3_1809_0};
static Animations anim_largesign3_1809 = {1, &anim_array_largesign3_1809[0]};
static bool anim_largesign3_1809_initialized;
class LargeSign3_1809 : public Active
{
public:
    LargeSign3_1809(int x, int y) : Active(x, y, LargeSign3_1809_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 3", 12);
#endif
        this->animations = &anim_largesign3_1809;
        if (!anim_largesign3_1809_initialized) {
            anim_largesign3_1809_initialized = true;
            images_largesign3_1809_0_0[0] = get_internal_image(3369);
            images_largesign3_1809_0_0[1] = get_internal_image(4478);
            images_largesign3_1809_0_0[2] = get_internal_image(4338);
            images_largesign3_1809_0_0[3] = get_internal_image(4478);
            images_largesign3_1809_0_0[4] = get_internal_image(3369);
            images_largesign3_1809_0_0[5] = get_internal_image(4471);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largesign3_1809(int x, int y)
{
    return new (Active::pool.create()) LargeSign3_1809(x, y);
}
class DragonSlope2_1810 : public Backdrop
{
public:
    DragonSlope2_1810(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_2
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_2].push_back(this);
#endif
        image = get_internal_image(7096);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope2_1810(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope2_1810(x, y);
}
class VerticalHalfPipe1_1811 : public Backdrop
{
public:
    VerticalHalfPipe1_1811(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_1
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_1].push_back(this);
#endif
        image = get_internal_image(8293);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe1_1811(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe1_1811(x, y);
}
class VerticalHalfPipe3_1812 : public Backdrop
{
public:
    VerticalHalfPipe3_1812(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_3
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_3].push_back(this);
#endif
        image = get_internal_image(8295);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe3_1812(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe3_1812(x, y);
}
class VerticalHalfPipe2_1813 : public Backdrop
{
public:
    VerticalHalfPipe2_1813(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_2
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_2].push_back(this);
#endif
        image = get_internal_image(8294);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe2_1813(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe2_1813(x, y);
}
class RiverBridge2_1814 : public Backdrop
{
public:
    RiverBridge2_1814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_2
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_2].push_back(this);
#endif
        image = get_internal_image(6954);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge2_1814(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge2_1814(x, y);
}
class RiverBridge8_1815 : public Backdrop
{
public:
    RiverBridge8_1815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_8
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_8].push_back(this);
#endif
        image = get_internal_image(6693);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge8_1815(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge8_1815(x, y);
}
class RiverBridge7_1816 : public Backdrop
{
public:
    RiverBridge7_1816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_7
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_7].push_back(this);
#endif
        image = get_internal_image(6953);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge7_1816(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge7_1816(x, y);
}
class RiverBridge6_1817 : public Backdrop
{
public:
    RiverBridge6_1817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_6
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_6].push_back(this);
#endif
        image = get_internal_image(6952);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge6_1817(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge6_1817(x, y);
}
class HangingClothes1_1818 : public Backdrop
{
public:
    HangingClothes1_1818(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HangingClothes 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HANGINGCLOTHES_1
        manager.frame->back_instances[BACK_ID_HANGINGCLOTHES_1].push_back(this);
#endif
        image = get_internal_image(3511);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hangingclothes1_1818(int x, int y)
{
    return new (Backdrop::pool.create()) HangingClothes1_1818(x, y);
}
class HangingClothes2_1819 : public Backdrop
{
public:
    HangingClothes2_1819(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HangingClothes 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HANGINGCLOTHES_2
        manager.frame->back_instances[BACK_ID_HANGINGCLOTHES_2].push_back(this);
#endif
        image = get_internal_image(4336);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hangingclothes2_1819(int x, int y)
{
    return new (Backdrop::pool.create()) HangingClothes2_1819(x, y);
}
class EdgeOverlay_1820 : public Backdrop
{
public:
    EdgeOverlay_1820(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(7015);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_1820(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_1820(x, y);
}
class RiverBridgeBase1_1821 : public Backdrop
{
public:
    RiverBridgeBase1_1821(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_1
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_1].push_back(this);
#endif
        image = get_internal_image(6943);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase1_1821(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase1_1821(x, y);
}
class RiverBridgeBase2_1822 : public Backdrop
{
public:
    RiverBridgeBase2_1822(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_2
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_2].push_back(this);
#endif
        image = get_internal_image(6951);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase2_1822(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase2_1822(x, y);
}
class RiverBridgeBase3_1823 : public Backdrop
{
public:
    RiverBridgeBase3_1823(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridgeBase 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGEBASE_3
        manager.frame->back_instances[BACK_ID_RIVERBRIDGEBASE_3].push_back(this);
#endif
        image = get_internal_image(6806);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_riverbridgebase3_1823(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridgeBase3_1823(x, y);
}
class VerticalHalfPipe4_1824 : public Backdrop
{
public:
    VerticalHalfPipe4_1824(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_4
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_4].push_back(this);
#endif
        image = get_internal_image(8298);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe4_1824(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe4_1824(x, y);
}
class VerticalHalfPipe5_1825 : public Backdrop
{
public:
    VerticalHalfPipe5_1825(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 5", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_5
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_5].push_back(this);
#endif
        image = get_internal_image(8301);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe5_1825(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe5_1825(x, y);
}
class VerticalHalfPipe6_1826 : public Backdrop
{
public:
    VerticalHalfPipe6_1826(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VerticalHalfPipe 6", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VERTICALHALFPIPE_6
        manager.frame->back_instances[BACK_ID_VERTICALHALFPIPE_6].push_back(this);
#endif
        image = get_internal_image(8302);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_verticalhalfpipe6_1826(int x, int y)
{
    return new (Backdrop::pool.create()) VerticalHalfPipe6_1826(x, y);
}
class FNLockedBike_1827 : public Backdrop
{
public:
    FNLockedBike_1827(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_LockedBike", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_LOCKEDBIKE
        manager.frame->back_instances[BACK_ID_FN_LOCKEDBIKE].push_back(this);
#endif
        image = get_internal_image(1432);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnlockedbike_1827(int x, int y)
{
    return new (Backdrop::pool.create()) FNLockedBike_1827(x, y);
}
class Floor37_1828 : public Backdrop
{
public:
    Floor37_1828(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 37", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_37
        manager.frame->back_instances[BACK_ID_FLOOR_37].push_back(this);
#endif
        image = get_internal_image(7101);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_floor37_1828(int x, int y)
{
    return new (Backdrop::pool.create()) Floor37_1828(x, y);
}
class FNBigSign1_1829 : public Backdrop
{
public:
    FNBigSign1_1829(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BigSign1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BIGSIGN1
        manager.frame->back_instances[BACK_ID_FN_BIGSIGN1].push_back(this);
#endif
        image = get_internal_image(7484);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbigsign1_1829(int x, int y)
{
    return new (Backdrop::pool.create()) FNBigSign1_1829(x, y);
}
class FNBigSign2_1830 : public Backdrop
{
public:
    FNBigSign2_1830(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_BigSign2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_BIGSIGN2
        manager.frame->back_instances[BACK_ID_FN_BIGSIGN2].push_back(this);
#endif
        image = get_internal_image(7485);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnbigsign2_1830(int x, int y)
{
    return new (Backdrop::pool.create()) FNBigSign2_1830(x, y);
}
class BigSign3_1831 : public Backdrop
{
public:
    BigSign3_1831(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Big sign 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIG_SIGN_3
        manager.frame->back_instances[BACK_ID_BIG_SIGN_3].push_back(this);
#endif
        image = get_internal_image(639);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bigsign3_1831(int x, int y)
{
    return new (Backdrop::pool.create()) BigSign3_1831(x, y);
}
class BigSign4_1832 : public Backdrop
{
public:
    BigSign4_1832(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Big sign 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIG_SIGN_4
        manager.frame->back_instances[BACK_ID_BIG_SIGN_4].push_back(this);
#endif
        image = get_internal_image(1242);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bigsign4_1832(int x, int y)
{
    return new (Backdrop::pool.create()) BigSign4_1832(x, y);
}
static Image* images_leveltrolleyplatform_1833_0_0[1];
static Direction direction_leveltrolleyplatform_1833_0_0 = {0, 50, 50, 0, 1, images_leveltrolleyplatform_1833_0_0, 1};
static Animation anim_leveltrolleyplatform_1833_0 = {&direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, NULL, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0, &direction_leveltrolleyplatform_1833_0_0};
static Animation * anim_array_leveltrolleyplatform_1833[1] = {&anim_leveltrolleyplatform_1833_0};
static Animations anim_leveltrolleyplatform_1833 = {1, &anim_array_leveltrolleyplatform_1833[0]};
static bool anim_leveltrolleyplatform_1833_initialized;
class LevelTrolleyPlatform_1833 : public Active
{
public:
    LevelTrolleyPlatform_1833(int x, int y) : Active(x, y, LevelTrolleyPlatform_1833_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_TrolleyPlatform", 21);
#endif
        set_visible(false);
        this->animations = &anim_leveltrolleyplatform_1833;
        if (!anim_leveltrolleyplatform_1833_initialized) {
            anim_leveltrolleyplatform_1833_initialized = true;
            images_leveltrolleyplatform_1833_0_0[0] = get_internal_image(6686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_leveltrolleyplatform_1833(int x, int y)
{
    return new (Active::pool.create()) LevelTrolleyPlatform_1833(x, y);
}
static Image* images_leveltrolleyplatform2_1834_0_0[1];
static Direction direction_leveltrolleyplatform2_1834_0_0 = {0, 50, 50, 0, 1, images_leveltrolleyplatform2_1834_0_0, 1};
static Animation anim_leveltrolleyplatform2_1834_0 = {&direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, NULL, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0, &direction_leveltrolleyplatform2_1834_0_0};
static Animation * anim_array_leveltrolleyplatform2_1834[1] = {&anim_leveltrolleyplatform2_1834_0};
static Animations anim_leveltrolleyplatform2_1834 = {1, &anim_array_leveltrolleyplatform2_1834[0]};
static bool anim_leveltrolleyplatform2_1834_initialized;
class LevelTrolleyPlatform2_1834 : public Active
{
public:
    LevelTrolleyPlatform2_1834(int x, int y) : Active(x, y, LevelTrolleyPlatform2_1834_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_TrolleyPlatform 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_leveltrolleyplatform2_1834;
        if (!anim_leveltrolleyplatform2_1834_initialized) {
            anim_leveltrolleyplatform2_1834_initialized = true;
            images_leveltrolleyplatform2_1834_0_0[0] = get_internal_image(6737);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_leveltrolleyplatform2_1834(int x, int y)
{
    return new (Active::pool.create()) LevelTrolleyPlatform2_1834(x, y);
}
static Image* images_enemyflarecannon_1835_0_0[7];
static Direction direction_enemyflarecannon_1835_0_0 = {0, 20, 20, 0, -1, images_enemyflarecannon_1835_0_0, 7};
static Animation anim_enemyflarecannon_1835_0 = {&direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, NULL, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0, &direction_enemyflarecannon_1835_0_0};
static Image* images_enemyflarecannon_1835_7_0[22];
static Direction direction_enemyflarecannon_1835_7_0 = {0, 25, 25, 0, 1, images_enemyflarecannon_1835_7_0, 22};
static Animation anim_enemyflarecannon_1835_7 = {&direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, NULL, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0, &direction_enemyflarecannon_1835_7_0};
static Image* images_enemyflarecannon_1835_8_0[1];
static Direction direction_enemyflarecannon_1835_8_0 = {0, 50, 50, 0, -1, images_enemyflarecannon_1835_8_0, 1};
static Animation anim_enemyflarecannon_1835_8 = {&direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, NULL, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0, &direction_enemyflarecannon_1835_8_0};
static Animation * anim_array_enemyflarecannon_1835[9] = {&anim_enemyflarecannon_1835_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyflarecannon_1835_7, &anim_enemyflarecannon_1835_8};
static Animations anim_enemyflarecannon_1835 = {9, &anim_array_enemyflarecannon_1835[0]};
static bool anim_enemyflarecannon_1835_initialized;
class EnemyFlareCannon_1835 : public Active
{
public:
    EnemyFlareCannon_1835(int x, int y) : Active(x, y, EnemyFlareCannon_1835_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_FlareCannon", 17);
#endif
        this->animations = &anim_enemyflarecannon_1835;
        if (!anim_enemyflarecannon_1835_initialized) {
            anim_enemyflarecannon_1835_initialized = true;
            images_enemyflarecannon_1835_0_0[0] = get_internal_image(13234);
            images_enemyflarecannon_1835_0_0[1] = get_internal_image(13252);
            images_enemyflarecannon_1835_0_0[2] = get_internal_image(13235);
            images_enemyflarecannon_1835_0_0[3] = get_internal_image(13236);
            images_enemyflarecannon_1835_0_0[4] = get_internal_image(13237);
            images_enemyflarecannon_1835_0_0[5] = get_internal_image(13253);
            images_enemyflarecannon_1835_0_0[6] = get_internal_image(13254);
            images_enemyflarecannon_1835_7_0[0] = get_internal_image(13234);
            images_enemyflarecannon_1835_7_0[1] = get_internal_image(13239);
            images_enemyflarecannon_1835_7_0[2] = get_internal_image(13242);
            images_enemyflarecannon_1835_7_0[3] = get_internal_image(13243);
            images_enemyflarecannon_1835_7_0[4] = get_internal_image(13244);
            images_enemyflarecannon_1835_7_0[5] = get_internal_image(13243);
            images_enemyflarecannon_1835_7_0[6] = get_internal_image(13246);
            images_enemyflarecannon_1835_7_0[7] = get_internal_image(13243);
            images_enemyflarecannon_1835_7_0[8] = get_internal_image(13246);
            images_enemyflarecannon_1835_7_0[9] = get_internal_image(13243);
            images_enemyflarecannon_1835_7_0[10] = get_internal_image(13246);
            images_enemyflarecannon_1835_7_0[11] = get_internal_image(13243);
            images_enemyflarecannon_1835_7_0[12] = get_internal_image(13250);
            images_enemyflarecannon_1835_7_0[13] = get_internal_image(13247);
            images_enemyflarecannon_1835_7_0[14] = get_internal_image(13245);
            images_enemyflarecannon_1835_7_0[15] = get_internal_image(13238);
            images_enemyflarecannon_1835_7_0[16] = get_internal_image(13240);
            images_enemyflarecannon_1835_7_0[17] = get_internal_image(13240);
            images_enemyflarecannon_1835_7_0[18] = get_internal_image(13251);
            images_enemyflarecannon_1835_7_0[19] = get_internal_image(13248);
            images_enemyflarecannon_1835_7_0[20] = get_internal_image(13249);
            images_enemyflarecannon_1835_7_0[21] = get_internal_image(13234);
            images_enemyflarecannon_1835_8_0[0] = get_internal_image(13241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 25);
    }
};
FrameObject * create_enemyflarecannon_1835(int x, int y)
{
    return new (Active::pool.create()) EnemyFlareCannon_1835(x, y);
}
static Image* images_gimmickverticalhalfpipe1_1836_0_0[1];
static Direction direction_gimmickverticalhalfpipe1_1836_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe1_1836_0_0, 1};
static Animation anim_gimmickverticalhalfpipe1_1836_0 = {&direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, NULL, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0, &direction_gimmickverticalhalfpipe1_1836_0_0};
static Animation * anim_array_gimmickverticalhalfpipe1_1836[1] = {&anim_gimmickverticalhalfpipe1_1836_0};
static Animations anim_gimmickverticalhalfpipe1_1836 = {1, &anim_array_gimmickverticalhalfpipe1_1836[0]};
static bool anim_gimmickverticalhalfpipe1_1836_initialized;
class GimmickVerticalHalfpipe1_1836 : public Active
{
public:
    GimmickVerticalHalfpipe1_1836(int x, int y) : Active(x, y, GimmickVerticalHalfpipe1_1836_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 1", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe1_1836;
        if (!anim_gimmickverticalhalfpipe1_1836_initialized) {
            anim_gimmickverticalhalfpipe1_1836_initialized = true;
            images_gimmickverticalhalfpipe1_1836_0_0[0] = get_internal_image(7077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe1_1836(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe1_1836(x, y);
}
static Image* images_gimmickverticalhalfpipe4_1837_0_0[1];
static Direction direction_gimmickverticalhalfpipe4_1837_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe4_1837_0_0, 1};
static Animation anim_gimmickverticalhalfpipe4_1837_0 = {&direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, NULL, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0, &direction_gimmickverticalhalfpipe4_1837_0_0};
static Animation * anim_array_gimmickverticalhalfpipe4_1837[1] = {&anim_gimmickverticalhalfpipe4_1837_0};
static Animations anim_gimmickverticalhalfpipe4_1837 = {1, &anim_array_gimmickverticalhalfpipe4_1837[0]};
static bool anim_gimmickverticalhalfpipe4_1837_initialized;
class GimmickVerticalHalfpipe4_1837 : public Active
{
public:
    GimmickVerticalHalfpipe4_1837(int x, int y) : Active(x, y, GimmickVerticalHalfpipe4_1837_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 4", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe4_1837;
        if (!anim_gimmickverticalhalfpipe4_1837_initialized) {
            anim_gimmickverticalhalfpipe4_1837_initialized = true;
            images_gimmickverticalhalfpipe4_1837_0_0[0] = get_internal_image(7094);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe4_1837(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe4_1837(x, y);
}
static Image* images_gimmickverticalhalfpipe3_1838_0_0[1];
static Direction direction_gimmickverticalhalfpipe3_1838_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe3_1838_0_0, 1};
static Animation anim_gimmickverticalhalfpipe3_1838_0 = {&direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, NULL, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0, &direction_gimmickverticalhalfpipe3_1838_0_0};
static Animation * anim_array_gimmickverticalhalfpipe3_1838[1] = {&anim_gimmickverticalhalfpipe3_1838_0};
static Animations anim_gimmickverticalhalfpipe3_1838 = {1, &anim_array_gimmickverticalhalfpipe3_1838[0]};
static bool anim_gimmickverticalhalfpipe3_1838_initialized;
class GimmickVerticalHalfpipe3_1838 : public Active
{
public:
    GimmickVerticalHalfpipe3_1838(int x, int y) : Active(x, y, GimmickVerticalHalfpipe3_1838_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 3", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe3_1838;
        if (!anim_gimmickverticalhalfpipe3_1838_initialized) {
            anim_gimmickverticalhalfpipe3_1838_initialized = true;
            images_gimmickverticalhalfpipe3_1838_0_0[0] = get_internal_image(6946);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe3_1838(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe3_1838(x, y);
}
static Image* images_gimmickverticalhalfpipe6_1839_0_0[1];
static Direction direction_gimmickverticalhalfpipe6_1839_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe6_1839_0_0, 1};
static Animation anim_gimmickverticalhalfpipe6_1839_0 = {&direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, NULL, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0, &direction_gimmickverticalhalfpipe6_1839_0_0};
static Animation * anim_array_gimmickverticalhalfpipe6_1839[1] = {&anim_gimmickverticalhalfpipe6_1839_0};
static Animations anim_gimmickverticalhalfpipe6_1839 = {1, &anim_array_gimmickverticalhalfpipe6_1839[0]};
static bool anim_gimmickverticalhalfpipe6_1839_initialized;
class GimmickVerticalHalfpipe6_1839 : public Active
{
public:
    GimmickVerticalHalfpipe6_1839(int x, int y) : Active(x, y, GimmickVerticalHalfpipe6_1839_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 6", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe6_1839;
        if (!anim_gimmickverticalhalfpipe6_1839_initialized) {
            anim_gimmickverticalhalfpipe6_1839_initialized = true;
            images_gimmickverticalhalfpipe6_1839_0_0[0] = get_internal_image(7095);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe6_1839(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe6_1839(x, y);
}
static Image* images_gimmickverticalhalfpipe2_1840_0_0[1];
static Direction direction_gimmickverticalhalfpipe2_1840_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe2_1840_0_0, 1};
static Animation anim_gimmickverticalhalfpipe2_1840_0 = {&direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, NULL, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0, &direction_gimmickverticalhalfpipe2_1840_0_0};
static Animation * anim_array_gimmickverticalhalfpipe2_1840[1] = {&anim_gimmickverticalhalfpipe2_1840_0};
static Animations anim_gimmickverticalhalfpipe2_1840 = {1, &anim_array_gimmickverticalhalfpipe2_1840[0]};
static bool anim_gimmickverticalhalfpipe2_1840_initialized;
class GimmickVerticalHalfpipe2_1840 : public Active
{
public:
    GimmickVerticalHalfpipe2_1840(int x, int y) : Active(x, y, GimmickVerticalHalfpipe2_1840_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe2_1840;
        if (!anim_gimmickverticalhalfpipe2_1840_initialized) {
            anim_gimmickverticalhalfpipe2_1840_initialized = true;
            images_gimmickverticalhalfpipe2_1840_0_0[0] = get_internal_image(6908);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe2_1840(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe2_1840(x, y);
}
static Image* images_gimmickverticalhalfpipe5_1841_0_0[1];
static Direction direction_gimmickverticalhalfpipe5_1841_0_0 = {0, 50, 50, 0, 1, images_gimmickverticalhalfpipe5_1841_0_0, 1};
static Animation anim_gimmickverticalhalfpipe5_1841_0 = {&direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, NULL, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0, &direction_gimmickverticalhalfpipe5_1841_0_0};
static Animation * anim_array_gimmickverticalhalfpipe5_1841[1] = {&anim_gimmickverticalhalfpipe5_1841_0};
static Animations anim_gimmickverticalhalfpipe5_1841 = {1, &anim_array_gimmickverticalhalfpipe5_1841[0]};
static bool anim_gimmickverticalhalfpipe5_1841_initialized;
class GimmickVerticalHalfpipe5_1841 : public Active
{
public:
    GimmickVerticalHalfpipe5_1841(int x, int y) : Active(x, y, GimmickVerticalHalfpipe5_1841_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_VerticalHalfpipe 5", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickverticalhalfpipe5_1841;
        if (!anim_gimmickverticalhalfpipe5_1841_initialized) {
            anim_gimmickverticalhalfpipe5_1841_initialized = true;
            images_gimmickverticalhalfpipe5_1841_0_0[0] = get_internal_image(7093);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickverticalhalfpipe5_1841(int x, int y)
{
    return new (Active::pool.create()) GimmickVerticalHalfpipe5_1841(x, y);
}
static Image* images_gimmickteetertotter_1842_0_0[1];
static Direction direction_gimmickteetertotter_1842_0_0 = {0, 50, 50, 0, 1, images_gimmickteetertotter_1842_0_0, 1};
static Image* images_gimmickteetertotter_1842_0_16[1];
static Direction direction_gimmickteetertotter_1842_0_16 = {16, 50, 50, 0, 1, images_gimmickteetertotter_1842_0_16, 1};
static Animation anim_gimmickteetertotter_1842_0 = {&direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, NULL, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, &direction_gimmickteetertotter_1842_0_16, NULL, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0, &direction_gimmickteetertotter_1842_0_0};
static Animation * anim_array_gimmickteetertotter_1842[1] = {&anim_gimmickteetertotter_1842_0};
static Animations anim_gimmickteetertotter_1842 = {1, &anim_array_gimmickteetertotter_1842[0]};
static bool anim_gimmickteetertotter_1842_initialized;
class GimmickTeeterTotter_1842 : public Active
{
public:
    GimmickTeeterTotter_1842(int x, int y) : Active(x, y, GimmickTeeterTotter_1842_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_TeeterTotter", 20);
#endif
        this->animations = &anim_gimmickteetertotter_1842;
        if (!anim_gimmickteetertotter_1842_initialized) {
            anim_gimmickteetertotter_1842_initialized = true;
            images_gimmickteetertotter_1842_0_0[0] = get_internal_image(4864);
            images_gimmickteetertotter_1842_0_16[0] = get_internal_image(4043);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_gimmickteetertotter_1842(int x, int y)
{
    return new (Active::pool.create()) GimmickTeeterTotter_1842(x, y);
}
static Image* images_enemysuperturretus_1843_0_0[5];
static Direction direction_enemysuperturretus_1843_0_0 = {0, 100, 100, 0, -1, images_enemysuperturretus_1843_0_0, 5};
static Image* images_enemysuperturretus_1843_0_16[5];
static Direction direction_enemysuperturretus_1843_0_16 = {16, 100, 100, 0, -1, images_enemysuperturretus_1843_0_16, 5};
static Animation anim_enemysuperturretus_1843_0 = {&direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, NULL, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, &direction_enemysuperturretus_1843_0_16, NULL, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0, &direction_enemysuperturretus_1843_0_0};
static Image* images_enemysuperturretus_1843_7_0[12];
static Direction direction_enemysuperturretus_1843_7_0 = {0, 25, 25, 7, 3, images_enemysuperturretus_1843_7_0, 12};
static Image* images_enemysuperturretus_1843_7_16[12];
static Direction direction_enemysuperturretus_1843_7_16 = {16, 25, 25, 7, 3, images_enemysuperturretus_1843_7_16, 12};
static Animation anim_enemysuperturretus_1843_7 = {&direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, NULL, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, &direction_enemysuperturretus_1843_7_16, NULL, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0, &direction_enemysuperturretus_1843_7_0};
static Image* images_enemysuperturretus_1843_8_0[1];
static Direction direction_enemysuperturretus_1843_8_0 = {0, 50, 50, 0, -1, images_enemysuperturretus_1843_8_0, 1};
static Image* images_enemysuperturretus_1843_8_16[1];
static Direction direction_enemysuperturretus_1843_8_16 = {16, 50, 50, 0, -1, images_enemysuperturretus_1843_8_16, 1};
static Animation anim_enemysuperturretus_1843_8 = {&direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, NULL, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, &direction_enemysuperturretus_1843_8_16, NULL, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0, &direction_enemysuperturretus_1843_8_0};
static Image* images_enemysuperturretus_1843_10_0[7];
static Direction direction_enemysuperturretus_1843_10_0 = {0, 25, 25, 5, -1, images_enemysuperturretus_1843_10_0, 7};
static Image* images_enemysuperturretus_1843_10_16[7];
static Direction direction_enemysuperturretus_1843_10_16 = {16, 25, 25, 5, -1, images_enemysuperturretus_1843_10_16, 7};
static Animation anim_enemysuperturretus_1843_10 = {&direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, NULL, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, &direction_enemysuperturretus_1843_10_16, NULL, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0, &direction_enemysuperturretus_1843_10_0};
static Image* images_enemysuperturretus_1843_11_0[6];
static Direction direction_enemysuperturretus_1843_11_0 = {0, 25, 25, 5, 1, images_enemysuperturretus_1843_11_0, 6};
static Image* images_enemysuperturretus_1843_11_16[6];
static Direction direction_enemysuperturretus_1843_11_16 = {16, 25, 25, 5, 1, images_enemysuperturretus_1843_11_16, 6};
static Animation anim_enemysuperturretus_1843_11 = {&direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, NULL, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, &direction_enemysuperturretus_1843_11_16, NULL, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0, &direction_enemysuperturretus_1843_11_0};
static Animation * anim_array_enemysuperturretus_1843[12] = {&anim_enemysuperturretus_1843_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysuperturretus_1843_7, &anim_enemysuperturretus_1843_8, NULL, &anim_enemysuperturretus_1843_10, &anim_enemysuperturretus_1843_11};
static Animations anim_enemysuperturretus_1843 = {12, &anim_array_enemysuperturretus_1843[0]};
static bool anim_enemysuperturretus_1843_initialized;
class EnemySuperTurretus_1843 : public Active
{
public:
    EnemySuperTurretus_1843(int x, int y) : Active(x, y, EnemySuperTurretus_1843_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_SuperTurretus", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemysuperturretus_1843;
        if (!anim_enemysuperturretus_1843_initialized) {
            anim_enemysuperturretus_1843_initialized = true;
            images_enemysuperturretus_1843_0_0[0] = get_internal_image(12239);
            images_enemysuperturretus_1843_0_0[1] = get_internal_image(12240);
            images_enemysuperturretus_1843_0_0[2] = get_internal_image(13945);
            images_enemysuperturretus_1843_0_0[3] = get_internal_image(14917);
            images_enemysuperturretus_1843_0_0[4] = get_internal_image(14918);
            images_enemysuperturretus_1843_0_16[0] = get_internal_image(14945);
            images_enemysuperturretus_1843_0_16[1] = get_internal_image(14946);
            images_enemysuperturretus_1843_0_16[2] = get_internal_image(14947);
            images_enemysuperturretus_1843_0_16[3] = get_internal_image(14948);
            images_enemysuperturretus_1843_0_16[4] = get_internal_image(14949);
            images_enemysuperturretus_1843_7_0[0] = get_internal_image(14930);
            images_enemysuperturretus_1843_7_0[1] = get_internal_image(14932);
            images_enemysuperturretus_1843_7_0[2] = get_internal_image(14933);
            images_enemysuperturretus_1843_7_0[3] = get_internal_image(14934);
            images_enemysuperturretus_1843_7_0[4] = get_internal_image(14935);
            images_enemysuperturretus_1843_7_0[5] = get_internal_image(14936);
            images_enemysuperturretus_1843_7_0[6] = get_internal_image(14937);
            images_enemysuperturretus_1843_7_0[7] = get_internal_image(14938);
            images_enemysuperturretus_1843_7_0[8] = get_internal_image(14939);
            images_enemysuperturretus_1843_7_0[9] = get_internal_image(14940);
            images_enemysuperturretus_1843_7_0[10] = get_internal_image(14941);
            images_enemysuperturretus_1843_7_0[11] = get_internal_image(14942);
            images_enemysuperturretus_1843_7_16[0] = get_internal_image(14919);
            images_enemysuperturretus_1843_7_16[1] = get_internal_image(14920);
            images_enemysuperturretus_1843_7_16[2] = get_internal_image(14921);
            images_enemysuperturretus_1843_7_16[3] = get_internal_image(14931);
            images_enemysuperturretus_1843_7_16[4] = get_internal_image(14922);
            images_enemysuperturretus_1843_7_16[5] = get_internal_image(14923);
            images_enemysuperturretus_1843_7_16[6] = get_internal_image(14924);
            images_enemysuperturretus_1843_7_16[7] = get_internal_image(14925);
            images_enemysuperturretus_1843_7_16[8] = get_internal_image(14926);
            images_enemysuperturretus_1843_7_16[9] = get_internal_image(14927);
            images_enemysuperturretus_1843_7_16[10] = get_internal_image(14928);
            images_enemysuperturretus_1843_7_16[11] = get_internal_image(14929);
            images_enemysuperturretus_1843_8_0[0] = get_internal_image(14943);
            images_enemysuperturretus_1843_8_16[0] = get_internal_image(14944);
            images_enemysuperturretus_1843_10_0[0] = get_internal_image(12239);
            images_enemysuperturretus_1843_10_0[1] = get_internal_image(14950);
            images_enemysuperturretus_1843_10_0[2] = get_internal_image(14951);
            images_enemysuperturretus_1843_10_0[3] = get_internal_image(14952);
            images_enemysuperturretus_1843_10_0[4] = get_internal_image(14953);
            images_enemysuperturretus_1843_10_0[5] = get_internal_image(14954);
            images_enemysuperturretus_1843_10_0[6] = get_internal_image(14932);
            images_enemysuperturretus_1843_10_16[0] = get_internal_image(14945);
            images_enemysuperturretus_1843_10_16[1] = get_internal_image(14955);
            images_enemysuperturretus_1843_10_16[2] = get_internal_image(14956);
            images_enemysuperturretus_1843_10_16[3] = get_internal_image(14957);
            images_enemysuperturretus_1843_10_16[4] = get_internal_image(14958);
            images_enemysuperturretus_1843_10_16[5] = get_internal_image(14959);
            images_enemysuperturretus_1843_10_16[6] = get_internal_image(14920);
            images_enemysuperturretus_1843_11_0[0] = get_internal_image(14954);
            images_enemysuperturretus_1843_11_0[1] = get_internal_image(14960);
            images_enemysuperturretus_1843_11_0[2] = get_internal_image(14961);
            images_enemysuperturretus_1843_11_0[3] = get_internal_image(14962);
            images_enemysuperturretus_1843_11_0[4] = get_internal_image(14963);
            images_enemysuperturretus_1843_11_0[5] = get_internal_image(14965);
            images_enemysuperturretus_1843_11_16[0] = get_internal_image(14959);
            images_enemysuperturretus_1843_11_16[1] = get_internal_image(14964);
            images_enemysuperturretus_1843_11_16[2] = get_internal_image(14966);
            images_enemysuperturretus_1843_11_16[3] = get_internal_image(14967);
            images_enemysuperturretus_1843_11_16[4] = get_internal_image(14968);
            images_enemysuperturretus_1843_11_16[5] = get_internal_image(14969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_enemysuperturretus_1843(int x, int y)
{
    return new (Active::pool.create()) EnemySuperTurretus_1843(x, y);
}
static Image* images_floatinglantern_1844_0_0[8];
static Direction direction_floatinglantern_1844_0_0 = {0, 20, 20, 0, -1, images_floatinglantern_1844_0_0, 8};
static Image* images_floatinglantern_1844_0_8[2];
static Direction direction_floatinglantern_1844_0_8 = {8, 50, 50, 0, 1, images_floatinglantern_1844_0_8, 2};
static Animation anim_floatinglantern_1844_0 = {&direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, NULL, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, &direction_floatinglantern_1844_0_8, NULL, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0, &direction_floatinglantern_1844_0_0};
static Animation * anim_array_floatinglantern_1844[1] = {&anim_floatinglantern_1844_0};
static Animations anim_floatinglantern_1844 = {1, &anim_array_floatinglantern_1844[0]};
static bool anim_floatinglantern_1844_initialized;
class FloatingLantern_1844 : public Active
{
public:
    FloatingLantern_1844(int x, int y) : Active(x, y, FloatingLantern_1844_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FloatingLantern", 15);
#endif
        this->animations = &anim_floatinglantern_1844;
        if (!anim_floatinglantern_1844_initialized) {
            anim_floatinglantern_1844_initialized = true;
            images_floatinglantern_1844_0_0[0] = get_internal_image(8303);
            images_floatinglantern_1844_0_0[1] = get_internal_image(8304);
            images_floatinglantern_1844_0_0[2] = get_internal_image(8305);
            images_floatinglantern_1844_0_0[3] = get_internal_image(8306);
            images_floatinglantern_1844_0_0[4] = get_internal_image(8370);
            images_floatinglantern_1844_0_0[5] = get_internal_image(8306);
            images_floatinglantern_1844_0_0[6] = get_internal_image(8305);
            images_floatinglantern_1844_0_0[7] = get_internal_image(8304);
            images_floatinglantern_1844_0_8[0] = get_internal_image(6941);
            images_floatinglantern_1844_0_8[1] = get_internal_image(6942);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_floatinglantern_1844(int x, int y)
{
    return new (Active::pool.create()) FloatingLantern_1844(x, y);
}
class RiverBridge3_1845 : public Backdrop
{
public:
    RiverBridge3_1845(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_3
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_3].push_back(this);
#endif
        image = get_internal_image(6904);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge3_1845(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge3_1845(x, y);
}
class RiverBridge4_1846 : public Backdrop
{
public:
    RiverBridge4_1846(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_4
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_4].push_back(this);
#endif
        image = get_internal_image(6940);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge4_1846(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge4_1846(x, y);
}
class RiverBridge1_1847 : public Backdrop
{
public:
    RiverBridge1_1847(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_1
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_1].push_back(this);
#endif
        image = get_internal_image(6955);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge1_1847(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge1_1847(x, y);
}
class RiverBridge5_1848 : public Backdrop
{
public:
    RiverBridge5_1848(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RiverBridge 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RIVERBRIDGE_5
        manager.frame->back_instances[BACK_ID_RIVERBRIDGE_5].push_back(this);
#endif
        image = get_internal_image(6692);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_riverbridge5_1848(int x, int y)
{
    return new (Backdrop::pool.create()) RiverBridge5_1848(x, y);
}
static Image* images_bossrapidbullet_1849_0_8[1];
static Direction direction_bossrapidbullet_1849_0_8 = {8, 50, 50, 0, 1, images_bossrapidbullet_1849_0_8, 1};
static Image* images_bossrapidbullet_1849_0_24[1];
static Direction direction_bossrapidbullet_1849_0_24 = {24, 50, 50, 0, 1, images_bossrapidbullet_1849_0_24, 1};
static Animation anim_bossrapidbullet_1849_0 = {NULL, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, &direction_bossrapidbullet_1849_0_8, NULL, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24, &direction_bossrapidbullet_1849_0_24};
static Animation * anim_array_bossrapidbullet_1849[1] = {&anim_bossrapidbullet_1849_0};
static Animations anim_bossrapidbullet_1849 = {1, &anim_array_bossrapidbullet_1849[0]};
static bool anim_bossrapidbullet_1849_initialized;
class BossRapidBullet_1849 : public Active
{
public:
    BossRapidBullet_1849(int x, int y) : Active(x, y, BossRapidBullet_1849_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RapidBullet", 16);
#endif
        this->animations = &anim_bossrapidbullet_1849;
        if (!anim_bossrapidbullet_1849_initialized) {
            anim_bossrapidbullet_1849_initialized = true;
            images_bossrapidbullet_1849_0_8[0] = get_internal_image(7231);
            images_bossrapidbullet_1849_0_24[0] = get_internal_image(7232);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(8);
        create_alterables();
    }
};
FrameObject * create_bossrapidbullet_1849(int x, int y)
{
    return new (Active::pool.create()) BossRapidBullet_1849(x, y);
}
static Image* images_bossmissile_1850_0_0[4];
static Direction direction_bossmissile_1850_0_0 = {0, 50, 50, 0, -1, images_bossmissile_1850_0_0, 4};
static Image* images_bossmissile_1850_0_16[4];
static Direction direction_bossmissile_1850_0_16 = {16, 50, 50, 0, -1, images_bossmissile_1850_0_16, 4};
static Animation anim_bossmissile_1850_0 = {&direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, NULL, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, &direction_bossmissile_1850_0_16, NULL, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0, &direction_bossmissile_1850_0_0};
static Image* images_bossmissile_1850_8_0[1];
static Direction direction_bossmissile_1850_8_0 = {0, 50, 50, 0, -1, images_bossmissile_1850_8_0, 1};
static Animation anim_bossmissile_1850_8 = {&direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, NULL, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0, &direction_bossmissile_1850_8_0};
static Animation * anim_array_bossmissile_1850[9] = {&anim_bossmissile_1850_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossmissile_1850_8};
static Animations anim_bossmissile_1850 = {9, &anim_array_bossmissile_1850[0]};
static bool anim_bossmissile_1850_initialized;
class BossMissile_1850 : public Active
{
public:
    BossMissile_1850(int x, int y) : Active(x, y, BossMissile_1850_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Missile", 12);
#endif
        this->animations = &anim_bossmissile_1850;
        if (!anim_bossmissile_1850_initialized) {
            anim_bossmissile_1850_initialized = true;
            images_bossmissile_1850_0_0[0] = get_internal_image(7233);
            images_bossmissile_1850_0_0[1] = get_internal_image(7234);
            images_bossmissile_1850_0_0[2] = get_internal_image(7235);
            images_bossmissile_1850_0_0[3] = get_internal_image(7236);
            images_bossmissile_1850_0_16[0] = get_internal_image(7237);
            images_bossmissile_1850_0_16[1] = get_internal_image(7238);
            images_bossmissile_1850_0_16[2] = get_internal_image(7239);
            images_bossmissile_1850_0_16[3] = get_internal_image(7240);
            images_bossmissile_1850_8_0[0] = get_internal_image(3059);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossmissile_1850(int x, int y)
{
    return new (Active::pool.create()) BossMissile_1850(x, y);
}
static Image* images_effectgunspark_1851_4_0[5];
static Direction direction_effectgunspark_1851_4_0 = {0, 100, 100, 0, 1, images_effectgunspark_1851_4_0, 5};
static Animation anim_effectgunspark_1851_4 = {&direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, NULL, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0, &direction_effectgunspark_1851_4_0};
static Animation * anim_array_effectgunspark_1851[5] = {NULL, NULL, NULL, NULL, &anim_effectgunspark_1851_4};
static Animations anim_effectgunspark_1851 = {5, &anim_array_effectgunspark_1851[0]};
static bool anim_effectgunspark_1851_initialized;
class EffectGunSpark_1851 : public Active
{
public:
    EffectGunSpark_1851(int x, int y) : Active(x, y, EffectGunSpark_1851_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_GunSpark", 15);
#endif
        this->animations = &anim_effectgunspark_1851;
        if (!anim_effectgunspark_1851_initialized) {
            anim_effectgunspark_1851_initialized = true;
            images_effectgunspark_1851_4_0[0] = get_internal_image(7547);
            images_effectgunspark_1851_4_0[1] = get_internal_image(7548);
            images_effectgunspark_1851_4_0[2] = get_internal_image(7549);
            images_effectgunspark_1851_4_0[3] = get_internal_image(7550);
            images_effectgunspark_1851_4_0[4] = get_internal_image(7551);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectgunspark_1851(int x, int y)
{
    return new (Active::pool.create()) EffectGunSpark_1851(x, y);
}
static Image* images_minibosssamudebris_1852_0_0[5];
static Direction direction_minibosssamudebris_1852_0_0 = {0, 0, 0, 0, 1, images_minibosssamudebris_1852_0_0, 5};
static Animation anim_minibosssamudebris_1852_0 = {&direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, NULL, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0, &direction_minibosssamudebris_1852_0_0};
static Animation * anim_array_minibosssamudebris_1852[1] = {&anim_minibosssamudebris_1852_0};
static Animations anim_minibosssamudebris_1852 = {1, &anim_array_minibosssamudebris_1852[0]};
static bool anim_minibosssamudebris_1852_initialized;
class MinibossSamuDebris_1852 : public Active
{
public:
    MinibossSamuDebris_1852(int x, int y) : Active(x, y, MinibossSamuDebris_1852_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuDebris", 19);
#endif
        this->animations = &anim_minibosssamudebris_1852;
        if (!anim_minibosssamudebris_1852_initialized) {
            anim_minibosssamudebris_1852_initialized = true;
            images_minibosssamudebris_1852_0_0[0] = get_internal_image(7578);
            images_minibosssamudebris_1852_0_0[1] = get_internal_image(7579);
            images_minibosssamudebris_1852_0_0[2] = get_internal_image(7574);
            images_minibosssamudebris_1852_0_0[3] = get_internal_image(7580);
            images_minibosssamudebris_1852_0_0[4] = get_internal_image(7581);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        set_direction(randrange(32));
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
FrameObject * create_minibosssamudebris_1852(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuDebris_1852(x, y);
}
class BirchTree2_1853 : public Backdrop
{
public:
    BirchTree2_1853(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Birch tree 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIRCH_TREE_2
        manager.frame->back_instances[BACK_ID_BIRCH_TREE_2].push_back(this);
#endif
        image = get_internal_image(535);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_birchtree2_1853(int x, int y)
{
    return new (Backdrop::pool.create()) BirchTree2_1853(x, y);
}
class Floor21_1854 : public Backdrop
{
public:
    Floor21_1854(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Floor 21", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FLOOR_21
        manager.frame->back_instances[BACK_ID_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(7172);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_floor21_1854(int x, int y)
{
    return new (Backdrop::pool.create()) Floor21_1854(x, y);
}
static Image* images_strobelight_1855_0_0[6];
static Direction direction_strobelight_1855_0_0 = {0, 50, 50, 0, -1, images_strobelight_1855_0_0, 6};
static Animation anim_strobelight_1855_0 = {&direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, NULL, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0, &direction_strobelight_1855_0_0};
static Animation * anim_array_strobelight_1855[1] = {&anim_strobelight_1855_0};
static Animations anim_strobelight_1855 = {1, &anim_array_strobelight_1855[0]};
static bool anim_strobelight_1855_initialized;
class Strobelight_1855 : public Active
{
public:
    Strobelight_1855(int x, int y) : Active(x, y, Strobelight_1855_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Strobelight", 11);
#endif
        this->animations = &anim_strobelight_1855;
        if (!anim_strobelight_1855_initialized) {
            anim_strobelight_1855_initialized = true;
            images_strobelight_1855_0_0[0] = get_internal_image(7182);
            images_strobelight_1855_0_0[1] = get_internal_image(7179);
            images_strobelight_1855_0_0[2] = get_internal_image(7180);
            images_strobelight_1855_0_0[3] = get_internal_image(7181);
            images_strobelight_1855_0_0[4] = get_internal_image(7180);
            images_strobelight_1855_0_0[5] = get_internal_image(7179);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_strobelight_1855(int x, int y)
{
    return new (Active::pool.create()) Strobelight_1855(x, y);
}
class MallEntrance4_1856 : public Backdrop
{
public:
    MallEntrance4_1856(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_4
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_4].push_back(this);
#endif
        image = get_internal_image(7259);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance4_1856(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance4_1856(x, y);
}
static Image* images_gimmickhangingswitch_1857_0_0[1];
static Direction direction_gimmickhangingswitch_1857_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1857_0_0, 1};
static Animation anim_gimmickhangingswitch_1857_0 = {&direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, NULL, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0, &direction_gimmickhangingswitch_1857_0_0};
static Animation * anim_array_gimmickhangingswitch_1857[1] = {&anim_gimmickhangingswitch_1857_0};
static Animations anim_gimmickhangingswitch_1857 = {1, &anim_array_gimmickhangingswitch_1857[0]};
static bool anim_gimmickhangingswitch_1857_initialized;
class GimmickHangingSwitch_1857 : public Active
{
public:
    GimmickHangingSwitch_1857(int x, int y) : Active(x, y, GimmickHangingSwitch_1857_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1857;
        if (!anim_gimmickhangingswitch_1857_initialized) {
            anim_gimmickhangingswitch_1857_initialized = true;
            images_gimmickhangingswitch_1857_0_0[0] = get_internal_image(8447);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1857(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1857(x, y);
}
static Image* images_gachaponwheel_1858_0_0[2];
static Direction direction_gachaponwheel_1858_0_0 = {0, 3, 3, 0, -1, images_gachaponwheel_1858_0_0, 2};
static Image* images_gachaponwheel_1858_0_1[1];
static Direction direction_gachaponwheel_1858_0_1 = {1, 100, 100, 0, 1, images_gachaponwheel_1858_0_1, 1};
static Image* images_gachaponwheel_1858_0_2[8];
static Direction direction_gachaponwheel_1858_0_2 = {2, 0, 0, 0, -1, images_gachaponwheel_1858_0_2, 8};
static Image* images_gachaponwheel_1858_0_4[1];
static Direction direction_gachaponwheel_1858_0_4 = {4, 100, 100, 0, 1, images_gachaponwheel_1858_0_4, 1};
static Animation anim_gachaponwheel_1858_0 = {&direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_1, &direction_gachaponwheel_1858_0_2, NULL, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, &direction_gachaponwheel_1858_0_4, NULL, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0, &direction_gachaponwheel_1858_0_0};
static Animation * anim_array_gachaponwheel_1858[1] = {&anim_gachaponwheel_1858_0};
static Animations anim_gachaponwheel_1858 = {1, &anim_array_gachaponwheel_1858[0]};
static bool anim_gachaponwheel_1858_initialized;
class GachaponWheel_1858 : public Active
{
public:
    GachaponWheel_1858(int x, int y) : Active(x, y, GachaponWheel_1858_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponWheel", 13);
#endif
        this->animations = &anim_gachaponwheel_1858;
        if (!anim_gachaponwheel_1858_initialized) {
            anim_gachaponwheel_1858_initialized = true;
            images_gachaponwheel_1858_0_0[0] = get_internal_image(410);
            images_gachaponwheel_1858_0_0[1] = get_internal_image(409);
            images_gachaponwheel_1858_0_1[0] = get_internal_image(410);
            images_gachaponwheel_1858_0_2[0] = get_internal_image(411);
            images_gachaponwheel_1858_0_2[1] = get_internal_image(8848);
            images_gachaponwheel_1858_0_2[2] = get_internal_image(8842);
            images_gachaponwheel_1858_0_2[3] = get_internal_image(8808);
            images_gachaponwheel_1858_0_2[4] = get_internal_image(415);
            images_gachaponwheel_1858_0_2[5] = get_internal_image(414);
            images_gachaponwheel_1858_0_2[6] = get_internal_image(413);
            images_gachaponwheel_1858_0_2[7] = get_internal_image(412);
            images_gachaponwheel_1858_0_4[0] = get_internal_image(358);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gachaponwheel_1858(int x, int y)
{
    return new (Active::pool.create()) GachaponWheel_1858(x, y);
}
static Image* images_largesign3_1859_0_0[4];
static Direction direction_largesign3_1859_0_0 = {0, 15, 15, 0, -1, images_largesign3_1859_0_0, 4};
static Animation anim_largesign3_1859_0 = {&direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, NULL, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0, &direction_largesign3_1859_0_0};
static Animation * anim_array_largesign3_1859[1] = {&anim_largesign3_1859_0};
static Animations anim_largesign3_1859 = {1, &anim_array_largesign3_1859[0]};
static bool anim_largesign3_1859_initialized;
class LargeSign3_1859 : public Active
{
public:
    LargeSign3_1859(int x, int y) : Active(x, y, LargeSign3_1859_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Large_sign 3", 12);
#endif
        this->animations = &anim_largesign3_1859;
        if (!anim_largesign3_1859_initialized) {
            anim_largesign3_1859_initialized = true;
            images_largesign3_1859_0_0[0] = get_internal_image(239);
            images_largesign3_1859_0_0[1] = get_internal_image(234);
            images_largesign3_1859_0_0[2] = get_internal_image(6560);
            images_largesign3_1859_0_0[3] = get_internal_image(6563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_largesign3_1859(int x, int y)
{
    return new (Active::pool.create()) LargeSign3_1859(x, y);
}
static Image* images_gimmickdragontunnel1_1860_0_0[1];
static Direction direction_gimmickdragontunnel1_1860_0_0 = {0, 0, 0, 0, 1, images_gimmickdragontunnel1_1860_0_0, 1};
static Animation anim_gimmickdragontunnel1_1860_0 = {&direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, NULL, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0, &direction_gimmickdragontunnel1_1860_0_0};
static Animation * anim_array_gimmickdragontunnel1_1860[1] = {&anim_gimmickdragontunnel1_1860_0};
static Animations anim_gimmickdragontunnel1_1860 = {1, &anim_array_gimmickdragontunnel1_1860[0]};
static bool anim_gimmickdragontunnel1_1860_initialized;
class GimmickDragonTunnel1_1860 : public Active
{
public:
    GimmickDragonTunnel1_1860(int x, int y) : Active(x, y, GimmickDragonTunnel1_1860_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_DragonTunnel 1", 22);
#endif
        this->animations = &anim_gimmickdragontunnel1_1860;
        if (!anim_gimmickdragontunnel1_1860_initialized) {
            anim_gimmickdragontunnel1_1860_initialized = true;
            images_gimmickdragontunnel1_1860_0_0[0] = get_internal_image(8446);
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
FrameObject * create_gimmickdragontunnel1_1860(int x, int y)
{
    return new (Active::pool.create()) GimmickDragonTunnel1_1860(x, y);
}
class BirchTree_1861 : public Backdrop
{
public:
    BirchTree_1861(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Birch tree", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BIRCH_TREE
        manager.frame->back_instances[BACK_ID_BIRCH_TREE].push_back(this);
#endif
        image = get_internal_image(37);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_birchtree_1861(int x, int y)
{
    return new (Backdrop::pool.create()) BirchTree_1861(x, y);
}
class MallEntrance5_1862 : public Backdrop
{
public:
    MallEntrance5_1862(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_5
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_5].push_back(this);
#endif
        image = get_internal_image(7262);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance5_1862(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance5_1862(x, y);
}
class MallEntrance7_1863 : public Backdrop
{
public:
    MallEntrance7_1863(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_7
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_7].push_back(this);
#endif
        image = get_internal_image(405);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance7_1863(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance7_1863(x, y);
}
class MallEntrance6_1864 : public Backdrop
{
public:
    MallEntrance6_1864(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_6
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_6].push_back(this);
#endif
        image = get_internal_image(648);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance6_1864(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance6_1864(x, y);
}
class GachaponBase_1865 : public Backdrop
{
public:
    GachaponBase_1865(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GachaponBase", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GACHAPONBASE
        manager.frame->back_instances[BACK_ID_GACHAPONBASE].push_back(this);
#endif
        image = get_internal_image(3338);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gachaponbase_1865(int x, int y)
{
    return new (Backdrop::pool.create()) GachaponBase_1865(x, y);
}
class DragonSlope3_1866 : public Backdrop
{
public:
    DragonSlope3_1866(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dragon Slope 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DRAGON_SLOPE_3
        manager.frame->back_instances[BACK_ID_DRAGON_SLOPE_3].push_back(this);
#endif
        image = get_internal_image(7170);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dragonslope3_1866(int x, int y)
{
    return new (Backdrop::pool.create()) DragonSlope3_1866(x, y);
}
class UFOWreckage_1867 : public Backdrop
{
public:
    UFOWreckage_1867(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("UFO_Wreckage", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_UFO_WRECKAGE
        manager.frame->back_instances[BACK_ID_UFO_WRECKAGE].push_back(this);
#endif
        image = get_internal_image(72);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ufowreckage_1867(int x, int y)
{
    return new (Backdrop::pool.create()) UFOWreckage_1867(x, y);
}
class MallEntrance2_1868 : public Backdrop
{
public:
    MallEntrance2_1868(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_2
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_2].push_back(this);
#endif
        image = get_internal_image(11137);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance2_1868(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance2_1868(x, y);
}
class MallEntrance1_1869 : public Backdrop
{
public:
    MallEntrance1_1869(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_1
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_1].push_back(this);
#endif
        image = get_internal_image(920);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance1_1869(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance1_1869(x, y);
}
class Backdrop2_1870 : public Backdrop
{
public:
    Backdrop2_1870(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(11103);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_1870(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_1870(x, y);
}
static Image* images_ramp2_1871_0_0[1];
static Direction direction_ramp2_1871_0_0 = {0, 50, 50, 0, 1, images_ramp2_1871_0_0, 1};
static Animation anim_ramp2_1871_0 = {&direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, NULL, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0, &direction_ramp2_1871_0_0};
static Animation * anim_array_ramp2_1871[1] = {&anim_ramp2_1871_0};
static Animations anim_ramp2_1871 = {1, &anim_array_ramp2_1871[0]};
static bool anim_ramp2_1871_initialized;
class Ramp2_1871 : public Active
{
public:
    Ramp2_1871(int x, int y) : Active(x, y, Ramp2_1871_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Ramp 2", 6);
#endif
        this->animations = &anim_ramp2_1871;
        if (!anim_ramp2_1871_initialized) {
            anim_ramp2_1871_initialized = true;
            images_ramp2_1871_0_0[0] = get_internal_image(7244);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ramp2_1871(int x, int y)
{
    return new (Active::pool.create()) Ramp2_1871(x, y);
}
static Image* images_layer0loop3_1872_0_0[1];
static Direction direction_layer0loop3_1872_0_0 = {0, 50, 50, 0, 1, images_layer0loop3_1872_0_0, 1};
static Animation anim_layer0loop3_1872_0 = {&direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, NULL, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0, &direction_layer0loop3_1872_0_0};
static Animation * anim_array_layer0loop3_1872[1] = {&anim_layer0loop3_1872_0};
static Animations anim_layer0loop3_1872 = {1, &anim_array_layer0loop3_1872[0]};
static bool anim_layer0loop3_1872_initialized;
class Layer0Loop3_1872 : public Active
{
public:
    Layer0Loop3_1872(int x, int y) : Active(x, y, Layer0Loop3_1872_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 3", 13);
#endif
        this->animations = &anim_layer0loop3_1872;
        if (!anim_layer0loop3_1872_initialized) {
            anim_layer0loop3_1872_initialized = true;
            images_layer0loop3_1872_0_0[0] = get_internal_image(7161);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop3_1872(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop3_1872(x, y);
}
static Image* images_gachapondoor_1873_0_0[1];
static Direction direction_gachapondoor_1873_0_0 = {0, 3, 3, 0, -1, images_gachapondoor_1873_0_0, 1};
static Animation anim_gachapondoor_1873_0 = {&direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, NULL, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0, &direction_gachapondoor_1873_0_0};
static Animation * anim_array_gachapondoor_1873[1] = {&anim_gachapondoor_1873_0};
static Animations anim_gachapondoor_1873 = {1, &anim_array_gachapondoor_1873[0]};
static bool anim_gachapondoor_1873_initialized;
class GachaponDoor_1873 : public Active
{
public:
    GachaponDoor_1873(int x, int y) : Active(x, y, GachaponDoor_1873_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponDoor", 12);
#endif
        this->animations = &anim_gachapondoor_1873;
        if (!anim_gachapondoor_1873_initialized) {
            anim_gachapondoor_1873_initialized = true;
            images_gachapondoor_1873_0_0[0] = get_internal_image(7158);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gachapondoor_1873(int x, int y)
{
    return new (Active::pool.create()) GachaponDoor_1873(x, y);
}
static Image* images_gachaponfront_1874_0_0[2];
static Direction direction_gachaponfront_1874_0_0 = {0, 5, 5, 0, -1, images_gachaponfront_1874_0_0, 2};
static Image* images_gachaponfront_1874_0_1[1];
static Direction direction_gachaponfront_1874_0_1 = {1, 50, 50, 0, 1, images_gachaponfront_1874_0_1, 1};
static Animation anim_gachaponfront_1874_0 = {&direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_1, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0, &direction_gachaponfront_1874_0_0};
static Animation * anim_array_gachaponfront_1874[1] = {&anim_gachaponfront_1874_0};
static Animations anim_gachaponfront_1874 = {1, &anim_array_gachaponfront_1874[0]};
static bool anim_gachaponfront_1874_initialized;
class GachaponFront_1874 : public Active
{
public:
    GachaponFront_1874(int x, int y) : Active(x, y, GachaponFront_1874_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GachaponFront", 13);
#endif
        this->animations = &anim_gachaponfront_1874;
        if (!anim_gachaponfront_1874_initialized) {
            anim_gachaponfront_1874_initialized = true;
            images_gachaponfront_1874_0_0[0] = get_internal_image(7164);
            images_gachaponfront_1874_0_0[1] = get_internal_image(7159);
            images_gachaponfront_1874_0_1[0] = get_internal_image(7164);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gachaponfront_1874(int x, int y)
{
    return new (Active::pool.create()) GachaponFront_1874(x, y);
}
static Image* images_largecolumn_1876_0_0[1];
static Direction direction_largecolumn_1876_0_0 = {0, 50, 50, 0, 1, images_largecolumn_1876_0_0, 1};
static Animation anim_largecolumn_1876_0 = {&direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, NULL, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0, &direction_largecolumn_1876_0_0};
static Animation * anim_array_largecolumn_1876[1] = {&anim_largecolumn_1876_0};
static Animations anim_largecolumn_1876 = {1, &anim_array_largecolumn_1876[0]};
static bool anim_largecolumn_1876_initialized;
class LargeColumn_1876 : public Active
{
public:
    LargeColumn_1876(int x, int y) : Active(x, y, LargeColumn_1876_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Large_Column", 12);
#endif
        this->animations = &anim_largecolumn_1876;
        if (!anim_largecolumn_1876_initialized) {
            anim_largecolumn_1876_initialized = true;
            images_largecolumn_1876_0_0[0] = get_internal_image(11138);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largecolumn_1876(int x, int y)
{
    return new (Active::pool.create()) LargeColumn_1876(x, y);
}
static Image* images_largecolumn2_1877_0_0[1];
static Direction direction_largecolumn2_1877_0_0 = {0, 50, 50, 0, 1, images_largecolumn2_1877_0_0, 1};
static Animation anim_largecolumn2_1877_0 = {&direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, NULL, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0, &direction_largecolumn2_1877_0_0};
static Animation * anim_array_largecolumn2_1877[1] = {&anim_largecolumn2_1877_0};
static Animations anim_largecolumn2_1877 = {1, &anim_array_largecolumn2_1877[0]};
static bool anim_largecolumn2_1877_initialized;
class LargeColumn2_1877 : public Active
{
public:
    LargeColumn2_1877(int x, int y) : Active(x, y, LargeColumn2_1877_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Large_Column 2", 14);
#endif
        this->animations = &anim_largecolumn2_1877;
        if (!anim_largecolumn2_1877_initialized) {
            anim_largecolumn2_1877_initialized = true;
            images_largecolumn2_1877_0_0[0] = get_internal_image(11136);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_largecolumn2_1877(int x, int y)
{
    return new (Active::pool.create()) LargeColumn2_1877(x, y);
}
static Image* images_bossserpentinearm_1878_0_1[1];
static Direction direction_bossserpentinearm_1878_0_1 = {1, 50, 50, 0, 1, images_bossserpentinearm_1878_0_1, 1};
static Image* images_bossserpentinearm_1878_0_2[1];
static Direction direction_bossserpentinearm_1878_0_2 = {2, 50, 50, 0, 1, images_bossserpentinearm_1878_0_2, 1};
static Image* images_bossserpentinearm_1878_0_3[1];
static Direction direction_bossserpentinearm_1878_0_3 = {3, 50, 50, 0, 1, images_bossserpentinearm_1878_0_3, 1};
static Image* images_bossserpentinearm_1878_0_17[1];
static Direction direction_bossserpentinearm_1878_0_17 = {17, 50, 50, 0, 1, images_bossserpentinearm_1878_0_17, 1};
static Image* images_bossserpentinearm_1878_0_18[1];
static Direction direction_bossserpentinearm_1878_0_18 = {18, 50, 50, 0, 1, images_bossserpentinearm_1878_0_18, 1};
static Image* images_bossserpentinearm_1878_0_19[1];
static Direction direction_bossserpentinearm_1878_0_19 = {19, 50, 50, 0, 1, images_bossserpentinearm_1878_0_19, 1};
static Animation anim_bossserpentinearm_1878_0 = {&direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_2, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, &direction_bossserpentinearm_1878_0_3, NULL, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_17, &direction_bossserpentinearm_1878_0_18, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, &direction_bossserpentinearm_1878_0_19, NULL, &direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_1, &direction_bossserpentinearm_1878_0_1};
static Animation * anim_array_bossserpentinearm_1878[1] = {&anim_bossserpentinearm_1878_0};
static Animations anim_bossserpentinearm_1878 = {1, &anim_array_bossserpentinearm_1878[0]};
static bool anim_bossserpentinearm_1878_initialized;
class BossSerpentineArm_1878 : public Active
{
public:
    BossSerpentineArm_1878(int x, int y) : Active(x, y, BossSerpentineArm_1878_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpentineArm", 18);
#endif
        set_visible(false);
        this->animations = &anim_bossserpentinearm_1878;
        if (!anim_bossserpentinearm_1878_initialized) {
            anim_bossserpentinearm_1878_initialized = true;
            images_bossserpentinearm_1878_0_1[0] = get_internal_image(7225);
            images_bossserpentinearm_1878_0_2[0] = get_internal_image(7226);
            images_bossserpentinearm_1878_0_3[0] = get_internal_image(7227);
            images_bossserpentinearm_1878_0_17[0] = get_internal_image(7228);
            images_bossserpentinearm_1878_0_18[0] = get_internal_image(7229);
            images_bossserpentinearm_1878_0_19[0] = get_internal_image(7230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossserpentinearm_1878(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineArm_1878(x, y);
}
static Image* images_effectwarning2_1879_0_0[3];
static Direction direction_effectwarning2_1879_0_0 = {0, 50, 50, 0, -1, images_effectwarning2_1879_0_0, 3};
static Animation anim_effectwarning2_1879_0 = {&direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, NULL, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0, &direction_effectwarning2_1879_0_0};
static Animation * anim_array_effectwarning2_1879[1] = {&anim_effectwarning2_1879_0};
static Animations anim_effectwarning2_1879 = {1, &anim_array_effectwarning2_1879[0]};
static bool anim_effectwarning2_1879_initialized;
class EffectWarning2_1879 : public Active
{
public:
    EffectWarning2_1879(int x, int y) : Active(x, y, EffectWarning2_1879_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Warning 2", 16);
#endif
        set_visible(false);
        this->animations = &anim_effectwarning2_1879;
        if (!anim_effectwarning2_1879_initialized) {
            anim_effectwarning2_1879_initialized = true;
            images_effectwarning2_1879_0_0[0] = get_internal_image(12010);
            images_effectwarning2_1879_0_0[1] = get_internal_image(12011);
            images_effectwarning2_1879_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectwarning2_1879(int x, int y)
{
    return new (Active::pool.create()) EffectWarning2_1879(x, y);
}
static Image* images_bosschargeglow_1880_0_0[1];
static Direction direction_bosschargeglow_1880_0_0 = {0, 50, 50, 0, 1, images_bosschargeglow_1880_0_0, 1};
static Animation anim_bosschargeglow_1880_0 = {&direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, NULL, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0, &direction_bosschargeglow_1880_0_0};
static Animation * anim_array_bosschargeglow_1880[1] = {&anim_bosschargeglow_1880_0};
static Animations anim_bosschargeglow_1880 = {1, &anim_array_bosschargeglow_1880[0]};
static bool anim_bosschargeglow_1880_initialized;
class BossChargeglow_1880 : public Active
{
public:
    BossChargeglow_1880(int x, int y) : Active(x, y, BossChargeglow_1880_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Chargeglow", 15);
#endif
        this->animations = &anim_bosschargeglow_1880;
        if (!anim_bosschargeglow_1880_initialized) {
            anim_bosschargeglow_1880_initialized = true;
            images_bosschargeglow_1880_0_0[0] = get_internal_image(7241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosschargeglow_1880(int x, int y)
{
    return new (Active::pool.create()) BossChargeglow_1880(x, y);
}
static Image* images_bossserpfloorcheck_1881_0_0[1];
static Direction direction_bossserpfloorcheck_1881_0_0 = {0, 50, 50, 0, 1, images_bossserpfloorcheck_1881_0_0, 1};
static Animation anim_bossserpfloorcheck_1881_0 = {&direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, NULL, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0, &direction_bossserpfloorcheck_1881_0_0};
static Animation * anim_array_bossserpfloorcheck_1881[1] = {&anim_bossserpfloorcheck_1881_0};
static Animations anim_bossserpfloorcheck_1881 = {1, &anim_array_bossserpfloorcheck_1881[0]};
static bool anim_bossserpfloorcheck_1881_initialized;
class BossSerpFloorCheck_1881 : public Active
{
public:
    BossSerpFloorCheck_1881(int x, int y) : Active(x, y, BossSerpFloorCheck_1881_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpFloorCheck", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossserpfloorcheck_1881;
        if (!anim_bossserpfloorcheck_1881_initialized) {
            anim_bossserpfloorcheck_1881_initialized = true;
            images_bossserpfloorcheck_1881_0_0[0] = get_internal_image(7731);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossserpfloorcheck_1881(int x, int y)
{
    return new (Active::pool.create()) BossSerpFloorCheck_1881(x, y);
}
static Image* images_bossserphitbox_1882_0_0[1];
static Direction direction_bossserphitbox_1882_0_0 = {0, 50, 50, 0, 1, images_bossserphitbox_1882_0_0, 1};
static Animation anim_bossserphitbox_1882_0 = {&direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, NULL, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0, &direction_bossserphitbox_1882_0_0};
static Animation * anim_array_bossserphitbox_1882[1] = {&anim_bossserphitbox_1882_0};
static Animations anim_bossserphitbox_1882 = {1, &anim_array_bossserphitbox_1882[0]};
static bool anim_bossserphitbox_1882_initialized;
class BossSerpHitbox_1882 : public Active
{
public:
    BossSerpHitbox_1882(int x, int y) : Active(x, y, BossSerpHitbox_1882_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SerpHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossserphitbox_1882;
        if (!anim_bossserphitbox_1882_initialized) {
            anim_bossserphitbox_1882_initialized = true;
            images_bossserphitbox_1882_0_0[0] = get_internal_image(7730);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 135);
        alterables->values.set(3, 4);
    }
};
FrameObject * create_bossserphitbox_1882(int x, int y)
{
    return new (Active::pool.create()) BossSerpHitbox_1882(x, y);
}
static Image* images_shieldserpentine_1883_0_0[5];
static Direction direction_shieldserpentine_1883_0_0 = {0, 50, 50, 0, -1, images_shieldserpentine_1883_0_0, 5};
static Animation anim_shieldserpentine_1883_0 = {&direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, NULL, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0, &direction_shieldserpentine_1883_0_0};
static Animation * anim_array_shieldserpentine_1883[1] = {&anim_shieldserpentine_1883_0};
static Animations anim_shieldserpentine_1883 = {1, &anim_array_shieldserpentine_1883[0]};
static bool anim_shieldserpentine_1883_initialized;
class ShieldSerpentine_1883 : public Active
{
public:
    ShieldSerpentine_1883(int x, int y) : Active(x, y, ShieldSerpentine_1883_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shield_Serpentine", 17);
#endif
        set_visible(false);
        this->animations = &anim_shieldserpentine_1883;
        if (!anim_shieldserpentine_1883_initialized) {
            anim_shieldserpentine_1883_initialized = true;
            images_shieldserpentine_1883_0_0[0] = get_internal_image(7245);
            images_shieldserpentine_1883_0_0[1] = get_internal_image(7246);
            images_shieldserpentine_1883_0_0[2] = get_internal_image(7247);
            images_shieldserpentine_1883_0_0[3] = get_internal_image(7248);
            images_shieldserpentine_1883_0_0[4] = get_internal_image(7249);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shieldserpentine_1883(int x, int y)
{
    return new (Active::pool.create()) ShieldSerpentine_1883(x, y);
}
static Image* images_ramp1_1884_0_0[1];
static Direction direction_ramp1_1884_0_0 = {0, 50, 50, 0, 1, images_ramp1_1884_0_0, 1};
static Animation anim_ramp1_1884_0 = {&direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, NULL, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0, &direction_ramp1_1884_0_0};
static Animation * anim_array_ramp1_1884[1] = {&anim_ramp1_1884_0};
static Animations anim_ramp1_1884 = {1, &anim_array_ramp1_1884[0]};
static bool anim_ramp1_1884_initialized;
class Ramp1_1884 : public Active
{
public:
    Ramp1_1884(int x, int y) : Active(x, y, Ramp1_1884_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Ramp 1", 6);
#endif
        this->animations = &anim_ramp1_1884;
        if (!anim_ramp1_1884_initialized) {
            anim_ramp1_1884_initialized = true;
            images_ramp1_1884_0_0[0] = get_internal_image(7243);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ramp1_1884(int x, int y)
{
    return new (Active::pool.create()) Ramp1_1884(x, y);
}
static Image* images_minibossufodebris_1885_0_0[1];
static Direction direction_minibossufodebris_1885_0_0 = {0, 50, 50, 0, -1, images_minibossufodebris_1885_0_0, 1};
static Animation anim_minibossufodebris_1885_0 = {&direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, NULL, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0, &direction_minibossufodebris_1885_0_0};
static Animation * anim_array_minibossufodebris_1885[1] = {&anim_minibossufodebris_1885_0};
static Animations anim_minibossufodebris_1885 = {1, &anim_array_minibossufodebris_1885[0]};
static bool anim_minibossufodebris_1885_initialized;
class MinibossUFODebris_1885 : public Active
{
public:
    MinibossUFODebris_1885(int x, int y) : Active(x, y, MinibossUFODebris_1885_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_UFODebris", 18);
#endif
        this->animations = &anim_minibossufodebris_1885;
        if (!anim_minibossufodebris_1885_initialized) {
            anim_minibossufodebris_1885_initialized = true;
            images_minibossufodebris_1885_0_0[0] = get_internal_image(515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -4);
    }
};
FrameObject * create_minibossufodebris_1885(int x, int y)
{
    return new (Active::pool.create()) MinibossUFODebris_1885(x, y);
}
static Image* images_dragontunnelhide2_1886_0_0[1];
static Direction direction_dragontunnelhide2_1886_0_0 = {0, 50, 50, 0, 1, images_dragontunnelhide2_1886_0_0, 1};
static Animation anim_dragontunnelhide2_1886_0 = {&direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, NULL, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0, &direction_dragontunnelhide2_1886_0_0};
static Animation * anim_array_dragontunnelhide2_1886[1] = {&anim_dragontunnelhide2_1886_0};
static Animations anim_dragontunnelhide2_1886 = {1, &anim_array_dragontunnelhide2_1886[0]};
static bool anim_dragontunnelhide2_1886_initialized;
class DragonTunnelHide2_1886 : public Active
{
public:
    DragonTunnelHide2_1886(int x, int y) : Active(x, y, DragonTunnelHide2_1886_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DragonTunnelHide 2", 18);
#endif
        this->animations = &anim_dragontunnelhide2_1886;
        if (!anim_dragontunnelhide2_1886_initialized) {
            anim_dragontunnelhide2_1886_initialized = true;
            images_dragontunnelhide2_1886_0_0[0] = get_internal_image(3105);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontunnelhide2_1886(int x, int y)
{
    return new (Active::pool.create()) DragonTunnelHide2_1886(x, y);
}
static Image* images_layer0block_1887_0_0[1];
static Direction direction_layer0block_1887_0_0 = {0, 50, 50, 0, 1, images_layer0block_1887_0_0, 1};
static Animation anim_layer0block_1887_0 = {&direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, NULL, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0, &direction_layer0block_1887_0_0};
static Animation * anim_array_layer0block_1887[1] = {&anim_layer0block_1887_0};
static Animations anim_layer0block_1887 = {1, &anim_array_layer0block_1887[0]};
static bool anim_layer0block_1887_initialized;
class Layer0Block_1887 : public Active
{
public:
    Layer0Block_1887(int x, int y) : Active(x, y, Layer0Block_1887_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Block", 12);
#endif
        this->animations = &anim_layer0block_1887;
        if (!anim_layer0block_1887_initialized) {
            anim_layer0block_1887_initialized = true;
            images_layer0block_1887_0_0[0] = get_internal_image(11105);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0block_1887(int x, int y)
{
    return new (Active::pool.create()) Layer0Block_1887(x, y);
}
static Image* images_minibosssamuwheel_1888_0_0[1];
static Direction direction_minibosssamuwheel_1888_0_0 = {0, 50, 50, 0, 1, images_minibosssamuwheel_1888_0_0, 1};
static Animation anim_minibosssamuwheel_1888_0 = {&direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, NULL, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0, &direction_minibosssamuwheel_1888_0_0};
static Image* images_minibosssamuwheel_1888_7_0[2];
static Direction direction_minibosssamuwheel_1888_7_0 = {0, 50, 50, 0, -1, images_minibosssamuwheel_1888_7_0, 2};
static Animation anim_minibosssamuwheel_1888_7 = {&direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, NULL, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0, &direction_minibosssamuwheel_1888_7_0};
static Animation * anim_array_minibosssamuwheel_1888[8] = {&anim_minibosssamuwheel_1888_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamuwheel_1888_7};
static Animations anim_minibosssamuwheel_1888 = {8, &anim_array_minibosssamuwheel_1888[0]};
static bool anim_minibosssamuwheel_1888_initialized;
class MinibossSamuWheel_1888 : public Active
{
public:
    MinibossSamuWheel_1888(int x, int y) : Active(x, y, MinibossSamuWheel_1888_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuWheel", 18);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamuwheel_1888;
        if (!anim_minibosssamuwheel_1888_initialized) {
            anim_minibosssamuwheel_1888_initialized = true;
            images_minibosssamuwheel_1888_0_0[0] = get_internal_image(7545);
            images_minibosssamuwheel_1888_7_0[0] = get_internal_image(7546);
            images_minibosssamuwheel_1888_7_0[1] = get_internal_image(7545);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosssamuwheel_1888(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuWheel_1888(x, y);
}
static Image* images_minibosssamulefthand_1889_0_0[1];
static Direction direction_minibosssamulefthand_1889_0_0 = {0, 0, 0, 0, 1, images_minibosssamulefthand_1889_0_0, 1};
static Animation anim_minibosssamulefthand_1889_0 = {&direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, NULL, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0, &direction_minibosssamulefthand_1889_0_0};
static Image* images_minibosssamulefthand_1889_8_0[2];
static Direction direction_minibosssamulefthand_1889_8_0 = {0, 50, 50, 0, -1, images_minibosssamulefthand_1889_8_0, 2};
static Animation anim_minibosssamulefthand_1889_8 = {&direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, NULL, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0, &direction_minibosssamulefthand_1889_8_0};
static Animation * anim_array_minibosssamulefthand_1889[9] = {&anim_minibosssamulefthand_1889_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamulefthand_1889_8};
static Animations anim_minibosssamulefthand_1889 = {9, &anim_array_minibosssamulefthand_1889[0]};
static bool anim_minibosssamulefthand_1889_initialized;
class MinibossSamuLeftHand_1889 : public Active
{
public:
    MinibossSamuLeftHand_1889(int x, int y) : Active(x, y, MinibossSamuLeftHand_1889_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuLeftHand", 21);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamulefthand_1889;
        if (!anim_minibosssamulefthand_1889_initialized) {
            anim_minibosssamulefthand_1889_initialized = true;
            images_minibosssamulefthand_1889_0_0[0] = get_internal_image(10186);
            images_minibosssamulefthand_1889_8_0[0] = get_internal_image(10186);
            images_minibosssamulefthand_1889_8_0[1] = get_internal_image(10187);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -56);
        alterables->values.set(1, 40);
    }
};
FrameObject * create_minibosssamulefthand_1889(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuLeftHand_1889(x, y);
}
static Image* images_minibosssamurighthand_1890_0_0[1];
static Direction direction_minibosssamurighthand_1890_0_0 = {0, 0, 0, 0, 1, images_minibosssamurighthand_1890_0_0, 1};
static Animation anim_minibosssamurighthand_1890_0 = {&direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, NULL, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0, &direction_minibosssamurighthand_1890_0_0};
static Image* images_minibosssamurighthand_1890_8_0[2];
static Direction direction_minibosssamurighthand_1890_8_0 = {0, 50, 50, 0, -1, images_minibosssamurighthand_1890_8_0, 2};
static Animation anim_minibosssamurighthand_1890_8 = {&direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, NULL, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0, &direction_minibosssamurighthand_1890_8_0};
static Animation * anim_array_minibosssamurighthand_1890[9] = {&anim_minibosssamurighthand_1890_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamurighthand_1890_8};
static Animations anim_minibosssamurighthand_1890 = {9, &anim_array_minibosssamurighthand_1890[0]};
static bool anim_minibosssamurighthand_1890_initialized;
class MinibossSamuRightHand_1890 : public Active
{
public:
    MinibossSamuRightHand_1890(int x, int y) : Active(x, y, MinibossSamuRightHand_1890_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuRightHand", 22);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamurighthand_1890;
        if (!anim_minibosssamurighthand_1890_initialized) {
            anim_minibosssamurighthand_1890_initialized = true;
            images_minibosssamurighthand_1890_0_0[0] = get_internal_image(10188);
            images_minibosssamurighthand_1890_8_0[0] = get_internal_image(10188);
            images_minibosssamurighthand_1890_8_0[1] = get_internal_image(10189);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 56);
        alterables->values.set(1, 40);
    }
};
FrameObject * create_minibosssamurighthand_1890(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuRightHand_1890(x, y);
}
static Image* images_minibosssamu_1891_0_0[1];
static Direction direction_minibosssamu_1891_0_0 = {0, 0, 0, 0, 1, images_minibosssamu_1891_0_0, 1};
static Image* images_minibosssamu_1891_0_16[1];
static Direction direction_minibosssamu_1891_0_16 = {16, 0, 0, 0, 1, images_minibosssamu_1891_0_16, 1};
static Image* images_minibosssamu_1891_0_24[1];
static Direction direction_minibosssamu_1891_0_24 = {24, 0, 0, 0, 1, images_minibosssamu_1891_0_24, 1};
static Animation anim_minibosssamu_1891_0 = {&direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, NULL, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, &direction_minibosssamu_1891_0_16, NULL, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, &direction_minibosssamu_1891_0_24, NULL, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0, &direction_minibosssamu_1891_0_0};
static Image* images_minibosssamu_1891_8_24[2];
static Direction direction_minibosssamu_1891_8_24 = {24, 50, 50, 0, -1, images_minibosssamu_1891_8_24, 2};
static Animation anim_minibosssamu_1891_8 = {&direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, NULL, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24, &direction_minibosssamu_1891_8_24};
static Image* images_minibosssamu_1891_9_0[1];
static Direction direction_minibosssamu_1891_9_0 = {0, 50, 50, 0, -1, images_minibosssamu_1891_9_0, 1};
static Animation anim_minibosssamu_1891_9 = {&direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, NULL, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0, &direction_minibosssamu_1891_9_0};
static Image* images_minibosssamu_1891_10_24[2];
static Direction direction_minibosssamu_1891_10_24 = {24, 50, 50, 0, -1, images_minibosssamu_1891_10_24, 2};
static Animation anim_minibosssamu_1891_10 = {&direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, NULL, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24, &direction_minibosssamu_1891_10_24};
static Animation * anim_array_minibosssamu_1891[11] = {&anim_minibosssamu_1891_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosssamu_1891_8, &anim_minibosssamu_1891_9, &anim_minibosssamu_1891_10};
static Animations anim_minibosssamu_1891 = {11, &anim_array_minibosssamu_1891[0]};
static bool anim_minibosssamu_1891_initialized;
class MinibossSamu_1891 : public Active
{
public:
    MinibossSamu_1891(int x, int y) : Active(x, y, MinibossSamu_1891_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_Samu", 13);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamu_1891;
        if (!anim_minibosssamu_1891_initialized) {
            anim_minibosssamu_1891_initialized = true;
            images_minibosssamu_1891_0_0[0] = get_internal_image(10184);
            images_minibosssamu_1891_0_16[0] = get_internal_image(10181);
            images_minibosssamu_1891_0_24[0] = get_internal_image(4400);
            images_minibosssamu_1891_8_24[0] = get_internal_image(7561);
            images_minibosssamu_1891_8_24[1] = get_internal_image(7562);
            images_minibosssamu_1891_9_0[0] = get_internal_image(7553);
            images_minibosssamu_1891_10_24[0] = get_internal_image(4400);
            images_minibosssamu_1891_10_24[1] = get_internal_image(10182);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 90);
        alterables->values.set(6, 8);
        alterables->values.set(14, 1);
        alterables->values.set(15, 1);
        alterables->values.set(17, 65);
    }
};
FrameObject * create_minibosssamu_1891(int x, int y)
{
    return new (Active::pool.create()) MinibossSamu_1891(x, y);
}
static Image* images_minibosssamufloorcheck_1892_0_0[1];
static Direction direction_minibosssamufloorcheck_1892_0_0 = {0, 50, 50, 0, 1, images_minibosssamufloorcheck_1892_0_0, 1};
static Animation anim_minibosssamufloorcheck_1892_0 = {&direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, NULL, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0, &direction_minibosssamufloorcheck_1892_0_0};
static Animation * anim_array_minibosssamufloorcheck_1892[1] = {&anim_minibosssamufloorcheck_1892_0};
static Animations anim_minibosssamufloorcheck_1892 = {1, &anim_array_minibosssamufloorcheck_1892[0]};
static bool anim_minibosssamufloorcheck_1892_initialized;
class MinibossSamuFloorCheck_1892 : public Active
{
public:
    MinibossSamuFloorCheck_1892(int x, int y) : Active(x, y, MinibossSamuFloorCheck_1892_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_SamuFloorCheck", 23);
#endif
        set_visible(false);
        this->animations = &anim_minibosssamufloorcheck_1892;
        if (!anim_minibosssamufloorcheck_1892_initialized) {
            anim_minibosssamufloorcheck_1892_initialized = true;
            images_minibosssamufloorcheck_1892_0_0[0] = get_internal_image(7564);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosssamufloorcheck_1892(int x, int y)
{
    return new (Active::pool.create()) MinibossSamuFloorCheck_1892(x, y);
}
static Image* images_bossgate_1893_0_0[1];
static Direction direction_bossgate_1893_0_0 = {0, 50, 50, 0, 1, images_bossgate_1893_0_0, 1};
static Animation anim_bossgate_1893_0 = {&direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, NULL, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0, &direction_bossgate_1893_0_0};
static Animation * anim_array_bossgate_1893[1] = {&anim_bossgate_1893_0};
static Animations anim_bossgate_1893 = {1, &anim_array_bossgate_1893[0]};
static bool anim_bossgate_1893_initialized;
class BossGate_1893 : public Active
{
public:
    BossGate_1893(int x, int y) : Active(x, y, BossGate_1893_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BossGate", 8);
#endif
        this->animations = &anim_bossgate_1893;
        if (!anim_bossgate_1893_initialized) {
            anim_bossgate_1893_initialized = true;
            images_bossgate_1893_0_0[0] = get_internal_image(11135);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgate_1893(int x, int y)
{
    return new (Active::pool.create()) BossGate_1893(x, y);
}
class MallEntrance3_1894 : public Backdrop
{
public:
    MallEntrance3_1894(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_Entrance 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_ENTRANCE_3
        manager.frame->back_instances[BACK_ID_MALL_ENTRANCE_3].push_back(this);
#endif
        image = get_internal_image(7150);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallentrance3_1894(int x, int y)
{
    return new (Backdrop::pool.create()) MallEntrance3_1894(x, y);
}
class DialogData_1895 : public Text
{
public:
    DialogData_1895(int x, int y) : Text(x, y, DialogData_1895_type)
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
        add_line(std::string("06 06 se_02_01 Hold it right there you sparkly twit!", 52));
        add_line(std::string("01 24 li_11_01 What did you call me\?!", 37));
        add_line(std::string("06 06 se_02_02 You think you can just walk into this conflict, don't you\? Well I have news for you... this isn't your fight!", 124));
        add_line(std::string("01 66 li_11_02 It was the moment you brought it to our homeworld!", 65));
        add_line(std::string("06 09 se_02_03 So the duck man couldn't keep his mouth shut...", 62));
        add_line(std::string("06 09 se_02_04 Well I hope he realizes that he just cost you your life!", 71));
        add_line(std::string("01 12 li_11_03 You'll have to take it first, snake man!", 55));
        create_alterables();
    }
};
FrameObject * create_dialogdata_1895(int x, int y)
{
    return new (Text::pool.create()) DialogData_1895(x, y);
}
class LevelParallaxPiece0m_1896 : public SystemBox
{
public:
    LevelParallaxPiece0m_1896(int x, int y) : SystemBox(x, y, LevelParallaxPiece0m_1896_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0m", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(3641);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0m_1896(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0m_1896(x, y);
}
class LevelParallaxPiece1_1897 : public SystemBox
{
public:
    LevelParallaxPiece1_1897(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_1897_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 528;
        height = 528;
        image = get_internal_image(4347);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_1897(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_1897(x, y);
}
class LevelParallaxPiece2_1898 : public SystemBox
{
public:
    LevelParallaxPiece2_1898(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_1898_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 224;
        image = get_internal_image(4358);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_1898(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_1898(x, y);
}
static Image* images_gimmickpolepoddoor_1899_1_16[12];
static Direction direction_gimmickpolepoddoor_1899_1_16 = {16, 20, 20, 0, -1, images_gimmickpolepoddoor_1899_1_16, 12};
static Animation anim_gimmickpolepoddoor_1899_1 = {NULL, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16, &direction_gimmickpolepoddoor_1899_1_16};
static Animation * anim_array_gimmickpolepoddoor_1899[2] = {NULL, &anim_gimmickpolepoddoor_1899_1};
static Animations anim_gimmickpolepoddoor_1899 = {2, &anim_array_gimmickpolepoddoor_1899[0]};
static bool anim_gimmickpolepoddoor_1899_initialized;
class GimmickPolePodDoor_1899 : public Active
{
public:
    GimmickPolePodDoor_1899(int x, int y) : Active(x, y, GimmickPolePodDoor_1899_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_PolePod_Door", 20);
#endif
        this->animations = &anim_gimmickpolepoddoor_1899;
        if (!anim_gimmickpolepoddoor_1899_initialized) {
            anim_gimmickpolepoddoor_1899_initialized = true;
            images_gimmickpolepoddoor_1899_1_16[0] = get_internal_image(7322);
            images_gimmickpolepoddoor_1899_1_16[1] = get_internal_image(7323);
            images_gimmickpolepoddoor_1899_1_16[2] = get_internal_image(7324);
            images_gimmickpolepoddoor_1899_1_16[3] = get_internal_image(7321);
            images_gimmickpolepoddoor_1899_1_16[4] = get_internal_image(7325);
            images_gimmickpolepoddoor_1899_1_16[5] = get_internal_image(7326);
            images_gimmickpolepoddoor_1899_1_16[6] = get_internal_image(7327);
            images_gimmickpolepoddoor_1899_1_16[7] = get_internal_image(7328);
            images_gimmickpolepoddoor_1899_1_16[8] = get_internal_image(7329);
            images_gimmickpolepoddoor_1899_1_16[9] = get_internal_image(7321);
            images_gimmickpolepoddoor_1899_1_16[10] = get_internal_image(7330);
            images_gimmickpolepoddoor_1899_1_16[11] = get_internal_image(7332);
        }
        active_flags |= TRANSPARENT;
        animation = WALKING;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickpolepoddoor_1899(int x, int y)
{
    return new (Active::pool.create()) GimmickPolePodDoor_1899(x, y);
}
static Image* images_enemysoundwave_1900_0_0[1];
static Direction direction_enemysoundwave_1900_0_0 = {0, 50, 50, 0, 1, images_enemysoundwave_1900_0_0, 1};
static Image* images_enemysoundwave_1900_0_16[1];
static Direction direction_enemysoundwave_1900_0_16 = {16, 50, 50, 0, 1, images_enemysoundwave_1900_0_16, 1};
static Animation anim_enemysoundwave_1900_0 = {&direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, NULL, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, &direction_enemysoundwave_1900_0_16, NULL, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0, &direction_enemysoundwave_1900_0_0};
static Animation * anim_array_enemysoundwave_1900[1] = {&anim_enemysoundwave_1900_0};
static Animations anim_enemysoundwave_1900 = {1, &anim_array_enemysoundwave_1900[0]};
static bool anim_enemysoundwave_1900_initialized;
class EnemySoundwave_1900 : public Active
{
public:
    EnemySoundwave_1900(int x, int y) : Active(x, y, EnemySoundwave_1900_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Soundwave", 15);
#endif
        this->animations = &anim_enemysoundwave_1900;
        if (!anim_enemysoundwave_1900_initialized) {
            anim_enemysoundwave_1900_initialized = true;
            images_enemysoundwave_1900_0_0[0] = get_internal_image(1818);
            images_enemysoundwave_1900_0_16[0] = get_internal_image(5414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, -1);
    }
};
FrameObject * create_enemysoundwave_1900(int x, int y)
{
    return new (Active::pool.create()) EnemySoundwave_1900(x, y);
}
class MosaicWall1_1901 : public Backdrop
{
public:
    MosaicWall1_1901(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MosaicWall 1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MOSAICWALL_1
        manager.frame->back_instances[BACK_ID_MOSAICWALL_1].push_back(this);
#endif
        image = get_internal_image(11398);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mosaicwall1_1901(int x, int y)
{
    return new (Backdrop::pool.create()) MosaicWall1_1901(x, y);
}
class MosaicWall2_1902 : public Backdrop
{
public:
    MosaicWall2_1902(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MosaicWall 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MOSAICWALL_2
        manager.frame->back_instances[BACK_ID_MOSAICWALL_2].push_back(this);
#endif
        image = get_internal_image(11407);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mosaicwall2_1902(int x, int y)
{
    return new (Backdrop::pool.create()) MosaicWall2_1902(x, y);
}
class MallScaleColumn1_1903 : public Backdrop
{
public:
    MallScaleColumn1_1903(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_ScaleColumn 1", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_SCALECOLUMN_1
        manager.frame->back_instances[BACK_ID_MALL_SCALECOLUMN_1].push_back(this);
#endif
        image = get_internal_image(7303);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallscalecolumn1_1903(int x, int y)
{
    return new (Backdrop::pool.create()) MallScaleColumn1_1903(x, y);
}
class MallScaleColumn2_1904 : public Backdrop
{
public:
    MallScaleColumn2_1904(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_ScaleColumn 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_SCALECOLUMN_2
        manager.frame->back_instances[BACK_ID_MALL_SCALECOLUMN_2].push_back(this);
#endif
        image = get_internal_image(11409);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallscalecolumn2_1904(int x, int y)
{
    return new (Backdrop::pool.create()) MallScaleColumn2_1904(x, y);
}
class MallFloor3_1905 : public Backdrop
{
public:
    MallFloor3_1905(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_3
        manager.frame->back_instances[BACK_ID_MALLFLOOR_3].push_back(this);
#endif
        image = get_internal_image(4893);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor3_1905(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor3_1905(x, y);
}
class MallFloor1_1906 : public Backdrop
{
public:
    MallFloor1_1906(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_1
        manager.frame->back_instances[BACK_ID_MALLFLOOR_1].push_back(this);
#endif
        image = get_internal_image(2803);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor1_1906(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor1_1906(x, y);
}
static Image* images_platformstilt1_1907_0_0[1];
static Direction direction_platformstilt1_1907_0_0 = {0, 50, 50, 0, 1, images_platformstilt1_1907_0_0, 1};
static Animation anim_platformstilt1_1907_0 = {&direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, NULL, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0, &direction_platformstilt1_1907_0_0};
static Animation * anim_array_platformstilt1_1907[1] = {&anim_platformstilt1_1907_0};
static Animations anim_platformstilt1_1907 = {1, &anim_array_platformstilt1_1907[0]};
static bool anim_platformstilt1_1907_initialized;
class PlatformStilt1_1907 : public Active
{
public:
    PlatformStilt1_1907(int x, int y) : Active(x, y, PlatformStilt1_1907_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 1", 16);
#endif
        this->animations = &anim_platformstilt1_1907;
        if (!anim_platformstilt1_1907_initialized) {
            anim_platformstilt1_1907_initialized = true;
            images_platformstilt1_1907_0_0[0] = get_internal_image(3135);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_platformstilt1_1907(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt1_1907(x, y);
}
static Image* images_platformstilt2_1908_0_0[1];
static Direction direction_platformstilt2_1908_0_0 = {0, 50, 50, 0, 1, images_platformstilt2_1908_0_0, 1};
static Animation anim_platformstilt2_1908_0 = {&direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, NULL, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0, &direction_platformstilt2_1908_0_0};
static Animation * anim_array_platformstilt2_1908[1] = {&anim_platformstilt2_1908_0};
static Animations anim_platformstilt2_1908 = {1, &anim_array_platformstilt2_1908[0]};
static bool anim_platformstilt2_1908_initialized;
class PlatformStilt2_1908 : public Active
{
public:
    PlatformStilt2_1908(int x, int y) : Active(x, y, PlatformStilt2_1908_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 2", 16);
#endif
        this->animations = &anim_platformstilt2_1908;
        if (!anim_platformstilt2_1908_initialized) {
            anim_platformstilt2_1908_initialized = true;
            images_platformstilt2_1908_0_0[0] = get_internal_image(3133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -8);
    }
};
FrameObject * create_platformstilt2_1908(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt2_1908(x, y);
}
static Image* images_platformstilt3_1909_0_0[1];
static Direction direction_platformstilt3_1909_0_0 = {0, 50, 50, 0, 1, images_platformstilt3_1909_0_0, 1};
static Animation anim_platformstilt3_1909_0 = {&direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, NULL, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0, &direction_platformstilt3_1909_0_0};
static Animation * anim_array_platformstilt3_1909[1] = {&anim_platformstilt3_1909_0};
static Animations anim_platformstilt3_1909 = {1, &anim_array_platformstilt3_1909[0]};
static bool anim_platformstilt3_1909_initialized;
class PlatformStilt3_1909 : public Active
{
public:
    PlatformStilt3_1909(int x, int y) : Active(x, y, PlatformStilt3_1909_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 3", 16);
#endif
        this->animations = &anim_platformstilt3_1909;
        if (!anim_platformstilt3_1909_initialized) {
            anim_platformstilt3_1909_initialized = true;
            images_platformstilt3_1909_0_0[0] = get_internal_image(3133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -8);
    }
};
FrameObject * create_platformstilt3_1909(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt3_1909(x, y);
}
