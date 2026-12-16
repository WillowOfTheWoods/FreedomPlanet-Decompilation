#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelBackdrop12_506 : public Backdrop
{
public:
    LevelBackdrop12_506(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 12", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_12
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(2592);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop12_506(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop12_506(x, y);
}
class LevelBackdrop9_507 : public Backdrop
{
public:
    LevelBackdrop9_507(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 9", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_9
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(12435);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop9_507(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop9_507(x, y);
}
class LevelBackdrop11_508 : public Backdrop
{
public:
    LevelBackdrop11_508(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 11", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_11
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_11].push_back(this);
#endif
        image = get_internal_image(2594);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop11_508(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop11_508(x, y);
}
class LevelBackdrop10_509 : public Backdrop
{
public:
    LevelBackdrop10_509(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 10", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_10
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(11657);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop10_509(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop10_509(x, y);
}
class Backdrop5_510 : public Backdrop
{
public:
    Backdrop5_510(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_5
        manager.frame->back_instances[BACK_ID_BACKDROP_5].push_back(this);
#endif
        image = get_internal_image(10611);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop5_510(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop5_510(x, y);
}
class LevelBackdrop7_511 : public Backdrop
{
public:
    LevelBackdrop7_511(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 7", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_7
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(10695);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop7_511(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop7_511(x, y);
}
class LevelBackdrop8_512 : public Backdrop
{
public:
    LevelBackdrop8_512(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 8", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_8
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(12415);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop8_512(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop8_512(x, y);
}
class Ladder_513 : public Backdrop
{
public:
    Ladder_513(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ladder", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LADDER
        manager.frame->back_instances[BACK_ID_LADDER].push_back(this);
#endif
        image = get_internal_image(5265);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_ladder_513(int x, int y)
{
    return new (Backdrop::pool.create()) Ladder_513(x, y);
}
class CeilingOverlay_514 : public Backdrop
{
public:
    CeilingOverlay_514(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Ceiling_Overlay", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CEILING_OVERLAY
        manager.frame->back_instances[BACK_ID_CEILING_OVERLAY].push_back(this);
#endif
        image = get_internal_image(882);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_ceilingoverlay_514(int x, int y)
{
    return new (Backdrop::pool.create()) CeilingOverlay_514(x, y);
}
class EdgeOverlay_515 : public Backdrop
{
public:
    EdgeOverlay_515(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(2406);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_515(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_515(x, y);
}
class EdgeOverlay2_516 : public Backdrop
{
public:
    EdgeOverlay2_516(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_2
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_2].push_back(this);
#endif
        image = get_internal_image(2607);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay2_516(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay2_516(x, y);
}
class Trunk8_517 : public Backdrop
{
public:
    Trunk8_517(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 8", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_8
        manager.frame->back_instances[BACK_ID_TRUNK_8].push_back(this);
#endif
        image = get_internal_image(14629);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk8_517(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk8_517(x, y);
}
class Trunk10_518 : public Backdrop
{
public:
    Trunk10_518(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 10", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_10
        manager.frame->back_instances[BACK_ID_TRUNK_10].push_back(this);
#endif
        image = get_internal_image(14627);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk10_518(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk10_518(x, y);
}
class EdgeOverlay3_519 : public Backdrop
{
public:
    EdgeOverlay3_519(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_3
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(2629);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay3_519(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay3_519(x, y);
}
class DVRockSlope4_520 : public Backdrop
{
public:
    DVRockSlope4_520(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE4].push_back(this);
#endif
        image = get_internal_image(6542);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_520(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_520(x, y);
}
class DVRockSlope3_521 : public Backdrop
{
public:
    DVRockSlope3_521(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE3
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE3].push_back(this);
#endif
        image = get_internal_image(6666);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope3_521(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope3_521(x, y);
}
class TreehouseBench_522 : public Backdrop
{
public:
    TreehouseBench_522(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Bench", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_BENCH
        manager.frame->back_instances[BACK_ID_TREEHOUSE_BENCH].push_back(this);
#endif
        image = get_internal_image(4425);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousebench_522(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseBench_522(x, y);
}
class DVGrass6_523 : public Backdrop
{
public:
    DVGrass6_523(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS6
        manager.frame->back_instances[BACK_ID_DV_GRASS6].push_back(this);
#endif
        image = get_internal_image(9389);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass6_523(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass6_523(x, y);
}
class DVGrass3_524 : public Backdrop
{
public:
    DVGrass3_524(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS3
        manager.frame->back_instances[BACK_ID_DV_GRASS3].push_back(this);
#endif
        image = get_internal_image(9386);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass3_524(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass3_524(x, y);
}
class DVGrass4_525 : public Backdrop
{
public:
    DVGrass4_525(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS4
        manager.frame->back_instances[BACK_ID_DV_GRASS4].push_back(this);
#endif
        image = get_internal_image(9387);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass4_525(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass4_525(x, y);
}
class DVGrass1_526 : public Backdrop
{
public:
    DVGrass1_526(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS1
        manager.frame->back_instances[BACK_ID_DV_GRASS1].push_back(this);
#endif
        image = get_internal_image(9384);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass1_526(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass1_526(x, y);
}
class DVGrass2_527 : public Backdrop
{
public:
    DVGrass2_527(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS2
        manager.frame->back_instances[BACK_ID_DV_GRASS2].push_back(this);
#endif
        image = get_internal_image(9385);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvgrass2_527(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass2_527(x, y);
}
class DVGrass5_528 : public Backdrop
{
public:
    DVGrass5_528(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS5
        manager.frame->back_instances[BACK_ID_DV_GRASS5].push_back(this);
#endif
        image = get_internal_image(9388);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass5_528(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass5_528(x, y);
}
class LevelParallaxPiece5_529 : public SystemBox
{
public:
    LevelParallaxPiece5_529(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_529_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 184;
        image = get_internal_image(3020);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_529(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_529(x, y);
}
class LevelParallaxPiece6_530 : public SystemBox
{
public:
    LevelParallaxPiece6_530(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_530_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 136;
        height = 80;
        image = get_internal_image(7622);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_530(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_530(x, y);
}
class HouseFloor_531 : public Backdrop
{
public:
    HouseFloor_531(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(10074);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor_531(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_531(x, y);
}
class TreehouseFloor_532 : public Backdrop
{
public:
    TreehouseFloor_532(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Floor", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_TREEHOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(5130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousefloor_532(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseFloor_532(x, y);
}
class HouseCeiling_533 : public Backdrop
{
public:
    HouseCeiling_533(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Ceiling", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_CEILING
        manager.frame->back_instances[BACK_ID_HOUSE_CEILING].push_back(this);
#endif
        image = get_internal_image(14500);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_houseceiling_533(int x, int y)
{
    return new (Backdrop::pool.create()) HouseCeiling_533(x, y);
}
class TreehouseInside_534 : public Backdrop
{
public:
    TreehouseInside_534(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_Inside", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_INSIDE
        manager.frame->back_instances[BACK_ID_TREEHOUSE_INSIDE].push_back(this);
#endif
        image = get_internal_image(14498);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehouseinside_534(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseInside_534(x, y);
}
class HouseWallright_535 : public Backdrop
{
public:
    HouseWallright_535(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT].push_back(this);
#endif
        image = get_internal_image(2861);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallright_535(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallright_535(x, y);
}
class TreehouseSolidBlack_536 : public QuickBackdrop
{
public:
    TreehouseSolidBlack_536(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 56;
        height = 128;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack_536(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack_536(x, y);
}
class HouseWallleft_537 : public Backdrop
{
public:
    HouseWallleft_537(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallleft", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLLEFT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(14497);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallleft_537(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallleft_537(x, y);
}
class Backdrop12_538 : public Backdrop
{
public:
    Backdrop12_538(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(6263);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_538(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_538(x, y);
}
static Image* images_furniturewall3_539_0_0[1];
static Direction direction_furniturewall3_539_0_0 = {0, 0, 0, 0, 1, images_furniturewall3_539_0_0, 1};
static Animation anim_furniturewall3_539_0 = {&direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, NULL, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0, &direction_furniturewall3_539_0_0};
static Animation * anim_array_furniturewall3_539[1] = {&anim_furniturewall3_539_0};
static Animations anim_furniturewall3_539 = {1, &anim_array_furniturewall3_539[0]};
static bool anim_furniturewall3_539_initialized;
class FurnitureWall3_539 : public Active
{
public:
    FurnitureWall3_539(int x, int y) : Active(x, y, FurnitureWall3_539_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 3", 16);
#endif
        this->animations = &anim_furniturewall3_539;
        if (!anim_furniturewall3_539_initialized) {
            anim_furniturewall3_539_initialized = true;
            images_furniturewall3_539_0_0[0] = get_internal_image(14846);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall3_539(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall3_539(x, y);
}
static Image* images_furniturefloor9_540_0_0[1];
static Direction direction_furniturefloor9_540_0_0 = {0, 0, 0, 0, 1, images_furniturefloor9_540_0_0, 1};
static Animation anim_furniturefloor9_540_0 = {&direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, NULL, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0, &direction_furniturefloor9_540_0_0};
static Animation * anim_array_furniturefloor9_540[1] = {&anim_furniturefloor9_540_0};
static Animations anim_furniturefloor9_540 = {1, &anim_array_furniturefloor9_540[0]};
static bool anim_furniturefloor9_540_initialized;
class FurnitureFloor9_540 : public Active
{
public:
    FurnitureFloor9_540(int x, int y) : Active(x, y, FurnitureFloor9_540_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 9", 17);
#endif
        this->animations = &anim_furniturefloor9_540;
        if (!anim_furniturefloor9_540_initialized) {
            anim_furniturefloor9_540_initialized = true;
            images_furniturefloor9_540_0_0[0] = get_internal_image(13798);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor9_540(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor9_540(x, y);
}
static Image* images_objectchair_541_0_0[1];
static Direction direction_objectchair_541_0_0 = {0, 50, 50, 0, 1, images_objectchair_541_0_0, 1};
static Animation anim_objectchair_541_0 = {&direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, NULL, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0, &direction_objectchair_541_0_0};
static Animation * anim_array_objectchair_541[1] = {&anim_objectchair_541_0};
static Animations anim_objectchair_541 = {1, &anim_array_objectchair_541[0]};
static bool anim_objectchair_541_initialized;
class ObjectChair_541 : public Active
{
public:
    ObjectChair_541(int x, int y) : Active(x, y, ObjectChair_541_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_Chair", 12);
#endif
        this->animations = &anim_objectchair_541;
        if (!anim_objectchair_541_initialized) {
            anim_objectchair_541_initialized = true;
            images_objectchair_541_0_0[0] = get_internal_image(4425);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectchair_541(int x, int y)
{
    return new (Active::pool.create()) ObjectChair_541(x, y);
}
static Image* images_levelfloatingplatform_542_0_0[1];
static Direction direction_levelfloatingplatform_542_0_0 = {0, 50, 50, 0, 1, images_levelfloatingplatform_542_0_0, 1};
static Animation anim_levelfloatingplatform_542_0 = {&direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, NULL, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0, &direction_levelfloatingplatform_542_0_0};
static Animation * anim_array_levelfloatingplatform_542[1] = {&anim_levelfloatingplatform_542_0};
static Animations anim_levelfloatingplatform_542 = {1, &anim_array_levelfloatingplatform_542[0]};
static bool anim_levelfloatingplatform_542_initialized;
class LevelFloatingPlatform_542 : public Active
{
public:
    LevelFloatingPlatform_542(int x, int y) : Active(x, y, LevelFloatingPlatform_542_type)
    {
        // qualifiers: 15, 16, 19
#ifndef NDEBUG
        name = std::string("Level_FloatingPlatform", 22);
#endif
        this->animations = &anim_levelfloatingplatform_542;
        if (!anim_levelfloatingplatform_542_initialized) {
            anim_levelfloatingplatform_542_initialized = true;
            images_levelfloatingplatform_542_0_0[0] = get_internal_image(354);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfloatingplatform_542(int x, int y)
{
    return new (Active::pool.create()) LevelFloatingPlatform_542(x, y);
}
static Image* images_treehousedoor2_543_0_0[1];
static Direction direction_treehousedoor2_543_0_0 = {0, 50, 50, 0, 1, images_treehousedoor2_543_0_0, 1};
static Animation anim_treehousedoor2_543_0 = {&direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, NULL, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0, &direction_treehousedoor2_543_0_0};
static Animation * anim_array_treehousedoor2_543[1] = {&anim_treehousedoor2_543_0};
static Animations anim_treehousedoor2_543 = {1, &anim_array_treehousedoor2_543[0]};
static bool anim_treehousedoor2_543_initialized;
class TreehouseDoor2_543 : public Active
{
public:
    TreehouseDoor2_543(int x, int y) : Active(x, y, TreehouseDoor2_543_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door 2", 16);
#endif
        this->animations = &anim_treehousedoor2_543;
        if (!anim_treehousedoor2_543_initialized) {
            anim_treehousedoor2_543_initialized = true;
            images_treehousedoor2_543_0_0[0] = get_internal_image(12436);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor2_543(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor2_543(x, y);
}
static Image* images_treehousedoor_544_0_0[1];
static Direction direction_treehousedoor_544_0_0 = {0, 50, 50, 0, 1, images_treehousedoor_544_0_0, 1};
static Animation anim_treehousedoor_544_0 = {&direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, NULL, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0, &direction_treehousedoor_544_0_0};
static Animation * anim_array_treehousedoor_544[1] = {&anim_treehousedoor_544_0};
static Animations anim_treehousedoor_544 = {1, &anim_array_treehousedoor_544[0]};
static bool anim_treehousedoor_544_initialized;
class TreehouseDoor_544 : public Active
{
public:
    TreehouseDoor_544(int x, int y) : Active(x, y, TreehouseDoor_544_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door", 14);
#endif
        this->animations = &anim_treehousedoor_544;
        if (!anim_treehousedoor_544_initialized) {
            anim_treehousedoor_544_initialized = true;
            images_treehousedoor_544_0_0[0] = get_internal_image(12438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor_544(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor_544(x, y);
}
static Image* images_treehouseentrancetrigger_545_0_0[1];
static Direction direction_treehouseentrancetrigger_545_0_0 = {0, 50, 50, 0, 1, images_treehouseentrancetrigger_545_0_0, 1};
static Animation anim_treehouseentrancetrigger_545_0 = {&direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, NULL, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0, &direction_treehouseentrancetrigger_545_0_0};
static Animation * anim_array_treehouseentrancetrigger_545[1] = {&anim_treehouseentrancetrigger_545_0};
static Animations anim_treehouseentrancetrigger_545 = {1, &anim_array_treehouseentrancetrigger_545[0]};
static bool anim_treehouseentrancetrigger_545_initialized;
class TreehouseEntranceTrigger_545 : public Active
{
public:
    TreehouseEntranceTrigger_545(int x, int y) : Active(x, y, TreehouseEntranceTrigger_545_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Treehouse_EntranceTrigger", 25);
#endif
        set_visible(false);
        this->animations = &anim_treehouseentrancetrigger_545;
        if (!anim_treehouseentrancetrigger_545_initialized) {
            anim_treehouseentrancetrigger_545_initialized = true;
            images_treehouseentrancetrigger_545_0_0[0] = get_internal_image(11569);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehouseentrancetrigger_545(int x, int y)
{
    return new (Active::pool.create()) TreehouseEntranceTrigger_545(x, y);
}
static Image* images_paperlantern_546_0_0[4];
static Direction direction_paperlantern_546_0_0 = {0, 14, 14, 0, -1, images_paperlantern_546_0_0, 4};
static Animation anim_paperlantern_546_0 = {&direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, NULL, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0, &direction_paperlantern_546_0_0};
static Animation * anim_array_paperlantern_546[1] = {&anim_paperlantern_546_0};
static Animations anim_paperlantern_546 = {1, &anim_array_paperlantern_546[0]};
static bool anim_paperlantern_546_initialized;
class PaperLantern_546 : public Active
{
public:
    PaperLantern_546(int x, int y) : Active(x, y, PaperLantern_546_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Paper Lantern", 13);
#endif
        this->animations = &anim_paperlantern_546;
        if (!anim_paperlantern_546_initialized) {
            anim_paperlantern_546_initialized = true;
            images_paperlantern_546_0_0[0] = get_internal_image(8448);
            images_paperlantern_546_0_0[1] = get_internal_image(8601);
            images_paperlantern_546_0_0[2] = get_internal_image(8600);
            images_paperlantern_546_0_0[3] = get_internal_image(8601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_paperlantern_546(int x, int y)
{
    return new (Active::pool.create()) PaperLantern_546(x, y);
}
static Image* images_objectfuel_547_0_0[7];
static Direction direction_objectfuel_547_0_0 = {0, 14, 14, 0, -1, images_objectfuel_547_0_0, 7};
static Animation anim_objectfuel_547_0 = {&direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, NULL, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0, &direction_objectfuel_547_0_0};
static Animation * anim_array_objectfuel_547[1] = {&anim_objectfuel_547_0};
static Animations anim_objectfuel_547 = {1, &anim_array_objectfuel_547[0]};
static bool anim_objectfuel_547_initialized;
class ObjectFuel_547 : public Active
{
public:
    ObjectFuel_547(int x, int y) : Active(x, y, ObjectFuel_547_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Fuel", 11);
#endif
        this->animations = &anim_objectfuel_547;
        if (!anim_objectfuel_547_initialized) {
            anim_objectfuel_547_initialized = true;
            images_objectfuel_547_0_0[0] = get_internal_image(6100);
            images_objectfuel_547_0_0[1] = get_internal_image(6098);
            images_objectfuel_547_0_0[2] = get_internal_image(6097);
            images_objectfuel_547_0_0[3] = get_internal_image(6029);
            images_objectfuel_547_0_0[4] = get_internal_image(6080);
            images_objectfuel_547_0_0[5] = get_internal_image(6057);
            images_objectfuel_547_0_0[6] = get_internal_image(6078);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_objectfuel_547(int x, int y)
{
    return new (Active::pool.create()) ObjectFuel_547(x, y);
}
static Image* images_npclilac_548_0_0[15];
static Direction direction_npclilac_548_0_0 = {0, 14, 14, 0, -1, images_npclilac_548_0_0, 15};
static Image* images_npclilac_548_0_1[5];
static Direction direction_npclilac_548_0_1 = {1, 0, 0, 0, -1, images_npclilac_548_0_1, 5};
static Image* images_npclilac_548_0_2[5];
static Direction direction_npclilac_548_0_2 = {2, 0, 0, 0, -1, images_npclilac_548_0_2, 5};
static Animation anim_npclilac_548_0 = {&direction_npclilac_548_0_0, &direction_npclilac_548_0_1, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, &direction_npclilac_548_0_2, NULL, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0, &direction_npclilac_548_0_0};
static Animation * anim_array_npclilac_548[1] = {&anim_npclilac_548_0};
static Animations anim_npclilac_548 = {1, &anim_array_npclilac_548[0]};
static bool anim_npclilac_548_initialized;
class NPCLilac_548 : public Active
{
public:
    NPCLilac_548(int x, int y) : Active(x, y, NPCLilac_548_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Lilac", 9);
#endif
        set_visible(false);
        this->animations = &anim_npclilac_548;
        if (!anim_npclilac_548_initialized) {
            anim_npclilac_548_initialized = true;
            images_npclilac_548_0_0[0] = get_internal_image(9617);
            images_npclilac_548_0_0[1] = get_internal_image(9618);
            images_npclilac_548_0_0[2] = get_internal_image(9619);
            images_npclilac_548_0_0[3] = get_internal_image(9620);
            images_npclilac_548_0_0[4] = get_internal_image(9682);
            images_npclilac_548_0_0[5] = get_internal_image(9617);
            images_npclilac_548_0_0[6] = get_internal_image(9618);
            images_npclilac_548_0_0[7] = get_internal_image(9697);
            images_npclilac_548_0_0[8] = get_internal_image(9692);
            images_npclilac_548_0_0[9] = get_internal_image(9682);
            images_npclilac_548_0_0[10] = get_internal_image(9617);
            images_npclilac_548_0_0[11] = get_internal_image(9618);
            images_npclilac_548_0_0[12] = get_internal_image(9619);
            images_npclilac_548_0_0[13] = get_internal_image(9620);
            images_npclilac_548_0_0[14] = get_internal_image(9682);
            images_npclilac_548_0_1[0] = get_internal_image(2769);
            images_npclilac_548_0_1[1] = get_internal_image(2847);
            images_npclilac_548_0_1[2] = get_internal_image(2856);
            images_npclilac_548_0_1[3] = get_internal_image(2769);
            images_npclilac_548_0_1[4] = get_internal_image(2847);
            images_npclilac_548_0_2[0] = get_internal_image(417);
            images_npclilac_548_0_2[1] = get_internal_image(213);
            images_npclilac_548_0_2[2] = get_internal_image(511);
            images_npclilac_548_0_2[3] = get_internal_image(417);
            images_npclilac_548_0_2[4] = get_internal_image(213);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npclilac_548(int x, int y)
{
    return new (Active::pool.create()) NPCLilac_548(x, y);
}
static Image* images_objectjumppad_549_0_0[1];
static Direction direction_objectjumppad_549_0_0 = {0, 25, 25, 0, -1, images_objectjumppad_549_0_0, 1};
static Image* images_objectjumppad_549_0_1[4];
static Direction direction_objectjumppad_549_0_1 = {1, 25, 25, 0, -1, images_objectjumppad_549_0_1, 4};
static Image* images_objectjumppad_549_0_2[1];
static Direction direction_objectjumppad_549_0_2 = {2, 25, 25, 0, -1, images_objectjumppad_549_0_2, 1};
static Animation anim_objectjumppad_549_0 = {&direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_1, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, &direction_objectjumppad_549_0_2, NULL, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0, &direction_objectjumppad_549_0_0};
static Animation * anim_array_objectjumppad_549[1] = {&anim_objectjumppad_549_0};
static Animations anim_objectjumppad_549 = {1, &anim_array_objectjumppad_549[0]};
static bool anim_objectjumppad_549_initialized;
class ObjectJumppad_549 : public Active
{
public:
    ObjectJumppad_549(int x, int y) : Active(x, y, ObjectJumppad_549_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Jumppad", 14);
#endif
        this->animations = &anim_objectjumppad_549;
        if (!anim_objectjumppad_549_initialized) {
            anim_objectjumppad_549_initialized = true;
            images_objectjumppad_549_0_0[0] = get_internal_image(2366);
            images_objectjumppad_549_0_1[0] = get_internal_image(3874);
            images_objectjumppad_549_0_1[1] = get_internal_image(1767);
            images_objectjumppad_549_0_1[2] = get_internal_image(4909);
            images_objectjumppad_549_0_1[3] = get_internal_image(4908);
            images_objectjumppad_549_0_2[0] = get_internal_image(2366);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectjumppad_549(int x, int y)
{
    return new (Active::pool.create()) ObjectJumppad_549(x, y);
}
static Image* images_pushableblock1_550_0_0[1];
static Direction direction_pushableblock1_550_0_0 = {0, 100, 100, 0, 1, images_pushableblock1_550_0_0, 1};
static Animation anim_pushableblock1_550_0 = {&direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, NULL, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0, &direction_pushableblock1_550_0_0};
static Animation * anim_array_pushableblock1_550[1] = {&anim_pushableblock1_550_0};
static Animations anim_pushableblock1_550 = {1, &anim_array_pushableblock1_550[0]};
static bool anim_pushableblock1_550_initialized;
class PushableBlock1_550 : public Active
{
public:
    PushableBlock1_550(int x, int y) : Active(x, y, PushableBlock1_550_type)
    {
        // qualifiers: 14, 16, 21
#ifndef NDEBUG
        name = std::string("PushableBlock 1", 15);
#endif
        this->animations = &anim_pushableblock1_550;
        if (!anim_pushableblock1_550_initialized) {
            anim_pushableblock1_550_initialized = true;
            images_pushableblock1_550_0_0[0] = get_internal_image(8257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_pushableblock1_550(int x, int y)
{
    return new (Active::pool.create()) PushableBlock1_550(x, y);
}
static Image* images_objecttaostone_551_0_0[10];
static Direction direction_objecttaostone_551_0_0 = {0, 25, 25, 0, -1, images_objecttaostone_551_0_0, 10};
static Animation anim_objecttaostone_551_0 = {&direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, NULL, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0, &direction_objecttaostone_551_0_0};
static Animation * anim_array_objecttaostone_551[1] = {&anim_objecttaostone_551_0};
static Animations anim_objecttaostone_551 = {1, &anim_array_objecttaostone_551[0]};
static bool anim_objecttaostone_551_initialized;
class ObjectTaoStone_551 : public Active
{
public:
    ObjectTaoStone_551(int x, int y) : Active(x, y, ObjectTaoStone_551_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TaoStone", 15);
#endif
        this->animations = &anim_objecttaostone_551;
        if (!anim_objecttaostone_551_initialized) {
            anim_objecttaostone_551_initialized = true;
            images_objecttaostone_551_0_0[0] = get_internal_image(15713);
            images_objecttaostone_551_0_0[1] = get_internal_image(15718);
            images_objecttaostone_551_0_0[2] = get_internal_image(15716);
            images_objecttaostone_551_0_0[3] = get_internal_image(15751);
            images_objecttaostone_551_0_0[4] = get_internal_image(15752);
            images_objecttaostone_551_0_0[5] = get_internal_image(15711);
            images_objecttaostone_551_0_0[6] = get_internal_image(15750);
            images_objecttaostone_551_0_0[7] = get_internal_image(15753);
            images_objecttaostone_551_0_0[8] = get_internal_image(15788);
            images_objecttaostone_551_0_0[9] = get_internal_image(15756);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttaostone_551(int x, int y)
{
    return new (Active::pool.create()) ObjectTaoStone_551(x, y);
}
static Image* images_npcshellduck_552_0_0[1];
static Direction direction_npcshellduck_552_0_0 = {0, 50, 50, 0, 1, images_npcshellduck_552_0_0, 1};
static Image* images_npcshellduck_552_0_16[1];
static Direction direction_npcshellduck_552_0_16 = {16, 50, 50, 0, 1, images_npcshellduck_552_0_16, 1};
static Animation anim_npcshellduck_552_0 = {&direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, NULL, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, &direction_npcshellduck_552_0_16, NULL, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0, &direction_npcshellduck_552_0_0};
static Image* images_npcshellduck_552_1_0[10];
static Direction direction_npcshellduck_552_1_0 = {0, 30, 30, 0, -1, images_npcshellduck_552_1_0, 10};
static Image* images_npcshellduck_552_1_16[10];
static Direction direction_npcshellduck_552_1_16 = {16, 30, 30, 0, -1, images_npcshellduck_552_1_16, 10};
static Animation anim_npcshellduck_552_1 = {&direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, NULL, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, &direction_npcshellduck_552_1_16, NULL, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0, &direction_npcshellduck_552_1_0};
static Image* images_npcshellduck_552_2_0[10];
static Direction direction_npcshellduck_552_2_0 = {0, 30, 30, 0, -1, images_npcshellduck_552_2_0, 10};
static Image* images_npcshellduck_552_2_16[10];
static Direction direction_npcshellduck_552_2_16 = {16, 30, 30, 0, -1, images_npcshellduck_552_2_16, 10};
static Animation anim_npcshellduck_552_2 = {&direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, NULL, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, &direction_npcshellduck_552_2_16, NULL, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0, &direction_npcshellduck_552_2_0};
static Image* images_npcshellduck_552_5_0[27];
static Direction direction_npcshellduck_552_5_0 = {0, 0, 0, 0, -1, images_npcshellduck_552_5_0, 27};
static Image* images_npcshellduck_552_5_1[5];
static Direction direction_npcshellduck_552_5_1 = {1, 18, 18, 0, -1, images_npcshellduck_552_5_1, 5};
static Image* images_npcshellduck_552_5_2[1];
static Direction direction_npcshellduck_552_5_2 = {2, 50, 50, 0, -1, images_npcshellduck_552_5_2, 1};
static Image* images_npcshellduck_552_5_8[1];
static Direction direction_npcshellduck_552_5_8 = {8, 50, 50, 0, 1, images_npcshellduck_552_5_8, 1};
static Image* images_npcshellduck_552_5_16[27];
static Direction direction_npcshellduck_552_5_16 = {16, 0, 0, 0, -1, images_npcshellduck_552_5_16, 27};
static Image* images_npcshellduck_552_5_17[5];
static Direction direction_npcshellduck_552_5_17 = {17, 18, 18, 0, -1, images_npcshellduck_552_5_17, 5};
static Image* images_npcshellduck_552_5_18[1];
static Direction direction_npcshellduck_552_5_18 = {18, 50, 50, 0, -1, images_npcshellduck_552_5_18, 1};
static Animation anim_npcshellduck_552_5 = {&direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_1, &direction_npcshellduck_552_5_2, &direction_npcshellduck_552_5_2, &direction_npcshellduck_552_5_2, NULL, &direction_npcshellduck_552_5_8, &direction_npcshellduck_552_5_8, &direction_npcshellduck_552_5_8, &direction_npcshellduck_552_5_8, &direction_npcshellduck_552_5_8, &direction_npcshellduck_552_5_8, NULL, &direction_npcshellduck_552_5_16, &direction_npcshellduck_552_5_16, &direction_npcshellduck_552_5_16, &direction_npcshellduck_552_5_16, &direction_npcshellduck_552_5_17, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, &direction_npcshellduck_552_5_18, NULL, &direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_0, &direction_npcshellduck_552_5_0};
static Image* images_npcshellduck_552_7_0[6];
static Direction direction_npcshellduck_552_7_0 = {0, 20, 20, 5, -1, images_npcshellduck_552_7_0, 6};
static Image* images_npcshellduck_552_7_16[6];
static Direction direction_npcshellduck_552_7_16 = {16, 20, 20, 5, -1, images_npcshellduck_552_7_16, 6};
static Animation anim_npcshellduck_552_7 = {&direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, NULL, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, &direction_npcshellduck_552_7_16, NULL, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0, &direction_npcshellduck_552_7_0};
static Image* images_npcshellduck_552_9_0[4];
static Direction direction_npcshellduck_552_9_0 = {0, 9, 9, 0, -1, images_npcshellduck_552_9_0, 4};
static Animation anim_npcshellduck_552_9 = {&direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, NULL, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0, &direction_npcshellduck_552_9_0};
static Image* images_npcshellduck_552_10_0[1];
static Direction direction_npcshellduck_552_10_0 = {0, 50, 50, 0, -1, images_npcshellduck_552_10_0, 1};
static Image* images_npcshellduck_552_10_16[1];
static Direction direction_npcshellduck_552_10_16 = {16, 50, 50, 0, -1, images_npcshellduck_552_10_16, 1};
static Animation anim_npcshellduck_552_10 = {&direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, NULL, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, &direction_npcshellduck_552_10_16, NULL, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0, &direction_npcshellduck_552_10_0};
static Animation * anim_array_npcshellduck_552[11] = {&anim_npcshellduck_552_0, &anim_npcshellduck_552_1, &anim_npcshellduck_552_2, NULL, NULL, &anim_npcshellduck_552_5, NULL, &anim_npcshellduck_552_7, NULL, &anim_npcshellduck_552_9, &anim_npcshellduck_552_10};
static Animations anim_npcshellduck_552 = {11, &anim_array_npcshellduck_552[0]};
static bool anim_npcshellduck_552_initialized;
class NPCShellduck_552 : public Active
{
public:
    NPCShellduck_552(int x, int y) : Active(x, y, NPCShellduck_552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Shellduck", 13);
#endif
        this->animations = &anim_npcshellduck_552;
        if (!anim_npcshellduck_552_initialized) {
            anim_npcshellduck_552_initialized = true;
            images_npcshellduck_552_0_0[0] = get_internal_image(15619);
            images_npcshellduck_552_0_16[0] = get_internal_image(15625);
            images_npcshellduck_552_1_0[0] = get_internal_image(11868);
            images_npcshellduck_552_1_0[1] = get_internal_image(11838);
            images_npcshellduck_552_1_0[2] = get_internal_image(11822);
            images_npcshellduck_552_1_0[3] = get_internal_image(11840);
            images_npcshellduck_552_1_0[4] = get_internal_image(11841);
            images_npcshellduck_552_1_0[5] = get_internal_image(11842);
            images_npcshellduck_552_1_0[6] = get_internal_image(11843);
            images_npcshellduck_552_1_0[7] = get_internal_image(11839);
            images_npcshellduck_552_1_0[8] = get_internal_image(11853);
            images_npcshellduck_552_1_0[9] = get_internal_image(11867);
            images_npcshellduck_552_1_16[0] = get_internal_image(196);
            images_npcshellduck_552_1_16[1] = get_internal_image(2547);
            images_npcshellduck_552_1_16[2] = get_internal_image(2586);
            images_npcshellduck_552_1_16[3] = get_internal_image(2587);
            images_npcshellduck_552_1_16[4] = get_internal_image(7209);
            images_npcshellduck_552_1_16[5] = get_internal_image(7295);
            images_npcshellduck_552_1_16[6] = get_internal_image(7296);
            images_npcshellduck_552_1_16[7] = get_internal_image(7716);
            images_npcshellduck_552_1_16[8] = get_internal_image(7719);
            images_npcshellduck_552_1_16[9] = get_internal_image(7720);
            images_npcshellduck_552_2_0[0] = get_internal_image(11868);
            images_npcshellduck_552_2_0[1] = get_internal_image(11838);
            images_npcshellduck_552_2_0[2] = get_internal_image(11822);
            images_npcshellduck_552_2_0[3] = get_internal_image(11840);
            images_npcshellduck_552_2_0[4] = get_internal_image(11841);
            images_npcshellduck_552_2_0[5] = get_internal_image(11842);
            images_npcshellduck_552_2_0[6] = get_internal_image(11843);
            images_npcshellduck_552_2_0[7] = get_internal_image(11839);
            images_npcshellduck_552_2_0[8] = get_internal_image(11853);
            images_npcshellduck_552_2_0[9] = get_internal_image(11867);
            images_npcshellduck_552_2_16[0] = get_internal_image(196);
            images_npcshellduck_552_2_16[1] = get_internal_image(2547);
            images_npcshellduck_552_2_16[2] = get_internal_image(2586);
            images_npcshellduck_552_2_16[3] = get_internal_image(2587);
            images_npcshellduck_552_2_16[4] = get_internal_image(7209);
            images_npcshellduck_552_2_16[5] = get_internal_image(7295);
            images_npcshellduck_552_2_16[6] = get_internal_image(7296);
            images_npcshellduck_552_2_16[7] = get_internal_image(7716);
            images_npcshellduck_552_2_16[8] = get_internal_image(7719);
            images_npcshellduck_552_2_16[9] = get_internal_image(7720);
            images_npcshellduck_552_5_0[0] = get_internal_image(15619);
            images_npcshellduck_552_5_0[1] = get_internal_image(14838);
            images_npcshellduck_552_5_0[2] = get_internal_image(15642);
            images_npcshellduck_552_5_0[3] = get_internal_image(15641);
            images_npcshellduck_552_5_0[4] = get_internal_image(15647);
            images_npcshellduck_552_5_0[5] = get_internal_image(15648);
            images_npcshellduck_552_5_0[6] = get_internal_image(8061);
            images_npcshellduck_552_5_0[7] = get_internal_image(4578);
            images_npcshellduck_552_5_0[8] = get_internal_image(8076);
            images_npcshellduck_552_5_0[9] = get_internal_image(8081);
            images_npcshellduck_552_5_0[10] = get_internal_image(8080);
            images_npcshellduck_552_5_0[11] = get_internal_image(11807);
            images_npcshellduck_552_5_0[12] = get_internal_image(4576);
            images_npcshellduck_552_5_0[13] = get_internal_image(4579);
            images_npcshellduck_552_5_0[14] = get_internal_image(8048);
            images_npcshellduck_552_5_0[15] = get_internal_image(1434);
            images_npcshellduck_552_5_0[16] = get_internal_image(11818);
            images_npcshellduck_552_5_0[17] = get_internal_image(11821);
            images_npcshellduck_552_5_0[18] = get_internal_image(4097);
            images_npcshellduck_552_5_0[19] = get_internal_image(4565);
            images_npcshellduck_552_5_0[20] = get_internal_image(4664);
            images_npcshellduck_552_5_0[21] = get_internal_image(2098);
            images_npcshellduck_552_5_0[22] = get_internal_image(1662);
            images_npcshellduck_552_5_0[23] = get_internal_image(1663);
            images_npcshellduck_552_5_0[24] = get_internal_image(1459);
            images_npcshellduck_552_5_0[25] = get_internal_image(1072);
            images_npcshellduck_552_5_0[26] = get_internal_image(1012);
            images_npcshellduck_552_5_1[0] = get_internal_image(15726);
            images_npcshellduck_552_5_1[1] = get_internal_image(15722);
            images_npcshellduck_552_5_1[2] = get_internal_image(15723);
            images_npcshellduck_552_5_1[3] = get_internal_image(15724);
            images_npcshellduck_552_5_1[4] = get_internal_image(15726);
            images_npcshellduck_552_5_2[0] = get_internal_image(15703);
            images_npcshellduck_552_5_8[0] = get_internal_image(421);
            images_npcshellduck_552_5_16[0] = get_internal_image(15625);
            images_npcshellduck_552_5_16[1] = get_internal_image(15649);
            images_npcshellduck_552_5_16[2] = get_internal_image(15704);
            images_npcshellduck_552_5_16[3] = get_internal_image(15705);
            images_npcshellduck_552_5_16[4] = get_internal_image(15706);
            images_npcshellduck_552_5_16[5] = get_internal_image(15707);
            images_npcshellduck_552_5_16[6] = get_internal_image(11808);
            images_npcshellduck_552_5_16[7] = get_internal_image(11809);
            images_npcshellduck_552_5_16[8] = get_internal_image(11810);
            images_npcshellduck_552_5_16[9] = get_internal_image(11811);
            images_npcshellduck_552_5_16[10] = get_internal_image(11812);
            images_npcshellduck_552_5_16[11] = get_internal_image(11813);
            images_npcshellduck_552_5_16[12] = get_internal_image(11814);
            images_npcshellduck_552_5_16[13] = get_internal_image(11815);
            images_npcshellduck_552_5_16[14] = get_internal_image(11816);
            images_npcshellduck_552_5_16[15] = get_internal_image(565);
            images_npcshellduck_552_5_16[16] = get_internal_image(710);
            images_npcshellduck_552_5_16[17] = get_internal_image(979);
            images_npcshellduck_552_5_16[18] = get_internal_image(3747);
            images_npcshellduck_552_5_16[19] = get_internal_image(4845);
            images_npcshellduck_552_5_16[20] = get_internal_image(4956);
            images_npcshellduck_552_5_16[21] = get_internal_image(1584);
            images_npcshellduck_552_5_16[22] = get_internal_image(2171);
            images_npcshellduck_552_5_16[23] = get_internal_image(2196);
            images_npcshellduck_552_5_16[24] = get_internal_image(1374);
            images_npcshellduck_552_5_16[25] = get_internal_image(1512);
            images_npcshellduck_552_5_16[26] = get_internal_image(1533);
            images_npcshellduck_552_5_17[0] = get_internal_image(15721);
            images_npcshellduck_552_5_17[1] = get_internal_image(15725);
            images_npcshellduck_552_5_17[2] = get_internal_image(15727);
            images_npcshellduck_552_5_17[3] = get_internal_image(15728);
            images_npcshellduck_552_5_17[4] = get_internal_image(15721);
            images_npcshellduck_552_5_18[0] = get_internal_image(15720);
            images_npcshellduck_552_7_0[0] = get_internal_image(15730);
            images_npcshellduck_552_7_0[1] = get_internal_image(15730);
            images_npcshellduck_552_7_0[2] = get_internal_image(15730);
            images_npcshellduck_552_7_0[3] = get_internal_image(15731);
            images_npcshellduck_552_7_0[4] = get_internal_image(15732);
            images_npcshellduck_552_7_0[5] = get_internal_image(15733);
            images_npcshellduck_552_7_16[0] = get_internal_image(15729);
            images_npcshellduck_552_7_16[1] = get_internal_image(15729);
            images_npcshellduck_552_7_16[2] = get_internal_image(15729);
            images_npcshellduck_552_7_16[3] = get_internal_image(15734);
            images_npcshellduck_552_7_16[4] = get_internal_image(15735);
            images_npcshellduck_552_7_16[5] = get_internal_image(15736);
            images_npcshellduck_552_9_0[0] = get_internal_image(5381);
            images_npcshellduck_552_9_0[1] = get_internal_image(5379);
            images_npcshellduck_552_9_0[2] = get_internal_image(6895);
            images_npcshellduck_552_9_0[3] = get_internal_image(5379);
            images_npcshellduck_552_10_0[0] = get_internal_image(1459);
            images_npcshellduck_552_10_16[0] = get_internal_image(1374);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshellduck_552(int x, int y)
{
    return new (Active::pool.create()) NPCShellduck_552(x, y);
}
static Image* images_objectcatface_553_0_0[1];
static Direction direction_objectcatface_553_0_0 = {0, 50, 50, 0, 1, images_objectcatface_553_0_0, 1};
static Animation anim_objectcatface_553_0 = {&direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, NULL, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0, &direction_objectcatface_553_0_0};
static Animation * anim_array_objectcatface_553[1] = {&anim_objectcatface_553_0};
static Animations anim_objectcatface_553 = {1, &anim_array_objectcatface_553[0]};
static bool anim_objectcatface_553_initialized;
class ObjectCatFace_553 : public Active
{
public:
    ObjectCatFace_553(int x, int y) : Active(x, y, ObjectCatFace_553_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_CatFace", 14);
#endif
        this->animations = &anim_objectcatface_553;
        if (!anim_objectcatface_553_initialized) {
            anim_objectcatface_553_initialized = true;
            images_objectcatface_553_0_0[0] = get_internal_image(5942);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcatface_553(int x, int y)
{
    return new (Active::pool.create()) ObjectCatFace_553(x, y);
}
static Image* images_furniturewall_554_0_0[2];
static Direction direction_furniturewall_554_0_0 = {0, 0, 0, 0, 1, images_furniturewall_554_0_0, 2};
static Animation anim_furniturewall_554_0 = {&direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, NULL, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0, &direction_furniturewall_554_0_0};
static Animation * anim_array_furniturewall_554[1] = {&anim_furniturewall_554_0};
static Animations anim_furniturewall_554 = {1, &anim_array_furniturewall_554[0]};
static bool anim_furniturewall_554_initialized;
class FurnitureWall_554 : public Active
{
public:
    FurnitureWall_554(int x, int y) : Active(x, y, FurnitureWall_554_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall", 14);
#endif
        this->animations = &anim_furniturewall_554;
        if (!anim_furniturewall_554_initialized) {
            anim_furniturewall_554_initialized = true;
            images_furniturewall_554_0_0[0] = get_internal_image(5098);
            images_furniturewall_554_0_0[1] = get_internal_image(10122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall_554(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall_554(x, y);
}
static Image* images_furniturewall2_555_0_0[1];
static Direction direction_furniturewall2_555_0_0 = {0, 50, 50, 0, 1, images_furniturewall2_555_0_0, 1};
static Animation anim_furniturewall2_555_0 = {&direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, NULL, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0, &direction_furniturewall2_555_0_0};
static Animation * anim_array_furniturewall2_555[1] = {&anim_furniturewall2_555_0};
static Animations anim_furniturewall2_555 = {1, &anim_array_furniturewall2_555[0]};
static bool anim_furniturewall2_555_initialized;
class FurnitureWall2_555 : public Active
{
public:
    FurnitureWall2_555(int x, int y) : Active(x, y, FurnitureWall2_555_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 2", 16);
#endif
        this->animations = &anim_furniturewall2_555;
        if (!anim_furniturewall2_555_initialized) {
            anim_furniturewall2_555_initialized = true;
            images_furniturewall2_555_0_0[0] = get_internal_image(10077);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturewall2_555(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall2_555(x, y);
}
static Image* images_furniturefloor_556_0_0[1];
static Direction direction_furniturefloor_556_0_0 = {0, 50, 50, 0, 1, images_furniturefloor_556_0_0, 1};
static Animation anim_furniturefloor_556_0 = {&direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, NULL, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0, &direction_furniturefloor_556_0_0};
static Animation * anim_array_furniturefloor_556[1] = {&anim_furniturefloor_556_0};
static Animations anim_furniturefloor_556 = {1, &anim_array_furniturefloor_556[0]};
static bool anim_furniturefloor_556_initialized;
class FurnitureFloor_556 : public Active
{
public:
    FurnitureFloor_556(int x, int y) : Active(x, y, FurnitureFloor_556_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor", 15);
#endif
        this->animations = &anim_furniturefloor_556;
        if (!anim_furniturefloor_556_initialized) {
            anim_furniturefloor_556_initialized = true;
            images_furniturefloor_556_0_0[0] = get_internal_image(10080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor_556(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor_556(x, y);
}
static Image* images_furniturefloor3_557_0_0[1];
static Direction direction_furniturefloor3_557_0_0 = {0, 0, 0, 0, 1, images_furniturefloor3_557_0_0, 1};
static Animation anim_furniturefloor3_557_0 = {&direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, NULL, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0, &direction_furniturefloor3_557_0_0};
static Animation * anim_array_furniturefloor3_557[1] = {&anim_furniturefloor3_557_0};
static Animations anim_furniturefloor3_557 = {1, &anim_array_furniturefloor3_557[0]};
static bool anim_furniturefloor3_557_initialized;
class FurnitureFloor3_557 : public Active
{
public:
    FurnitureFloor3_557(int x, int y) : Active(x, y, FurnitureFloor3_557_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 3", 17);
#endif
        this->animations = &anim_furniturefloor3_557;
        if (!anim_furniturefloor3_557_initialized) {
            anim_furniturefloor3_557_initialized = true;
            images_furniturefloor3_557_0_0[0] = get_internal_image(10076);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor3_557(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor3_557(x, y);
}
static Image* images_furniturefloor2_558_0_0[1];
static Direction direction_furniturefloor2_558_0_0 = {0, 0, 0, 0, 1, images_furniturefloor2_558_0_0, 1};
static Image* images_furniturefloor2_558_0_8[1];
static Direction direction_furniturefloor2_558_0_8 = {8, 50, 50, 0, 1, images_furniturefloor2_558_0_8, 1};
static Animation anim_furniturefloor2_558_0 = {&direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, NULL, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, &direction_furniturefloor2_558_0_8, NULL, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0, &direction_furniturefloor2_558_0_0};
static Animation * anim_array_furniturefloor2_558[1] = {&anim_furniturefloor2_558_0};
static Animations anim_furniturefloor2_558 = {1, &anim_array_furniturefloor2_558[0]};
static bool anim_furniturefloor2_558_initialized;
class FurnitureFloor2_558 : public Active
{
public:
    FurnitureFloor2_558(int x, int y) : Active(x, y, FurnitureFloor2_558_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 2", 17);
#endif
        this->animations = &anim_furniturefloor2_558;
        if (!anim_furniturefloor2_558_initialized) {
            anim_furniturefloor2_558_initialized = true;
            images_furniturefloor2_558_0_0[0] = get_internal_image(10078);
            images_furniturefloor2_558_0_8[0] = get_internal_image(3010);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor2_558(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor2_558(x, y);
}
static Image* images_furniturefloor4_559_0_0[1];
static Direction direction_furniturefloor4_559_0_0 = {0, 0, 0, 0, 1, images_furniturefloor4_559_0_0, 1};
static Image* images_furniturefloor4_559_0_1[8];
static Direction direction_furniturefloor4_559_0_1 = {1, 30, 30, 0, 1, images_furniturefloor4_559_0_1, 8};
static Animation anim_furniturefloor4_559_0 = {&direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_1, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0, &direction_furniturefloor4_559_0_0};
static Animation * anim_array_furniturefloor4_559[1] = {&anim_furniturefloor4_559_0};
static Animations anim_furniturefloor4_559 = {1, &anim_array_furniturefloor4_559[0]};
static bool anim_furniturefloor4_559_initialized;
class FurnitureFloor4_559 : public Active
{
public:
    FurnitureFloor4_559(int x, int y) : Active(x, y, FurnitureFloor4_559_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 4", 17);
#endif
        this->animations = &anim_furniturefloor4_559;
        if (!anim_furniturefloor4_559_initialized) {
            anim_furniturefloor4_559_initialized = true;
            images_furniturefloor4_559_0_0[0] = get_internal_image(10079);
            images_furniturefloor4_559_0_1[0] = get_internal_image(10079);
            images_furniturefloor4_559_0_1[1] = get_internal_image(14630);
            images_furniturefloor4_559_0_1[2] = get_internal_image(14628);
            images_furniturefloor4_559_0_1[3] = get_internal_image(14626);
            images_furniturefloor4_559_0_1[4] = get_internal_image(14625);
            images_furniturefloor4_559_0_1[5] = get_internal_image(14623);
            images_furniturefloor4_559_0_1[6] = get_internal_image(14624);
            images_furniturefloor4_559_0_1[7] = get_internal_image(5682);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor4_559(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor4_559(x, y);
}
static Image* images_furniturephone_560_0_0[1];
static Direction direction_furniturephone_560_0_0 = {0, 0, 0, 0, 1, images_furniturephone_560_0_0, 1};
static Image* images_furniturephone_560_0_1[5];
static Direction direction_furniturephone_560_0_1 = {1, 50, 50, 0, -1, images_furniturephone_560_0_1, 5};
static Image* images_furniturephone_560_0_2[1];
static Direction direction_furniturephone_560_0_2 = {2, 50, 50, 0, 1, images_furniturephone_560_0_2, 1};
static Animation anim_furniturephone_560_0 = {&direction_furniturephone_560_0_0, &direction_furniturephone_560_0_1, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, &direction_furniturephone_560_0_2, NULL, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0, &direction_furniturephone_560_0_0};
static Animation * anim_array_furniturephone_560[1] = {&anim_furniturephone_560_0};
static Animations anim_furniturephone_560 = {1, &anim_array_furniturephone_560[0]};
static bool anim_furniturephone_560_initialized;
class FurniturePhone_560 : public Active
{
public:
    FurniturePhone_560(int x, int y) : Active(x, y, FurniturePhone_560_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Phone", 15);
#endif
        this->animations = &anim_furniturephone_560;
        if (!anim_furniturephone_560_initialized) {
            anim_furniturephone_560_initialized = true;
            images_furniturephone_560_0_0[0] = get_internal_image(10588);
            images_furniturephone_560_0_1[0] = get_internal_image(10588);
            images_furniturephone_560_0_1[1] = get_internal_image(13714);
            images_furniturephone_560_0_1[2] = get_internal_image(14584);
            images_furniturephone_560_0_1[3] = get_internal_image(10586);
            images_furniturephone_560_0_1[4] = get_internal_image(14618);
            images_furniturephone_560_0_2[0] = get_internal_image(14583);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturephone_560(int x, int y)
{
    return new (Active::pool.create()) FurniturePhone_560(x, y);
}
static Image* images_objectcouchspot_561_0_0[1];
static Direction direction_objectcouchspot_561_0_0 = {0, 50, 50, 0, 1, images_objectcouchspot_561_0_0, 1};
static Animation anim_objectcouchspot_561_0 = {&direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, NULL, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0, &direction_objectcouchspot_561_0_0};
static Animation * anim_array_objectcouchspot_561[1] = {&anim_objectcouchspot_561_0};
static Animations anim_objectcouchspot_561 = {1, &anim_array_objectcouchspot_561[0]};
static bool anim_objectcouchspot_561_initialized;
class ObjectCouchSpot_561 : public Active
{
public:
    ObjectCouchSpot_561(int x, int y) : Active(x, y, ObjectCouchSpot_561_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Object_CouchSpot", 16);
#endif
        set_visible(false);
        this->animations = &anim_objectcouchspot_561;
        if (!anim_objectcouchspot_561_initialized) {
            anim_objectcouchspot_561_initialized = true;
            images_objectcouchspot_561_0_0[0] = get_internal_image(3011);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectcouchspot_561(int x, int y)
{
    return new (Active::pool.create()) ObjectCouchSpot_561(x, y);
}
static Image* images_furniturefloor8_562_0_0[1];
static Direction direction_furniturefloor8_562_0_0 = {0, 0, 0, 0, 1, images_furniturefloor8_562_0_0, 1};
static Animation anim_furniturefloor8_562_0 = {&direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, NULL, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0, &direction_furniturefloor8_562_0_0};
static Animation * anim_array_furniturefloor8_562[1] = {&anim_furniturefloor8_562_0};
static Animations anim_furniturefloor8_562 = {1, &anim_array_furniturefloor8_562[0]};
static bool anim_furniturefloor8_562_initialized;
class FurnitureFloor8_562 : public Active
{
public:
    FurnitureFloor8_562(int x, int y) : Active(x, y, FurnitureFloor8_562_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 8", 17);
#endif
        this->animations = &anim_furniturefloor8_562;
        if (!anim_furniturefloor8_562_initialized) {
            anim_furniturefloor8_562_initialized = true;
            images_furniturefloor8_562_0_0[0] = get_internal_image(14146);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor8_562(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor8_562(x, y);
}
static Image* images_furniturefloor5_563_0_0[1];
static Direction direction_furniturefloor5_563_0_0 = {0, 0, 0, 0, 1, images_furniturefloor5_563_0_0, 1};
static Animation anim_furniturefloor5_563_0 = {&direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, NULL, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0, &direction_furniturefloor5_563_0_0};
static Animation * anim_array_furniturefloor5_563[1] = {&anim_furniturefloor5_563_0};
static Animations anim_furniturefloor5_563 = {1, &anim_array_furniturefloor5_563[0]};
static bool anim_furniturefloor5_563_initialized;
class FurnitureFloor5_563 : public Active
{
public:
    FurnitureFloor5_563(int x, int y) : Active(x, y, FurnitureFloor5_563_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 5", 17);
#endif
        this->animations = &anim_furniturefloor5_563;
        if (!anim_furniturefloor5_563_initialized) {
            anim_furniturefloor5_563_initialized = true;
            images_furniturefloor5_563_0_0[0] = get_internal_image(14565);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor5_563(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor5_563(x, y);
}
static Image* images_npccouchlilac_564_0_0[9];
static Direction direction_npccouchlilac_564_0_0 = {0, 14, 14, 0, -1, images_npccouchlilac_564_0_0, 9};
static Image* images_npccouchlilac_564_0_1[6];
static Direction direction_npccouchlilac_564_0_1 = {1, 14, 14, 0, -1, images_npccouchlilac_564_0_1, 6};
static Image* images_npccouchlilac_564_0_2[6];
static Direction direction_npccouchlilac_564_0_2 = {2, 14, 14, 0, -1, images_npccouchlilac_564_0_2, 6};
static Image* images_npccouchlilac_564_0_3[6];
static Direction direction_npccouchlilac_564_0_3 = {3, 14, 14, 0, -1, images_npccouchlilac_564_0_3, 6};
static Image* images_npccouchlilac_564_0_8[13];
static Direction direction_npccouchlilac_564_0_8 = {8, 50, 50, 0, 1, images_npccouchlilac_564_0_8, 13};
static Animation anim_npccouchlilac_564_0 = {&direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_1, &direction_npccouchlilac_564_0_2, &direction_npccouchlilac_564_0_3, &direction_npccouchlilac_564_0_3, &direction_npccouchlilac_564_0_3, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, &direction_npccouchlilac_564_0_8, NULL, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0, &direction_npccouchlilac_564_0_0};
static Image* images_npccouchlilac_564_5_0[2];
static Direction direction_npccouchlilac_564_5_0 = {0, 12, 12, 0, -1, images_npccouchlilac_564_5_0, 2};
static Image* images_npccouchlilac_564_5_1[1];
static Direction direction_npccouchlilac_564_5_1 = {1, 50, 50, 0, 1, images_npccouchlilac_564_5_1, 1};
static Animation anim_npccouchlilac_564_5 = {&direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_1, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0, &direction_npccouchlilac_564_5_0};
static Image* images_npccouchlilac_564_7_0[12];
static Direction direction_npccouchlilac_564_7_0 = {0, 0, 0, 0, -1, images_npccouchlilac_564_7_0, 12};
static Image* images_npccouchlilac_564_7_1[3];
static Direction direction_npccouchlilac_564_7_1 = {1, 8, 8, 2, -1, images_npccouchlilac_564_7_1, 3};
static Image* images_npccouchlilac_564_7_2[9];
static Direction direction_npccouchlilac_564_7_2 = {2, 16, 16, 8, -1, images_npccouchlilac_564_7_2, 9};
static Image* images_npccouchlilac_564_7_3[5];
static Direction direction_npccouchlilac_564_7_3 = {3, 13, 13, 4, -1, images_npccouchlilac_564_7_3, 5};
static Image* images_npccouchlilac_564_7_4[4];
static Direction direction_npccouchlilac_564_7_4 = {4, 11, 11, 3, -1, images_npccouchlilac_564_7_4, 4};
static Image* images_npccouchlilac_564_7_5[4];
static Direction direction_npccouchlilac_564_7_5 = {5, 0, 0, 0, 1, images_npccouchlilac_564_7_5, 4};
static Animation anim_npccouchlilac_564_7 = {&direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_1, &direction_npccouchlilac_564_7_2, &direction_npccouchlilac_564_7_3, &direction_npccouchlilac_564_7_4, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_5, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0, &direction_npccouchlilac_564_7_0};
static Image* images_npccouchlilac_564_8_0[1];
static Direction direction_npccouchlilac_564_8_0 = {0, 50, 50, 0, -1, images_npccouchlilac_564_8_0, 1};
static Animation anim_npccouchlilac_564_8 = {&direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, NULL, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0, &direction_npccouchlilac_564_8_0};
static Animation * anim_array_npccouchlilac_564[9] = {&anim_npccouchlilac_564_0, NULL, NULL, NULL, NULL, &anim_npccouchlilac_564_5, NULL, &anim_npccouchlilac_564_7, &anim_npccouchlilac_564_8};
static Animations anim_npccouchlilac_564 = {9, &anim_array_npccouchlilac_564[0]};
static bool anim_npccouchlilac_564_initialized;
class NPCCouchLilac_564 : public Active
{
public:
    NPCCouchLilac_564(int x, int y) : Active(x, y, NPCCouchLilac_564_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchLilac", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchlilac_564;
        if (!anim_npccouchlilac_564_initialized) {
            anim_npccouchlilac_564_initialized = true;
            images_npccouchlilac_564_0_0[0] = get_internal_image(12446);
            images_npccouchlilac_564_0_0[1] = get_internal_image(12053);
            images_npccouchlilac_564_0_0[2] = get_internal_image(12440);
            images_npccouchlilac_564_0_0[3] = get_internal_image(12443);
            images_npccouchlilac_564_0_0[4] = get_internal_image(12444);
            images_npccouchlilac_564_0_0[5] = get_internal_image(12440);
            images_npccouchlilac_564_0_0[6] = get_internal_image(12446);
            images_npccouchlilac_564_0_0[7] = get_internal_image(12053);
            images_npccouchlilac_564_0_0[8] = get_internal_image(12440);
            images_npccouchlilac_564_0_1[0] = get_internal_image(12449);
            images_npccouchlilac_564_0_1[1] = get_internal_image(13377);
            images_npccouchlilac_564_0_1[2] = get_internal_image(13378);
            images_npccouchlilac_564_0_1[3] = get_internal_image(13379);
            images_npccouchlilac_564_0_1[4] = get_internal_image(13380);
            images_npccouchlilac_564_0_1[5] = get_internal_image(13378);
            images_npccouchlilac_564_0_2[0] = get_internal_image(12054);
            images_npccouchlilac_564_0_2[1] = get_internal_image(5609);
            images_npccouchlilac_564_0_2[2] = get_internal_image(9834);
            images_npccouchlilac_564_0_2[3] = get_internal_image(12040);
            images_npccouchlilac_564_0_2[4] = get_internal_image(12439);
            images_npccouchlilac_564_0_2[5] = get_internal_image(9834);
            images_npccouchlilac_564_0_3[0] = get_internal_image(12055);
            images_npccouchlilac_564_0_3[1] = get_internal_image(5616);
            images_npccouchlilac_564_0_3[2] = get_internal_image(10560);
            images_npccouchlilac_564_0_3[3] = get_internal_image(12041);
            images_npccouchlilac_564_0_3[4] = get_internal_image(12055);
            images_npccouchlilac_564_0_3[5] = get_internal_image(10560);
            images_npccouchlilac_564_0_8[0] = get_internal_image(12044);
            images_npccouchlilac_564_0_8[1] = get_internal_image(12048);
            images_npccouchlilac_564_0_8[2] = get_internal_image(12051);
            images_npccouchlilac_564_0_8[3] = get_internal_image(12048);
            images_npccouchlilac_564_0_8[4] = get_internal_image(12044);
            images_npccouchlilac_564_0_8[5] = get_internal_image(12052);
            images_npccouchlilac_564_0_8[6] = get_internal_image(11946);
            images_npccouchlilac_564_0_8[7] = get_internal_image(12042);
            images_npccouchlilac_564_0_8[8] = get_internal_image(12043);
            images_npccouchlilac_564_0_8[9] = get_internal_image(12042);
            images_npccouchlilac_564_0_8[10] = get_internal_image(11946);
            images_npccouchlilac_564_0_8[11] = get_internal_image(12046);
            images_npccouchlilac_564_0_8[12] = get_internal_image(13456);
            images_npccouchlilac_564_5_0[0] = get_internal_image(13374);
            images_npccouchlilac_564_5_0[1] = get_internal_image(5096);
            images_npccouchlilac_564_5_1[0] = get_internal_image(13375);
            images_npccouchlilac_564_7_0[0] = get_internal_image(13531);
            images_npccouchlilac_564_7_0[1] = get_internal_image(13532);
            images_npccouchlilac_564_7_0[2] = get_internal_image(13533);
            images_npccouchlilac_564_7_0[3] = get_internal_image(13534);
            images_npccouchlilac_564_7_0[4] = get_internal_image(13535);
            images_npccouchlilac_564_7_0[5] = get_internal_image(13536);
            images_npccouchlilac_564_7_0[6] = get_internal_image(13537);
            images_npccouchlilac_564_7_0[7] = get_internal_image(13538);
            images_npccouchlilac_564_7_0[8] = get_internal_image(13539);
            images_npccouchlilac_564_7_0[9] = get_internal_image(13540);
            images_npccouchlilac_564_7_0[10] = get_internal_image(13541);
            images_npccouchlilac_564_7_0[11] = get_internal_image(13542);
            images_npccouchlilac_564_7_1[0] = get_internal_image(13531);
            images_npccouchlilac_564_7_1[1] = get_internal_image(13543);
            images_npccouchlilac_564_7_1[2] = get_internal_image(13534);
            images_npccouchlilac_564_7_2[0] = get_internal_image(13537);
            images_npccouchlilac_564_7_2[1] = get_internal_image(13544);
            images_npccouchlilac_564_7_2[2] = get_internal_image(13545);
            images_npccouchlilac_564_7_2[3] = get_internal_image(13546);
            images_npccouchlilac_564_7_2[4] = get_internal_image(13546);
            images_npccouchlilac_564_7_2[5] = get_internal_image(13546);
            images_npccouchlilac_564_7_2[6] = get_internal_image(13545);
            images_npccouchlilac_564_7_2[7] = get_internal_image(13544);
            images_npccouchlilac_564_7_2[8] = get_internal_image(13537);
            images_npccouchlilac_564_7_3[0] = get_internal_image(13547);
            images_npccouchlilac_564_7_3[1] = get_internal_image(13548);
            images_npccouchlilac_564_7_3[2] = get_internal_image(13549);
            images_npccouchlilac_564_7_3[3] = get_internal_image(13548);
            images_npccouchlilac_564_7_3[4] = get_internal_image(13547);
            images_npccouchlilac_564_7_4[0] = get_internal_image(13550);
            images_npccouchlilac_564_7_4[1] = get_internal_image(13551);
            images_npccouchlilac_564_7_4[2] = get_internal_image(13552);
            images_npccouchlilac_564_7_4[3] = get_internal_image(13553);
            images_npccouchlilac_564_7_5[0] = get_internal_image(9269);
            images_npccouchlilac_564_7_5[1] = get_internal_image(9270);
            images_npccouchlilac_564_7_5[2] = get_internal_image(9271);
            images_npccouchlilac_564_7_5[3] = get_internal_image(2339);
            images_npccouchlilac_564_8_0[0] = get_internal_image(14621);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchlilac_564(int x, int y)
{
    return new (Active::pool.create()) NPCCouchLilac_564(x, y);
}
class Trunk5_565 : public Backdrop
{
public:
    Trunk5_565(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 5", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_5
        manager.frame->back_instances[BACK_ID_TRUNK_5].push_back(this);
#endif
        image = get_internal_image(4113);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk5_565(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk5_565(x, y);
}
class Trunk9_566 : public Backdrop
{
public:
    Trunk9_566(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 9", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_9
        manager.frame->back_instances[BACK_ID_TRUNK_9].push_back(this);
#endif
        image = get_internal_image(3722);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk9_566(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk9_566(x, y);
}
class Trunk7_567 : public Backdrop
{
public:
    Trunk7_567(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Trunk 7", 7);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TRUNK_7
        manager.frame->back_instances[BACK_ID_TRUNK_7].push_back(this);
#endif
        image = get_internal_image(4114);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_trunk7_567(int x, int y)
{
    return new (Backdrop::pool.create()) Trunk7_567(x, y);
}
class HouseWallrightFront_568 : public Backdrop
{
public:
    HouseWallrightFront_568(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright front", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT_FRONT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT_FRONT].push_back(this);
#endif
        image = get_internal_image(14499);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housewallrightfront_568(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallrightFront_568(x, y);
}
static Image* images_furniturefloor6_569_0_0[1];
static Direction direction_furniturefloor6_569_0_0 = {0, 0, 0, 0, 1, images_furniturefloor6_569_0_0, 1};
static Image* images_furniturefloor6_569_0_1[2];
static Direction direction_furniturefloor6_569_0_1 = {1, 14, 14, 0, -1, images_furniturefloor6_569_0_1, 2};
static Animation anim_furniturefloor6_569_0 = {&direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_1, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0, &direction_furniturefloor6_569_0_0};
static Animation * anim_array_furniturefloor6_569[1] = {&anim_furniturefloor6_569_0};
static Animations anim_furniturefloor6_569 = {1, &anim_array_furniturefloor6_569[0]};
static bool anim_furniturefloor6_569_initialized;
class FurnitureFloor6_569 : public Active
{
public:
    FurnitureFloor6_569(int x, int y) : Active(x, y, FurnitureFloor6_569_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 6", 17);
#endif
        this->animations = &anim_furniturefloor6_569;
        if (!anim_furniturefloor6_569_initialized) {
            anim_furniturefloor6_569_initialized = true;
            images_furniturefloor6_569_0_0[0] = get_internal_image(10123);
            images_furniturefloor6_569_0_1[0] = get_internal_image(14508);
            images_furniturefloor6_569_0_1[1] = get_internal_image(14506);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturefloor6_569(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor6_569(x, y);
}
static Image* images_objecttententrance_570_0_0[1];
static Direction direction_objecttententrance_570_0_0 = {0, 50, 50, 0, 1, images_objecttententrance_570_0_0, 1};
static Animation anim_objecttententrance_570_0 = {&direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, NULL, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0, &direction_objecttententrance_570_0_0};
static Animation * anim_array_objecttententrance_570[1] = {&anim_objecttententrance_570_0};
static Animations anim_objecttententrance_570 = {1, &anim_array_objecttententrance_570[0]};
static bool anim_objecttententrance_570_initialized;
class ObjectTentEntrance_570 : public Active
{
public:
    ObjectTentEntrance_570(int x, int y) : Active(x, y, ObjectTentEntrance_570_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentEntrance", 19);
#endif
        set_visible(false);
        this->animations = &anim_objecttententrance_570;
        if (!anim_objecttententrance_570_initialized) {
            anim_objecttententrance_570_initialized = true;
            images_objecttententrance_570_0_0[0] = get_internal_image(14589);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttententrance_570(int x, int y)
{
    return new (Active::pool.create()) ObjectTentEntrance_570(x, y);
}
static Image* images_furniturefloor10_571_0_0[1];
static Direction direction_furniturefloor10_571_0_0 = {0, 0, 0, 0, 1, images_furniturefloor10_571_0_0, 1};
static Animation anim_furniturefloor10_571_0 = {&direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, NULL, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0, &direction_furniturefloor10_571_0_0};
static Animation * anim_array_furniturefloor10_571[1] = {&anim_furniturefloor10_571_0};
static Animations anim_furniturefloor10_571 = {1, &anim_array_furniturefloor10_571[0]};
static bool anim_furniturefloor10_571_initialized;
class FurnitureFloor10_571 : public Active
{
public:
    FurnitureFloor10_571(int x, int y) : Active(x, y, FurnitureFloor10_571_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 10", 18);
#endif
        this->animations = &anim_furniturefloor10_571;
        if (!anim_furniturefloor10_571_initialized) {
            anim_furniturefloor10_571_initialized = true;
            images_furniturefloor10_571_0_0[0] = get_internal_image(14483);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor10_571(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor10_571(x, y);
}
static Image* images_furniturefloor7_572_0_0[1];
static Direction direction_furniturefloor7_572_0_0 = {0, 0, 0, 0, 1, images_furniturefloor7_572_0_0, 1};
static Animation anim_furniturefloor7_572_0 = {&direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, NULL, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0, &direction_furniturefloor7_572_0_0};
static Animation * anim_array_furniturefloor7_572[1] = {&anim_furniturefloor7_572_0};
static Animations anim_furniturefloor7_572 = {1, &anim_array_furniturefloor7_572[0]};
static bool anim_furniturefloor7_572_initialized;
class FurnitureFloor7_572 : public Active
{
public:
    FurnitureFloor7_572(int x, int y) : Active(x, y, FurnitureFloor7_572_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 7", 17);
#endif
        this->animations = &anim_furniturefloor7_572;
        if (!anim_furniturefloor7_572_initialized) {
            anim_furniturefloor7_572_initialized = true;
            images_furniturefloor7_572_0_0[0] = get_internal_image(13713);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor7_572(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor7_572(x, y);
}
static Image* images_npccouchmilla_573_0_0[6];
static Direction direction_npccouchmilla_573_0_0 = {0, 4, 4, 0, -1, images_npccouchmilla_573_0_0, 6};
static Image* images_npccouchmilla_573_0_1[1];
static Direction direction_npccouchmilla_573_0_1 = {1, 50, 50, 0, 1, images_npccouchmilla_573_0_1, 1};
static Animation anim_npccouchmilla_573_0 = {&direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_1, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0, &direction_npccouchmilla_573_0_0};
static Animation * anim_array_npccouchmilla_573[1] = {&anim_npccouchmilla_573_0};
static Animations anim_npccouchmilla_573 = {1, &anim_array_npccouchmilla_573[0]};
static bool anim_npccouchmilla_573_initialized;
class NPCCouchMilla_573 : public Active
{
public:
    NPCCouchMilla_573(int x, int y) : Active(x, y, NPCCouchMilla_573_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchMilla", 14);
#endif
        this->animations = &anim_npccouchmilla_573;
        if (!anim_npccouchmilla_573_initialized) {
            anim_npccouchmilla_573_initialized = true;
            images_npccouchmilla_573_0_0[0] = get_internal_image(13386);
            images_npccouchmilla_573_0_0[1] = get_internal_image(13386);
            images_npccouchmilla_573_0_0[2] = get_internal_image(13436);
            images_npccouchmilla_573_0_0[3] = get_internal_image(13454);
            images_npccouchmilla_573_0_0[4] = get_internal_image(13454);
            images_npccouchmilla_573_0_0[5] = get_internal_image(13436);
            images_npccouchmilla_573_0_1[0] = get_internal_image(14654);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchmilla_573(int x, int y)
{
    return new (Active::pool.create()) NPCCouchMilla_573(x, y);
}
static Image* images_npccouchcarol_574_0_0[9];
static Direction direction_npccouchcarol_574_0_0 = {0, 0, 0, 0, -1, images_npccouchcarol_574_0_0, 9};
static Image* images_npccouchcarol_574_0_1[5];
static Direction direction_npccouchcarol_574_0_1 = {1, 30, 30, 0, -1, images_npccouchcarol_574_0_1, 5};
static Image* images_npccouchcarol_574_0_8[2];
static Direction direction_npccouchcarol_574_0_8 = {8, 50, 50, 0, 1, images_npccouchcarol_574_0_8, 2};
static Animation anim_npccouchcarol_574_0 = {&direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_1, &direction_npccouchcarol_574_0_1, &direction_npccouchcarol_574_0_1, &direction_npccouchcarol_574_0_1, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, &direction_npccouchcarol_574_0_8, NULL, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0, &direction_npccouchcarol_574_0_0};
static Image* images_npccouchcarol_574_5_0[2];
static Direction direction_npccouchcarol_574_5_0 = {0, 12, 12, 0, -1, images_npccouchcarol_574_5_0, 2};
static Animation anim_npccouchcarol_574_5 = {&direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, NULL, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0, &direction_npccouchcarol_574_5_0};
static Image* images_npccouchcarol_574_7_0[9];
static Direction direction_npccouchcarol_574_7_0 = {0, 16, 16, 0, 1, images_npccouchcarol_574_7_0, 9};
static Animation anim_npccouchcarol_574_7 = {&direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, NULL, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0, &direction_npccouchcarol_574_7_0};
static Image* images_npccouchcarol_574_8_0[8];
static Direction direction_npccouchcarol_574_8_0 = {0, 9, 9, 0, -1, images_npccouchcarol_574_8_0, 8};
static Animation anim_npccouchcarol_574_8 = {&direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, NULL, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0, &direction_npccouchcarol_574_8_0};
static Image* images_npccouchcarol_574_9_0[3];
static Direction direction_npccouchcarol_574_9_0 = {0, 5, 5, 2, -1, images_npccouchcarol_574_9_0, 3};
static Animation anim_npccouchcarol_574_9 = {&direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, NULL, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0, &direction_npccouchcarol_574_9_0};
static Image* images_npccouchcarol_574_10_0[8];
static Direction direction_npccouchcarol_574_10_0 = {0, 50, 50, 0, -1, images_npccouchcarol_574_10_0, 8};
static Animation anim_npccouchcarol_574_10 = {&direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, NULL, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0, &direction_npccouchcarol_574_10_0};
static Animation * anim_array_npccouchcarol_574[11] = {&anim_npccouchcarol_574_0, NULL, NULL, NULL, NULL, &anim_npccouchcarol_574_5, NULL, &anim_npccouchcarol_574_7, &anim_npccouchcarol_574_8, &anim_npccouchcarol_574_9, &anim_npccouchcarol_574_10};
static Animations anim_npccouchcarol_574 = {11, &anim_array_npccouchcarol_574[0]};
static bool anim_npccouchcarol_574_initialized;
class NPCCouchCarol_574 : public Active
{
public:
    NPCCouchCarol_574(int x, int y) : Active(x, y, NPCCouchCarol_574_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchCarol", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchcarol_574;
        if (!anim_npccouchcarol_574_initialized) {
            anim_npccouchcarol_574_initialized = true;
            images_npccouchcarol_574_0_0[0] = get_internal_image(5124);
            images_npccouchcarol_574_0_0[1] = get_internal_image(13266);
            images_npccouchcarol_574_0_0[2] = get_internal_image(13281);
            images_npccouchcarol_574_0_0[3] = get_internal_image(11637);
            images_npccouchcarol_574_0_0[4] = get_internal_image(13285);
            images_npccouchcarol_574_0_0[5] = get_internal_image(13287);
            images_npccouchcarol_574_0_0[6] = get_internal_image(13284);
            images_npccouchcarol_574_0_0[7] = get_internal_image(13293);
            images_npccouchcarol_574_0_0[8] = get_internal_image(13299);
            images_npccouchcarol_574_0_1[0] = get_internal_image(11637);
            images_npccouchcarol_574_0_1[1] = get_internal_image(11591);
            images_npccouchcarol_574_0_1[2] = get_internal_image(11634);
            images_npccouchcarol_574_0_1[3] = get_internal_image(6269);
            images_npccouchcarol_574_0_1[4] = get_internal_image(11635);
            images_npccouchcarol_574_0_8[0] = get_internal_image(5124);
            images_npccouchcarol_574_0_8[1] = get_internal_image(4175);
            images_npccouchcarol_574_5_0[0] = get_internal_image(13357);
            images_npccouchcarol_574_5_0[1] = get_internal_image(13294);
            images_npccouchcarol_574_7_0[0] = get_internal_image(5124);
            images_npccouchcarol_574_7_0[1] = get_internal_image(11937);
            images_npccouchcarol_574_7_0[2] = get_internal_image(11610);
            images_npccouchcarol_574_7_0[3] = get_internal_image(11932);
            images_npccouchcarol_574_7_0[4] = get_internal_image(13264);
            images_npccouchcarol_574_7_0[5] = get_internal_image(13265);
            images_npccouchcarol_574_7_0[6] = get_internal_image(13267);
            images_npccouchcarol_574_7_0[7] = get_internal_image(13268);
            images_npccouchcarol_574_7_0[8] = get_internal_image(13269);
            images_npccouchcarol_574_8_0[0] = get_internal_image(14643);
            images_npccouchcarol_574_8_0[1] = get_internal_image(14643);
            images_npccouchcarol_574_8_0[2] = get_internal_image(14647);
            images_npccouchcarol_574_8_0[3] = get_internal_image(14645);
            images_npccouchcarol_574_8_0[4] = get_internal_image(14644);
            images_npccouchcarol_574_8_0[5] = get_internal_image(14644);
            images_npccouchcarol_574_8_0[6] = get_internal_image(14645);
            images_npccouchcarol_574_8_0[7] = get_internal_image(14647);
            images_npccouchcarol_574_9_0[0] = get_internal_image(14639);
            images_npccouchcarol_574_9_0[1] = get_internal_image(14641);
            images_npccouchcarol_574_9_0[2] = get_internal_image(14642);
            images_npccouchcarol_574_10_0[0] = get_internal_image(14659);
            images_npccouchcarol_574_10_0[1] = get_internal_image(14660);
            images_npccouchcarol_574_10_0[2] = get_internal_image(14640);
            images_npccouchcarol_574_10_0[3] = get_internal_image(14655);
            images_npccouchcarol_574_10_0[4] = get_internal_image(14657);
            images_npccouchcarol_574_10_0[5] = get_internal_image(14656);
            images_npccouchcarol_574_10_0[6] = get_internal_image(14661);
            images_npccouchcarol_574_10_0[7] = get_internal_image(14658);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchcarol_574(int x, int y)
{
    return new (Active::pool.create()) NPCCouchCarol_574(x, y);
}
class SeparatorSpikes_575 : public Backdrop
{
public:
    SeparatorSpikes_575(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Separator_Spikes", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEPARATOR_SPIKES
        manager.frame->back_instances[BACK_ID_SEPARATOR_SPIKES].push_back(this);
#endif
        image = get_internal_image(623);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_separatorspikes_575(int x, int y)
{
    return new (Backdrop::pool.create()) SeparatorSpikes_575(x, y);
}
static Image* images_playercharactersensor_576_0_0[1];
static Direction direction_playercharactersensor_576_0_0 = {0, 50, 50, 0, 1, images_playercharactersensor_576_0_0, 1};
static Image* images_playercharactersensor_576_0_1[1];
static Direction direction_playercharactersensor_576_0_1 = {1, 50, 50, 0, 1, images_playercharactersensor_576_0_1, 1};
static Image* images_playercharactersensor_576_0_2[1];
static Direction direction_playercharactersensor_576_0_2 = {2, 50, 50, 0, 1, images_playercharactersensor_576_0_2, 1};
static Image* images_playercharactersensor_576_0_3[1];
static Direction direction_playercharactersensor_576_0_3 = {3, 50, 50, 0, 1, images_playercharactersensor_576_0_3, 1};
static Image* images_playercharactersensor_576_0_4[1];
static Direction direction_playercharactersensor_576_0_4 = {4, 50, 50, 0, 1, images_playercharactersensor_576_0_4, 1};
static Image* images_playercharactersensor_576_0_5[1];
static Direction direction_playercharactersensor_576_0_5 = {5, 50, 50, 0, 1, images_playercharactersensor_576_0_5, 1};
static Image* images_playercharactersensor_576_0_6[1];
static Direction direction_playercharactersensor_576_0_6 = {6, 50, 50, 0, 1, images_playercharactersensor_576_0_6, 1};
static Image* images_playercharactersensor_576_0_7[1];
static Direction direction_playercharactersensor_576_0_7 = {7, 50, 50, 0, 1, images_playercharactersensor_576_0_7, 1};
static Image* images_playercharactersensor_576_0_8[1];
static Direction direction_playercharactersensor_576_0_8 = {8, 50, 50, 0, 1, images_playercharactersensor_576_0_8, 1};
static Image* images_playercharactersensor_576_0_9[1];
static Direction direction_playercharactersensor_576_0_9 = {9, 50, 50, 0, 1, images_playercharactersensor_576_0_9, 1};
static Image* images_playercharactersensor_576_0_10[1];
static Direction direction_playercharactersensor_576_0_10 = {10, 50, 50, 0, 1, images_playercharactersensor_576_0_10, 1};
static Image* images_playercharactersensor_576_0_11[1];
static Direction direction_playercharactersensor_576_0_11 = {11, 50, 50, 0, 1, images_playercharactersensor_576_0_11, 1};
static Image* images_playercharactersensor_576_0_12[1];
static Direction direction_playercharactersensor_576_0_12 = {12, 50, 50, 0, 1, images_playercharactersensor_576_0_12, 1};
static Image* images_playercharactersensor_576_0_13[1];
static Direction direction_playercharactersensor_576_0_13 = {13, 50, 50, 0, 1, images_playercharactersensor_576_0_13, 1};
static Image* images_playercharactersensor_576_0_14[1];
static Direction direction_playercharactersensor_576_0_14 = {14, 50, 50, 0, 1, images_playercharactersensor_576_0_14, 1};
static Image* images_playercharactersensor_576_0_15[1];
static Direction direction_playercharactersensor_576_0_15 = {15, 50, 50, 0, 1, images_playercharactersensor_576_0_15, 1};
static Image* images_playercharactersensor_576_0_16[1];
static Direction direction_playercharactersensor_576_0_16 = {16, 50, 50, 0, 1, images_playercharactersensor_576_0_16, 1};
static Image* images_playercharactersensor_576_0_17[1];
static Direction direction_playercharactersensor_576_0_17 = {17, 50, 50, 0, 1, images_playercharactersensor_576_0_17, 1};
static Image* images_playercharactersensor_576_0_18[1];
static Direction direction_playercharactersensor_576_0_18 = {18, 50, 50, 0, 1, images_playercharactersensor_576_0_18, 1};
static Image* images_playercharactersensor_576_0_19[1];
static Direction direction_playercharactersensor_576_0_19 = {19, 50, 50, 0, 1, images_playercharactersensor_576_0_19, 1};
static Image* images_playercharactersensor_576_0_20[1];
static Direction direction_playercharactersensor_576_0_20 = {20, 50, 50, 0, 1, images_playercharactersensor_576_0_20, 1};
static Image* images_playercharactersensor_576_0_21[1];
static Direction direction_playercharactersensor_576_0_21 = {21, 50, 50, 0, 1, images_playercharactersensor_576_0_21, 1};
static Image* images_playercharactersensor_576_0_22[1];
static Direction direction_playercharactersensor_576_0_22 = {22, 50, 50, 0, 1, images_playercharactersensor_576_0_22, 1};
static Image* images_playercharactersensor_576_0_23[1];
static Direction direction_playercharactersensor_576_0_23 = {23, 50, 50, 0, 1, images_playercharactersensor_576_0_23, 1};
static Image* images_playercharactersensor_576_0_24[1];
static Direction direction_playercharactersensor_576_0_24 = {24, 50, 50, 0, 1, images_playercharactersensor_576_0_24, 1};
static Image* images_playercharactersensor_576_0_25[1];
static Direction direction_playercharactersensor_576_0_25 = {25, 50, 50, 0, 1, images_playercharactersensor_576_0_25, 1};
static Image* images_playercharactersensor_576_0_26[1];
static Direction direction_playercharactersensor_576_0_26 = {26, 50, 50, 0, 1, images_playercharactersensor_576_0_26, 1};
static Image* images_playercharactersensor_576_0_27[1];
static Direction direction_playercharactersensor_576_0_27 = {27, 50, 50, 0, 1, images_playercharactersensor_576_0_27, 1};
static Image* images_playercharactersensor_576_0_28[1];
static Direction direction_playercharactersensor_576_0_28 = {28, 50, 50, 0, 1, images_playercharactersensor_576_0_28, 1};
static Image* images_playercharactersensor_576_0_29[1];
static Direction direction_playercharactersensor_576_0_29 = {29, 50, 50, 0, 1, images_playercharactersensor_576_0_29, 1};
static Image* images_playercharactersensor_576_0_30[1];
static Direction direction_playercharactersensor_576_0_30 = {30, 50, 50, 0, 1, images_playercharactersensor_576_0_30, 1};
static Image* images_playercharactersensor_576_0_31[1];
static Direction direction_playercharactersensor_576_0_31 = {31, 50, 50, 0, 1, images_playercharactersensor_576_0_31, 1};
static Animation anim_playercharactersensor_576_0 = {&direction_playercharactersensor_576_0_0, &direction_playercharactersensor_576_0_1, &direction_playercharactersensor_576_0_2, &direction_playercharactersensor_576_0_3, &direction_playercharactersensor_576_0_4, &direction_playercharactersensor_576_0_5, &direction_playercharactersensor_576_0_6, &direction_playercharactersensor_576_0_7, &direction_playercharactersensor_576_0_8, &direction_playercharactersensor_576_0_9, &direction_playercharactersensor_576_0_10, &direction_playercharactersensor_576_0_11, &direction_playercharactersensor_576_0_12, &direction_playercharactersensor_576_0_13, &direction_playercharactersensor_576_0_14, &direction_playercharactersensor_576_0_15, &direction_playercharactersensor_576_0_16, &direction_playercharactersensor_576_0_17, &direction_playercharactersensor_576_0_18, &direction_playercharactersensor_576_0_19, &direction_playercharactersensor_576_0_20, &direction_playercharactersensor_576_0_21, &direction_playercharactersensor_576_0_22, &direction_playercharactersensor_576_0_23, &direction_playercharactersensor_576_0_24, &direction_playercharactersensor_576_0_25, &direction_playercharactersensor_576_0_26, &direction_playercharactersensor_576_0_27, &direction_playercharactersensor_576_0_28, &direction_playercharactersensor_576_0_29, &direction_playercharactersensor_576_0_30, &direction_playercharactersensor_576_0_31};
static Image* images_playercharactersensor_576_1_0[1];
static Direction direction_playercharactersensor_576_1_0 = {0, 50, 50, 0, 1, images_playercharactersensor_576_1_0, 1};
static Image* images_playercharactersensor_576_1_1[1];
static Direction direction_playercharactersensor_576_1_1 = {1, 50, 50, 0, 1, images_playercharactersensor_576_1_1, 1};
static Image* images_playercharactersensor_576_1_2[1];
static Direction direction_playercharactersensor_576_1_2 = {2, 50, 50, 0, 1, images_playercharactersensor_576_1_2, 1};
static Image* images_playercharactersensor_576_1_3[1];
static Direction direction_playercharactersensor_576_1_3 = {3, 50, 50, 0, 1, images_playercharactersensor_576_1_3, 1};
static Image* images_playercharactersensor_576_1_4[1];
static Direction direction_playercharactersensor_576_1_4 = {4, 50, 50, 0, 1, images_playercharactersensor_576_1_4, 1};
static Image* images_playercharactersensor_576_1_5[1];
static Direction direction_playercharactersensor_576_1_5 = {5, 50, 50, 0, 1, images_playercharactersensor_576_1_5, 1};
static Image* images_playercharactersensor_576_1_6[1];
static Direction direction_playercharactersensor_576_1_6 = {6, 50, 50, 0, 1, images_playercharactersensor_576_1_6, 1};
static Image* images_playercharactersensor_576_1_7[1];
static Direction direction_playercharactersensor_576_1_7 = {7, 50, 50, 0, 1, images_playercharactersensor_576_1_7, 1};
static Image* images_playercharactersensor_576_1_8[1];
static Direction direction_playercharactersensor_576_1_8 = {8, 50, 50, 0, 1, images_playercharactersensor_576_1_8, 1};
static Image* images_playercharactersensor_576_1_9[1];
static Direction direction_playercharactersensor_576_1_9 = {9, 50, 50, 0, 1, images_playercharactersensor_576_1_9, 1};
static Image* images_playercharactersensor_576_1_10[1];
static Direction direction_playercharactersensor_576_1_10 = {10, 50, 50, 0, 1, images_playercharactersensor_576_1_10, 1};
static Image* images_playercharactersensor_576_1_11[1];
static Direction direction_playercharactersensor_576_1_11 = {11, 50, 50, 0, 1, images_playercharactersensor_576_1_11, 1};
static Image* images_playercharactersensor_576_1_12[1];
static Direction direction_playercharactersensor_576_1_12 = {12, 50, 50, 0, 1, images_playercharactersensor_576_1_12, 1};
static Image* images_playercharactersensor_576_1_13[1];
static Direction direction_playercharactersensor_576_1_13 = {13, 50, 50, 0, 1, images_playercharactersensor_576_1_13, 1};
static Image* images_playercharactersensor_576_1_14[1];
static Direction direction_playercharactersensor_576_1_14 = {14, 50, 50, 0, 1, images_playercharactersensor_576_1_14, 1};
static Image* images_playercharactersensor_576_1_15[1];
static Direction direction_playercharactersensor_576_1_15 = {15, 50, 50, 0, 1, images_playercharactersensor_576_1_15, 1};
static Image* images_playercharactersensor_576_1_16[1];
static Direction direction_playercharactersensor_576_1_16 = {16, 50, 50, 0, 1, images_playercharactersensor_576_1_16, 1};
static Image* images_playercharactersensor_576_1_17[1];
static Direction direction_playercharactersensor_576_1_17 = {17, 50, 50, 0, 1, images_playercharactersensor_576_1_17, 1};
static Image* images_playercharactersensor_576_1_18[1];
static Direction direction_playercharactersensor_576_1_18 = {18, 50, 50, 0, 1, images_playercharactersensor_576_1_18, 1};
static Image* images_playercharactersensor_576_1_19[1];
static Direction direction_playercharactersensor_576_1_19 = {19, 50, 50, 0, 1, images_playercharactersensor_576_1_19, 1};
static Image* images_playercharactersensor_576_1_20[1];
static Direction direction_playercharactersensor_576_1_20 = {20, 50, 50, 0, 1, images_playercharactersensor_576_1_20, 1};
static Image* images_playercharactersensor_576_1_21[1];
static Direction direction_playercharactersensor_576_1_21 = {21, 50, 50, 0, 1, images_playercharactersensor_576_1_21, 1};
static Image* images_playercharactersensor_576_1_22[1];
static Direction direction_playercharactersensor_576_1_22 = {22, 50, 50, 0, 1, images_playercharactersensor_576_1_22, 1};
static Image* images_playercharactersensor_576_1_23[1];
static Direction direction_playercharactersensor_576_1_23 = {23, 50, 50, 0, 1, images_playercharactersensor_576_1_23, 1};
static Image* images_playercharactersensor_576_1_24[1];
static Direction direction_playercharactersensor_576_1_24 = {24, 50, 50, 0, 1, images_playercharactersensor_576_1_24, 1};
static Image* images_playercharactersensor_576_1_25[1];
static Direction direction_playercharactersensor_576_1_25 = {25, 50, 50, 0, 1, images_playercharactersensor_576_1_25, 1};
static Image* images_playercharactersensor_576_1_26[1];
static Direction direction_playercharactersensor_576_1_26 = {26, 50, 50, 0, 1, images_playercharactersensor_576_1_26, 1};
static Image* images_playercharactersensor_576_1_27[1];
static Direction direction_playercharactersensor_576_1_27 = {27, 50, 50, 0, 1, images_playercharactersensor_576_1_27, 1};
static Image* images_playercharactersensor_576_1_28[1];
static Direction direction_playercharactersensor_576_1_28 = {28, 50, 50, 0, 1, images_playercharactersensor_576_1_28, 1};
static Image* images_playercharactersensor_576_1_29[1];
static Direction direction_playercharactersensor_576_1_29 = {29, 50, 50, 0, 1, images_playercharactersensor_576_1_29, 1};
static Image* images_playercharactersensor_576_1_30[1];
static Direction direction_playercharactersensor_576_1_30 = {30, 50, 50, 0, 1, images_playercharactersensor_576_1_30, 1};
static Image* images_playercharactersensor_576_1_31[1];
static Direction direction_playercharactersensor_576_1_31 = {31, 50, 50, 0, 1, images_playercharactersensor_576_1_31, 1};
static Animation anim_playercharactersensor_576_1 = {&direction_playercharactersensor_576_1_0, &direction_playercharactersensor_576_1_1, &direction_playercharactersensor_576_1_2, &direction_playercharactersensor_576_1_3, &direction_playercharactersensor_576_1_4, &direction_playercharactersensor_576_1_5, &direction_playercharactersensor_576_1_6, &direction_playercharactersensor_576_1_7, &direction_playercharactersensor_576_1_8, &direction_playercharactersensor_576_1_9, &direction_playercharactersensor_576_1_10, &direction_playercharactersensor_576_1_11, &direction_playercharactersensor_576_1_12, &direction_playercharactersensor_576_1_13, &direction_playercharactersensor_576_1_14, &direction_playercharactersensor_576_1_15, &direction_playercharactersensor_576_1_16, &direction_playercharactersensor_576_1_17, &direction_playercharactersensor_576_1_18, &direction_playercharactersensor_576_1_19, &direction_playercharactersensor_576_1_20, &direction_playercharactersensor_576_1_21, &direction_playercharactersensor_576_1_22, &direction_playercharactersensor_576_1_23, &direction_playercharactersensor_576_1_24, &direction_playercharactersensor_576_1_25, &direction_playercharactersensor_576_1_26, &direction_playercharactersensor_576_1_27, &direction_playercharactersensor_576_1_28, &direction_playercharactersensor_576_1_29, &direction_playercharactersensor_576_1_30, &direction_playercharactersensor_576_1_31};
static Animation * anim_array_playercharactersensor_576[2] = {&anim_playercharactersensor_576_0, &anim_playercharactersensor_576_1};
static Animations anim_playercharactersensor_576 = {2, &anim_array_playercharactersensor_576[0]};
static bool anim_playercharactersensor_576_initialized;
class PlayerCharacterSensor_576 : public Active
{
public:
    PlayerCharacterSensor_576(int x, int y) : Active(x, y, PlayerCharacterSensor_576_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_CharacterSensor", 22);
#endif
        set_visible(false);
        this->animations = &anim_playercharactersensor_576;
        if (!anim_playercharactersensor_576_initialized) {
            anim_playercharactersensor_576_initialized = true;
            images_playercharactersensor_576_0_0[0] = get_internal_image(8174);
            images_playercharactersensor_576_0_1[0] = get_internal_image(8173);
            images_playercharactersensor_576_0_2[0] = get_internal_image(8175);
            images_playercharactersensor_576_0_3[0] = get_internal_image(8176);
            images_playercharactersensor_576_0_4[0] = get_internal_image(8177);
            images_playercharactersensor_576_0_5[0] = get_internal_image(8178);
            images_playercharactersensor_576_0_6[0] = get_internal_image(8179);
            images_playercharactersensor_576_0_7[0] = get_internal_image(8180);
            images_playercharactersensor_576_0_8[0] = get_internal_image(8181);
            images_playercharactersensor_576_0_9[0] = get_internal_image(8333);
            images_playercharactersensor_576_0_10[0] = get_internal_image(8335);
            images_playercharactersensor_576_0_11[0] = get_internal_image(8337);
            images_playercharactersensor_576_0_12[0] = get_internal_image(8338);
            images_playercharactersensor_576_0_13[0] = get_internal_image(8339);
            images_playercharactersensor_576_0_14[0] = get_internal_image(8344);
            images_playercharactersensor_576_0_15[0] = get_internal_image(8345);
            images_playercharactersensor_576_0_16[0] = get_internal_image(8346);
            images_playercharactersensor_576_0_17[0] = get_internal_image(8347);
            images_playercharactersensor_576_0_18[0] = get_internal_image(8348);
            images_playercharactersensor_576_0_19[0] = get_internal_image(8349);
            images_playercharactersensor_576_0_20[0] = get_internal_image(8350);
            images_playercharactersensor_576_0_21[0] = get_internal_image(8351);
            images_playercharactersensor_576_0_22[0] = get_internal_image(8352);
            images_playercharactersensor_576_0_23[0] = get_internal_image(8353);
            images_playercharactersensor_576_0_24[0] = get_internal_image(8197);
            images_playercharactersensor_576_0_25[0] = get_internal_image(8198);
            images_playercharactersensor_576_0_26[0] = get_internal_image(8199);
            images_playercharactersensor_576_0_27[0] = get_internal_image(8200);
            images_playercharactersensor_576_0_28[0] = get_internal_image(8201);
            images_playercharactersensor_576_0_29[0] = get_internal_image(8202);
            images_playercharactersensor_576_0_30[0] = get_internal_image(8203);
            images_playercharactersensor_576_0_31[0] = get_internal_image(8204);
            images_playercharactersensor_576_1_0[0] = get_internal_image(1516);
            images_playercharactersensor_576_1_1[0] = get_internal_image(714);
            images_playercharactersensor_576_1_2[0] = get_internal_image(1517);
            images_playercharactersensor_576_1_3[0] = get_internal_image(1518);
            images_playercharactersensor_576_1_4[0] = get_internal_image(1641);
            images_playercharactersensor_576_1_5[0] = get_internal_image(1644);
            images_playercharactersensor_576_1_6[0] = get_internal_image(1654);
            images_playercharactersensor_576_1_7[0] = get_internal_image(1670);
            images_playercharactersensor_576_1_8[0] = get_internal_image(1671);
            images_playercharactersensor_576_1_9[0] = get_internal_image(1687);
            images_playercharactersensor_576_1_10[0] = get_internal_image(1688);
            images_playercharactersensor_576_1_11[0] = get_internal_image(1689);
            images_playercharactersensor_576_1_12[0] = get_internal_image(1690);
            images_playercharactersensor_576_1_13[0] = get_internal_image(1691);
            images_playercharactersensor_576_1_14[0] = get_internal_image(1693);
            images_playercharactersensor_576_1_15[0] = get_internal_image(1694);
            images_playercharactersensor_576_1_16[0] = get_internal_image(1695);
            images_playercharactersensor_576_1_17[0] = get_internal_image(714);
            images_playercharactersensor_576_1_18[0] = get_internal_image(1517);
            images_playercharactersensor_576_1_19[0] = get_internal_image(1518);
            images_playercharactersensor_576_1_20[0] = get_internal_image(1641);
            images_playercharactersensor_576_1_21[0] = get_internal_image(1644);
            images_playercharactersensor_576_1_22[0] = get_internal_image(1654);
            images_playercharactersensor_576_1_23[0] = get_internal_image(1670);
            images_playercharactersensor_576_1_24[0] = get_internal_image(1671);
            images_playercharactersensor_576_1_25[0] = get_internal_image(1687);
            images_playercharactersensor_576_1_26[0] = get_internal_image(1688);
            images_playercharactersensor_576_1_27[0] = get_internal_image(1689);
            images_playercharactersensor_576_1_28[0] = get_internal_image(1690);
            images_playercharactersensor_576_1_29[0] = get_internal_image(1691);
            images_playercharactersensor_576_1_30[0] = get_internal_image(1693);
            images_playercharactersensor_576_1_31[0] = get_internal_image(1694);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playercharactersensor_576(int x, int y)
{
    return new (Active::pool.create()) PlayerCharacterSensor_576(x, y);
}
static Image* images_hazardspikesup_577_0_0[1];
static Direction direction_hazardspikesup_577_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_577_0_0, 1};
static Animation anim_hazardspikesup_577_0 = {&direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, NULL, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0, &direction_hazardspikesup_577_0_0};
static Animation * anim_array_hazardspikesup_577[1] = {&anim_hazardspikesup_577_0};
static Animations anim_hazardspikesup_577 = {1, &anim_array_hazardspikesup_577[0]};
static bool anim_hazardspikesup_577_initialized;
class HazardSpikesUp_577 : public Active
{
public:
    HazardSpikesUp_577(int x, int y) : Active(x, y, HazardSpikesUp_577_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_577;
        if (!anim_hazardspikesup_577_initialized) {
            anim_hazardspikesup_577_initialized = true;
            images_hazardspikesup_577_0_0[0] = get_internal_image(120);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_577(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_577(x, y);
}
static Image* images_hazardspikesdown_578_0_0[1];
static Direction direction_hazardspikesdown_578_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_578_0_0, 1};
static Animation anim_hazardspikesdown_578_0 = {&direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, NULL, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0, &direction_hazardspikesdown_578_0_0};
static Animation * anim_array_hazardspikesdown_578[1] = {&anim_hazardspikesdown_578_0};
static Animations anim_hazardspikesdown_578 = {1, &anim_array_hazardspikesdown_578[0]};
static bool anim_hazardspikesdown_578_initialized;
class HazardSpikesDown_578 : public Active
{
public:
    HazardSpikesDown_578(int x, int y) : Active(x, y, HazardSpikesDown_578_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_578;
        if (!anim_hazardspikesdown_578_initialized) {
            anim_hazardspikesdown_578_initialized = true;
            images_hazardspikesdown_578_0_0[0] = get_internal_image(122);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_578(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_578(x, y);
}
static Image* images_hazardspikesleft_579_0_0[1];
static Direction direction_hazardspikesleft_579_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_579_0_0, 1};
static Animation anim_hazardspikesleft_579_0 = {&direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, NULL, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0, &direction_hazardspikesleft_579_0_0};
static Animation * anim_array_hazardspikesleft_579[1] = {&anim_hazardspikesleft_579_0};
static Animations anim_hazardspikesleft_579 = {1, &anim_array_hazardspikesleft_579[0]};
static bool anim_hazardspikesleft_579_initialized;
class HazardSpikesLeft_579 : public Active
{
public:
    HazardSpikesLeft_579(int x, int y) : Active(x, y, HazardSpikesLeft_579_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_579;
        if (!anim_hazardspikesleft_579_initialized) {
            anim_hazardspikesleft_579_initialized = true;
            images_hazardspikesleft_579_0_0[0] = get_internal_image(107);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_579(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_579(x, y);
}
static Image* images_hazardspikesright_580_0_0[1];
static Direction direction_hazardspikesright_580_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_580_0_0, 1};
static Animation anim_hazardspikesright_580_0 = {&direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, NULL, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0, &direction_hazardspikesright_580_0_0};
static Animation * anim_array_hazardspikesright_580[1] = {&anim_hazardspikesright_580_0};
static Animations anim_hazardspikesright_580 = {1, &anim_array_hazardspikesright_580[0]};
static bool anim_hazardspikesright_580_initialized;
class HazardSpikesRight_580 : public Active
{
public:
    HazardSpikesRight_580(int x, int y) : Active(x, y, HazardSpikesRight_580_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_580;
        if (!anim_hazardspikesright_580_initialized) {
            anim_hazardspikesright_580_initialized = true;
            images_hazardspikesright_580_0_0[0] = get_internal_image(127);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_580(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_580(x, y);
}
static Image* images_monitorkeystone_581_0_0[8];
static Direction direction_monitorkeystone_581_0_0 = {0, 50, 50, 0, 1, images_monitorkeystone_581_0_0, 8};
static Image* images_monitorkeystone_581_0_1[8];
static Direction direction_monitorkeystone_581_0_1 = {1, 50, 50, 0, 1, images_monitorkeystone_581_0_1, 8};
static Image* images_monitorkeystone_581_0_2[8];
static Direction direction_monitorkeystone_581_0_2 = {2, 50, 50, 0, 1, images_monitorkeystone_581_0_2, 8};
static Image* images_monitorkeystone_581_0_3[8];
static Direction direction_monitorkeystone_581_0_3 = {3, 50, 50, 0, 1, images_monitorkeystone_581_0_3, 8};
static Image* images_monitorkeystone_581_0_4[8];
static Direction direction_monitorkeystone_581_0_4 = {4, 50, 50, 0, 1, images_monitorkeystone_581_0_4, 8};
static Animation anim_monitorkeystone_581_0 = {&direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_1, &direction_monitorkeystone_581_0_2, &direction_monitorkeystone_581_0_3, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, &direction_monitorkeystone_581_0_4, NULL, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0, &direction_monitorkeystone_581_0_0};
static Animation * anim_array_monitorkeystone_581[1] = {&anim_monitorkeystone_581_0};
static Animations anim_monitorkeystone_581 = {1, &anim_array_monitorkeystone_581[0]};
static bool anim_monitorkeystone_581_initialized;
class MonitorKeystone_581 : public Active
{
public:
    MonitorKeystone_581(int x, int y) : Active(x, y, MonitorKeystone_581_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_Keystone", 16);
#endif
        this->animations = &anim_monitorkeystone_581;
        if (!anim_monitorkeystone_581_initialized) {
            anim_monitorkeystone_581_initialized = true;
            images_monitorkeystone_581_0_0[0] = get_internal_image(27);
            images_monitorkeystone_581_0_0[1] = get_internal_image(269);
            images_monitorkeystone_581_0_0[2] = get_internal_image(285);
            images_monitorkeystone_581_0_0[3] = get_internal_image(419);
            images_monitorkeystone_581_0_0[4] = get_internal_image(420);
            images_monitorkeystone_581_0_0[5] = get_internal_image(441);
            images_monitorkeystone_581_0_0[6] = get_internal_image(569);
            images_monitorkeystone_581_0_0[7] = get_internal_image(27);
            images_monitorkeystone_581_0_1[0] = get_internal_image(2957);
            images_monitorkeystone_581_0_1[1] = get_internal_image(2078);
            images_monitorkeystone_581_0_1[2] = get_internal_image(2959);
            images_monitorkeystone_581_0_1[3] = get_internal_image(3025);
            images_monitorkeystone_581_0_1[4] = get_internal_image(3083);
            images_monitorkeystone_581_0_1[5] = get_internal_image(3520);
            images_monitorkeystone_581_0_1[6] = get_internal_image(3823);
            images_monitorkeystone_581_0_1[7] = get_internal_image(2957);
            images_monitorkeystone_581_0_2[0] = get_internal_image(3830);
            images_monitorkeystone_581_0_2[1] = get_internal_image(6099);
            images_monitorkeystone_581_0_2[2] = get_internal_image(6105);
            images_monitorkeystone_581_0_2[3] = get_internal_image(7307);
            images_monitorkeystone_581_0_2[4] = get_internal_image(7460);
            images_monitorkeystone_581_0_2[5] = get_internal_image(11617);
            images_monitorkeystone_581_0_2[6] = get_internal_image(11784);
            images_monitorkeystone_581_0_2[7] = get_internal_image(3830);
            images_monitorkeystone_581_0_3[0] = get_internal_image(11786);
            images_monitorkeystone_581_0_3[1] = get_internal_image(11785);
            images_monitorkeystone_581_0_3[2] = get_internal_image(11787);
            images_monitorkeystone_581_0_3[3] = get_internal_image(11788);
            images_monitorkeystone_581_0_3[4] = get_internal_image(11789);
            images_monitorkeystone_581_0_3[5] = get_internal_image(11790);
            images_monitorkeystone_581_0_3[6] = get_internal_image(11791);
            images_monitorkeystone_581_0_3[7] = get_internal_image(11786);
            images_monitorkeystone_581_0_4[0] = get_internal_image(11792);
            images_monitorkeystone_581_0_4[1] = get_internal_image(11793);
            images_monitorkeystone_581_0_4[2] = get_internal_image(11794);
            images_monitorkeystone_581_0_4[3] = get_internal_image(11795);
            images_monitorkeystone_581_0_4[4] = get_internal_image(11796);
            images_monitorkeystone_581_0_4[5] = get_internal_image(11797);
            images_monitorkeystone_581_0_4[6] = get_internal_image(11798);
            images_monitorkeystone_581_0_4[7] = get_internal_image(11792);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 12);
        alterables->values.set(3, 2);
    }
};
FrameObject * create_monitorkeystone_581(int x, int y)
{
    return new (Active::pool.create()) MonitorKeystone_581(x, y);
}
static Image* images_monitorbomb_582_0_0[1];
static Direction direction_monitorbomb_582_0_0 = {0, 15, 15, 0, -1, images_monitorbomb_582_0_0, 1};
static Animation anim_monitorbomb_582_0 = {&direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, NULL, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0, &direction_monitorbomb_582_0_0};
static Image* images_monitorbomb_582_7_0[5];
static Direction direction_monitorbomb_582_7_0 = {0, 25, 25, 0, -1, images_monitorbomb_582_7_0, 5};
static Animation anim_monitorbomb_582_7 = {&direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, NULL, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0, &direction_monitorbomb_582_7_0};
static Animation * anim_array_monitorbomb_582[8] = {&anim_monitorbomb_582_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_monitorbomb_582_7};
static Animations anim_monitorbomb_582 = {8, &anim_array_monitorbomb_582[0]};
static bool anim_monitorbomb_582_initialized;
class MonitorBomb_582 : public Active
{
public:
    MonitorBomb_582(int x, int y) : Active(x, y, MonitorBomb_582_type)
    {
        // qualifiers: 14, 16, 24, 29
#ifndef NDEBUG
        name = std::string("Monitor_Bomb", 12);
#endif
        this->animations = &anim_monitorbomb_582;
        if (!anim_monitorbomb_582_initialized) {
            anim_monitorbomb_582_initialized = true;
            images_monitorbomb_582_0_0[0] = get_internal_image(9746);
            images_monitorbomb_582_7_0[0] = get_internal_image(9746);
            images_monitorbomb_582_7_0[1] = get_internal_image(9755);
            images_monitorbomb_582_7_0[2] = get_internal_image(10256);
            images_monitorbomb_582_7_0[3] = get_internal_image(9746);
            images_monitorbomb_582_7_0[4] = get_internal_image(9746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(2, 9);
        alterables->values.set(3, -3);
    }
};
FrameObject * create_monitorbomb_582(int x, int y)
{
    return new (Active::pool.create()) MonitorBomb_582(x, y);
}
static Image* images_guitimer_583_0_0[8];
static Direction direction_guitimer_583_0_0 = {0, 0, 0, 0, -1, images_guitimer_583_0_0, 8};
static Image* images_guitimer_583_0_1[1];
static Direction direction_guitimer_583_0_1 = {1, 0, 0, 0, -1, images_guitimer_583_0_1, 1};
static Image* images_guitimer_583_0_2[1];
static Direction direction_guitimer_583_0_2 = {2, 50, 50, 0, 1, images_guitimer_583_0_2, 1};
static Image* images_guitimer_583_0_3[1];
static Direction direction_guitimer_583_0_3 = {3, 50, 50, 0, 1, images_guitimer_583_0_3, 1};
static Animation anim_guitimer_583_0 = {&direction_guitimer_583_0_0, &direction_guitimer_583_0_1, &direction_guitimer_583_0_2, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_3, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0, &direction_guitimer_583_0_0};
static Animation * anim_array_guitimer_583[1] = {&anim_guitimer_583_0};
static Animations anim_guitimer_583 = {1, &anim_array_guitimer_583[0]};
static bool anim_guitimer_583_initialized;
class GUITimer_583 : public Active
{
public:
    GUITimer_583(int x, int y) : Active(x, y, GUITimer_583_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Timer", 9);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guitimer_583;
        if (!anim_guitimer_583_initialized) {
            anim_guitimer_583_initialized = true;
            images_guitimer_583_0_0[0] = get_internal_image(4559);
            images_guitimer_583_0_0[1] = get_internal_image(5036);
            images_guitimer_583_0_0[2] = get_internal_image(5033);
            images_guitimer_583_0_0[3] = get_internal_image(5035);
            images_guitimer_583_0_0[4] = get_internal_image(4636);
            images_guitimer_583_0_0[5] = get_internal_image(5032);
            images_guitimer_583_0_0[6] = get_internal_image(5021);
            images_guitimer_583_0_0[7] = get_internal_image(4982);
            images_guitimer_583_0_1[0] = get_internal_image(4637);
            images_guitimer_583_0_2[0] = get_internal_image(583);
            images_guitimer_583_0_3[0] = get_internal_image(305);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guitimer_583(int x, int y)
{
    return new (Active::pool.create()) GUITimer_583(x, y);
}
class DialogData_584 : public Text
{
public:
    DialogData_584(int x, int y) : Text(x, y, DialogData_584_type)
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
        add_line(std::string("01 00 li_02_07 So what are you doing out here\? The skies haven't been safe for days.", 84));
        add_line(std::string("05 00 to_01_10 Someone is about to steal the Kingdom Stone, and I have to stop them.", 84));
        add_line(std::string("01 00 li_02_08 The Kingdom Stone\? That's impossible!", 52));
        add_line(std::string("02 18 ca_02_07 Yeah, only I could steal it!", 43));
        add_line(std::string("01 06 li_02_09 Pff, you wish.", 29));
        add_line(std::string("05 00 to_01_11 It's already happening. Mayor Zao is sending troops in disguise to the ancient temple. I have to warn them!", 122));
        add_line(std::string("01 27 li_02_10 Carol and I are pretty fast. We could run over there for you.", 76));
        add_line(std::string("05 00 to_01_12 Seriously\?", 25));
        add_line(std::string("02 09 ca_02_08 Yep! I've got a motorcycle! And she's a dragon! They're like, super fast!", 88));
        add_line(std::string("01 57 li_02_11 Darn straight!", 29));
        add_line(std::string("05 00 to_01_13 Well... It's worth a shot! Hurry over there, before it's too late!", 81));
        add_line(std::string("02 36 ca_02_09 What about you\?", 30));
        add_line(std::string("05 00 to_01_14 I'll catch up with you as soon as I find all my stuff.", 69));
        add_line(std::string("01 27 li_02_12 Right! C'mon Carol!", 34));
        add_line(std::string("01 39 li_02_13 I'm sorry about running off on you back there...", 63));
        add_line(std::string("02 42 ca_02_10 Yeah, well, it happens...", 40));
        add_line(std::string("02 36 ca_02_11 We can trust this guy, right\?", 44));
        add_line(std::string("01 39 li_02_14 Well, what if he's telling the truth\? What if the stone really can be taken\? You know what'll happen then, right\?", 128));
        add_line(std::string("02 00 ca_02_12 No more Charge-ups\?", 34));
        add_line(std::string("01 00 li_02_15 Exactly.", 23));
        add_line(std::string("01 27 li_02b10 Carol and I are pretty fast. We could run right", 62));
        add_line(std::string("01 00 li_08_01 Hello\?", 21));
        add_line(std::string("07 xx go_03_00 Hello. Uh... This is General Gong.", 49));
        add_line(std::string("01 57 li_08_02 Hey! Up and at 'em! We've got adventuring to do!", 63));
        add_line(std::string("02 51 ca_09_01 Five more minutes...", 35));
        add_line(std::string("03 03 mi_05_02 Good morning Carol!", 34));
        add_line(std::string("05 00 to_04_01 I was wondering when you'd be awake.", 51));
        add_line(std::string("01 03 li_08_04 You can blame Carol for that. She sleeps for like, half a day.", 77));
        add_line(std::string("02 21 ca_09_03 Totally worth it!", 32));
        add_line(std::string("01 03 li_08_05 Well anyway, I got a call from that big panda guy I told you about. He's gonna help us.", 102));
        add_line(std::string("05 00 to_04_02 When is he coming\?", 33));
        add_line(std::string("01 03 li_08_06 Actually, we have to go meet him. He'll be waiting for us north of here.", 87));
        add_line(std::string("05 00 to_04_03 Perfect. I fixed my radar last night, so we can use it to find the meeting point.", 96));
        add_line(std::string("01 27 li_08_07 Great! Ready, girls\?", 35));
        add_line(std::string("02 12 ca_09_04 Aye aye, Captain!", 32));
        add_line(std::string("03 42 mi_05_03 To adventure!", 28));
        add_line(std::string("01 03 li_08b05 Well anyway, I got a big call from that big panda guy I told y", 77));
        create_alterables();
    }
};
FrameObject * create_dialogdata_584(int x, int y)
{
    return new (Text::pool.create()) DialogData_584(x, y);
}
static Image* images_dialogbox_585_0_0[5];
static Direction direction_dialogbox_585_0_0 = {0, 0, 0, 0, 1, images_dialogbox_585_0_0, 5};
static Animation anim_dialogbox_585_0 = {&direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, NULL, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0, &direction_dialogbox_585_0_0};
static Animation * anim_array_dialogbox_585[1] = {&anim_dialogbox_585_0};
static Animations anim_dialogbox_585 = {1, &anim_array_dialogbox_585[0]};
static bool anim_dialogbox_585_initialized;
class DialogBox_585 : public Active
{
public:
    DialogBox_585(int x, int y) : Active(x, y, DialogBox_585_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Box", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox_585;
        if (!anim_dialogbox_585_initialized) {
            anim_dialogbox_585_initialized = true;
            images_dialogbox_585_0_0[0] = get_internal_image(2500);
            images_dialogbox_585_0_0[1] = get_internal_image(2598);
            images_dialogbox_585_0_0[2] = get_internal_image(3842);
            images_dialogbox_585_0_0[3] = get_internal_image(12886);
            images_dialogbox_585_0_0[4] = get_internal_image(5128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 172);
    }
};
FrameObject * create_dialogbox_585(int x, int y)
{
    return new (Active::pool.create()) DialogBox_585(x, y);
}
static Image* images_dialogbox2_586_0_0[15];
static Direction direction_dialogbox2_586_0_0 = {0, 0, 0, 0, 1, images_dialogbox2_586_0_0, 15};
static Animation anim_dialogbox2_586_0 = {&direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, NULL, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0, &direction_dialogbox2_586_0_0};
static Animation * anim_array_dialogbox2_586[1] = {&anim_dialogbox2_586_0};
static Animations anim_dialogbox2_586 = {1, &anim_array_dialogbox2_586[0]};
static bool anim_dialogbox2_586_initialized;
class DialogBox2_586 : public Active
{
public:
    DialogBox2_586(int x, int y) : Active(x, y, DialogBox2_586_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Box 2", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox2_586;
        if (!anim_dialogbox2_586_initialized) {
            anim_dialogbox2_586_initialized = true;
            images_dialogbox2_586_0_0[0] = get_internal_image(15987);
            images_dialogbox2_586_0_0[1] = get_internal_image(15972);
            images_dialogbox2_586_0_0[2] = get_internal_image(15974);
            images_dialogbox2_586_0_0[3] = get_internal_image(15975);
            images_dialogbox2_586_0_0[4] = get_internal_image(15976);
            images_dialogbox2_586_0_0[5] = get_internal_image(15977);
            images_dialogbox2_586_0_0[6] = get_internal_image(15978);
            images_dialogbox2_586_0_0[7] = get_internal_image(15979);
            images_dialogbox2_586_0_0[8] = get_internal_image(15980);
            images_dialogbox2_586_0_0[9] = get_internal_image(15981);
            images_dialogbox2_586_0_0[10] = get_internal_image(15982);
            images_dialogbox2_586_0_0[11] = get_internal_image(15983);
            images_dialogbox2_586_0_0[12] = get_internal_image(15984);
            images_dialogbox2_586_0_0[13] = get_internal_image(15985);
            images_dialogbox2_586_0_0[14] = get_internal_image(15986);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dialogbox2_586(int x, int y)
{
    return new (Active::pool.create()) DialogBox2_586(x, y);
}
static Image* images_dialogarrow_587_0_0[3];
static Direction direction_dialogarrow_587_0_0 = {0, 8, 8, 0, -1, images_dialogarrow_587_0_0, 3};
static Image* images_dialogarrow_587_0_8[1];
static Direction direction_dialogarrow_587_0_8 = {8, 50, 50, 0, 1, images_dialogarrow_587_0_8, 1};
static Animation anim_dialogarrow_587_0 = {&direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, NULL, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, &direction_dialogarrow_587_0_8, NULL, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0, &direction_dialogarrow_587_0_0};
static Animation * anim_array_dialogarrow_587[1] = {&anim_dialogarrow_587_0};
static Animations anim_dialogarrow_587 = {1, &anim_array_dialogarrow_587[0]};
static bool anim_dialogarrow_587_initialized;
class DialogArrow_587 : public Active
{
public:
    DialogArrow_587(int x, int y) : Active(x, y, DialogArrow_587_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Arrow", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogarrow_587;
        if (!anim_dialogarrow_587_initialized) {
            anim_dialogarrow_587_initialized = true;
            images_dialogarrow_587_0_0[0] = get_internal_image(13401);
            images_dialogarrow_587_0_0[1] = get_internal_image(13402);
            images_dialogarrow_587_0_0[2] = get_internal_image(13404);
            images_dialogarrow_587_0_8[0] = get_internal_image(2336);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dialogarrow_587(int x, int y)
{
    return new (Active::pool.create()) DialogArrow_587(x, y);
}
class DialogText_588 : public TextBlitter
{
public:
    DialogText_588(int x, int y) : TextBlitter(x, y, DialogText_588_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text", 11);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 296;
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
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
FrameObject * create_dialogtext_588(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText_588(x, y);
}
class LocationName_589 : public TextBlitter
{
public:
    LocationName_589(int x, int y) : TextBlitter(x, y, LocationName_589_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Location name", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 240;
        height = 40;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_TOP;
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
        set_text(std::string());
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_locationname_589(int x, int y)
{
    return new (TextBlitter::pool.create()) LocationName_589(x, y);
}
static Image* images_dialogbox_590_0_0[1];
static Direction direction_dialogbox_590_0_0 = {0, 50, 50, 0, 1, images_dialogbox_590_0_0, 1};
static Animation anim_dialogbox_590_0 = {&direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, NULL, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0, &direction_dialogbox_590_0_0};
static Image* images_dialogbox_590_5_0[2];
static Direction direction_dialogbox_590_5_0 = {0, 50, 50, 0, 1, images_dialogbox_590_5_0, 2};
static Animation anim_dialogbox_590_5 = {&direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, NULL, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0, &direction_dialogbox_590_5_0};
static Animation * anim_array_dialogbox_590[6] = {&anim_dialogbox_590_0, NULL, NULL, NULL, NULL, &anim_dialogbox_590_5};
static Animations anim_dialogbox_590 = {6, &anim_array_dialogbox_590[0]};
static bool anim_dialogbox_590_initialized;
class DialogBox_590 : public Active
{
public:
    DialogBox_590(int x, int y) : Active(x, y, DialogBox_590_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DialogBox", 9);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_dialogbox_590;
        if (!anim_dialogbox_590_initialized) {
            anim_dialogbox_590_initialized = true;
            images_dialogbox_590_0_0[0] = get_internal_image(2844);
            images_dialogbox_590_5_0[0] = get_internal_image(2845);
            images_dialogbox_590_5_0[1] = get_internal_image(2846);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_dialogbox_590(int x, int y)
{
    return new (Active::pool.create()) DialogBox_590(x, y);
}
class DialogText_591 : public Text
{
public:
    DialogText_591(int x, int y) : Text(x, y, DialogText_591_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DialogText", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 320;
        height = 40;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Comic Sans MS", 13);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
        add_line(std::string("Text", 4));
        create_alterables();
    }
};
FrameObject * create_dialogtext_591(int x, int y)
{
    return new (Text::pool.create()) DialogText_591(x, y);
}
class LevelParallaxPiece0_592 : public SystemBox
{
public:
    LevelParallaxPiece0_592(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_592_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(786);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_592(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_592(x, y);
}
class LevelParallaxPiece1_593 : public SystemBox
{
public:
    LevelParallaxPiece1_593(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_593_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(781);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_593(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_593(x, y);
}
class LevelParallaxPiece2_594 : public SystemBox
{
public:
    LevelParallaxPiece2_594(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_594_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(779);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_594(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_594(x, y);
}
static Image* images_brevonimage_595_0_0[1];
static Direction direction_brevonimage_595_0_0 = {0, 50, 50, 0, 1, images_brevonimage_595_0_0, 1};
static Animation anim_brevonimage_595_0 = {&direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, NULL, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0, &direction_brevonimage_595_0_0};
static Animation * anim_array_brevonimage_595[1] = {&anim_brevonimage_595_0};
static Animations anim_brevonimage_595 = {1, &anim_array_brevonimage_595[0]};
static bool anim_brevonimage_595_initialized;
class BrevonImage_595 : public Active
{
public:
    BrevonImage_595(int x, int y) : Active(x, y, BrevonImage_595_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Image", 12);
#endif
        this->animations = &anim_brevonimage_595;
        if (!anim_brevonimage_595_initialized) {
            anim_brevonimage_595_initialized = true;
            images_brevonimage_595_0_0[0] = get_internal_image(10737);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonimage_595(int x, int y)
{
    return new (Active::pool.create()) BrevonImage_595(x, y);
}
static Image* images_lightspark2_596_0_0[1];
static Direction direction_lightspark2_596_0_0 = {0, 50, 50, 0, 1, images_lightspark2_596_0_0, 1};
static Animation anim_lightspark2_596_0 = {&direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, NULL, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0, &direction_lightspark2_596_0_0};
static Animation * anim_array_lightspark2_596[1] = {&anim_lightspark2_596_0};
static Animations anim_lightspark2_596 = {1, &anim_array_lightspark2_596[0]};
static bool anim_lightspark2_596_initialized;
class LightSpark2_596 : public Active
{
public:
    LightSpark2_596(int x, int y) : Active(x, y, LightSpark2_596_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Light spark 2", 13);
#endif
        this->animations = &anim_lightspark2_596;
        if (!anim_lightspark2_596_initialized) {
            anim_lightspark2_596_initialized = true;
            images_lightspark2_596_0_0[0] = get_internal_image(1186);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 128);
    }
};
FrameObject * create_lightspark2_596(int x, int y)
{
    return new (Active::pool.create()) LightSpark2_596(x, y);
}
static Image* images_endingsparkle_597_0_0[22];
static Direction direction_endingsparkle_597_0_0 = {0, 50, 50, 0, -1, images_endingsparkle_597_0_0, 22};
static Animation anim_endingsparkle_597_0 = {&direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, NULL, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0, &direction_endingsparkle_597_0_0};
static Animation * anim_array_endingsparkle_597[1] = {&anim_endingsparkle_597_0};
static Animations anim_endingsparkle_597 = {1, &anim_array_endingsparkle_597[0]};
static bool anim_endingsparkle_597_initialized;
class EndingSparkle_597 : public Active
{
public:
    EndingSparkle_597(int x, int y) : Active(x, y, EndingSparkle_597_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EndingSparkle", 13);
#endif
        this->animations = &anim_endingsparkle_597;
        if (!anim_endingsparkle_597_initialized) {
            anim_endingsparkle_597_initialized = true;
            images_endingsparkle_597_0_0[0] = get_internal_image(7898);
            images_endingsparkle_597_0_0[1] = get_internal_image(3723);
            images_endingsparkle_597_0_0[2] = get_internal_image(3724);
            images_endingsparkle_597_0_0[3] = get_internal_image(3723);
            images_endingsparkle_597_0_0[4] = get_internal_image(379);
            images_endingsparkle_597_0_0[5] = get_internal_image(3163);
            images_endingsparkle_597_0_0[6] = get_internal_image(3516);
            images_endingsparkle_597_0_0[7] = get_internal_image(3169);
            images_endingsparkle_597_0_0[8] = get_internal_image(3699);
            images_endingsparkle_597_0_0[9] = get_internal_image(3700);
            images_endingsparkle_597_0_0[10] = get_internal_image(3701);
            images_endingsparkle_597_0_0[11] = get_internal_image(3720);
            images_endingsparkle_597_0_0[12] = get_internal_image(3721);
            images_endingsparkle_597_0_0[13] = get_internal_image(3721);
            images_endingsparkle_597_0_0[14] = get_internal_image(3720);
            images_endingsparkle_597_0_0[15] = get_internal_image(3701);
            images_endingsparkle_597_0_0[16] = get_internal_image(3700);
            images_endingsparkle_597_0_0[17] = get_internal_image(3699);
            images_endingsparkle_597_0_0[18] = get_internal_image(3169);
            images_endingsparkle_597_0_0[19] = get_internal_image(3516);
            images_endingsparkle_597_0_0[20] = get_internal_image(3163);
            images_endingsparkle_597_0_0[21] = get_internal_image(379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 10);
    }
};
FrameObject * create_endingsparkle_597(int x, int y)
{
    return new (Active::pool.create()) EndingSparkle_597(x, y);
}
static Image* images_creditstorquerocket_598_0_0[1];
static Direction direction_creditstorquerocket_598_0_0 = {0, 50, 50, 0, 1, images_creditstorquerocket_598_0_0, 1};
static Animation anim_creditstorquerocket_598_0 = {&direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, NULL, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0, &direction_creditstorquerocket_598_0_0};
static Animation * anim_array_creditstorquerocket_598[1] = {&anim_creditstorquerocket_598_0};
static Animations anim_creditstorquerocket_598 = {1, &anim_array_creditstorquerocket_598[0]};
static bool anim_creditstorquerocket_598_initialized;
class CreditsTorqueRocket_598 : public Active
{
public:
    CreditsTorqueRocket_598(int x, int y) : Active(x, y, CreditsTorqueRocket_598_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Credits_TorqueRocket", 20);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_creditstorquerocket_598;
        if (!anim_creditstorquerocket_598_initialized) {
            anim_creditstorquerocket_598_initialized = true;
            images_creditstorquerocket_598_0_0[0] = get_internal_image(180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_creditstorquerocket_598(int x, int y)
{
    return new (Active::pool.create()) CreditsTorqueRocket_598(x, y);
}
class LevelParallaxPiece3_599 : public SystemBox
{
public:
    LevelParallaxPiece3_599(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_599_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 446;
        image = get_internal_image(776);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_599(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_599(x, y);
}
class LevelParallaxPiece4_600 : public SystemBox
{
public:
    LevelParallaxPiece4_600(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_600_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 175;
        image = get_internal_image(775);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_600(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_600(x, y);
}
class Backdrop4_601 : public Backdrop
{
public:
    Backdrop4_601(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(13382);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_601(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_601(x, y);
}
static Image* images_objecttent_602_0_0[1];
static Direction direction_objecttent_602_0_0 = {0, 0, 0, 0, 1, images_objecttent_602_0_0, 1};
static Animation anim_objecttent_602_0 = {&direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, NULL, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0, &direction_objecttent_602_0_0};
static Animation * anim_array_objecttent_602[1] = {&anim_objecttent_602_0};
static Animations anim_objecttent_602 = {1, &anim_array_objecttent_602[0]};
static bool anim_objecttent_602_initialized;
class ObjectTent_602 : public Active
{
public:
    ObjectTent_602(int x, int y) : Active(x, y, ObjectTent_602_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Tent", 11);
#endif
        this->animations = &anim_objecttent_602;
        if (!anim_objecttent_602_initialized) {
            anim_objecttent_602_initialized = true;
            images_objecttent_602_0_0[0] = get_internal_image(6762);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttent_602(int x, int y)
{
    return new (Active::pool.create()) ObjectTent_602(x, y);
}
static Image* images_objecttentlight_603_0_0[1];
static Direction direction_objecttentlight_603_0_0 = {0, 0, 0, 0, 1, images_objecttentlight_603_0_0, 1};
static Animation anim_objecttentlight_603_0 = {&direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, NULL, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0, &direction_objecttentlight_603_0_0};
static Animation * anim_array_objecttentlight_603[1] = {&anim_objecttentlight_603_0};
static Animations anim_objecttentlight_603 = {1, &anim_array_objecttentlight_603[0]};
static bool anim_objecttentlight_603_initialized;
class ObjectTentLight_603 : public Active
{
public:
    ObjectTentLight_603(int x, int y) : Active(x, y, ObjectTentLight_603_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentLight", 16);
#endif
        this->animations = &anim_objecttentlight_603;
        if (!anim_objecttentlight_603_initialized) {
            anim_objecttentlight_603_initialized = true;
            images_objecttentlight_603_0_0[0] = get_internal_image(8263);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttentlight_603(int x, int y)
{
    return new (Active::pool.create()) ObjectTentLight_603(x, y);
}
static Image* images_objecttent2_604_0_0[1];
static Direction direction_objecttent2_604_0_0 = {0, 50, 50, 0, 1, images_objecttent2_604_0_0, 1};
static Animation anim_objecttent2_604_0 = {&direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, NULL, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0, &direction_objecttent2_604_0_0};
static Animation * anim_array_objecttent2_604[1] = {&anim_objecttent2_604_0};
static Animations anim_objecttent2_604 = {1, &anim_array_objecttent2_604[0]};
static bool anim_objecttent2_604_initialized;
class ObjectTent2_604 : public Active
{
public:
    ObjectTent2_604(int x, int y) : Active(x, y, ObjectTent2_604_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Tent 2", 13);
#endif
        this->animations = &anim_objecttent2_604;
        if (!anim_objecttent2_604_initialized) {
            anim_objecttent2_604_initialized = true;
            images_objecttent2_604_0_0[0] = get_internal_image(6759);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttent2_604(int x, int y)
{
    return new (Active::pool.create()) ObjectTent2_604(x, y);
}
class HouseFloor_605 : public Backdrop
{
public:
    HouseFloor_605(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Floor", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_FLOOR
        manager.frame->back_instances[BACK_ID_HOUSE_FLOOR].push_back(this);
#endif
        image = get_internal_image(14502);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housefloor_605(int x, int y)
{
    return new (Backdrop::pool.create()) HouseFloor_605(x, y);
}
