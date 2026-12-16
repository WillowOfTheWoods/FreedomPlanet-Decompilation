#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class Brick22_1308 : public Backdrop
{
public:
    Brick22_1308(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 22", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_22
        manager.frame->back_instances[BACK_ID_BRICK_22].push_back(this);
#endif
        image = get_internal_image(12427);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick22_1308(int x, int y)
{
    return new (Backdrop::pool.create()) Brick22_1308(x, y);
}
class Brick27_1309 : public Backdrop
{
public:
    Brick27_1309(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 27", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_27
        manager.frame->back_instances[BACK_ID_BRICK_27].push_back(this);
#endif
        image = get_internal_image(12425);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick27_1309(int x, int y)
{
    return new (Backdrop::pool.create()) Brick27_1309(x, y);
}
class Brick23_1310 : public Backdrop
{
public:
    Brick23_1310(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 23", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_23
        manager.frame->back_instances[BACK_ID_BRICK_23].push_back(this);
#endif
        image = get_internal_image(12428);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick23_1310(int x, int y)
{
    return new (Backdrop::pool.create()) Brick23_1310(x, y);
}
class Brick29_1311 : public Backdrop
{
public:
    Brick29_1311(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 29", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_29
        manager.frame->back_instances[BACK_ID_BRICK_29].push_back(this);
#endif
        image = get_internal_image(12429);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_brick29_1311(int x, int y)
{
    return new (Backdrop::pool.create()) Brick29_1311(x, y);
}
static Image* images_backgroundwall_1312_0_0[1];
static Direction direction_backgroundwall_1312_0_0 = {0, 50, 50, 0, 1, images_backgroundwall_1312_0_0, 1};
static Animation anim_backgroundwall_1312_0 = {&direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, NULL, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0, &direction_backgroundwall_1312_0_0};
static Animation * anim_array_backgroundwall_1312[1] = {&anim_backgroundwall_1312_0};
static Animations anim_backgroundwall_1312 = {1, &anim_array_backgroundwall_1312[0]};
static bool anim_backgroundwall_1312_initialized;
class BackgroundWall_1312 : public Active
{
public:
    BackgroundWall_1312(int x, int y) : Active(x, y, BackgroundWall_1312_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("background_wall", 15);
#endif
        this->animations = &anim_backgroundwall_1312;
        if (!anim_backgroundwall_1312_initialized) {
            anim_backgroundwall_1312_initialized = true;
            images_backgroundwall_1312_0_0[0] = get_internal_image(12417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_backgroundwall_1312(int x, int y)
{
    return new (Active::pool.create()) BackgroundWall_1312(x, y);
}
static Image* images_backgroundwall2_1313_0_0[1];
static Direction direction_backgroundwall2_1313_0_0 = {0, 50, 50, 0, 1, images_backgroundwall2_1313_0_0, 1};
static Animation anim_backgroundwall2_1313_0 = {&direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, NULL, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0, &direction_backgroundwall2_1313_0_0};
static Animation * anim_array_backgroundwall2_1313[1] = {&anim_backgroundwall2_1313_0};
static Animations anim_backgroundwall2_1313 = {1, &anim_array_backgroundwall2_1313[0]};
static bool anim_backgroundwall2_1313_initialized;
class BackgroundWall2_1313 : public Active
{
public:
    BackgroundWall2_1313(int x, int y) : Active(x, y, BackgroundWall2_1313_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("background_wall 2", 17);
#endif
        this->animations = &anim_backgroundwall2_1313;
        if (!anim_backgroundwall2_1313_initialized) {
            anim_backgroundwall2_1313_initialized = true;
            images_backgroundwall2_1313_0_0[0] = get_internal_image(2368);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_backgroundwall2_1313(int x, int y)
{
    return new (Active::pool.create()) BackgroundWall2_1313(x, y);
}
class QuickBackdrop4_1314 : public QuickBackdrop
{
public:
    QuickBackdrop4_1314(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 16;
        height = 2176;
        image = get_internal_image(2142);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop4_1314(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop4_1314(x, y);
}
class RMMineTrack3_1315 : public Backdrop
{
public:
    RMMineTrack3_1315(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_3
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_3].push_back(this);
#endif
        image = get_internal_image(2143);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack3_1315(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack3_1315(x, y);
}
class RMHugeDirtPattern_1316 : public QuickBackdrop
{
public:
    RMHugeDirtPattern_1316(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_HugeDirtPattern", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 6528;
        height = 768;
        image = get_internal_image(2446);
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmhugedirtpattern_1316(int x, int y)
{
    return new (QuickBackdrop::pool.create()) RMHugeDirtPattern_1316(x, y);
}
class RMBlueCrystal2_1317 : public Backdrop
{
public:
    RMBlueCrystal2_1317(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueCrystal 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUECRYSTAL_2
        manager.frame->back_instances[BACK_ID_RM_BLUECRYSTAL_2].push_back(this);
#endif
        image = get_internal_image(10861);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbluecrystal2_1317(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueCrystal2_1317(x, y);
}
class Shaft4_1318 : public Backdrop
{
public:
    Shaft4_1318(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 4", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_4
        manager.frame->back_instances[BACK_ID_SHAFT_4].push_back(this);
#endif
        image = get_internal_image(3586);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft4_1318(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft4_1318(x, y);
}
class Shaft2_1319 : public Backdrop
{
public:
    Shaft2_1319(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 2", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_2
        manager.frame->back_instances[BACK_ID_SHAFT_2].push_back(this);
#endif
        image = get_internal_image(10827);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shaft2_1319(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft2_1319(x, y);
}
class CaveSoil27_1320 : public Backdrop
{
public:
    CaveSoil27_1320(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 27", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_27
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_27].push_back(this);
#endif
        image = get_internal_image(3183);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil27_1320(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil27_1320(x, y);
}
class CaveSoil18_1321 : public Backdrop
{
public:
    CaveSoil18_1321(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 18", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_18
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_18].push_back(this);
#endif
        image = get_internal_image(10814);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil18_1321(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil18_1321(x, y);
}
class RMBlueCrystal1_1322 : public Backdrop
{
public:
    RMBlueCrystal1_1322(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BlueCrystal 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BLUECRYSTAL_1
        manager.frame->back_instances[BACK_ID_RM_BLUECRYSTAL_1].push_back(this);
#endif
        image = get_internal_image(10860);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmbluecrystal1_1322(int x, int y)
{
    return new (Backdrop::pool.create()) RMBlueCrystal1_1322(x, y);
}
class CaveSoil9_1323 : public Backdrop
{
public:
    CaveSoil9_1323(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_9
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_9].push_back(this);
#endif
        image = get_internal_image(3179);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil9_1323(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil9_1323(x, y);
}
class CaveSoil19_1324 : public Backdrop
{
public:
    CaveSoil19_1324(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 19", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_19
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_19].push_back(this);
#endif
        image = get_internal_image(10778);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil19_1324(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil19_1324(x, y);
}
class CaveSoil17_1325 : public Backdrop
{
public:
    CaveSoil17_1325(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 17", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_17
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_17].push_back(this);
#endif
        image = get_internal_image(3180);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil17_1325(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil17_1325(x, y);
}
class CaveSoil1_1326 : public Backdrop
{
public:
    CaveSoil1_1326(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_1
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_1].push_back(this);
#endif
        image = get_internal_image(3177);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil1_1326(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil1_1326(x, y);
}
class GimmickRisingSwingBase_1327 : public Backdrop
{
public:
    GimmickRisingSwingBase_1327(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_RisingSwingBase", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_RISINGSWINGBASE
        manager.frame->back_instances[BACK_ID_GIMMICK_RISINGSWINGBASE].push_back(this);
#endif
        image = get_internal_image(3581);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_gimmickrisingswingbase_1327(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickRisingSwingBase_1327(x, y);
}
class CaveSoil28_1328 : public Backdrop
{
public:
    CaveSoil28_1328(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_28
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_28].push_back(this);
#endif
        image = get_internal_image(12530);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil28_1328(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil28_1328(x, y);
}
class CaveSoil11_1329 : public Backdrop
{
public:
    CaveSoil11_1329(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_11
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_11].push_back(this);
#endif
        image = get_internal_image(3178);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil11_1329(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil11_1329(x, y);
}
class CaveSoil14_1330 : public Backdrop
{
public:
    CaveSoil14_1330(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 14", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_14
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_14].push_back(this);
#endif
        image = get_internal_image(10815);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil14_1330(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil14_1330(x, y);
}
class CaveSoil8_1331 : public Backdrop
{
public:
    CaveSoil8_1331(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_8
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_8].push_back(this);
#endif
        image = get_internal_image(10822);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil8_1331(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil8_1331(x, y);
}
class CaveSoil15_1332 : public Backdrop
{
public:
    CaveSoil15_1332(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 15", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_15
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_15].push_back(this);
#endif
        image = get_internal_image(3181);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil15_1332(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil15_1332(x, y);
}
class CaveSoil25_1333 : public Backdrop
{
public:
    CaveSoil25_1333(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 25", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_25
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_25].push_back(this);
#endif
        image = get_internal_image(3182);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil25_1333(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil25_1333(x, y);
}
class Column5_1334 : public Backdrop
{
public:
    Column5_1334(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_5
        manager.frame->back_instances[BACK_ID_COLUMN_5].push_back(this);
#endif
        image = get_internal_image(2795);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column5_1334(int x, int y)
{
    return new (Backdrop::pool.create()) Column5_1334(x, y);
}
class CaravanPlatform12_1335 : public Backdrop
{
public:
    CaravanPlatform12_1335(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 12", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_12
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_12].push_back(this);
#endif
        image = get_internal_image(9611);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform12_1335(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform12_1335(x, y);
}
class CaravanPlatform3_1336 : public Backdrop
{
public:
    CaravanPlatform3_1336(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_3
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_3].push_back(this);
#endif
        image = get_internal_image(2523);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform3_1336(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform3_1336(x, y);
}
class CaravanPlatform5_1337 : public Backdrop
{
public:
    CaravanPlatform5_1337(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 5", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_5
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_5].push_back(this);
#endif
        image = get_internal_image(3300);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform5_1337(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform5_1337(x, y);
}
class CaravanPlatform4_1338 : public Backdrop
{
public:
    CaravanPlatform4_1338(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_4
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_4].push_back(this);
#endif
        image = get_internal_image(2923);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform4_1338(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform4_1338(x, y);
}
class Shrine1_1339 : public Backdrop
{
public:
    Shrine1_1339(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shrine 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHRINE_1
        manager.frame->back_instances[BACK_ID_SHRINE_1].push_back(this);
#endif
        image = get_internal_image(9407);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_shrine1_1339(int x, int y)
{
    return new (Backdrop::pool.create()) Shrine1_1339(x, y);
}
class RMBrick10_1340 : public Backdrop
{
public:
    RMBrick10_1340(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Brick10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICK10
        manager.frame->back_instances[BACK_ID_RM_BRICK10].push_back(this);
#endif
        image = get_internal_image(7781);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrick10_1340(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrick10_1340(x, y);
}
class CaravanPlatform_1341 : public Backdrop
{
public:
    CaravanPlatform_1341(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM].push_back(this);
#endif
        image = get_internal_image(2922);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform_1341(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform_1341(x, y);
}
class CaravanPlatform2_1342 : public Backdrop
{
public:
    CaravanPlatform2_1342(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_2
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_2].push_back(this);
#endif
        image = get_internal_image(3235);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform2_1342(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform2_1342(x, y);
}
class CaravanPlatform9_1343 : public Backdrop
{
public:
    CaravanPlatform9_1343(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 9", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_9
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_9].push_back(this);
#endif
        image = get_internal_image(2499);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform9_1343(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform9_1343(x, y);
}
class CaravanPlatform7_1344 : public Backdrop
{
public:
    CaravanPlatform7_1344(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 7", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_7
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_7].push_back(this);
#endif
        image = get_internal_image(2124);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform7_1344(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform7_1344(x, y);
}
class CaravanPlatform10_1345 : public Backdrop
{
public:
    CaravanPlatform10_1345(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 10", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_10
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_10].push_back(this);
#endif
        image = get_internal_image(2498);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform10_1345(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform10_1345(x, y);
}
class CaravanTruck_1346 : public Backdrop
{
public:
    CaravanTruck_1346(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK].push_back(this);
#endif
        image = get_internal_image(3583);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravantruck_1346(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck_1346(x, y);
}
class CaravanTruck3_1347 : public Backdrop
{
public:
    CaravanTruck3_1347(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_3
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_3].push_back(this);
#endif
        image = get_internal_image(3513);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_caravantruck3_1347(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck3_1347(x, y);
}
class CaravanPlatform11_1348 : public Backdrop
{
public:
    CaravanPlatform11_1348(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 11", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_11
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_11].push_back(this);
#endif
        image = get_internal_image(2494);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform11_1348(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform11_1348(x, y);
}
class BossClawBaseBack_1349 : public Backdrop
{
public:
    BossClawBaseBack_1349(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Boss_ClawBaseBack", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BOSS_CLAWBASEBACK
        manager.frame->back_instances[BACK_ID_BOSS_CLAWBASEBACK].push_back(this);
#endif
        image = get_internal_image(9643);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bossclawbaseback_1349(int x, int y)
{
    return new (Backdrop::pool.create()) BossClawBaseBack_1349(x, y);
}
class SoilToCave_1350 : public Backdrop
{
public:
    SoilToCave_1350(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil to Cave", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_TO_CAVE
        manager.frame->back_instances[BACK_ID_SOIL_TO_CAVE].push_back(this);
#endif
        image = get_internal_image(4405);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soiltocave_1350(int x, int y)
{
    return new (Backdrop::pool.create()) SoilToCave_1350(x, y);
}
class Soil11_1351 : public Backdrop
{
public:
    Soil11_1351(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Soil 11", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SOIL_11
        manager.frame->back_instances[BACK_ID_SOIL_11].push_back(this);
#endif
        image = get_internal_image(1184);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_soil11_1351(int x, int y)
{
    return new (Backdrop::pool.create()) Soil11_1351(x, y);
}
class CaravanPlatform6_1352 : public Backdrop
{
public:
    CaravanPlatform6_1352(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 6", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_6
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_6].push_back(this);
#endif
        image = get_internal_image(582);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform6_1352(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform6_1352(x, y);
}
class Shaft1_1353 : public Backdrop
{
public:
    Shaft1_1353(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Shaft 1", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SHAFT_1
        manager.frame->back_instances[BACK_ID_SHAFT_1].push_back(this);
#endif
        image = get_internal_image(9616);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_shaft1_1353(int x, int y)
{
    return new (Backdrop::pool.create()) Shaft1_1353(x, y);
}
class CaveSoil2_1354 : public Backdrop
{
public:
    CaveSoil2_1354(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_2
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_2].push_back(this);
#endif
        image = get_internal_image(7350);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil2_1354(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil2_1354(x, y);
}
class CaveSoil3_1355 : public Backdrop
{
public:
    CaveSoil3_1355(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_3
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_3].push_back(this);
#endif
        image = get_internal_image(10774);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil3_1355(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil3_1355(x, y);
}
class CaveSoil6_1356 : public Backdrop
{
public:
    CaveSoil6_1356(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_6
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_6].push_back(this);
#endif
        image = get_internal_image(10768);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil6_1356(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil6_1356(x, y);
}
class Column6_1357 : public Backdrop
{
public:
    Column6_1357(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_6
        manager.frame->back_instances[BACK_ID_COLUMN_6].push_back(this);
#endif
        image = get_internal_image(2789);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column6_1357(int x, int y)
{
    return new (Backdrop::pool.create()) Column6_1357(x, y);
}
class Column7_1358 : public Backdrop
{
public:
    Column7_1358(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_7
        manager.frame->back_instances[BACK_ID_COLUMN_7].push_back(this);
#endif
        image = get_internal_image(2843);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column7_1358(int x, int y)
{
    return new (Backdrop::pool.create()) Column7_1358(x, y);
}
class Column8_1359 : public Backdrop
{
public:
    Column8_1359(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Column 8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_COLUMN_8
        manager.frame->back_instances[BACK_ID_COLUMN_8].push_back(this);
#endif
        image = get_internal_image(2775);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_column8_1359(int x, int y)
{
    return new (Backdrop::pool.create()) Column8_1359(x, y);
}
class CaveSoil16_1360 : public Backdrop
{
public:
    CaveSoil16_1360(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 16", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_16
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_16].push_back(this);
#endif
        image = get_internal_image(10821);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil16_1360(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil16_1360(x, y);
}
class CaveSoil4_1361 : public Backdrop
{
public:
    CaveSoil4_1361(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_4
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_4].push_back(this);
#endif
        image = get_internal_image(10758);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil4_1361(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil4_1361(x, y);
}
class CaveSoil7_1362 : public Backdrop
{
public:
    CaveSoil7_1362(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_7
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_7].push_back(this);
#endif
        image = get_internal_image(10757);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil7_1362(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil7_1362(x, y);
}
class CaveSoil5_1363 : public Backdrop
{
public:
    CaveSoil5_1363(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_5
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_5].push_back(this);
#endif
        image = get_internal_image(10773);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil5_1363(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil5_1363(x, y);
}
class CaveSoil20_1364 : public Backdrop
{
public:
    CaveSoil20_1364(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 20", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_20
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_20].push_back(this);
#endif
        image = get_internal_image(10775);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil20_1364(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil20_1364(x, y);
}
class CaveSoil21_1365 : public Backdrop
{
public:
    CaveSoil21_1365(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 21", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_21
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_21].push_back(this);
#endif
        image = get_internal_image(3184);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil21_1365(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil21_1365(x, y);
}
class CaveSoil12_1366 : public Backdrop
{
public:
    CaveSoil12_1366(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_12
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_12].push_back(this);
#endif
        image = get_internal_image(12574);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_cavesoil12_1366(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil12_1366(x, y);
}
class CaveSoil23_1367 : public Backdrop
{
public:
    CaveSoil23_1367(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 23", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_23
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_23].push_back(this);
#endif
        image = get_internal_image(10820);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil23_1367(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil23_1367(x, y);
}
class CaveSoil26_1368 : public Backdrop
{
public:
    CaveSoil26_1368(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 26", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_26
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_26].push_back(this);
#endif
        image = get_internal_image(13081);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil26_1368(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil26_1368(x, y);
}
class CaveSoil24_1369 : public Backdrop
{
public:
    CaveSoil24_1369(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 24", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_24
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_24].push_back(this);
#endif
        image = get_internal_image(10816);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil24_1369(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil24_1369(x, y);
}
class CaveSoilCrater_1370 : public Backdrop
{
public:
    CaveSoilCrater_1370(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil crater", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_CRATER
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_CRATER].push_back(this);
#endif
        image = get_internal_image(3542);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoilcrater_1370(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoilCrater_1370(x, y);
}
class CaveSoil22_1371 : public Backdrop
{
public:
    CaveSoil22_1371(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil 22", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_22
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_22].push_back(this);
#endif
        image = get_internal_image(3193);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoil22_1371(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoil22_1371(x, y);
}
class CaveSoilCrater2_1372 : public Backdrop
{
public:
    CaveSoilCrater2_1372(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Cave Soil crater 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAVE_SOIL_CRATER_2
        manager.frame->back_instances[BACK_ID_CAVE_SOIL_CRATER_2].push_back(this);
#endif
        image = get_internal_image(3559);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_cavesoilcrater2_1372(int x, int y)
{
    return new (Backdrop::pool.create()) CaveSoilCrater2_1372(x, y);
}
class CaravanPlatform13_1373 : public Backdrop
{
public:
    CaravanPlatform13_1373(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 13", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_13
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_13].push_back(this);
#endif
        image = get_internal_image(9429);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravanplatform13_1373(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform13_1373(x, y);
}
class CaravanTruck2_1374 : public Backdrop
{
public:
    CaravanTruck2_1374(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_2
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_2].push_back(this);
#endif
        image = get_internal_image(3313);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravantruck2_1374(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck2_1374(x, y);
}
class CaravanPlatform14_1375 : public Backdrop
{
public:
    CaravanPlatform14_1375(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Platform 14", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_PLATFORM_14
        manager.frame->back_instances[BACK_ID_CARAVAN_PLATFORM_14].push_back(this);
#endif
        image = get_internal_image(3297);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_caravanplatform14_1375(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanPlatform14_1375(x, y);
}
class RMSoilEdgeRight_1376 : public Backdrop
{
public:
    RMSoilEdgeRight_1376(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilEdgeRight", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILEDGERIGHT
        manager.frame->back_instances[BACK_ID_RM_SOILEDGERIGHT].push_back(this);
#endif
        image = get_internal_image(2460);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoiledgeright_1376(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilEdgeRight_1376(x, y);
}
class RMMineTrack1_1377 : public Backdrop
{
public:
    RMMineTrack1_1377(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_1
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_1].push_back(this);
#endif
        image = get_internal_image(2144);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack1_1377(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack1_1377(x, y);
}
class RMMineTrack2_1378 : public Backdrop
{
public:
    RMMineTrack2_1378(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_2
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_2].push_back(this);
#endif
        image = get_internal_image(2150);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack2_1378(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack2_1378(x, y);
}
class RMMineTrack4_1379 : public Backdrop
{
public:
    RMMineTrack4_1379(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_4
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_4].push_back(this);
#endif
        image = get_internal_image(2219);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack4_1379(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack4_1379(x, y);
}
class RMMineTrack7_1380 : public Backdrop
{
public:
    RMMineTrack7_1380(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 7", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_7
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_7].push_back(this);
#endif
        image = get_internal_image(2167);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack7_1380(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack7_1380(x, y);
}
class RMMineTrack5_1381 : public Backdrop
{
public:
    RMMineTrack5_1381(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_5
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_5].push_back(this);
#endif
        image = get_internal_image(2246);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack5_1381(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack5_1381(x, y);
}
class RMMineTrack9_1382 : public Backdrop
{
public:
    RMMineTrack9_1382(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 9", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_9
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_9].push_back(this);
#endif
        image = get_internal_image(2331);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack9_1382(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack9_1382(x, y);
}
class RMMineTrack12_1383 : public Backdrop
{
public:
    RMMineTrack12_1383(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 12", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_12
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_12].push_back(this);
#endif
        image = get_internal_image(9403);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack12_1383(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack12_1383(x, y);
}
class RMMineTrack6_1384 : public Backdrop
{
public:
    RMMineTrack6_1384(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_6
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_6].push_back(this);
#endif
        image = get_internal_image(2324);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack6_1384(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack6_1384(x, y);
}
class RMMineTrack10_1385 : public Backdrop
{
public:
    RMMineTrack10_1385(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 10", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_10
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_10].push_back(this);
#endif
        image = get_internal_image(2328);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack10_1385(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack10_1385(x, y);
}
class RMMineTrack11_1386 : public Backdrop
{
public:
    RMMineTrack11_1386(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 11", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_11
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_11].push_back(this);
#endif
        image = get_internal_image(2327);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack11_1386(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack11_1386(x, y);
}
class SwitchWallBase_1387 : public Backdrop
{
public:
    SwitchWallBase_1387(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(2138);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1387(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1387(x, y);
}
class SwitchWallBase2_1388 : public Backdrop
{
public:
    SwitchWallBase2_1388(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE_2
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE_2].push_back(this);
#endif
        image = get_internal_image(9421);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase2_1388(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase2_1388(x, y);
}
class RMSoilEdgeLeft_1389 : public Backdrop
{
public:
    RMSoilEdgeLeft_1389(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_SoilEdgeLeft", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_SOILEDGELEFT
        manager.frame->back_instances[BACK_ID_RM_SOILEDGELEFT].push_back(this);
#endif
        image = get_internal_image(2459);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmsoiledgeleft_1389(int x, int y)
{
    return new (Backdrop::pool.create()) RMSoilEdgeLeft_1389(x, y);
}
class RMBrickArch_1390 : public Backdrop
{
public:
    RMBrickArch_1390(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_BrickArch", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_BRICKARCH
        manager.frame->back_instances[BACK_ID_RM_BRICKARCH].push_back(this);
#endif
        image = get_internal_image(7915);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmbrickarch_1390(int x, int y)
{
    return new (Backdrop::pool.create()) RMBrickArch_1390(x, y);
}
class RMMineTrack13_1391 : public Backdrop
{
public:
    RMMineTrack13_1391(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_MineTrack 13", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_MINETRACK_13
        manager.frame->back_instances[BACK_ID_RM_MINETRACK_13].push_back(this);
#endif
        image = get_internal_image(2329);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmminetrack13_1391(int x, int y)
{
    return new (Backdrop::pool.create()) RMMineTrack13_1391(x, y);
}
class RMAlternatePathBack_1392 : public Backdrop
{
public:
    RMAlternatePathBack_1392(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_AlternatePathBack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_ALTERNATEPATHBACK
        manager.frame->back_instances[BACK_ID_RM_ALTERNATEPATHBACK].push_back(this);
#endif
        image = get_internal_image(521);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rmalternatepathback_1392(int x, int y)
{
    return new (Backdrop::pool.create()) RMAlternatePathBack_1392(x, y);
}
class Brick30_1393 : public Backdrop
{
public:
    Brick30_1393(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Brick 30", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BRICK_30
        manager.frame->back_instances[BACK_ID_BRICK_30].push_back(this);
#endif
        image = get_internal_image(7200);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_brick30_1393(int x, int y)
{
    return new (Backdrop::pool.create()) Brick30_1393(x, y);
}
class CaravanDoor_1394 : public Backdrop
{
public:
    CaravanDoor_1394(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Door", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_DOOR
        manager.frame->back_instances[BACK_ID_CARAVAN_DOOR].push_back(this);
#endif
        image = get_internal_image(16588);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravandoor_1394(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanDoor_1394(x, y);
}
static Image* images_rmalternatepath2_1395_0_0[1];
static Direction direction_rmalternatepath2_1395_0_0 = {0, 0, 0, 0, 1, images_rmalternatepath2_1395_0_0, 1};
static Animation anim_rmalternatepath2_1395_0 = {&direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, NULL, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0, &direction_rmalternatepath2_1395_0_0};
static Animation * anim_array_rmalternatepath2_1395[1] = {&anim_rmalternatepath2_1395_0};
static Animations anim_rmalternatepath2_1395 = {1, &anim_array_rmalternatepath2_1395[0]};
static bool anim_rmalternatepath2_1395_initialized;
class RMAlternatePath2_1395 : public Active
{
public:
    RMAlternatePath2_1395(int x, int y) : Active(x, y, RMAlternatePath2_1395_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("RM_AlternatePath 2", 18);
#endif
        this->animations = &anim_rmalternatepath2_1395;
        if (!anim_rmalternatepath2_1395_initialized) {
            anim_rmalternatepath2_1395_initialized = true;
            images_rmalternatepath2_1395_0_0[0] = get_internal_image(2826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_rmalternatepath2_1395(int x, int y)
{
    return new (Active::pool.create()) RMAlternatePath2_1395(x, y);
}
static Image* images_objectjumppad_1396_0_0[1];
static Direction direction_objectjumppad_1396_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_1396_0_0, 1};
static Image* images_objectjumppad_1396_0_1[4];
static Direction direction_objectjumppad_1396_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_1396_0_1, 4};
static Image* images_objectjumppad_1396_0_2[1];
static Direction direction_objectjumppad_1396_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_1396_0_2, 1};
static Animation anim_objectjumppad_1396_0 = {&direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_1, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, &direction_objectjumppad_1396_0_2, NULL, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0, &direction_objectjumppad_1396_0_0};
static Image* images_objectjumppad_1396_7_0[1];
static Direction direction_objectjumppad_1396_7_0 = {0, 25, 25, 0, -1, images_objectjumppad_1396_7_0, 1};
static Image* images_objectjumppad_1396_7_1[4];
static Direction direction_objectjumppad_1396_7_1 = {1, 25, 25, 0, -1, images_objectjumppad_1396_7_1, 4};
static Image* images_objectjumppad_1396_7_2[1];
static Direction direction_objectjumppad_1396_7_2 = {2, 25, 25, 0, -1, images_objectjumppad_1396_7_2, 1};
static Animation anim_objectjumppad_1396_7 = {&direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_1, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, &direction_objectjumppad_1396_7_2, NULL, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0, &direction_objectjumppad_1396_7_0};
static Animation * anim_array_objectjumppad_1396[8] = {&anim_objectjumppad_1396_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectjumppad_1396_7};
static Animations anim_objectjumppad_1396 = {8, &anim_array_objectjumppad_1396[0]};
static bool anim_objectjumppad_1396_initialized;
class ObjectJumppad_1396 : public Active
{
public:
    ObjectJumppad_1396(int x, int y) : Active(x, y, ObjectJumppad_1396_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_1396;
        if (!anim_objectjumppad_1396_initialized) {
            anim_objectjumppad_1396_initialized = true;
            images_objectjumppad_1396_0_0[0] = get_internal_image(4914);
            images_objectjumppad_1396_0_1[0] = get_internal_image(4924);
            images_objectjumppad_1396_0_1[1] = get_internal_image(4931);
            images_objectjumppad_1396_0_1[2] = get_internal_image(4935);
            images_objectjumppad_1396_0_1[3] = get_internal_image(4937);
            images_objectjumppad_1396_0_2[0] = get_internal_image(4914);
            images_objectjumppad_1396_7_0[0] = get_internal_image(4939);
            images_objectjumppad_1396_7_1[0] = get_internal_image(4938);
            images_objectjumppad_1396_7_1[1] = get_internal_image(4940);
            images_objectjumppad_1396_7_1[2] = get_internal_image(4943);
            images_objectjumppad_1396_7_1[3] = get_internal_image(4945);
            images_objectjumppad_1396_7_2[0] = get_internal_image(4939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_1396(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_1396(x, y);
}
static Image* images_gimmickhangingswitch_1397_0_0[1];
static Direction direction_gimmickhangingswitch_1397_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingswitch_1397_0_0, 1};
static Animation anim_gimmickhangingswitch_1397_0 = {&direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, NULL, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0, &direction_gimmickhangingswitch_1397_0_0};
static Animation * anim_array_gimmickhangingswitch_1397[1] = {&anim_gimmickhangingswitch_1397_0};
static Animations anim_gimmickhangingswitch_1397 = {1, &anim_array_gimmickhangingswitch_1397[0]};
static bool anim_gimmickhangingswitch_1397_initialized;
class GimmickHangingSwitch_1397 : public Active
{
public:
    GimmickHangingSwitch_1397(int x, int y) : Active(x, y, GimmickHangingSwitch_1397_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingSwitch", 21);
#endif
        this->animations = &anim_gimmickhangingswitch_1397;
        if (!anim_gimmickhangingswitch_1397_initialized) {
            anim_gimmickhangingswitch_1397_initialized = true;
            images_gimmickhangingswitch_1397_0_0[0] = get_internal_image(12881);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingswitch_1397(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingSwitch_1397(x, y);
}
static Image* images_breakablecolumn2_1398_0_0[1];
static Direction direction_breakablecolumn2_1398_0_0 = {0, 50, 50, 0, 1, images_breakablecolumn2_1398_0_0, 1};
static Animation anim_breakablecolumn2_1398_0 = {&direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, NULL, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0, &direction_breakablecolumn2_1398_0_0};
static Animation * anim_array_breakablecolumn2_1398[1] = {&anim_breakablecolumn2_1398_0};
static Animations anim_breakablecolumn2_1398 = {1, &anim_array_breakablecolumn2_1398[0]};
static bool anim_breakablecolumn2_1398_initialized;
class BreakableColumn2_1398 : public Active
{
public:
    BreakableColumn2_1398(int x, int y) : Active(x, y, BreakableColumn2_1398_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableColumn2", 16);
#endif
        this->animations = &anim_breakablecolumn2_1398;
        if (!anim_breakablecolumn2_1398_initialized) {
            anim_breakablecolumn2_1398_initialized = true;
            images_breakablecolumn2_1398_0_0[0] = get_internal_image(7948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablecolumn2_1398(int x, int y)
{
    return new (Active::pool.create()) BreakableColumn2_1398(x, y);
}
static Image* images_breakablecolumn1_1399_0_0[1];
static Direction direction_breakablecolumn1_1399_0_0 = {0, 50, 50, 0, 1, images_breakablecolumn1_1399_0_0, 1};
static Animation anim_breakablecolumn1_1399_0 = {&direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, NULL, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0, &direction_breakablecolumn1_1399_0_0};
static Animation * anim_array_breakablecolumn1_1399[1] = {&anim_breakablecolumn1_1399_0};
static Animations anim_breakablecolumn1_1399 = {1, &anim_array_breakablecolumn1_1399[0]};
static bool anim_breakablecolumn1_1399_initialized;
class BreakableColumn1_1399 : public Active
{
public:
    BreakableColumn1_1399(int x, int y) : Active(x, y, BreakableColumn1_1399_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableColumn1", 16);
#endif
        this->animations = &anim_breakablecolumn1_1399;
        if (!anim_breakablecolumn1_1399_initialized) {
            anim_breakablecolumn1_1399_initialized = true;
            images_breakablecolumn1_1399_0_0[0] = get_internal_image(8101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablecolumn1_1399(int x, int y)
{
    return new (Active::pool.create()) BreakableColumn1_1399(x, y);
}
static Image* images_breakablerelicwall_1400_0_0[1];
static Direction direction_breakablerelicwall_1400_0_0 = {0, 50, 50, 0, 1, images_breakablerelicwall_1400_0_0, 1};
static Animation anim_breakablerelicwall_1400_0 = {&direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, NULL, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0, &direction_breakablerelicwall_1400_0_0};
static Animation * anim_array_breakablerelicwall_1400[1] = {&anim_breakablerelicwall_1400_0};
static Animations anim_breakablerelicwall_1400 = {1, &anim_array_breakablerelicwall_1400[0]};
static bool anim_breakablerelicwall_1400_initialized;
class BreakableRelicWall_1400 : public Active
{
public:
    BreakableRelicWall_1400(int x, int y) : Active(x, y, BreakableRelicWall_1400_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRelicWall", 18);
#endif
        this->animations = &anim_breakablerelicwall_1400;
        if (!anim_breakablerelicwall_1400_initialized) {
            anim_breakablerelicwall_1400_initialized = true;
            images_breakablerelicwall_1400_0_0[0] = get_internal_image(8067);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_breakablerelicwall_1400(int x, int y)
{
    return new (Active::pool.create()) BreakableRelicWall_1400(x, y);
}
static Image* images_enemyfirespitter_1401_0_0[4];
static Direction direction_enemyfirespitter_1401_0_0 = {0, 100, 100, 0, -1, images_enemyfirespitter_1401_0_0, 4};
static Image* images_enemyfirespitter_1401_0_16[4];
static Direction direction_enemyfirespitter_1401_0_16 = {16, 100, 100, 0, -1, images_enemyfirespitter_1401_0_16, 4};
static Animation anim_enemyfirespitter_1401_0 = {&direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, NULL, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, &direction_enemyfirespitter_1401_0_16, NULL, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0, &direction_enemyfirespitter_1401_0_0};
static Image* images_enemyfirespitter_1401_7_0[4];
static Direction direction_enemyfirespitter_1401_7_0 = {0, 100, 100, 0, -1, images_enemyfirespitter_1401_7_0, 4};
static Image* images_enemyfirespitter_1401_7_16[4];
static Direction direction_enemyfirespitter_1401_7_16 = {16, 100, 100, 0, -1, images_enemyfirespitter_1401_7_16, 4};
static Animation anim_enemyfirespitter_1401_7 = {&direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, NULL, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, &direction_enemyfirespitter_1401_7_16, NULL, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0, &direction_enemyfirespitter_1401_7_0};
static Image* images_enemyfirespitter_1401_8_0[1];
static Direction direction_enemyfirespitter_1401_8_0 = {0, 50, 50, 0, -1, images_enemyfirespitter_1401_8_0, 1};
static Image* images_enemyfirespitter_1401_8_16[1];
static Direction direction_enemyfirespitter_1401_8_16 = {16, 50, 50, 0, -1, images_enemyfirespitter_1401_8_16, 1};
static Animation anim_enemyfirespitter_1401_8 = {&direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, NULL, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, &direction_enemyfirespitter_1401_8_16, NULL, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0, &direction_enemyfirespitter_1401_8_0};
static Image* images_enemyfirespitter_1401_10_0[10];
static Direction direction_enemyfirespitter_1401_10_0 = {0, 35, 35, 0, 1, images_enemyfirespitter_1401_10_0, 10};
static Image* images_enemyfirespitter_1401_10_16[10];
static Direction direction_enemyfirespitter_1401_10_16 = {16, 35, 35, 0, 1, images_enemyfirespitter_1401_10_16, 10};
static Animation anim_enemyfirespitter_1401_10 = {&direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, NULL, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, &direction_enemyfirespitter_1401_10_16, NULL, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0, &direction_enemyfirespitter_1401_10_0};
static Animation * anim_array_enemyfirespitter_1401[11] = {&anim_enemyfirespitter_1401_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfirespitter_1401_7, &anim_enemyfirespitter_1401_8, NULL, &anim_enemyfirespitter_1401_10};
static Animations anim_enemyfirespitter_1401 = {11, &anim_array_enemyfirespitter_1401[0]};
static bool anim_enemyfirespitter_1401_initialized;
class EnemyFireSpitter_1401 : public Active
{
public:
    EnemyFireSpitter_1401(int x, int y) : Active(x, y, EnemyFireSpitter_1401_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_FireSpitter", 17);
#endif
        this->animations = &anim_enemyfirespitter_1401;
        if (!anim_enemyfirespitter_1401_initialized) {
            anim_enemyfirespitter_1401_initialized = true;
            images_enemyfirespitter_1401_0_0[0] = get_internal_image(13100);
            images_enemyfirespitter_1401_0_0[1] = get_internal_image(13099);
            images_enemyfirespitter_1401_0_0[2] = get_internal_image(13101);
            images_enemyfirespitter_1401_0_0[3] = get_internal_image(13102);
            images_enemyfirespitter_1401_0_16[0] = get_internal_image(13106);
            images_enemyfirespitter_1401_0_16[1] = get_internal_image(13112);
            images_enemyfirespitter_1401_0_16[2] = get_internal_image(13117);
            images_enemyfirespitter_1401_0_16[3] = get_internal_image(13118);
            images_enemyfirespitter_1401_7_0[0] = get_internal_image(13100);
            images_enemyfirespitter_1401_7_0[1] = get_internal_image(13099);
            images_enemyfirespitter_1401_7_0[2] = get_internal_image(13114);
            images_enemyfirespitter_1401_7_0[3] = get_internal_image(13115);
            images_enemyfirespitter_1401_7_16[0] = get_internal_image(13106);
            images_enemyfirespitter_1401_7_16[1] = get_internal_image(13112);
            images_enemyfirespitter_1401_7_16[2] = get_internal_image(13113);
            images_enemyfirespitter_1401_7_16[3] = get_internal_image(13116);
            images_enemyfirespitter_1401_8_0[0] = get_internal_image(13111);
            images_enemyfirespitter_1401_8_16[0] = get_internal_image(13110);
            images_enemyfirespitter_1401_10_0[0] = get_internal_image(13106);
            images_enemyfirespitter_1401_10_0[1] = get_internal_image(13106);
            images_enemyfirespitter_1401_10_0[2] = get_internal_image(13107);
            images_enemyfirespitter_1401_10_0[3] = get_internal_image(13107);
            images_enemyfirespitter_1401_10_0[4] = get_internal_image(13108);
            images_enemyfirespitter_1401_10_0[5] = get_internal_image(13108);
            images_enemyfirespitter_1401_10_0[6] = get_internal_image(13109);
            images_enemyfirespitter_1401_10_0[7] = get_internal_image(13109);
            images_enemyfirespitter_1401_10_0[8] = get_internal_image(13100);
            images_enemyfirespitter_1401_10_0[9] = get_internal_image(13100);
            images_enemyfirespitter_1401_10_16[0] = get_internal_image(13100);
            images_enemyfirespitter_1401_10_16[1] = get_internal_image(13100);
            images_enemyfirespitter_1401_10_16[2] = get_internal_image(13103);
            images_enemyfirespitter_1401_10_16[3] = get_internal_image(13103);
            images_enemyfirespitter_1401_10_16[4] = get_internal_image(13104);
            images_enemyfirespitter_1401_10_16[5] = get_internal_image(13104);
            images_enemyfirespitter_1401_10_16[6] = get_internal_image(13105);
            images_enemyfirespitter_1401_10_16[7] = get_internal_image(13105);
            images_enemyfirespitter_1401_10_16[8] = get_internal_image(13106);
            images_enemyfirespitter_1401_10_16[9] = get_internal_image(13106);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1);
    }
};
FrameObject * create_enemyfirespitter_1401(int x, int y)
{
    return new (Active::pool.create()) EnemyFireSpitter_1401(x, y);
}
static Image* images_caravanwheel_1402_0_0[1];
static Direction direction_caravanwheel_1402_0_0 = {0, 50, 50, 0, 1, images_caravanwheel_1402_0_0, 1};
static Animation anim_caravanwheel_1402_0 = {&direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, NULL, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0, &direction_caravanwheel_1402_0_0};
static Animation * anim_array_caravanwheel_1402[1] = {&anim_caravanwheel_1402_0};
static Animations anim_caravanwheel_1402 = {1, &anim_array_caravanwheel_1402[0]};
static bool anim_caravanwheel_1402_initialized;
class CaravanWheel_1402 : public Active
{
public:
    CaravanWheel_1402(int x, int y) : Active(x, y, CaravanWheel_1402_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Caravan_Wheel", 13);
#endif
        this->animations = &anim_caravanwheel_1402;
        if (!anim_caravanwheel_1402_initialized) {
            anim_caravanwheel_1402_initialized = true;
            images_caravanwheel_1402_0_0[0] = get_internal_image(2508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_caravanwheel_1402(int x, int y)
{
    return new (Active::pool.create()) CaravanWheel_1402(x, y);
}
static Image* images_levelfloatingplatform2_1403_0_0[1];
static Direction direction_levelfloatingplatform2_1403_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform2_1403_0_0, 1};
static Animation anim_levelfloatingplatform2_1403_0 = {&direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, NULL, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0, &direction_levelfloatingplatform2_1403_0_0};
static Animation * anim_array_levelfloatingplatform2_1403[1] = {&anim_levelfloatingplatform2_1403_0};
static Animations anim_levelfloatingplatform2_1403 = {1, &anim_array_levelfloatingplatform2_1403[0]};
static bool anim_levelfloatingplatform2_1403_initialized;
class LevelFloatingPlatform2_1403 : public Active
{
public:
    LevelFloatingPlatform2_1403(int x, int y) : Active(x, y, LevelFloatingPlatform2_1403_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_levelfloatingplatform2_1403;
        if (!anim_levelfloatingplatform2_1403_initialized) {
            anim_levelfloatingplatform2_1403_initialized = true;
            images_levelfloatingplatform2_1403_0_0[0] = get_internal_image(4779);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform2_1403(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform2_1403(x, y);
}
static Image* images_bossclawhitbox_1404_0_0[1];
static Direction direction_bossclawhitbox_1404_0_0 = {0, 20, 20, 0, -1, images_bossclawhitbox_1404_0_0, 1};
static Animation anim_bossclawhitbox_1404_0 = {&direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, NULL, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0, &direction_bossclawhitbox_1404_0_0};
static Animation * anim_array_bossclawhitbox_1404[1] = {&anim_bossclawhitbox_1404_0};
static Animations anim_bossclawhitbox_1404 = {1, &anim_array_bossclawhitbox_1404[0]};
static bool anim_bossclawhitbox_1404_initialized;
class BossClawHitbox_1404 : public Active
{
public:
    BossClawHitbox_1404(int x, int y) : Active(x, y, BossClawHitbox_1404_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_ClawHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossclawhitbox_1404;
        if (!anim_bossclawhitbox_1404_initialized) {
            anim_bossclawhitbox_1404_initialized = true;
            images_bossclawhitbox_1404_0_0[0] = get_internal_image(1206);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 18);
    }
};
FrameObject * create_bossclawhitbox_1404(int x, int y)
{
    return new (Active::pool.create()) BossClawHitbox_1404(x, y);
}
static Image* images_bossclaw_1405_0_0[1];
static Direction direction_bossclaw_1405_0_0 = {0, 50, 50, 0, 1, images_bossclaw_1405_0_0, 1};
static Image* images_bossclaw_1405_0_1[1];
static Direction direction_bossclaw_1405_0_1 = {1, 50, 50, 0, 1, images_bossclaw_1405_0_1, 1};
static Image* images_bossclaw_1405_0_2[1];
static Direction direction_bossclaw_1405_0_2 = {2, 50, 50, 0, 1, images_bossclaw_1405_0_2, 1};
static Image* images_bossclaw_1405_0_8[1];
static Direction direction_bossclaw_1405_0_8 = {8, 50, 50, 0, 1, images_bossclaw_1405_0_8, 1};
static Image* images_bossclaw_1405_0_16[1];
static Direction direction_bossclaw_1405_0_16 = {16, 50, 50, 0, 1, images_bossclaw_1405_0_16, 1};
static Image* images_bossclaw_1405_0_17[2];
static Direction direction_bossclaw_1405_0_17 = {17, 50, 50, 0, -1, images_bossclaw_1405_0_17, 2};
static Animation anim_bossclaw_1405_0 = {&direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_1, &direction_bossclaw_1405_0_2, &direction_bossclaw_1405_0_2, &direction_bossclaw_1405_0_2, NULL, &direction_bossclaw_1405_0_8, &direction_bossclaw_1405_0_8, &direction_bossclaw_1405_0_8, &direction_bossclaw_1405_0_8, &direction_bossclaw_1405_0_8, &direction_bossclaw_1405_0_8, NULL, &direction_bossclaw_1405_0_16, &direction_bossclaw_1405_0_16, &direction_bossclaw_1405_0_16, &direction_bossclaw_1405_0_16, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_17, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0, &direction_bossclaw_1405_0_0};
static Image* images_bossclaw_1405_7_16[2];
static Direction direction_bossclaw_1405_7_16 = {16, 50, 50, 0, -1, images_bossclaw_1405_7_16, 2};
static Image* images_bossclaw_1405_7_17[2];
static Direction direction_bossclaw_1405_7_17 = {17, 50, 50, 0, -1, images_bossclaw_1405_7_17, 2};
static Animation anim_bossclaw_1405_7 = {&direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_16, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17, &direction_bossclaw_1405_7_17};
static Animation * anim_array_bossclaw_1405[8] = {&anim_bossclaw_1405_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossclaw_1405_7};
static Animations anim_bossclaw_1405 = {8, &anim_array_bossclaw_1405[0]};
static bool anim_bossclaw_1405_initialized;
class BossClaw_1405 : public Active
{
public:
    BossClaw_1405(int x, int y) : Active(x, y, BossClaw_1405_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Claw", 9);
#endif
        set_visible(false);
        this->animations = &anim_bossclaw_1405;
        if (!anim_bossclaw_1405_initialized) {
            anim_bossclaw_1405_initialized = true;
            images_bossclaw_1405_0_0[0] = get_internal_image(13123);
            images_bossclaw_1405_0_1[0] = get_internal_image(13124);
            images_bossclaw_1405_0_2[0] = get_internal_image(13125);
            images_bossclaw_1405_0_8[0] = get_internal_image(3304);
            images_bossclaw_1405_0_16[0] = get_internal_image(3344);
            images_bossclaw_1405_0_17[0] = get_internal_image(3349);
            images_bossclaw_1405_0_17[1] = get_internal_image(3355);
            images_bossclaw_1405_7_16[0] = get_internal_image(3344);
            images_bossclaw_1405_7_16[1] = get_internal_image(1245);
            images_bossclaw_1405_7_17[0] = get_internal_image(3349);
            images_bossclaw_1405_7_17[1] = get_internal_image(3112);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(8, 10);
        alterables->values.set(9, 20);
    }
};
FrameObject * create_bossclaw_1405(int x, int y)
{
    return new (Active::pool.create()) BossClaw_1405(x, y);
}
static Image* images_shrine3_1406_0_0[1];
static Direction direction_shrine3_1406_0_0 = {0, 50, 50, 0, 1, images_shrine3_1406_0_0, 1};
static Image* images_shrine3_1406_0_8[1];
static Direction direction_shrine3_1406_0_8 = {8, 50, 50, 0, -1, images_shrine3_1406_0_8, 1};
static Animation anim_shrine3_1406_0 = {&direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, NULL, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, &direction_shrine3_1406_0_8, NULL, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0, &direction_shrine3_1406_0_0};
static Animation * anim_array_shrine3_1406[1] = {&anim_shrine3_1406_0};
static Animations anim_shrine3_1406 = {1, &anim_array_shrine3_1406[0]};
static bool anim_shrine3_1406_initialized;
class Shrine3_1406 : public Active
{
public:
    Shrine3_1406(int x, int y) : Active(x, y, Shrine3_1406_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Shrine 3", 8);
#endif
        this->animations = &anim_shrine3_1406;
        if (!anim_shrine3_1406_initialized) {
            anim_shrine3_1406_initialized = true;
            images_shrine3_1406_0_0[0] = get_internal_image(13121);
            images_shrine3_1406_0_8[0] = get_internal_image(3335);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 9999);
    }
};
FrameObject * create_shrine3_1406(int x, int y)
{
    return new (Active::pool.create()) Shrine3_1406(x, y);
}
static Image* images_shrine2_1407_0_0[1];
static Direction direction_shrine2_1407_0_0 = {0, 50, 50, 0, 1, images_shrine2_1407_0_0, 1};
static Animation anim_shrine2_1407_0 = {&direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, NULL, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0, &direction_shrine2_1407_0_0};
static Animation * anim_array_shrine2_1407[1] = {&anim_shrine2_1407_0};
static Animations anim_shrine2_1407 = {1, &anim_array_shrine2_1407[0]};
static bool anim_shrine2_1407_initialized;
class Shrine2_1407 : public Active
{
public:
    Shrine2_1407(int x, int y) : Active(x, y, Shrine2_1407_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shrine 2", 8);
#endif
        this->animations = &anim_shrine2_1407;
        if (!anim_shrine2_1407_initialized) {
            anim_shrine2_1407_initialized = true;
            images_shrine2_1407_0_0[0] = get_internal_image(154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shrine2_1407(int x, int y)
{
    return new (Active::pool.create()) Shrine2_1407(x, y);
}
